/*********************************************************************
	Rhapsody	: 9.0.2 
	Login		: lisab
	Component	: CodesGeneres 
	Configuration 	: ModeAnimation
	Model Element	: _SysVehicule
//!	Generated Date	: Thu, 26, Nov 2026  
	File Path	: CodesGeneres\ModeAnimation\_SysVehicule.h
*********************************************************************/

#ifndef _SysVehicule_H
#define _SysVehicule_H

//## dependency math
#include <math.h>
//## auto_generated
#include <oxf\oxf.h>
//## auto_generated
#include <aom\aom.h>
//## auto_generated
#include "Windows.h"
//## auto_generated
#include "stdlib.h"
//## auto_generated
#include "stdio.h"
//## auto_generated
#include "string.h"
//## auto_generated
#include "stdint.h"
//## auto_generated
#include "tchar.h"
//## auto_generated
#include "_MonPkg.h"
//## auto_generated
#include <oxf\omthread.h>
//## auto_generated
#include <oxf\omreactive.h>
//## auto_generated
#include <oxf\state.h>
//## auto_generated
#include <oxf\event.h>
//## auto_generated
#include "mmsystem.h"
//#[ ignore
#define OMAnim__MonPkg__SysVehicule_setBluethoot_bool_ARGS_DECLARATION bool p_Bluethoot;

#define OMAnim__MonPkg__SysVehicule_setAccelPedal_double_ARGS_DECLARATION double p_accelPedal;

#define OMAnim__MonPkg__SysVehicule_setAlpha_int_ARGS_DECLARATION int p_alpha;

#define OMAnim__MonPkg__SysVehicule_setBrakePedal_double_ARGS_DECLARATION double p_brakePedal;

#define OMAnim__MonPkg__SysVehicule_setCle_int_ARGS_DECLARATION int p_cle;

#define OMAnim__MonPkg__SysVehicule_setD_securite_int_ARGS_DECLARATION int p_d_securite;

#define OMAnim__MonPkg__SysVehicule_setDistance_vehicule_ext_int_ARGS_DECLARATION int p_distance_vehicule_ext;

#define OMAnim__MonPkg__SysVehicule_setMode_pause_bool_ARGS_DECLARATION bool p_mode_pause;

#define OMAnim__MonPkg__SysVehicule_setThrottle_double_ARGS_DECLARATION double p_throttle;
//#]

//## package _MonPkg

//## class _SysVehicule
class _SysVehicule : public OMThread, public OMReactive {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimated_SysVehicule;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    ////    Operations    ////
    
    //## operation accelerer(double)
    double accelerer(double accelPedal);
    
    //## operation arreter()
    void arreter();
    
    //## operation demarrer()
    void demarrer();
    
    //## operation calcul_vitesse_distance(double)
    void calcul_vitesse_distance(double& throttle);
    
    //## operation freiner(double)
    double freiner(double brakePedal);
    
    ////    Additional operations    ////
    
    ////    Attributes    ////

protected :

    int MAX_BRAKE;		//## attribute MAX_BRAKE
    
    int MAX_SPEED;		//## attribute MAX_SPEED
    
    double MAX_THROTTLE;		//## attribute MAX_THROTTLE
    
    double airResistance;		//## attribute airResistance
    
    double brakePedal;		//## attribute brakePedal
    
    int distance;		//## attribute distance
    
    double fdist;		//## attribute fdist
    
    double fspeed;		//## attribute fspeed
    
    bool ignition;		//## attribute ignition
    
    int speed;		//## attribute speed
    
    ////    Relations and components    ////
    
    ////    Framework operations    ////
    
    double throttle;		//## attribute throttle

public :

    //## operation init()
    void init();

protected :

    bool _simu;		//## attribute _simu
    
    double accelPedal;		//## attribute accelPedal
    
    int alpha;		//## attribute alpha
    
    double error;		//## attribute error
    
    double steady;		//## attribute steady
    
    int vitesseConsigne;		//## attribute vitesseConsigne

public :

    //## auto_generated
    _SysVehicule(IOxfActive* theActiveContext = 0);
    
    //## auto_generated
    ~_SysVehicule();
    
    //## auto_generated
    int getMAX_BRAKE();
    
    //## auto_generated
    void setMAX_BRAKE(int p_MAX_BRAKE);
    
    //## auto_generated
    int getMAX_SPEED();
    
    //## auto_generated
    void setMAX_SPEED(int p_MAX_SPEED);
    
    //## auto_generated
    double getMAX_THROTTLE();
    
    //## auto_generated
    void setMAX_THROTTLE(double p_MAX_THROTTLE);
    
    //## auto_generated
    bool get_simu();
    
    //## auto_generated
    void set_simu(bool p__simu);
    
    //## auto_generated
    double getAccelPedal();
    
    //## auto_generated
    void setAccelPedal(double p_accelPedal);
    
    //## auto_generated
    double getAirResistance();
    
    //## auto_generated
    void setAirResistance(double p_airResistance);
    
    //## auto_generated
    int getAlpha();
    
    //## auto_generated
    void setAlpha(int p_alpha);
    
    //## auto_generated
    double getBrakePedal();
    
    //## auto_generated
    void setBrakePedal(double p_brakePedal);
    
    //## auto_generated
    int getDistance();
    
    //## auto_generated
    void setDistance(int p_distance);
    
    //## auto_generated
    double getError();
    
    //## auto_generated
    void setError(double p_error);
    
    //## auto_generated
    double getFdist();
    
    //## auto_generated
    void setFdist(double p_fdist);
    
    //## auto_generated
    double getFspeed();
    
    //## auto_generated
    void setFspeed(double p_fspeed);
    
    //## auto_generated
    bool getIgnition();
    
    //## auto_generated
    int getSpeed();
    
    //## auto_generated
    double getSteady();
    
    //## auto_generated
    void setSteady(double p_steady);
    
    //## auto_generated
    double getThrottle();
    
    //## auto_generated
    int getVitesseConsigne();
    
    //## auto_generated
    void setVitesseConsigne(int p_vitesseConsigne);
    
    //## auto_generated
    virtual bool startBehavior();
    
    //## operation Calcul_energie(double)
    void Calcul_energie(double throttle);
    
    //## operation Jauge_Carburant(double)
    void Jauge_Carburant(double throttle);
    
    //## operation regulation(double)
    void regulation(double consigne);
    
    //## auto_generated
    bool getBluethoot();
    
    //## auto_generated
    void setBluethoot(bool p_Bluethoot);
    
    //## auto_generated
    double getJauge();
    
    //## auto_generated
    void setJauge(double p_Jauge);
    
    //## auto_generated
    double getMax_Jauge();
    
    //## auto_generated
    void setMax_Jauge(double p_Max_Jauge);
    
    //## auto_generated
    int getMin_Jauge();
    
    //## auto_generated
    void setMin_Jauge(int p_Min_Jauge);
    
    //## auto_generated
    bool getAlerte_batterie();
    
    //## auto_generated
    void setAlerte_batterie(bool p_alerte_batterie);
    
    //## auto_generated
    bool getAlerte_carburant();
    
    //## auto_generated
    void setAlerte_carburant(bool p_alerte_carburant);
    
    //## auto_generated
    bool getAlerte_distance();
    
    //## auto_generated
    void setAlerte_distance(bool p_alerte_distance);
    
    //## auto_generated
    int getAudio_active();
    
    //## auto_generated
    void setAudio_active(int p_audio_active);
    
    //## auto_generated
    int getBatterie_tel();
    
    //## auto_generated
    void setBatterie_tel(int p_batterie_tel);
    
    //## auto_generated
    int getClavier();
    
    //## auto_generated
    void setClavier(int p_clavier);
    
    //## auto_generated
    int getCle();
    
    //## auto_generated
    void setCle(int p_cle);
    
    //## auto_generated
    int getCode();
    
    //## auto_generated
    void setCode(int p_code);
    
    //## auto_generated
    int getCode_initial();
    
    //## auto_generated
    void setCode_initial(int p_code_initial);
    
    //## auto_generated
    int getD_securite();
    
    //## auto_generated
    void setD_securite(int p_d_securite);
    
    //## auto_generated
    int getD_urg();
    
    //## auto_generated
    void setD_urg(int p_d_urg);
    
    //## auto_generated
    int getDistance_vehicule_ext();
    
    //## auto_generated
    void setDistance_vehicule_ext(int p_distance_vehicule_ext);
    
    //## auto_generated
    int getEcart();
    
    //## auto_generated
    void setEcart(int p_ecart);
    
    //## auto_generated
    OMString getEcran_tel();
    
    //## auto_generated
    void setEcran_tel(OMString p_ecran_tel);
    
    //## auto_generated
    OMString getEcran_voiture();
    
    //## auto_generated
    void setEcran_voiture(OMString p_ecran_voiture);
    
    //## auto_generated
    void setIgnition(bool p_ignition);
    
    //## auto_generated
    bool getJumele();
    
    //## auto_generated
    void setJumele(bool p_jumele);
    
    //## auto_generated
    bool getLed_main_libre();
    
    //## auto_generated
    void setLed_main_libre(bool p_led_main_libre);
    
    //## auto_generated
    bool getLimiteur_attente();
    
    //## auto_generated
    void setLimiteur_attente(bool p_limiteur_attente);
    
    //## auto_generated
    bool getMode_pause();
    
    //## auto_generated
    void setMode_pause(bool p_mode_pause);
    
    //## auto_generated
    bool getMsg_non_lu();
    
    //## auto_generated
    void setMsg_non_lu(bool p_msg_non_lu);
    
    //## auto_generated
    double getNiveauBatterie();
    
    //## auto_generated
    void setNiveauBatterie(double p_niveauBatterie);
    
    //## auto_generated
    bool getRegState();
    
    //## auto_generated
    void setRegState(bool p_regState);
    
    //## auto_generated
    int getSetmoins();
    
    //## auto_generated
    void setSetmoins(int p_setmoins);
    
    //## auto_generated
    int getSetplus();
    
    //## auto_generated
    void setSetplus(int p_setplus);
    
    //## auto_generated
    void setSpeed(int p_speed);
    
    //## auto_generated
    bool getTel_connecte();
    
    //## auto_generated
    void setTel_connecte(bool p_tel_connecte);
    
    //## auto_generated
    void setThrottle(double p_throttle);
    
    //## auto_generated
    double getThrottleReg();
    
    //## auto_generated
    void setThrottleReg(double p_throttleReg);
    
    //## auto_generated
    int getVitesseConsigne_max();
    
    //## auto_generated
    void setVitesseConsigne_max(int p_vitesseConsigne_max);
    
    //## auto_generated
    int getVitesseReg();
    
    //## auto_generated
    void setVitesseReg(int p_vitesseReg);

protected :

    //## auto_generated
    void initStatechart();
    
    //## auto_generated
    void cancelTimeouts();
    
    //## auto_generated
    bool cancelTimeout(const IOxfTimeout* arg);
    
    bool Bluethoot;		//## attribute Bluethoot
    
    double Jauge;		//## attribute Jauge
    
    double Max_Jauge;		//## attribute Max_Jauge
    
    int Min_Jauge;		//## attribute Min_Jauge
    
    bool alerte_batterie;		//## attribute alerte_batterie
    
    bool alerte_carburant;		//## attribute alerte_carburant
    
    bool alerte_distance;		//## attribute alerte_distance
    
    int audio_active;		//## attribute audio_active
    
    int batterie_tel;		//## attribute batterie_tel
    
    int clavier;		//## attribute clavier
    
    int cle;		//## attribute cle
    
    int code;		//## attribute code
    
    int code_initial;		//## attribute code_initial
    
    int d_securite;		//## attribute d_securite
    
    int d_urg;		//## attribute d_urg
    
    int distance_vehicule_ext;		//## attribute distance_vehicule_ext
    
    int ecart;		//## attribute ecart
    
    OMString ecran_tel;		//## attribute ecran_tel
    
    OMString ecran_voiture;		//## attribute ecran_voiture
    
    bool jumele;		//## attribute jumele
    
    bool led_main_libre;		//## attribute led_main_libre
    
    bool limiteur_attente;		//## attribute limiteur_attente
    
    bool mode_pause;		//## attribute mode_pause
    
    bool msg_non_lu;		//## attribute msg_non_lu
    
    double niveauBatterie;		//## attribute niveauBatterie
    
    bool regState;		//## attribute regState
    
    int setmoins;		//## attribute setmoins
    
    int setplus;		//## attribute setplus
    
    bool tel_connecte;		//## attribute tel_connecte
    
    double throttleReg;		//## attribute throttleReg
    
    int vitesseConsigne_max;		//## attribute vitesseConsigne_max
    
    int vitesseReg;		//## attribute vitesseReg

public :

    // rootState:
    //## statechart_method
    inline bool rootState_IN() const;
    
    //## statechart_method
    virtual void rootState_entDef();
    
    //## statechart_method
    void rootStateEntDef();
    
    //## statechart_method
    void rootState_exit();
    
    //## statechart_method
    virtual IOxfReactive::TakeEventStatus rootState_processEvent();
    
    // state_0:
    //## statechart_method
    inline bool state_0_IN() const;
    
    //## statechart_method
    void state_0_entDef();
    
    //## statechart_method
    void state_0_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_0_processEvent();
    
    // state_9:
    //## statechart_method
    inline bool state_9_IN() const;
    
    //## statechart_method
    void state_9_entDef();
    
    //## statechart_method
    void state_9_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_9_processEvent();
    
    // gestion_pedales:
    //## statechart_method
    inline bool gestion_pedales_IN() const;
    
    //## statechart_method
    void gestion_pedales_entDef();
    
    // frein:
    //## statechart_method
    inline bool frein_IN() const;
    
    // acce:
    //## statechart_method
    inline bool acce_IN() const;
    
    // state_57:
    //## statechart_method
    inline bool state_57_IN() const;
    
    //## statechart_method
    void state_57_entDef();
    
    //## statechart_method
    void state_57_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_57_processEvent();
    
    // telephone_configue:
    //## statechart_method
    inline bool telephone_configue_IN() const;
    
    //## statechart_method
    void telephone_configue_entDef();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus telephone_configue_handleEvent();
    
    // saisie_code:
    //## statechart_method
    inline bool saisie_code_IN() const;
    
    //## statechart_method
    void saisie_code_entDef();
    
    //## statechart_method
    void saisie_code_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus saisie_code_handleEvent();
    
    // troisieme_appuie:
    //## statechart_method
    inline bool troisieme_appuie_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus troisieme_appuie_handleEvent();
    
    // rien:
    //## statechart_method
    inline bool rien_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus rien_handleEvent();
    
    // quatrieme_appuie:
    //## statechart_method
    inline bool quatrieme_appuie_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus quatrieme_appuie_handleEvent();
    
    // premier_appuie:
    //## statechart_method
    inline bool premier_appuie_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus premier_appuie_handleEvent();
    
    // Init_bluethoot:
    //## statechart_method
    inline bool Init_bluethoot_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Init_bluethoot_handleEvent();
    
    // deuxieme_appuie:
    //## statechart_method
    inline bool deuxieme_appuie_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus deuxieme_appuie_handleEvent();
    
    // code_incorrect:
    //## statechart_method
    inline bool code_incorrect_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus code_incorrect_handleEvent();
    
    // code_correct:
    //## statechart_method
    inline bool code_correct_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus code_correct_handleEvent();
    
    // msg:
    //## statechart_method
    inline bool msg_IN() const;
    
    //## statechart_method
    void msg_entDef();
    
    //## statechart_method
    void msg_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus msg_handleEvent();
    
    // Sonnerie:
    //## statechart_method
    inline bool Sonnerie_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Sonnerie_handleEvent();
    
    // Repos:
    //## statechart_method
    inline bool Repos_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Repos_handleEvent();
    
    // mesage:
    //## statechart_method
    inline bool mesage_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus mesage_handleEvent();
    
    // appel_en_cours:
    //## statechart_method
    inline bool appel_en_cours_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus appel_en_cours_handleEvent();
    
    // automatic_conection:
    //## statechart_method
    inline bool automatic_conection_IN() const;
    
    //## statechart_method
    void automatic_conection_entDef();
    
    //## statechart_method
    void automatic_conection_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus automatic_conection_handleEvent();
    
    // connection:
    //## statechart_method
    inline bool connection_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus connection_handleEvent();
    
    // state_54:
    //## statechart_method
    inline bool state_54_IN() const;
    
    //## statechart_method
    void state_54_entDef();
    
    //## statechart_method
    void state_54_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_54_processEvent();
    
    // state_55:
    //## statechart_method
    inline bool state_55_IN() const;
    
    //## statechart_method
    void state_55_entDef();
    
    //## statechart_method
    void state_55_exit();
    
    // diminution_un:
    //## statechart_method
    inline bool diminution_un_IN() const;
    
    // diminution_deux:
    //## statechart_method
    inline bool diminution_deux_IN() const;
    
    // augmentation_zero:
    //## statechart_method
    inline bool augmentation_zero_IN() const;
    
    // augmentation_un:
    //## statechart_method
    inline bool augmentation_un_IN() const;
    
    // augmentation_deux:
    //## statechart_method
    inline bool augmentation_deux_IN() const;
    
    // state_44:
    //## statechart_method
    inline bool state_44_IN() const;
    
    //## statechart_method
    void state_44_entDef();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_44_processEvent();
    
    // recharge:
    //## statechart_method
    inline bool recharge_IN() const;
    
    // mode_normal:
    //## statechart_method
    inline bool mode_normal_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus mode_normal_handleEvent();
    
    // state_22:
    //## statechart_method
    inline bool state_22_IN() const;
    
    //## statechart_method
    void state_22_entDef();
    
    //## statechart_method
    void state_22_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_22_processEvent();
    
    // Mode_AUTO:
    //## statechart_method
    inline bool Mode_AUTO_IN() const;
    
    //## statechart_method
    void Mode_AUTO_entDef();
    
    // Reg_Off:
    //## statechart_method
    inline bool Reg_Off_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Reg_Off_handleEvent();
    
    // MODE_REGULATION:
    //## statechart_method
    inline bool MODE_REGULATION_IN() const;
    
    //## statechart_method
    void MODE_REGULATION_entDef();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus MODE_REGULATION_handleEvent();
    
    // Regulation:
    //## statechart_method
    inline bool Regulation_IN() const;
    
    //## statechart_method
    void Regulation_entDef();
    
    //## statechart_method
    void Regulation_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Regulation_handleEvent();
    
    // urgence_pause:
    //## statechart_method
    inline bool urgence_pause_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus urgence_pause_handleEvent();
    
    // reg_adaptatif:
    //## statechart_method
    inline bool reg_adaptatif_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus reg_adaptatif_handleEvent();
    
    // normal:
    //## statechart_method
    inline bool normal_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus normal_handleEvent();
    
    // pause:
    //## statechart_method
    inline bool pause_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus pause_handleEvent();
    
    // MODE_LIMITEUR:
    //## statechart_method
    inline bool MODE_LIMITEUR_IN() const;
    
    //## statechart_method
    void MODE_LIMITEUR_entDef();
    
    //## statechart_method
    void MODE_LIMITEUR_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus MODE_LIMITEUR_handleEvent();
    
    // LIM_ON:
    //## statechart_method
    inline bool LIM_ON_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus LIM_ON_handleEvent();
    
    // LIM_OFF:
    //## statechart_method
    inline bool LIM_OFF_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus LIM_OFF_handleEvent();
    
    // LIM_init:
    //## statechart_method
    inline bool LIM_init_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus LIM_init_handleEvent();
    
    // LIM_Attente:
    //## statechart_method
    inline bool LIM_Attente_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus LIM_Attente_handleEvent();
    
    // state_2:
    //## statechart_method
    inline bool state_2_IN() const;
    
    //## statechart_method
    void state_2_entDef();
    
    //## statechart_method
    void state_2_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_2_processEvent();
    
    // calcul_vitesse:
    //## statechart_method
    inline bool calcul_vitesse_IN() const;
    
    // state_1:
    //## statechart_method
    inline bool state_1_IN() const;
    
    //## statechart_method
    void state_1_entDef();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_1_processEvent();
    
    // state_4:
    //## statechart_method
    inline bool state_4_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_4TakeNull();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus state_4_handleEvent();
    
    // demarage:
    //## statechart_method
    inline bool demarage_IN() const;
    
    //## statechart_method
    void demarage_entDef();
    
    //## statechart_method
    void demarage_exit();
    
    // On_dem:
    //## statechart_method
    inline bool On_dem_IN() const;
    
    // Off_demm:
    //## statechart_method
    inline bool Off_demm_IN() const;
    
    // Main_libre:
    //## statechart_method
    inline bool Main_libre_IN() const;
    
    // demarrage_en_cours:
    //## statechart_method
    inline bool demarrage_en_cours_IN() const;

protected :

//#[ ignore
    enum _SysVehicule_Enum {
        OMNonState = 0,
        state_0 = 1,
        state_9 = 2,
        gestion_pedales = 3,
        frein = 4,
        acce = 5,
        state_57 = 6,
        telephone_configue = 7,
        saisie_code = 8,
        troisieme_appuie = 9,
        rien = 10,
        quatrieme_appuie = 11,
        premier_appuie = 12,
        Init_bluethoot = 13,
        deuxieme_appuie = 14,
        code_incorrect = 15,
        code_correct = 16,
        msg = 17,
        Sonnerie = 18,
        Repos = 19,
        mesage = 20,
        appel_en_cours = 21,
        automatic_conection = 22,
        connection = 23,
        state_54 = 24,
        state_55 = 25,
        diminution_un = 26,
        diminution_deux = 27,
        augmentation_zero = 28,
        augmentation_un = 29,
        augmentation_deux = 30,
        state_44 = 31,
        recharge = 32,
        mode_normal = 33,
        state_22 = 34,
        Mode_AUTO = 35,
        Reg_Off = 36,
        MODE_REGULATION = 37,
        Regulation = 38,
        urgence_pause = 39,
        reg_adaptatif = 40,
        normal = 41,
        pause = 42,
        MODE_LIMITEUR = 43,
        LIM_ON = 44,
        LIM_OFF = 45,
        LIM_init = 46,
        LIM_Attente = 47,
        state_2 = 48,
        calcul_vitesse = 49,
        state_1 = 50,
        state_4 = 51,
        demarage = 52,
        On_dem = 53,
        Off_demm = 54,
        Main_libre = 55,
        demarrage_en_cours = 56
    };
    
    int rootState_subState;
    
    int rootState_active;
    
    int state_9_subState;
    
    int state_9_active;
    
    int gestion_pedales_subState;
    
    IOxfTimeout* gestion_pedales_timeout;
    
    int state_57_subState;
    
    int state_57_active;
    
    int telephone_configue_subState;
    
    int saisie_code_subState;
    
    IOxfTimeout* saisie_code_timeout;
    
    int msg_subState;
    
    int automatic_conection_subState;
    
    int state_54_subState;
    
    int state_54_active;
    
    int state_55_subState;
    
    IOxfTimeout* state_55_timeout;
    
    int state_44_subState;
    
    int state_44_active;
    
    int state_22_subState;
    
    int state_22_active;
    
    int Mode_AUTO_subState;
    
    int MODE_REGULATION_subState;
    
    int Regulation_subState;
    
    IOxfTimeout* Regulation_timeout;
    
    int MODE_LIMITEUR_subState;
    
    IOxfTimeout* MODE_LIMITEUR_timeout;
    
    int state_2_subState;
    
    int state_2_active;
    
    IOxfTimeout* state_2_timeout;
    
    int state_1_subState;
    
    int state_1_active;
    
    int demarage_subState;
//#]
};

#ifdef _OMINSTRUMENT
DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setBluethoot_bool)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setAccelPedal_double)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setAlpha_int)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setBrakePedal_double)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setCle_int)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setD_securite_int)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setDistance_vehicule_ext_int)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setMode_pause_bool)

DECLARE_OPERATION_CLASS(_MonPkg__SysVehicule_setThrottle_double)

//#[ ignore
class OMAnimated_SysVehicule : virtual public AOMInstance {
    DECLARE_REACTIVE_META(_SysVehicule, OMAnimated_SysVehicule)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setBluethoot_bool)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setAccelPedal_double)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setAlpha_int)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setBrakePedal_double)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setCle_int)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setD_securite_int)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setDistance_vehicule_ext_int)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setMode_pause_bool)
    
    DECLARE_META_OP(_MonPkg__SysVehicule_setThrottle_double)
    
    ////    Framework operations    ////
    
public :

    virtual void serializeAttributes(AOMSAttributes* aomsAttributes) const;
    
    //## statechart_method
    void rootState_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_0_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_9_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void gestion_pedales_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void frein_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void acce_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_57_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void telephone_configue_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void saisie_code_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void troisieme_appuie_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void rien_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void quatrieme_appuie_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void premier_appuie_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Init_bluethoot_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void deuxieme_appuie_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void code_incorrect_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void code_correct_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void msg_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Sonnerie_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Repos_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void mesage_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void appel_en_cours_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void automatic_conection_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void connection_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_54_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_55_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void diminution_un_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void diminution_deux_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void augmentation_zero_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void augmentation_un_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void augmentation_deux_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_44_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void recharge_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void mode_normal_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_22_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Mode_AUTO_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Reg_Off_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void MODE_REGULATION_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Regulation_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void urgence_pause_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void reg_adaptatif_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void normal_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void pause_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void MODE_LIMITEUR_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void LIM_ON_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void LIM_OFF_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void LIM_init_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void LIM_Attente_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_2_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void calcul_vitesse_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_1_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void state_4_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void demarage_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void On_dem_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Off_demm_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Main_libre_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void demarrage_en_cours_serializeStates(AOMSState* aomsState) const;
};
//#]
#endif // _OMINSTRUMENT

inline bool _SysVehicule::rootState_IN() const {
    return true;
}

inline bool _SysVehicule::state_0_IN() const {
    return rootState_subState == state_0;
}

inline bool _SysVehicule::state_9_IN() const {
    return state_0_IN();
}

inline bool _SysVehicule::gestion_pedales_IN() const {
    return state_9_subState == gestion_pedales;
}

inline bool _SysVehicule::frein_IN() const {
    return gestion_pedales_subState == frein;
}

inline bool _SysVehicule::acce_IN() const {
    return gestion_pedales_subState == acce;
}

inline bool _SysVehicule::state_57_IN() const {
    return state_0_IN();
}

inline bool _SysVehicule::telephone_configue_IN() const {
    return state_57_subState == telephone_configue;
}

inline bool _SysVehicule::saisie_code_IN() const {
    return telephone_configue_subState == saisie_code;
}

inline bool _SysVehicule::troisieme_appuie_IN() const {
    return saisie_code_subState == troisieme_appuie;
}

inline bool _SysVehicule::rien_IN() const {
    return saisie_code_subState == rien;
}

inline bool _SysVehicule::quatrieme_appuie_IN() const {
    return saisie_code_subState == quatrieme_appuie;
}

inline bool _SysVehicule::premier_appuie_IN() const {
    return saisie_code_subState == premier_appuie;
}

inline bool _SysVehicule::Init_bluethoot_IN() const {
    return saisie_code_subState == Init_bluethoot;
}

inline bool _SysVehicule::deuxieme_appuie_IN() const {
    return saisie_code_subState == deuxieme_appuie;
}

inline bool _SysVehicule::code_incorrect_IN() const {
    return saisie_code_subState == code_incorrect;
}

inline bool _SysVehicule::code_correct_IN() const {
    return saisie_code_subState == code_correct;
}

inline bool _SysVehicule::msg_IN() const {
    return telephone_configue_subState == msg;
}

inline bool _SysVehicule::Sonnerie_IN() const {
    return msg_subState == Sonnerie;
}

inline bool _SysVehicule::Repos_IN() const {
    return msg_subState == Repos;
}

inline bool _SysVehicule::mesage_IN() const {
    return msg_subState == mesage;
}

inline bool _SysVehicule::appel_en_cours_IN() const {
    return msg_subState == appel_en_cours;
}

inline bool _SysVehicule::automatic_conection_IN() const {
    return telephone_configue_subState == automatic_conection;
}

inline bool _SysVehicule::connection_IN() const {
    return automatic_conection_subState == connection;
}

inline bool _SysVehicule::state_54_IN() const {
    return state_0_IN();
}

inline bool _SysVehicule::state_55_IN() const {
    return state_54_subState == state_55;
}

inline bool _SysVehicule::diminution_un_IN() const {
    return state_55_subState == diminution_un;
}

inline bool _SysVehicule::diminution_deux_IN() const {
    return state_55_subState == diminution_deux;
}

inline bool _SysVehicule::augmentation_zero_IN() const {
    return state_55_subState == augmentation_zero;
}

inline bool _SysVehicule::augmentation_un_IN() const {
    return state_55_subState == augmentation_un;
}

inline bool _SysVehicule::augmentation_deux_IN() const {
    return state_55_subState == augmentation_deux;
}

inline bool _SysVehicule::state_44_IN() const {
    return state_0_IN();
}

inline bool _SysVehicule::recharge_IN() const {
    return state_44_subState == recharge;
}

inline bool _SysVehicule::mode_normal_IN() const {
    return state_44_subState == mode_normal;
}

inline bool _SysVehicule::state_22_IN() const {
    return state_0_IN();
}

inline bool _SysVehicule::Mode_AUTO_IN() const {
    return state_22_subState == Mode_AUTO;
}

inline bool _SysVehicule::Reg_Off_IN() const {
    return Mode_AUTO_subState == Reg_Off;
}

inline bool _SysVehicule::MODE_REGULATION_IN() const {
    return Mode_AUTO_subState == MODE_REGULATION;
}

inline bool _SysVehicule::Regulation_IN() const {
    return MODE_REGULATION_subState == Regulation;
}

inline bool _SysVehicule::urgence_pause_IN() const {
    return Regulation_subState == urgence_pause;
}

inline bool _SysVehicule::reg_adaptatif_IN() const {
    return Regulation_subState == reg_adaptatif;
}

inline bool _SysVehicule::normal_IN() const {
    return Regulation_subState == normal;
}

inline bool _SysVehicule::pause_IN() const {
    return MODE_REGULATION_subState == pause;
}

inline bool _SysVehicule::MODE_LIMITEUR_IN() const {
    return Mode_AUTO_subState == MODE_LIMITEUR;
}

inline bool _SysVehicule::LIM_ON_IN() const {
    return MODE_LIMITEUR_subState == LIM_ON;
}

inline bool _SysVehicule::LIM_OFF_IN() const {
    return MODE_LIMITEUR_subState == LIM_OFF;
}

inline bool _SysVehicule::LIM_init_IN() const {
    return MODE_LIMITEUR_subState == LIM_init;
}

inline bool _SysVehicule::LIM_Attente_IN() const {
    return MODE_LIMITEUR_subState == LIM_Attente;
}

inline bool _SysVehicule::state_2_IN() const {
    return state_0_IN();
}

inline bool _SysVehicule::calcul_vitesse_IN() const {
    return state_2_subState == calcul_vitesse;
}

inline bool _SysVehicule::state_1_IN() const {
    return state_0_IN();
}

inline bool _SysVehicule::state_4_IN() const {
    return state_1_subState == state_4;
}

inline bool _SysVehicule::demarage_IN() const {
    return state_1_subState == demarage;
}

inline bool _SysVehicule::On_dem_IN() const {
    return demarage_subState == On_dem;
}

inline bool _SysVehicule::Off_demm_IN() const {
    return demarage_subState == Off_demm;
}

inline bool _SysVehicule::Main_libre_IN() const {
    return demarage_subState == Main_libre;
}

inline bool _SysVehicule::demarrage_en_cours_IN() const {
    return demarage_subState == demarrage_en_cours;
}

#endif
/*********************************************************************
	File Path	: CodesGeneres\ModeAnimation\_SysVehicule.h
*********************************************************************/
