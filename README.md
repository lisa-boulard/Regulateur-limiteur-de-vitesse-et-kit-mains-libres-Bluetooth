[Rapport_Statechart_Simulation_Voiture.pdf](https://github.com/user-attachments/files/35514468/Rapport_Statechart_Simulation_Voiture.pdf)

# Régulateur-Limiteur de Vitesse, ACC & Kit Mains-Libres Bluetooth

Projet de modélisation comportementale par **statecharts** sous **IBM Rational Rhapsody** (Département DISC — ESIEE Paris / Université Gustave Eiffel, encadré par R. Hamouche et M. Dridi).

Ce dépôt couvre la spécification, la simulation et la validation incrémentale de plusieurs fonctions embarquées automobiles à partir du modèle de base `BaseProjectVehicule2022.zip` :
1. **Modélisation et simulation du véhicule** (dynamique, pédales, clé de contact / arrêt d'urgence, option énergétique).
2. **Régulateur de vitesse** (boucle d'asservissement à 2 Hz, boutons `on/off`, `set+`, `set-`, seuil de sécurité à 30 km/h, suspension sur accélération, test sur pente $-20^\circ < \alpha < +20^\circ$).
3. **Limiteur de vitesse** (coexistence exclusive avec le régulateur, double appui $< 500\text{ ms}$ pour $\pm 10$, déclenchement différé avec témoin lumineux, alarme sonore en cas de désactivation inopinée).
4. **Kit Bluetooth « mains-libres »** (prérequis contact/moteur, rôle maître/esclave, jumelage avec code `1234`, reconnexion automatique, gestion d'appels via `ok` / `annuler`, coupure audio, affichages tableau de bord, API `PlaySound`).
5. **Régulateur de vitesse adaptatif (ACC)** (modélisation de l'environnement, maintien d'une distance de sécurité, reprise de la vitesse de croisière, alerte visuelle et sonore si freinage brusque dépassant la capacité de freinage du système).

---

## Architecture du dépôt

> *Adaptez les noms de dossiers et de fichiers `.rpy` / `.sbs` selon l'organisation exacte de votre projet Rhapsody.*

```text
.
├── README.md
├── BaseProjectVehicule2022/        # Modèle de base fourni (opérations primitives & physique)
├── 01_Vehicule/                   # Étape 1 : dyn_deplacement, gestion_pedales_moteur, contact & IHM
├── 02_Regulateur_Vitesse/         # Étape 2 : régulateur classique (2 Hz) & scénarios de pente
├── 03_Limiteur_Vitesse/           # Étape 3 : extension limiteur exclusif & raccourcis / alertes
├── 04_Bluetooth_Mains_Libres/     # Étape 4 : contrôleur Bluetooth, états d'appel & fichiers .wav
├── 05_Regulateur_Adaptatif_ACC/   # Étape 5 : modélisation environnement & extension ACC
└── docs/                          # Captures des statecharts, panel diagrams et notes de validation
```

---

## Prérequis et environnement

- **IBM Rational Rhapsody** (mode simulation / animation C++).
- **Compilateur C++** compatible avec votre installation Rhapsody (pour la génération et l'exécution du code d'animation).
- **Fichiers audio `.wav`** (pour l'étape 4 — Kit Bluetooth) : à placer dans :
  ```text
  <dossier de votre projet rhapsody>/CodesGeneres/ModeAnimation/
  ```

---

## Méthodologie et étapes de réalisation

Le développement suit une approche **incrémentale** : chaque brique est modélisée, reliée à son *Panel Diagram* et testée immédiatement avant de passer à l'étape suivante.

### 1. Modélisation et simulation d'un véhicule
Basée sur les primitives fournies (`init()`, `demarrer()`, `calcul_vitesse_distance(throttle: double)`, `accelerer(accelPedal: double)`, `freiner(brakePedal: double)`, `arreter()`).

- **1.1 Interfaces** : identification des entrées/sorties des modules `dyn_deplacement` (période recommandée : **50 ms**, calcul de `speed` et distance parcourue avec inertie, frottements, aérodynamisme et pente $\alpha$) et `gestion_pedales_moteur` (`accelPedal` $\in [0.0, 10.0]$, `brakePedal` $\in [0.0, 10.0]$).
- **1.2 Module `dyn_deplacement`** : contrôle direct du `throttle` via slider + affichage temps réel de `throttle`, `speed` et distance parcourue.
- **1.3 Pédale d'accélérateur** : conversion de `accelPedal` en `throttle` et validation sur *Panel Diagram*.
- **1.4 Système de freinage** : temps de réponse de **200 ms**, priorité **Freinage > Accélération** et annulation de l'accélération en cas de freinage simultané.
- **1.5 Mise en route, arrêt et arrêt d'urgence** : gestion par clé de contact, indicateurs moteur `ON/OFF`, et comportement si le contact est coupé en roulant :
  - extinction immédiate du moteur ;
  - désactivation de la pédale d'accélération ;
  - conservation de l'inertie jusqu'à l'arrêt naturel (frottements ou action sur le frein).
- **1.6 (Optionnel) Modélisation énergétique** : carburant, batterie/consommation électrique et jauges dédiées sur le tableau de bord.

### 2. Régulateur de vitesse
- **Fréquence d'échantillonnage** : **2 Hz** (période de 500 ms), selon :
  - `error = (double) (5*(vitesseConsigne - speed) / 6.0);`
  - `steady = (double) (vitesseConsigne / 12.0);`
  - `throttle = steady + error;`
- **Commandes & règles** :
  - Bouton `on/off` au volant ; à l'enclenchement, `vitesseConsigne` prend la `speed` courante.
  - Boutons `set+` / `set-` : ajustement de $\pm 1\text{ km/h}$ par appui à tout moment pendant la régulation.
  - Sécurité : régulation inactive si `speed < 30 km/h`.
  - Arrêt implicite (freinage ou `speed < 30 km/h`) ou explicite (`on/off`).
  - Appui sur l'accélérateur : suspension temporaire de la régulation, puis reprise progressive vers la consigne mémorisée au relâchement.
  - Console d'affichage : état du régulateur + vitesse de consigne.
- **Validation** : tests sur route plate et dénivelée ($\alpha > 0$ en montée, $\alpha < 0$ en descente, avec $-20^\circ < \alpha < +20^\circ$).

### 3. Limiteur de vitesse
- **Coexistence exclusive** avec le régulateur : à un instant $t$, seul l'un des deux modes peut être actif.
- **Réglage & raccourci** : boutons `set+` / `set-`, plus double appui en **moins de 500 ms** pour modifier la consigne de **10 unités**.
- **Déclenchement différé** : si la vitesse courante dépasse la consigne au moment de l'activation, le limiteur reste en attente (témoin lumineux allumé) et s'active dès que `speed <= consigne`.
- **Reprise de main & sécurité** : désactivation possible via le bouton `pause` ou un appui franc sur l'accélérateur près de la limite ; **alarme sonore** en cas de désactivation inopinée (ex. forte descente).

### 4. Kit Bluetooth « mains-libres »
- **Prérequis** : contact mis (tableau de bord allumé) et Bluetooth activé sur le téléphone (**maître** initiant la communication ; système audio véhicule en **esclave**).
- **Jumelage** : uniquement contact mis et **moteur à l'arrêt** ; détection de `Kit Bluetooth Vehicule`, validation par `ok` sur le téléphone, saisie du code par défaut `1234`.
- **Connexion & appels** : reconnexion automatique à la mise du contact pour un téléphone jumelé ; sonnerie sur appel entrant, `ok` pour décrocher (coupure de la source audio en cours), `annuler` pour refuser ou raccrocher.
- **Affichages** : témoin de connexion (`Téléphone`), niveau de batterie du téléphone et témoin de SMS non lus.
- **API audio** :
  ```cpp
  PlaySound(TEXT("sound.wav"), NULL, SND_LOOP | SND_ASYNC);
  PlaySound(NULL, 0, 0);
  ```

### 5. Régulateur de vitesse adaptatif (ACC)
- Modélisation de l'environnement (véhicule précédent sur la même voie, distance inter-véhicules via radar/laser, vitesse du véhicule de tête).
- Maintien de la distance de sécurité enregistrée par le conducteur, puis retour à la vitesse de croisière mémorisée lorsque la voie se libère.
- Freinage limité du système ACC : en cas de freinage brusque du véhicule précédent nécessitant un freinage plus fort, déclenchement d'une **alerte visuelle et sonore** invitant le conducteur à reprendre le freinage.

---

## Critères d'évaluation visés

- **Fonctionnalité et qualité technique** : robustesse des transitions, gestion des cas limites et cohérence des simulations.
- **Clarté des statecharts** : hiérarchisation lisible, orthogonalité / états composites bien structurés.
- **Sémantique des éléments** : noms explicites pour les états, attributs, opérations, événements et transitions.
- **Interface Homme-Machine (IHM)** : *Panel Diagrams* complets, intuitifs et fidèles aux spécifications.

---

## Auteurs & Encadrement

- **Auteurs** : *Lisa* (à compléter avec vos noms / binôme)
- **Encadrants** : R. Hamouche / M. Dridi — Département DISC, ESIEE Paris (Université Gustave Eiffel)
