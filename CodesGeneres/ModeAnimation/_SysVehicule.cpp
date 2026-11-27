/********************************************************************
	Rhapsody	: 9.0.2 
	Login		: lisab
	Component	: CodesGeneres 
	Configuration 	: ModeAnimation
	Model Element	: _SysVehicule
//!	Generated Date	: Thu, 26, Nov 2026  
	File Path	: CodesGeneres\ModeAnimation\_SysVehicule.cpp
*********************************************************************/

//#[ ignore
#define NAMESPACE_PREFIX

#define _OMSTATECHART_ANIMATED
//#]

//## dependency _SysVehicule
#include "_SysVehicule.h"
//#[ ignore
#define _MonPkg__SysVehicule__SysVehicule_SERIALIZE OM_NO_OP

#define _MonPkg__SysVehicule_Calcul_energie_SERIALIZE aomsmethod->addAttribute("throttle", x2String(throttle));

#define _MonPkg__SysVehicule_Jauge_Carburant_SERIALIZE aomsmethod->addAttribute("throttle", x2String(throttle));

#define _MonPkg__SysVehicule_accelerer_SERIALIZE aomsmethod->addAttribute("accelPedal", x2String(accelPedal));

#define _MonPkg__SysVehicule_arreter_SERIALIZE OM_NO_OP

#define _MonPkg__SysVehicule_calcul_vitesse_distance_SERIALIZE aomsmethod->addAttribute("throttle", x2String(throttle));

#define _MonPkg__SysVehicule_demarrer_SERIALIZE OM_NO_OP

#define _MonPkg__SysVehicule_freiner_SERIALIZE aomsmethod->addAttribute("brakePedal", x2String(brakePedal));

#define _MonPkg__SysVehicule_init_SERIALIZE OM_NO_OP

#define _MonPkg__SysVehicule_regulation_SERIALIZE aomsmethod->addAttribute("consigne", x2String(consigne));

#define OMAnim__MonPkg__SysVehicule_setBluethoot_bool_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_Bluethoot)

#define OMAnim__MonPkg__SysVehicule_setBluethoot_bool_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setAccelPedal_double_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_accelPedal)

#define OMAnim__MonPkg__SysVehicule_setAccelPedal_double_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setAlpha_int_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_alpha)

#define OMAnim__MonPkg__SysVehicule_setAlpha_int_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setBrakePedal_double_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_brakePedal)

#define OMAnim__MonPkg__SysVehicule_setBrakePedal_double_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setCle_int_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_cle)

#define OMAnim__MonPkg__SysVehicule_setCle_int_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setD_securite_int_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_d_securite)

#define OMAnim__MonPkg__SysVehicule_setD_securite_int_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setDistance_vehicule_ext_int_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_distance_vehicule_ext)

#define OMAnim__MonPkg__SysVehicule_setDistance_vehicule_ext_int_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setMode_pause_bool_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_mode_pause)

#define OMAnim__MonPkg__SysVehicule_setMode_pause_bool_SERIALIZE_RET_VAL

#define OMAnim__MonPkg__SysVehicule_setThrottle_double_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,p_throttle)

#define OMAnim__MonPkg__SysVehicule_setThrottle_double_SERIALIZE_RET_VAL
//#]

//## package _MonPkg

//## class _SysVehicule
double _SysVehicule::accelerer(double accelPedal) {
    NOTIFY_OPERATION(accelerer, accelerer(double), 1, _MonPkg__SysVehicule_accelerer_SERIALIZE);
    //#[ operation accelerer(double)
    if(throttle<(MAX_THROTTLE-(accelPedal/3)))
        		throttle+=accelPedal/3;	
        	else 
        		 throttle=MAX_THROTTLE;   
        		 
    return throttle;
    //#]
}

void _SysVehicule::arreter() {
    NOTIFY_OPERATION(arreter, arreter(), 0, _MonPkg__SysVehicule_arreter_SERIALIZE);
    //#[ operation arreter()
    //stop engine
    ignition=false;
    //#]
}

void _SysVehicule::demarrer() {
    NOTIFY_OPERATION(demarrer, demarrer(), 0, _MonPkg__SysVehicule_demarrer_SERIALIZE);
    //#[ operation demarrer()
    ignition=true;
    
    //#]
}

void _SysVehicule::calcul_vitesse_distance(double& throttle) {
    NOTIFY_OPERATION(calcul_vitesse_distance, calcul_vitesse_distance(double&), 1, _MonPkg__SysVehicule_calcul_vitesse_distance_SERIALIZE);
    //#[ operation calcul_vitesse_distance(double)
    
    fspeed=fspeed-1.5*sin(alpha*3.14/180)+((throttle-fspeed/airResistance))/5;
    
    if(fspeed>MAX_SPEED) fspeed=MAX_SPEED;
    if(fspeed<0) fspeed=0;
    
    fdist=fdist+(fspeed/36.0)/5.0;
    
    speed=(int)fspeed;
    
    distance=(int)fdist;
    
    if(throttle>0.0) throttle-=(0.5/10.0);  
    
    
    
    //#]
}

double _SysVehicule::freiner(double brakePedal) {
    NOTIFY_OPERATION(freiner, freiner(double), 1, _MonPkg__SysVehicule_freiner_SERIALIZE);
    //#[ operation freiner(double)
     //if(throttle>(2.0*brakePedal))
     if(throttle>0.0)  
      {
        	throttle -= (brakePedal/2);
      }
     else throttle = 0.0;       
      
     return throttle;
    //#]
}

void _SysVehicule::init() {
    NOTIFY_OPERATION(init, init(), 0, _MonPkg__SysVehicule_init_SERIALIZE);
    //#[ operation init()
    fdist=0.0;
    fspeed=0.0; 
    throttle=0.0;   
    speed=0;
    airResistance=MAX_SPEED/MAX_THROTTLE;
    brakePedal=0;   
    accelPedal=0;     
    distance=0;
    Jauge=100;
    led_main_libre= false;
    
    //#]
}

_SysVehicule::_SysVehicule(IOxfActive* theActiveContext) : Bluethoot(false), Jauge(100.0), MAX_BRAKE(10), MAX_SPEED(120), MAX_THROTTLE(10.0), Max_Jauge(100.0), Min_Jauge(0), _simu(true), accelPedal(0.0), airResistance(0.0), alerte_batterie(false), alerte_carburant(false), alerte_distance(false), alpha(0), audio_active(1), batterie_tel(100), brakePedal(0.0), clavier(10), cle(0), code(0), code_initial(1234), d_securite(50), d_urg(0), distance(0), distance_vehicule_ext(100), ecart(0), ecran_tel(""), ecran_voiture(""), error(0.0), fdist(0.0), fspeed(0.0), ignition(false), jumele(false), led_main_libre(false), limiteur_attente(false), mode_pause(false), msg_non_lu(false), niveauBatterie(100.0), regState(false), setmoins(0), setplus(0), speed(0), steady(0.0), tel_connecte(false), throttle(0.0), throttleReg(0.0), vitesseConsigne(0), vitesseConsigne_max(0), vitesseReg(0) {
    NOTIFY_ACTIVE_CONSTRUCTOR(_SysVehicule, _SysVehicule(), 0, _MonPkg__SysVehicule__SysVehicule_SERIALIZE);
    setActiveContext(this, true);
    initStatechart();
}

_SysVehicule::~_SysVehicule() {
    NOTIFY_DESTRUCTOR(~_SysVehicule, true);
    cancelTimeouts();
}

int _SysVehicule::getMAX_BRAKE() {
    return MAX_BRAKE;
}

void _SysVehicule::setMAX_BRAKE(int p_MAX_BRAKE) {
    MAX_BRAKE = p_MAX_BRAKE;
}

int _SysVehicule::getMAX_SPEED() {
    return MAX_SPEED;
}

void _SysVehicule::setMAX_SPEED(int p_MAX_SPEED) {
    MAX_SPEED = p_MAX_SPEED;
}

double _SysVehicule::getMAX_THROTTLE() {
    return MAX_THROTTLE;
}

void _SysVehicule::setMAX_THROTTLE(double p_MAX_THROTTLE) {
    MAX_THROTTLE = p_MAX_THROTTLE;
}

bool _SysVehicule::get_simu() {
    return _simu;
}

void _SysVehicule::set_simu(bool p__simu) {
    _simu = p__simu;
}

double _SysVehicule::getAccelPedal() {
    return accelPedal;
}

void _SysVehicule::setAccelPedal(double p_accelPedal) {
    accelPedal = p_accelPedal;
    NOTIFY_SET_OPERATION;
}

double _SysVehicule::getAirResistance() {
    return airResistance;
}

void _SysVehicule::setAirResistance(double p_airResistance) {
    airResistance = p_airResistance;
}

int _SysVehicule::getAlpha() {
    return alpha;
}

void _SysVehicule::setAlpha(int p_alpha) {
    alpha = p_alpha;
    NOTIFY_SET_OPERATION;
}

double _SysVehicule::getBrakePedal() {
    return brakePedal;
}

void _SysVehicule::setBrakePedal(double p_brakePedal) {
    brakePedal = p_brakePedal;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getDistance() {
    return distance;
}

void _SysVehicule::setDistance(int p_distance) {
    distance = p_distance;
    NOTIFY_SET_OPERATION;
}

double _SysVehicule::getError() {
    return error;
}

void _SysVehicule::setError(double p_error) {
    error = p_error;
}

double _SysVehicule::getFdist() {
    return fdist;
}

void _SysVehicule::setFdist(double p_fdist) {
    fdist = p_fdist;
}

double _SysVehicule::getFspeed() {
    return fspeed;
}

void _SysVehicule::setFspeed(double p_fspeed) {
    fspeed = p_fspeed;
}

bool _SysVehicule::getIgnition() {
    return ignition;
}

int _SysVehicule::getSpeed() {
    return speed;
}

double _SysVehicule::getSteady() {
    return steady;
}

void _SysVehicule::setSteady(double p_steady) {
    steady = p_steady;
}

double _SysVehicule::getThrottle() {
    return throttle;
}

int _SysVehicule::getVitesseConsigne() {
    return vitesseConsigne;
}

void _SysVehicule::setVitesseConsigne(int p_vitesseConsigne) {
    vitesseConsigne = p_vitesseConsigne;
}

bool _SysVehicule::startBehavior() {
    bool done = false;
    done = OMReactive::startBehavior();
    if(done)
        {
            startDispatching();
        }
    return done;
}

void _SysVehicule::Calcul_energie(double throttle) {
    NOTIFY_OPERATION(Calcul_energie, Calcul_energie(double), 1, _MonPkg__SysVehicule_Calcul_energie_SERIALIZE);
    //#[ operation Calcul_energie(double)
    // 1. Décharge de la batterie lors de l'accélération
    if (niveauBatterie > 0.0) {
        niveauBatterie = niveauBatterie - (0.005 * throttle);
        if (niveauBatterie < 0.0) {
            niveauBatterie = 0.0;
        }
    }
    
    // 2. Recharge à l'arrêt avec le contact (limitée à 100%)
    if (throttle == 0.0 && cle == true) {
        if (niveauBatterie < 100.0) {
            niveauBatterie = niveauBatterie + 0.5;
            if (niveauBatterie > 100.0) {
                niveauBatterie = 100.0; // Plafond maximal
            }
        }
    }
    
    // 3. Gestion du voyant d'alerte (ON / OFF)
    if (niveauBatterie < 10.0) {
        alerte_batterie = true;
    } else {
        alerte_batterie = false;
    }
    
    // 4. Coupure automatique du contact si la batterie est vide
    if (niveauBatterie <= 0.0) {
        cle = false;
    }
    //#]
}

void _SysVehicule::Jauge_Carburant(double throttle) {
    NOTIFY_OPERATION(Jauge_Carburant, Jauge_Carburant(double), 1, _MonPkg__SysVehicule_Jauge_Carburant_SERIALIZE);
    //#[ operation Jauge_Carburant(double)
    if (Jauge> Min_Jauge)
     {Jauge= Jauge-(0.001* throttle);}
     else { Jauge = 0.0;}
    if (Jauge< 10){alerte_carburant =true;}
    
    if (Jauge==0.0){cle=0;}
    
    //#]
}

void _SysVehicule::regulation(double consigne) {
    NOTIFY_OPERATION(regulation, regulation(double), 1, _MonPkg__SysVehicule_regulation_SERIALIZE);
    //#[ operation regulation(double)
    error = (double)(5.0 * (consigne - speed) / 6.0);
    steady = (double)(consigne / 12.0);
    throttle = steady + error;
    if (throttle < 0.0) throttle = 0.0;
    if (throttle > 10.0) throttle = 10.0;
    d_urg = (int)d_securite/2;
    //#]
}

bool _SysVehicule::getBluethoot() {
    return Bluethoot;
}

void _SysVehicule::setBluethoot(bool p_Bluethoot) {
    Bluethoot = p_Bluethoot;
    NOTIFY_SET_OPERATION;
}

double _SysVehicule::getJauge() {
    return Jauge;
}

void _SysVehicule::setJauge(double p_Jauge) {
    Jauge = p_Jauge;
    NOTIFY_SET_OPERATION;
}

double _SysVehicule::getMax_Jauge() {
    return Max_Jauge;
}

void _SysVehicule::setMax_Jauge(double p_Max_Jauge) {
    Max_Jauge = p_Max_Jauge;
}

int _SysVehicule::getMin_Jauge() {
    return Min_Jauge;
}

void _SysVehicule::setMin_Jauge(int p_Min_Jauge) {
    Min_Jauge = p_Min_Jauge;
}

bool _SysVehicule::getAlerte_batterie() {
    return alerte_batterie;
}

void _SysVehicule::setAlerte_batterie(bool p_alerte_batterie) {
    alerte_batterie = p_alerte_batterie;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getAlerte_carburant() {
    return alerte_carburant;
}

void _SysVehicule::setAlerte_carburant(bool p_alerte_carburant) {
    alerte_carburant = p_alerte_carburant;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getAlerte_distance() {
    return alerte_distance;
}

void _SysVehicule::setAlerte_distance(bool p_alerte_distance) {
    alerte_distance = p_alerte_distance;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getAudio_active() {
    return audio_active;
}

void _SysVehicule::setAudio_active(int p_audio_active) {
    audio_active = p_audio_active;
}

int _SysVehicule::getBatterie_tel() {
    return batterie_tel;
}

void _SysVehicule::setBatterie_tel(int p_batterie_tel) {
    batterie_tel = p_batterie_tel;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getClavier() {
    return clavier;
}

void _SysVehicule::setClavier(int p_clavier) {
    clavier = p_clavier;
}

int _SysVehicule::getCle() {
    return cle;
}

void _SysVehicule::setCle(int p_cle) {
    cle = p_cle;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getCode() {
    return code;
}

void _SysVehicule::setCode(int p_code) {
    code = p_code;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getCode_initial() {
    return code_initial;
}

void _SysVehicule::setCode_initial(int p_code_initial) {
    code_initial = p_code_initial;
}

int _SysVehicule::getD_securite() {
    return d_securite;
}

void _SysVehicule::setD_securite(int p_d_securite) {
    d_securite = p_d_securite;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getD_urg() {
    return d_urg;
}

void _SysVehicule::setD_urg(int p_d_urg) {
    d_urg = p_d_urg;
}

int _SysVehicule::getDistance_vehicule_ext() {
    return distance_vehicule_ext;
}

void _SysVehicule::setDistance_vehicule_ext(int p_distance_vehicule_ext) {
    distance_vehicule_ext = p_distance_vehicule_ext;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getEcart() {
    return ecart;
}

void _SysVehicule::setEcart(int p_ecart) {
    ecart = p_ecart;
}

OMString _SysVehicule::getEcran_tel() {
    return ecran_tel;
}

void _SysVehicule::setEcran_tel(OMString p_ecran_tel) {
    ecran_tel = p_ecran_tel;
    NOTIFY_SET_OPERATION;
}

OMString _SysVehicule::getEcran_voiture() {
    return ecran_voiture;
}

void _SysVehicule::setEcran_voiture(OMString p_ecran_voiture) {
    ecran_voiture = p_ecran_voiture;
}

void _SysVehicule::setIgnition(bool p_ignition) {
    ignition = p_ignition;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getJumele() {
    return jumele;
}

void _SysVehicule::setJumele(bool p_jumele) {
    jumele = p_jumele;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getLed_main_libre() {
    return led_main_libre;
}

void _SysVehicule::setLed_main_libre(bool p_led_main_libre) {
    led_main_libre = p_led_main_libre;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getLimiteur_attente() {
    return limiteur_attente;
}

void _SysVehicule::setLimiteur_attente(bool p_limiteur_attente) {
    limiteur_attente = p_limiteur_attente;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getMode_pause() {
    return mode_pause;
}

void _SysVehicule::setMode_pause(bool p_mode_pause) {
    mode_pause = p_mode_pause;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getMsg_non_lu() {
    return msg_non_lu;
}

void _SysVehicule::setMsg_non_lu(bool p_msg_non_lu) {
    msg_non_lu = p_msg_non_lu;
    NOTIFY_SET_OPERATION;
}

double _SysVehicule::getNiveauBatterie() {
    return niveauBatterie;
}

void _SysVehicule::setNiveauBatterie(double p_niveauBatterie) {
    niveauBatterie = p_niveauBatterie;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getRegState() {
    return regState;
}

void _SysVehicule::setRegState(bool p_regState) {
    regState = p_regState;
}

int _SysVehicule::getSetmoins() {
    return setmoins;
}

void _SysVehicule::setSetmoins(int p_setmoins) {
    setmoins = p_setmoins;
}

int _SysVehicule::getSetplus() {
    return setplus;
}

void _SysVehicule::setSetplus(int p_setplus) {
    setplus = p_setplus;
}

void _SysVehicule::setSpeed(int p_speed) {
    speed = p_speed;
    NOTIFY_SET_OPERATION;
}

bool _SysVehicule::getTel_connecte() {
    return tel_connecte;
}

void _SysVehicule::setTel_connecte(bool p_tel_connecte) {
    tel_connecte = p_tel_connecte;
    NOTIFY_SET_OPERATION;
}

void _SysVehicule::setThrottle(double p_throttle) {
    throttle = p_throttle;
    NOTIFY_SET_OPERATION;
}

double _SysVehicule::getThrottleReg() {
    return throttleReg;
}

void _SysVehicule::setThrottleReg(double p_throttleReg) {
    throttleReg = p_throttleReg;
}

int _SysVehicule::getVitesseConsigne_max() {
    return vitesseConsigne_max;
}

void _SysVehicule::setVitesseConsigne_max(int p_vitesseConsigne_max) {
    vitesseConsigne_max = p_vitesseConsigne_max;
    NOTIFY_SET_OPERATION;
}

int _SysVehicule::getVitesseReg() {
    return vitesseReg;
}

void _SysVehicule::setVitesseReg(int p_vitesseReg) {
    vitesseReg = p_vitesseReg;
}

void _SysVehicule::initStatechart() {
    rootState_subState = OMNonState;
    rootState_active = OMNonState;
    state_9_subState = OMNonState;
    state_9_active = OMNonState;
    gestion_pedales_subState = OMNonState;
    gestion_pedales_timeout = NULL;
    state_57_subState = OMNonState;
    state_57_active = OMNonState;
    telephone_configue_subState = OMNonState;
    saisie_code_subState = OMNonState;
    saisie_code_timeout = NULL;
    msg_subState = OMNonState;
    automatic_conection_subState = OMNonState;
    state_54_subState = OMNonState;
    state_54_active = OMNonState;
    state_55_subState = OMNonState;
    state_55_timeout = NULL;
    state_44_subState = OMNonState;
    state_44_active = OMNonState;
    state_22_subState = OMNonState;
    state_22_active = OMNonState;
    Mode_AUTO_subState = OMNonState;
    MODE_REGULATION_subState = OMNonState;
    Regulation_subState = OMNonState;
    Regulation_timeout = NULL;
    MODE_LIMITEUR_subState = OMNonState;
    MODE_LIMITEUR_timeout = NULL;
    state_2_subState = OMNonState;
    state_2_active = OMNonState;
    state_2_timeout = NULL;
    state_1_subState = OMNonState;
    state_1_active = OMNonState;
    demarage_subState = OMNonState;
}

void _SysVehicule::cancelTimeouts() {
    cancel(gestion_pedales_timeout);
    cancel(saisie_code_timeout);
    cancel(state_55_timeout);
    cancel(Regulation_timeout);
    cancel(MODE_LIMITEUR_timeout);
    cancel(state_2_timeout);
}

bool _SysVehicule::cancelTimeout(const IOxfTimeout* arg) {
    bool res = false;
    if(gestion_pedales_timeout == arg)
        {
            gestion_pedales_timeout = NULL;
            res = true;
        }
    if(saisie_code_timeout == arg)
        {
            saisie_code_timeout = NULL;
            res = true;
        }
    if(state_55_timeout == arg)
        {
            state_55_timeout = NULL;
            res = true;
        }
    if(Regulation_timeout == arg)
        {
            Regulation_timeout = NULL;
            res = true;
        }
    if(MODE_LIMITEUR_timeout == arg)
        {
            MODE_LIMITEUR_timeout = NULL;
            res = true;
        }
    if(state_2_timeout == arg)
        {
            state_2_timeout = NULL;
            res = true;
        }
    return res;
}

void _SysVehicule::rootState_entDef() {
    {
        NOTIFY_STATE_ENTERED("ROOT");
        rootStateEntDef();
    }
}

void _SysVehicule::rootStateEntDef() {
    NOTIFY_TRANSITION_STARTED("1");
    //#[ transition 1 
    init();
    //#]
    NOTIFY_STATE_ENTERED("ROOT.state_0");
    rootState_subState = state_0;
    rootState_active = state_0;
    state_2_entDef();
    state_9_entDef();
    state_22_entDef();
    state_44_entDef();
    state_54_entDef();
    state_57_entDef();
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_1");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.state_4");
    pushNullTransition();
    state_1_subState = state_4;
    state_1_active = state_4;
    NOTIFY_TRANSITION_TERMINATED("1");
}

void _SysVehicule::rootState_exit() {
    // State state_0
    if(rootState_subState == state_0)
        {
            state_0_exit();
        }
    rootState_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT");
}

IOxfReactive::TakeEventStatus _SysVehicule::rootState_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    // State state_0
    if(rootState_active == state_0)
        {
            res = state_0_processEvent();
        }
    return res;
}

void _SysVehicule::state_0_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0");
    rootState_subState = state_0;
    rootState_active = state_0;
    state_1_entDef();
    state_2_entDef();
    state_9_entDef();
    state_22_entDef();
    state_44_entDef();
    state_54_entDef();
    state_57_entDef();
}

void _SysVehicule::state_0_exit() {
    switch (state_1_subState) {
        // State state_4
        case state_4:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.state_4");
        }
        break;
        // State demarage
        case demarage:
        {
            demarage_exit();
        }
        break;
        default:
            break;
    }
    state_1_subState = OMNonState;
    NOTIFY_STATE_EXITED("ROOT.state_0.state_1");
    state_2_exit();
    state_9_exit();
    state_22_exit();
    switch (state_44_subState) {
        // State mode_normal
        case mode_normal:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_44.mode_normal");
        }
        break;
        // State recharge
        case recharge:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_44.recharge");
        }
        break;
        default:
            break;
    }
    state_44_subState = OMNonState;
    NOTIFY_STATE_EXITED("ROOT.state_0.state_44");
    state_54_exit();
    state_57_exit();
    
    NOTIFY_STATE_EXITED("ROOT.state_0");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_0_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    // State state_1
    if(state_1_processEvent() != eventNotConsumed)
        {
            res = eventConsumed;
            if(!IS_IN(state_0))
                {
                    return res;
                }
        }
    // State state_2
    if(state_2_processEvent() != eventNotConsumed)
        {
            res = eventConsumed;
            if(!IS_IN(state_0))
                {
                    return res;
                }
        }
    // State state_9
    if(state_9_processEvent() != eventNotConsumed)
        {
            res = eventConsumed;
            if(!IS_IN(state_0))
                {
                    return res;
                }
        }
    // State state_22
    if(state_22_processEvent() != eventNotConsumed)
        {
            res = eventConsumed;
            if(!IS_IN(state_0))
                {
                    return res;
                }
        }
    // State state_44
    if(state_44_processEvent() != eventNotConsumed)
        {
            res = eventConsumed;
            if(!IS_IN(state_0))
                {
                    return res;
                }
        }
    // State state_54
    if(state_54_processEvent() != eventNotConsumed)
        {
            res = eventConsumed;
            if(!IS_IN(state_0))
                {
                    return res;
                }
        }
    // State state_57
    if(state_57_processEvent() != eventNotConsumed)
        {
            res = eventConsumed;
            if(!IS_IN(state_0))
                {
                    return res;
                }
        }
    
    return res;
}

void _SysVehicule::state_9_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_9");
    NOTIFY_TRANSITION_STARTED("4");
    gestion_pedales_entDef();
    NOTIFY_TRANSITION_TERMINATED("4");
}

void _SysVehicule::state_9_exit() {
    // State gestion_pedales
    if(state_9_subState == gestion_pedales)
        {
            switch (gestion_pedales_subState) {
                // State acce
                case acce:
                {
                    popNullTransition();
                    cancel(gestion_pedales_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_9.gestion_pedales.acce");
                }
                break;
                // State frein
                case frein:
                {
                    popNullTransition();
                    cancel(gestion_pedales_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_9.gestion_pedales.frein");
                }
                break;
                default:
                    break;
            }
            gestion_pedales_subState = OMNonState;
            NOTIFY_STATE_EXITED("ROOT.state_0.state_9.gestion_pedales");
        }
    state_9_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_9");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_9_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (state_9_active) {
        // State acce
        case acce:
        {
            if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
                {
                    if(getCurrentEvent() == gestion_pedales_timeout)
                        {
                            //## transition 5 
                            if(IS_IN(Reg_Off) || IS_IN(pause) || IS_IN(LIM_OFF)  || IS_IN(LIM_Attente) || IS_IN(LIM_init))
                                {
                                    NOTIFY_TRANSITION_STARTED("5");
                                    popNullTransition();
                                    cancel(gestion_pedales_timeout);
                                    NOTIFY_STATE_EXITED("ROOT.state_0.state_9.gestion_pedales.acce");
                                    //#[ transition 5 
                                    accelerer(accelPedal); 
                                    Jauge_Carburant(throttle);
                                    Calcul_energie(throttle);
                                    //#]
                                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_9.gestion_pedales.acce");
                                    pushNullTransition();
                                    gestion_pedales_subState = acce;
                                    state_9_active = acce;
                                    gestion_pedales_timeout = scheduleTimeout(100, "ROOT.state_0.state_9.gestion_pedales.acce");
                                    NOTIFY_TRANSITION_TERMINATED("5");
                                    res = eventConsumed;
                                }
                        }
                }
            else if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    //## transition 6 
                    if(brakePedal>=accelPedal || IS_IN(Off_demm))
                        {
                            NOTIFY_TRANSITION_STARTED("6");
                            popNullTransition();
                            cancel(gestion_pedales_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_9.gestion_pedales.acce");
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_9.gestion_pedales.frein");
                            pushNullTransition();
                            gestion_pedales_subState = frein;
                            state_9_active = frein;
                            gestion_pedales_timeout = scheduleTimeout(50, "ROOT.state_0.state_9.gestion_pedales.frein");
                            NOTIFY_TRANSITION_TERMINATED("6");
                            res = eventConsumed;
                        }
                }
            
            
        }
        break;
        // State frein
        case frein:
        {
            if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
                {
                    if(getCurrentEvent() == gestion_pedales_timeout)
                        {
                            NOTIFY_TRANSITION_STARTED("7");
                            popNullTransition();
                            cancel(gestion_pedales_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_9.gestion_pedales.frein");
                            //#[ transition 7 
                            freiner(brakePedal);
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_9.gestion_pedales.frein");
                            pushNullTransition();
                            gestion_pedales_subState = frein;
                            state_9_active = frein;
                            gestion_pedales_timeout = scheduleTimeout(50, "ROOT.state_0.state_9.gestion_pedales.frein");
                            NOTIFY_TRANSITION_TERMINATED("7");
                            res = eventConsumed;
                        }
                }
            else if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    //## transition 8 
                    if(brakePedal<accelPedal  && IS_IN(On_dem))
                        {
                            NOTIFY_TRANSITION_STARTED("8");
                            popNullTransition();
                            cancel(gestion_pedales_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_9.gestion_pedales.frein");
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_9.gestion_pedales.acce");
                            pushNullTransition();
                            gestion_pedales_subState = acce;
                            state_9_active = acce;
                            gestion_pedales_timeout = scheduleTimeout(100, "ROOT.state_0.state_9.gestion_pedales.acce");
                            NOTIFY_TRANSITION_TERMINATED("8");
                            res = eventConsumed;
                        }
                }
            
            
        }
        break;
        default:
            break;
    }
    return res;
}

void _SysVehicule::gestion_pedales_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_9.gestion_pedales");
    state_9_subState = gestion_pedales;
    NOTIFY_TRANSITION_STARTED("12");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_9.gestion_pedales.frein");
    pushNullTransition();
    gestion_pedales_subState = frein;
    state_9_active = frein;
    gestion_pedales_timeout = scheduleTimeout(50, "ROOT.state_0.state_9.gestion_pedales.frein");
    NOTIFY_TRANSITION_TERMINATED("12");
}

void _SysVehicule::state_57_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57");
    NOTIFY_TRANSITION_STARTED("73");
    telephone_configue_entDef();
    NOTIFY_TRANSITION_TERMINATED("73");
}

void _SysVehicule::state_57_exit() {
    // State telephone_configue
    if(state_57_subState == telephone_configue)
        {
            switch (telephone_configue_subState) {
                // State saisie_code
                case saisie_code:
                {
                    saisie_code_exit();
                }
                break;
                // State automatic_conection
                case automatic_conection:
                {
                    automatic_conection_exit();
                }
                break;
                // State msg
                case msg:
                {
                    msg_exit();
                }
                break;
                default:
                    break;
            }
            telephone_configue_subState = OMNonState;
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue");
        }
    state_57_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_57");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_57_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (state_57_active) {
        // State rien
        case rien:
        {
            res = rien_handleEvent();
        }
        break;
        // State Init_bluethoot
        case Init_bluethoot:
        {
            res = Init_bluethoot_handleEvent();
        }
        break;
        // State premier_appuie
        case premier_appuie:
        {
            res = premier_appuie_handleEvent();
        }
        break;
        // State deuxieme_appuie
        case deuxieme_appuie:
        {
            res = deuxieme_appuie_handleEvent();
        }
        break;
        // State troisieme_appuie
        case troisieme_appuie:
        {
            res = troisieme_appuie_handleEvent();
        }
        break;
        // State quatrieme_appuie
        case quatrieme_appuie:
        {
            res = quatrieme_appuie_handleEvent();
        }
        break;
        // State code_correct
        case code_correct:
        {
            res = code_correct_handleEvent();
        }
        break;
        // State code_incorrect
        case code_incorrect:
        {
            res = code_incorrect_handleEvent();
        }
        break;
        // State connection
        case connection:
        {
            res = connection_handleEvent();
        }
        break;
        // State Repos
        case Repos:
        {
            res = Repos_handleEvent();
        }
        break;
        // State Sonnerie
        case Sonnerie:
        {
            res = Sonnerie_handleEvent();
        }
        break;
        // State appel_en_cours
        case appel_en_cours:
        {
            res = appel_en_cours_handleEvent();
        }
        break;
        // State mesage
        case mesage:
        {
            res = mesage_handleEvent();
        }
        break;
        default:
            break;
    }
    return res;
}

void _SysVehicule::telephone_configue_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue");
    state_57_subState = telephone_configue;
    NOTIFY_TRANSITION_STARTED("70");
    saisie_code_entDef();
    NOTIFY_TRANSITION_TERMINATED("70");
}

IOxfReactive::TakeEventStatus _SysVehicule::telephone_configue_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_0__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("62");
            //#[ transition 62 
            clavier=0;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("62");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_1__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("60");
            //#[ transition 60 
            clavier=1;
            GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("60");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_2__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("61");
            //#[ transition 61 
            clavier=2;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("61");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_3__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("63");
            //#[ transition 63 
            clavier=3;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("63");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_4__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("64");
            //#[ transition 64 
            clavier=4;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("64");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_5__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("65");
            //#[ transition 65 
            clavier=5;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("65");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_6__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("66");
            //#[ transition 66 
            clavier=6;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("66");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_7__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("67");
            //#[ transition 67 
            clavier=7;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("67");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_8__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("68");
            //#[ transition 68 
            clavier=8;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("68");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_9__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("69");
            //#[ transition 69 
            clavier=9;GEN(ev_clavier);
            //#]
            NOTIFY_TRANSITION_TERMINATED("69");
            res = eventConsumed;
        }
    
    
    return res;
}

void _SysVehicule::saisie_code_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code");
    pushNullTransition();
    telephone_configue_subState = saisie_code;
    NOTIFY_TRANSITION_STARTED("52");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.rien");
    pushNullTransition();
    saisie_code_subState = rien;
    state_57_active = rien;
    NOTIFY_TRANSITION_TERMINATED("52");
}

void _SysVehicule::saisie_code_exit() {
    popNullTransition();
    switch (saisie_code_subState) {
        // State rien
        case rien:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.rien");
        }
        break;
        // State Init_bluethoot
        case Init_bluethoot:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.Init_bluethoot");
        }
        break;
        // State premier_appuie
        case premier_appuie:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.premier_appuie");
        }
        break;
        // State deuxieme_appuie
        case deuxieme_appuie:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.deuxieme_appuie");
        }
        break;
        // State troisieme_appuie
        case troisieme_appuie:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.troisieme_appuie");
        }
        break;
        // State quatrieme_appuie
        case quatrieme_appuie:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.quatrieme_appuie");
        }
        break;
        // State code_correct
        case code_correct:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.code_correct");
        }
        break;
        // State code_incorrect
        case code_incorrect:
        {
            cancel(saisie_code_timeout);
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.code_incorrect");
        }
        break;
        default:
            break;
    }
    saisie_code_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code");
}

IOxfReactive::TakeEventStatus _SysVehicule::saisie_code_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 76 
            if(jumele==true)
                {
                    NOTIFY_TRANSITION_STARTED("76");
                    saisie_code_exit();
                    automatic_conection_entDef();
                    NOTIFY_TRANSITION_TERMINATED("76");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = telephone_configue_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::troisieme_appuie_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_clavier__MonPkg_id))
        {
            //## transition 56 
            if(clavier >= 0 && clavier <= 9)
                {
                    NOTIFY_TRANSITION_STARTED("56");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.troisieme_appuie");
                    //#[ transition 56 
                    code = code + (clavier * 1);
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.quatrieme_appuie");
                    saisie_code_subState = quatrieme_appuie;
                    state_57_active = quatrieme_appuie;
                    NOTIFY_TRANSITION_TERMINATED("56");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = saisie_code_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::rien_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 51 
            if(cle==2 && Bluethoot==true)
                {
                    NOTIFY_TRANSITION_STARTED("51");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.rien");
                    //#[ transition 51 
                    ecran_tel="Kit Bluetooth Vehicule";
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.Init_bluethoot");
                    saisie_code_subState = Init_bluethoot;
                    state_57_active = Init_bluethoot;
                    NOTIFY_TRANSITION_TERMINATED("51");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = saisie_code_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::quatrieme_appuie_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(evOK__MonPkg_id))
        {
            //## transition 57 
            if(code == code_initial)
                {
                    NOTIFY_TRANSITION_STARTED("57");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.quatrieme_appuie");
                    //#[ transition 57 
                    ecran_tel = "Congratulation " ;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.code_correct");
                    saisie_code_subState = code_correct;
                    state_57_active = code_correct;
                    //#[ state state_0.state_57.telephone_configue.saisie_code.code_correct.(Entry) 
                    jumele=true;
                    //#]
                    NOTIFY_TRANSITION_TERMINATED("57");
                    res = eventConsumed;
                }
            else
                {
                    //## transition 58 
                    if(code != code_initial)
                        {
                            NOTIFY_TRANSITION_STARTED("58");
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.quatrieme_appuie");
                            //#[ transition 58 
                            ecran_tel = "False " ;
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.code_incorrect");
                            saisie_code_subState = code_incorrect;
                            state_57_active = code_incorrect;
                            saisie_code_timeout = scheduleTimeout(1000, "ROOT.state_0.state_57.telephone_configue.saisie_code.code_incorrect");
                            NOTIFY_TRANSITION_TERMINATED("58");
                            res = eventConsumed;
                        }
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = saisie_code_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::premier_appuie_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_clavier__MonPkg_id))
        {
            //## transition 54 
            if(clavier >= 0 && clavier <= 9)
                {
                    NOTIFY_TRANSITION_STARTED("54");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.premier_appuie");
                    //#[ transition 54 
                    code = code + (clavier * 100);
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.deuxieme_appuie");
                    saisie_code_subState = deuxieme_appuie;
                    state_57_active = deuxieme_appuie;
                    NOTIFY_TRANSITION_TERMINATED("54");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = saisie_code_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::Init_bluethoot_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_clavier__MonPkg_id))
        {
            //## transition 53 
            if(clavier >= 0 && clavier <= 9)
                {
                    NOTIFY_TRANSITION_STARTED("53");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.Init_bluethoot");
                    //#[ transition 53 
                    code = clavier * 1000;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.premier_appuie");
                    saisie_code_subState = premier_appuie;
                    state_57_active = premier_appuie;
                    NOTIFY_TRANSITION_TERMINATED("53");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = saisie_code_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::deuxieme_appuie_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_clavier__MonPkg_id))
        {
            //## transition 55 
            if(clavier >= 0 && clavier <= 9)
                {
                    NOTIFY_TRANSITION_STARTED("55");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.deuxieme_appuie");
                    //#[ transition 55 
                    code = code + (clavier * 10);
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.troisieme_appuie");
                    saisie_code_subState = troisieme_appuie;
                    state_57_active = troisieme_appuie;
                    NOTIFY_TRANSITION_TERMINATED("55");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = saisie_code_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::code_incorrect_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
        {
            if(getCurrentEvent() == saisie_code_timeout)
                {
                    NOTIFY_TRANSITION_STARTED("59");
                    cancel(saisie_code_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.saisie_code.code_incorrect");
                    //#[ transition 59 
                    code=0;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.saisie_code.Init_bluethoot");
                    saisie_code_subState = Init_bluethoot;
                    state_57_active = Init_bluethoot;
                    NOTIFY_TRANSITION_TERMINATED("59");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = saisie_code_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::code_correct_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    res = saisie_code_handleEvent();
    return res;
}

void _SysVehicule::msg_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg");
    pushNullTransition();
    telephone_configue_subState = msg;
    //#[ state state_0.state_57.telephone_configue.msg.(Entry) 
    batterie_tel=batterie_tel-10;
    //#]
    NOTIFY_TRANSITION_STARTED("77");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
    msg_subState = Repos;
    state_57_active = Repos;
    NOTIFY_TRANSITION_TERMINATED("77");
}

void _SysVehicule::msg_exit() {
    popNullTransition();
    switch (msg_subState) {
        // State Repos
        case Repos:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
        }
        break;
        // State Sonnerie
        case Sonnerie:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.Sonnerie");
        }
        break;
        // State appel_en_cours
        case appel_en_cours:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.appel_en_cours");
        }
        break;
        // State mesage
        case mesage:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.mesage");
        }
        break;
        default:
            break;
    }
    msg_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg");
}

IOxfReactive::TakeEventStatus _SysVehicule::msg_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 74 
            if(cle==0)
                {
                    NOTIFY_TRANSITION_STARTED("74");
                    msg_exit();
                    //#[ transition 74 
                    tel_connecte=false;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.automatic_conection");
                    telephone_configue_subState = automatic_conection;
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.automatic_conection.connection");
                    pushNullTransition();
                    automatic_conection_subState = connection;
                    state_57_active = connection;
                    NOTIFY_TRANSITION_TERMINATED("74");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = telephone_configue_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::Sonnerie_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_annuleappel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("80");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.Sonnerie");
            //#[ transition 80 
            PlaySound(NULL,0,0);
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
            msg_subState = Repos;
            state_57_active = Repos;
            NOTIFY_TRANSITION_TERMINATED("80");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_okappel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("79");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.Sonnerie");
            //#[ transition 79 
            PlaySound(NULL, 0, 0); audio_active=0;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.appel_en_cours");
            msg_subState = appel_en_cours;
            state_57_active = appel_en_cours;
            NOTIFY_TRANSITION_TERMINATED("79");
            res = eventConsumed;
        }
    
    if(res == eventNotConsumed)
        {
            res = msg_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::Repos_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_msg__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("82");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
            //#[ transition 82 
            msg_non_lu=true;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.mesage");
            msg_subState = mesage;
            state_57_active = mesage;
            NOTIFY_TRANSITION_TERMINATED("82");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_appel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("78");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
            //#[ transition 78 
            PlaySound(TEXT("sonerie.wav"),NULL, SND_LOOP | SND_ASYNC);
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.Sonnerie");
            msg_subState = Sonnerie;
            state_57_active = Sonnerie;
            NOTIFY_TRANSITION_TERMINATED("78");
            res = eventConsumed;
        }
    
    if(res == eventNotConsumed)
        {
            res = msg_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::mesage_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_appel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("84");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.mesage");
            //#[ transition 84 
            PlaySound(TEXT("sonerie.wav"),NULL, SND_LOOP | SND_ASYNC);
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.Sonnerie");
            msg_subState = Sonnerie;
            state_57_active = Sonnerie;
            NOTIFY_TRANSITION_TERMINATED("84");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_annuleappel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("83");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.mesage");
            //#[ transition 83 
            msg_non_lu=false;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
            msg_subState = Repos;
            state_57_active = Repos;
            NOTIFY_TRANSITION_TERMINATED("83");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_okappel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("96");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.mesage");
            //#[ transition 96 
            msg_non_lu=false;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
            msg_subState = Repos;
            state_57_active = Repos;
            NOTIFY_TRANSITION_TERMINATED("96");
            res = eventConsumed;
        }
    
    if(res == eventNotConsumed)
        {
            res = msg_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::appel_en_cours_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_annuleappel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("81");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.msg.appel_en_cours");
            //#[ transition 81 
            audio_active=1;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.msg.Repos");
            msg_subState = Repos;
            state_57_active = Repos;
            NOTIFY_TRANSITION_TERMINATED("81");
            res = eventConsumed;
        }
    
    if(res == eventNotConsumed)
        {
            res = msg_handleEvent();
        }
    return res;
}

void _SysVehicule::automatic_conection_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.automatic_conection");
    telephone_configue_subState = automatic_conection;
    NOTIFY_TRANSITION_STARTED("72");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_57.telephone_configue.automatic_conection.connection");
    pushNullTransition();
    automatic_conection_subState = connection;
    state_57_active = connection;
    NOTIFY_TRANSITION_TERMINATED("72");
}

void _SysVehicule::automatic_conection_exit() {
    // State connection
    if(automatic_conection_subState == connection)
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.automatic_conection.connection");
        }
    automatic_conection_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_57.telephone_configue.automatic_conection");
}

IOxfReactive::TakeEventStatus _SysVehicule::automatic_conection_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    res = telephone_configue_handleEvent();
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::connection_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 71 
            if(cle==1 && jumele==true)
                {
                    NOTIFY_TRANSITION_STARTED("71");
                    automatic_conection_exit();
                    //#[ transition 71 
                    tel_connecte=true;
                    //#]
                    msg_entDef();
                    NOTIFY_TRANSITION_TERMINATED("71");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = automatic_conection_handleEvent();
        }
    return res;
}

void _SysVehicule::state_54_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54");
    NOTIFY_TRANSITION_STARTED("47");
    state_55_entDef();
    NOTIFY_TRANSITION_TERMINATED("47");
}

void _SysVehicule::state_54_exit() {
    // State state_55
    if(state_54_subState == state_55)
        {
            state_55_exit();
        }
    state_54_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_54");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_54_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (state_54_active) {
        // State augmentation_zero
        case augmentation_zero:
        {
            if(IS_EVENT_TYPE_OF(evSetMoins__MonPkg_id))
                {
                    NOTIFY_TRANSITION_STARTED("40");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_zero");
                    //#[ transition 40 
                    setmoins=1;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.diminution_un");
                    state_55_subState = diminution_un;
                    state_54_active = diminution_un;
                    state_55_timeout = scheduleTimeout(500, "ROOT.state_0.state_54.state_55.diminution_un");
                    NOTIFY_TRANSITION_TERMINATED("40");
                    res = eventConsumed;
                }
            else if(IS_EVENT_TYPE_OF(evSetPlus__MonPkg_id))
                {
                    NOTIFY_TRANSITION_STARTED("37");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_zero");
                    //#[ transition 37 
                    setplus=1;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.augmentation_un");
                    state_55_subState = augmentation_un;
                    state_54_active = augmentation_un;
                    state_55_timeout = scheduleTimeout(500, "ROOT.state_0.state_54.state_55.augmentation_un");
                    NOTIFY_TRANSITION_TERMINATED("37");
                    res = eventConsumed;
                }
            
            
        }
        break;
        // State augmentation_un
        case augmentation_un:
        {
            if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
                {
                    if(getCurrentEvent() == state_55_timeout)
                        {
                            NOTIFY_TRANSITION_STARTED("38");
                            cancel(state_55_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_un");
                            //#[ transition 38 
                            setplus=0;
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.augmentation_zero");
                            state_55_subState = augmentation_zero;
                            state_54_active = augmentation_zero;
                            NOTIFY_TRANSITION_TERMINATED("38");
                            res = eventConsumed;
                        }
                }
            else if(IS_EVENT_TYPE_OF(evSetPlus__MonPkg_id))
                {
                    NOTIFY_TRANSITION_STARTED("39");
                    cancel(state_55_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_un");
                    //#[ transition 39 
                    setplus=2;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.augmentation_deux");
                    pushNullTransition();
                    state_55_subState = augmentation_deux;
                    state_54_active = augmentation_deux;
                    NOTIFY_TRANSITION_TERMINATED("39");
                    res = eventConsumed;
                }
            
            
        }
        break;
        // State augmentation_deux
        case augmentation_deux:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("48");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_deux");
                    //#[ transition 48 
                    setplus=0;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.augmentation_zero");
                    state_55_subState = augmentation_zero;
                    state_54_active = augmentation_zero;
                    NOTIFY_TRANSITION_TERMINATED("48");
                    res = eventConsumed;
                }
            
            
        }
        break;
        // State diminution_un
        case diminution_un:
        {
            if(IS_EVENT_TYPE_OF(evSetMoins__MonPkg_id))
                {
                    NOTIFY_TRANSITION_STARTED("41");
                    cancel(state_55_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.diminution_un");
                    //#[ transition 41 
                    setmoins=2;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.diminution_deux");
                    pushNullTransition();
                    state_55_subState = diminution_deux;
                    state_54_active = diminution_deux;
                    NOTIFY_TRANSITION_TERMINATED("41");
                    res = eventConsumed;
                }
            else if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
                {
                    if(getCurrentEvent() == state_55_timeout)
                        {
                            NOTIFY_TRANSITION_STARTED("42");
                            cancel(state_55_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.diminution_un");
                            //#[ transition 42 
                            setmoins=0;
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.augmentation_zero");
                            state_55_subState = augmentation_zero;
                            state_54_active = augmentation_zero;
                            NOTIFY_TRANSITION_TERMINATED("42");
                            res = eventConsumed;
                        }
                }
            
            
        }
        break;
        // State diminution_deux
        case diminution_deux:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("49");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.diminution_deux");
                    //#[ transition 49 
                    setmoins=0;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.augmentation_zero");
                    state_55_subState = augmentation_zero;
                    state_54_active = augmentation_zero;
                    NOTIFY_TRANSITION_TERMINATED("49");
                    res = eventConsumed;
                }
            
            
        }
        break;
        default:
            break;
    }
    return res;
}

void _SysVehicule::state_55_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55");
    state_54_subState = state_55;
    NOTIFY_TRANSITION_STARTED("45");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_54.state_55.augmentation_zero");
    state_55_subState = augmentation_zero;
    state_54_active = augmentation_zero;
    NOTIFY_TRANSITION_TERMINATED("45");
}

void _SysVehicule::state_55_exit() {
    switch (state_55_subState) {
        // State augmentation_zero
        case augmentation_zero:
        {
            NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_zero");
        }
        break;
        // State augmentation_un
        case augmentation_un:
        {
            cancel(state_55_timeout);
            NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_un");
        }
        break;
        // State augmentation_deux
        case augmentation_deux:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.augmentation_deux");
        }
        break;
        // State diminution_un
        case diminution_un:
        {
            cancel(state_55_timeout);
            NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.diminution_un");
        }
        break;
        // State diminution_deux
        case diminution_deux:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55.diminution_deux");
        }
        break;
        default:
            break;
    }
    state_55_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_54.state_55");
}

void _SysVehicule::state_44_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_44");
    NOTIFY_TRANSITION_STARTED("34");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_44.mode_normal");
    state_44_subState = mode_normal;
    state_44_active = mode_normal;
    NOTIFY_TRANSITION_TERMINATED("34");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_44_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (state_44_active) {
        // State mode_normal
        case mode_normal:
        {
            res = mode_normal_handleEvent();
        }
        break;
        // State recharge
        case recharge:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("31");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_44.recharge");
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_44.mode_normal");
                    state_44_subState = mode_normal;
                    state_44_active = mode_normal;
                    NOTIFY_TRANSITION_TERMINATED("31");
                    res = eventConsumed;
                }
            
            
        }
        break;
        default:
            break;
    }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::mode_normal_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(ev_recharge_tel__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("93");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_44.mode_normal");
            //#[ transition 93 
            batterie_tel=100;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_44.recharge");
            pushNullTransition();
            state_44_subState = recharge;
            state_44_active = recharge;
            //#[ state state_0.state_44.recharge.(Entry) 
            if (Jauge==100){alerte_carburant=false;}
            if (niveauBatterie==100.0){alerte_batterie=false;}
            //#]
            NOTIFY_TRANSITION_TERMINATED("93");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_recharge_energie__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("33");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_44.mode_normal");
            //#[ transition 33 
            niveauBatterie=100;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_44.recharge");
            pushNullTransition();
            state_44_subState = recharge;
            state_44_active = recharge;
            //#[ state state_0.state_44.recharge.(Entry) 
            if (Jauge==100){alerte_carburant=false;}
            if (niveauBatterie==100.0){alerte_batterie=false;}
            //#]
            NOTIFY_TRANSITION_TERMINATED("33");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(ev_recharge_carburant__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("32");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_44.mode_normal");
            //#[ transition 32 
            Jauge=100;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_44.recharge");
            pushNullTransition();
            state_44_subState = recharge;
            state_44_active = recharge;
            //#[ state state_0.state_44.recharge.(Entry) 
            if (Jauge==100){alerte_carburant=false;}
            if (niveauBatterie==100.0){alerte_batterie=false;}
            //#]
            NOTIFY_TRANSITION_TERMINATED("32");
            res = eventConsumed;
        }
    
    
    return res;
}

void _SysVehicule::state_22_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22");
    NOTIFY_TRANSITION_STARTED("23");
    Mode_AUTO_entDef();
    NOTIFY_TRANSITION_TERMINATED("23");
}

void _SysVehicule::state_22_exit() {
    // State Mode_AUTO
    if(state_22_subState == Mode_AUTO)
        {
            switch (Mode_AUTO_subState) {
                // State Reg_Off
                case Reg_Off:
                {
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
                }
                break;
                // State MODE_REGULATION
                case MODE_REGULATION:
                {
                    popNullTransition();
                    switch (MODE_REGULATION_subState) {
                        // State Regulation
                        case Regulation:
                        {
                            Regulation_exit();
                        }
                        break;
                        // State pause
                        case pause:
                        {
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
                        }
                        break;
                        default:
                            break;
                    }
                    MODE_REGULATION_subState = OMNonState;
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION");
                }
                break;
                // State MODE_LIMITEUR
                case MODE_LIMITEUR:
                {
                    MODE_LIMITEUR_exit();
                }
                break;
                default:
                    break;
            }
            Mode_AUTO_subState = OMNonState;
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO");
        }
    state_22_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_22");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_22_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (state_22_active) {
        // State Reg_Off
        case Reg_Off:
        {
            res = Reg_Off_handleEvent();
        }
        break;
        // State normal
        case normal:
        {
            res = normal_handleEvent();
        }
        break;
        // State reg_adaptatif
        case reg_adaptatif:
        {
            res = reg_adaptatif_handleEvent();
        }
        break;
        // State urgence_pause
        case urgence_pause:
        {
            res = urgence_pause_handleEvent();
        }
        break;
        // State pause
        case pause:
        {
            res = pause_handleEvent();
        }
        break;
        // State LIM_Attente
        case LIM_Attente:
        {
            res = LIM_Attente_handleEvent();
        }
        break;
        // State LIM_ON
        case LIM_ON:
        {
            res = LIM_ON_handleEvent();
        }
        break;
        // State LIM_OFF
        case LIM_OFF:
        {
            res = LIM_OFF_handleEvent();
        }
        break;
        // State LIM_init
        case LIM_init:
        {
            res = LIM_init_handleEvent();
        }
        break;
        default:
            break;
    }
    return res;
}

void _SysVehicule::Mode_AUTO_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO");
    state_22_subState = Mode_AUTO;
    NOTIFY_TRANSITION_STARTED("13");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
    Mode_AUTO_subState = Reg_Off;
    state_22_active = Reg_Off;
    NOTIFY_TRANSITION_TERMINATED("13");
}

IOxfReactive::TakeEventStatus _SysVehicule::Reg_Off_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(evOnOff__MonPkg_id))
        {
            //## transition 14 
            if(speed >= 30.0 &&  IS_IN(On_dem))
                {
                    NOTIFY_TRANSITION_STARTED("14");
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
                    //#[ transition 14 
                    
                    vitesseConsigne = speed;
                    regState=true;
                    //#]
                    MODE_REGULATION_entDef();
                    NOTIFY_TRANSITION_TERMINATED("14");
                    res = eventConsumed;
                }
        }
    else if(IS_EVENT_TYPE_OF(evmode__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("20");
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
            MODE_LIMITEUR_entDef();
            NOTIFY_TRANSITION_TERMINATED("20");
            res = eventConsumed;
        }
    
    
    return res;
}

void _SysVehicule::MODE_REGULATION_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION");
    pushNullTransition();
    Mode_AUTO_subState = MODE_REGULATION;
    NOTIFY_TRANSITION_STARTED("46");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
    pushNullTransition();
    MODE_REGULATION_subState = pause;
    state_22_active = pause;
    NOTIFY_TRANSITION_TERMINATED("46");
}

IOxfReactive::TakeEventStatus _SysVehicule::MODE_REGULATION_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(evOnOff__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("19");
            popNullTransition();
            switch (MODE_REGULATION_subState) {
                // State Regulation
                case Regulation:
                {
                    Regulation_exit();
                }
                break;
                // State pause
                case pause:
                {
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
                }
                break;
                default:
                    break;
            }
            MODE_REGULATION_subState = OMNonState;
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION");
            //#[ transition 19 
            throttleReg =0.0; regState=false;
            //#]
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
            Mode_AUTO_subState = Reg_Off;
            state_22_active = Reg_Off;
            NOTIFY_TRANSITION_TERMINATED("19");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(evmode__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("98");
            popNullTransition();
            switch (MODE_REGULATION_subState) {
                // State Regulation
                case Regulation:
                {
                    Regulation_exit();
                }
                break;
                // State pause
                case pause:
                {
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
                }
                break;
                default:
                    break;
            }
            MODE_REGULATION_subState = OMNonState;
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION");
            MODE_LIMITEUR_entDef();
            NOTIFY_TRANSITION_TERMINATED("98");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 15 
            if(brakePedal > 0.0 || speed < 30.0 ||  IS_IN(Off_demm))
                {
                    NOTIFY_TRANSITION_STARTED("15");
                    popNullTransition();
                    switch (MODE_REGULATION_subState) {
                        // State Regulation
                        case Regulation:
                        {
                            Regulation_exit();
                        }
                        break;
                        // State pause
                        case pause:
                        {
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
                        }
                        break;
                        default:
                            break;
                    }
                    MODE_REGULATION_subState = OMNonState;
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION");
                    //#[ transition 15 
                    
                    throttleReg = 0.0; regState=false;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
                    Mode_AUTO_subState = Reg_Off;
                    state_22_active = Reg_Off;
                    NOTIFY_TRANSITION_TERMINATED("15");
                    res = eventConsumed;
                }
        }
    
    
    return res;
}

void _SysVehicule::Regulation_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation");
    pushNullTransition();
    MODE_REGULATION_subState = Regulation;
    NOTIFY_TRANSITION_STARTED("85");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
    pushNullTransition();
    Regulation_subState = normal;
    state_22_active = normal;
    //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal.(Entry) 
    regulation(vitesseConsigne);
    //#]
    Regulation_timeout = scheduleTimeout(500, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
    NOTIFY_TRANSITION_TERMINATED("85");
}

void _SysVehicule::Regulation_exit() {
    popNullTransition();
    switch (Regulation_subState) {
        // State normal
        case normal:
        {
            popNullTransition();
            cancel(Regulation_timeout);
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
        }
        break;
        // State reg_adaptatif
        case reg_adaptatif:
        {
            cancel(Regulation_timeout);
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
        }
        break;
        // State urgence_pause
        case urgence_pause:
        {
            popNullTransition();
            //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.urgence_pause.(Exit) 
            PlaySound(NULL, 0, 0);
            alerte_distance = 0;
            regState = true;
            //#]
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.urgence_pause");
        }
        break;
        default:
            break;
    }
    Regulation_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation");
}

IOxfReactive::TakeEventStatus _SysVehicule::Regulation_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 16 
            if(accelPedal > 0.0)
                {
                    NOTIFY_TRANSITION_STARTED("16");
                    Regulation_exit();
                    //#[ transition 16 
                    
                    mode_pause=true;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
                    pushNullTransition();
                    MODE_REGULATION_subState = pause;
                    state_22_active = pause;
                    NOTIFY_TRANSITION_TERMINATED("16");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = MODE_REGULATION_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::urgence_pause_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 92 
            if(brakePedal>0.0 || distance_vehicule_ext > d_securite*1.5)
                {
                    NOTIFY_TRANSITION_STARTED("92");
                    popNullTransition();
                    //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.urgence_pause.(Exit) 
                    PlaySound(NULL, 0, 0);
                    alerte_distance = 0;
                    regState = true;
                    //#]
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.urgence_pause");
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                    pushNullTransition();
                    Regulation_subState = normal;
                    state_22_active = normal;
                    //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal.(Entry) 
                    regulation(vitesseConsigne);
                    //#]
                    Regulation_timeout = scheduleTimeout(500, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                    NOTIFY_TRANSITION_TERMINATED("92");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = Regulation_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::reg_adaptatif_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
        {
            if(getCurrentEvent() == Regulation_timeout)
                {
                    //## transition 88 
                    if(distance_vehicule_ext > d_securite*1.5)
                        {
                            NOTIFY_TRANSITION_STARTED("87");
                            NOTIFY_TRANSITION_STARTED("88");
                            cancel(Regulation_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            pushNullTransition();
                            Regulation_subState = normal;
                            state_22_active = normal;
                            //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal.(Entry) 
                            regulation(vitesseConsigne);
                            //#]
                            Regulation_timeout = scheduleTimeout(500, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            NOTIFY_TRANSITION_TERMINATED("88");
                            NOTIFY_TRANSITION_TERMINATED("87");
                            res = eventConsumed;
                        }
                    else
                        {
                            //## transition 91 
                            if(distance_vehicule_ext <= d_urg)
                                {
                                    NOTIFY_TRANSITION_STARTED("87");
                                    NOTIFY_TRANSITION_STARTED("91");
                                    cancel(Regulation_timeout);
                                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
                                    //#[ transition 91 
                                    
                                    regState = false;
                                    alerte_distance = 1;
                                    PlaySound(TEXT("BIP.wav"),NULL, SND_LOOP | SND_ASYNC);
                                    //#]
                                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.urgence_pause");
                                    pushNullTransition();
                                    Regulation_subState = urgence_pause;
                                    state_22_active = urgence_pause;
                                    NOTIFY_TRANSITION_TERMINATED("91");
                                    NOTIFY_TRANSITION_TERMINATED("87");
                                    res = eventConsumed;
                                }
                            else
                                {
                                    NOTIFY_TRANSITION_STARTED("87");
                                    NOTIFY_TRANSITION_STARTED("90");
                                    cancel(Regulation_timeout);
                                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
                                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
                                    Regulation_subState = reg_adaptatif;
                                    state_22_active = reg_adaptatif;
                                    //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif.(Entry) 
                                    regulation(vitesseReg);
                                    
                                    d_securite = (int)(speed/3.6*2);
                                    d_urg = d_securite/2;
                                    
                                    ecart = d_securite - distance_vehicule_ext;
                                    vitesseReg = vitesseConsigne - ecart;
                                    
                                    if (vitesseReg > vitesseConsigne) vitesseReg = vitesseConsigne;
                                    if (vitesseReg < 0) vitesseReg = 0;
                                    //#]
                                    Regulation_timeout = scheduleTimeout(200, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
                                    NOTIFY_TRANSITION_TERMINATED("90");
                                    NOTIFY_TRANSITION_TERMINATED("87");
                                    res = eventConsumed;
                                }
                        }
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = Regulation_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::normal_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
        {
            if(getCurrentEvent() == Regulation_timeout)
                {
                    //## transition 86 
                    if(distance_vehicule_ext <= d_securite*1.5)
                        {
                            NOTIFY_TRANSITION_STARTED("18");
                            NOTIFY_TRANSITION_STARTED("86");
                            popNullTransition();
                            cancel(Regulation_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            //#[ transition 86 
                            
                            vitesseReg = vitesseConsigne;
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
                            Regulation_subState = reg_adaptatif;
                            state_22_active = reg_adaptatif;
                            //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif.(Entry) 
                            regulation(vitesseReg);
                            
                            d_securite = (int)(speed/3.6*2);
                            d_urg = d_securite/2;
                            
                            ecart = d_securite - distance_vehicule_ext;
                            vitesseReg = vitesseConsigne - ecart;
                            
                            if (vitesseReg > vitesseConsigne) vitesseReg = vitesseConsigne;
                            if (vitesseReg < 0) vitesseReg = 0;
                            //#]
                            Regulation_timeout = scheduleTimeout(200, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
                            NOTIFY_TRANSITION_TERMINATED("86");
                            NOTIFY_TRANSITION_TERMINATED("18");
                            res = eventConsumed;
                        }
                    else
                        {
                            NOTIFY_TRANSITION_STARTED("18");
                            NOTIFY_TRANSITION_STARTED("89");
                            popNullTransition();
                            cancel(Regulation_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            pushNullTransition();
                            Regulation_subState = normal;
                            state_22_active = normal;
                            //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal.(Entry) 
                            regulation(vitesseConsigne);
                            //#]
                            Regulation_timeout = scheduleTimeout(500, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            NOTIFY_TRANSITION_TERMINATED("89");
                            NOTIFY_TRANSITION_TERMINATED("18");
                            res = eventConsumed;
                        }
                }
        }
    else if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 94 
            if(setplus==1)
                {
                    NOTIFY_TRANSITION_STARTED("94");
                    popNullTransition();
                    cancel(Regulation_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                    //#[ transition 94 
                    
                    vitesseConsigne = vitesseConsigne + 1.0; setplus=0;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                    pushNullTransition();
                    Regulation_subState = normal;
                    state_22_active = normal;
                    //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal.(Entry) 
                    regulation(vitesseConsigne);
                    //#]
                    Regulation_timeout = scheduleTimeout(500, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                    NOTIFY_TRANSITION_TERMINATED("94");
                    res = eventConsumed;
                }
            else
                {
                    //## transition 95 
                    if(setmoins==1 && vitesseConsigne > 30.0)
                        {
                            NOTIFY_TRANSITION_STARTED("95");
                            popNullTransition();
                            cancel(Regulation_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            //#[ transition 95 
                            
                            vitesseConsigne = vitesseConsigne - 1.0; setmoins=0;
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            pushNullTransition();
                            Regulation_subState = normal;
                            state_22_active = normal;
                            //#[ state state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal.(Entry) 
                            regulation(vitesseConsigne);
                            //#]
                            Regulation_timeout = scheduleTimeout(500, "ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
                            NOTIFY_TRANSITION_TERMINATED("95");
                            res = eventConsumed;
                        }
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = Regulation_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::pause_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 17 
            if(accelPedal == 0.0)
                {
                    NOTIFY_TRANSITION_STARTED("17");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
                    //#[ transition 17 
                    
                    mode_pause=false;
                    //#]
                    Regulation_entDef();
                    NOTIFY_TRANSITION_TERMINATED("17");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = MODE_REGULATION_handleEvent();
        }
    return res;
}

void _SysVehicule::MODE_LIMITEUR_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR");
    Mode_AUTO_subState = MODE_LIMITEUR;
    NOTIFY_TRANSITION_STARTED("27");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init");
    pushNullTransition();
    MODE_LIMITEUR_subState = LIM_init;
    state_22_active = LIM_init;
    NOTIFY_TRANSITION_TERMINATED("27");
}

void _SysVehicule::MODE_LIMITEUR_exit() {
    switch (MODE_LIMITEUR_subState) {
        // State LIM_Attente
        case LIM_Attente:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_Attente");
        }
        break;
        // State LIM_ON
        case LIM_ON:
        {
            popNullTransition();
            cancel(MODE_LIMITEUR_timeout);
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
        }
        break;
        // State LIM_OFF
        case LIM_OFF:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_OFF");
        }
        break;
        // State LIM_init
        case LIM_init:
        {
            popNullTransition();
            //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init.(Exit) 
            vitesseConsigne_max=speed-5;
            //#]
            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init");
        }
        break;
        default:
            break;
    }
    MODE_LIMITEUR_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR");
}

IOxfReactive::TakeEventStatus _SysVehicule::MODE_LIMITEUR_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(evOnOff__MonPkg_id))
        {
            //## transition 99 
            if(speed >= 30.0 &&  IS_IN(On_dem))
                {
                    NOTIFY_TRANSITION_STARTED("99");
                    MODE_LIMITEUR_exit();
                    //#[ transition 99 
                    
                    vitesseConsigne = speed;
                    regState=true;
                    //#]
                    MODE_REGULATION_entDef();
                    NOTIFY_TRANSITION_TERMINATED("99");
                    res = eventConsumed;
                }
        }
    else if(IS_EVENT_TYPE_OF(evmode__MonPkg_id))
        {
            NOTIFY_TRANSITION_STARTED("21");
            MODE_LIMITEUR_exit();
            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
            Mode_AUTO_subState = Reg_Off;
            state_22_active = Reg_Off;
            NOTIFY_TRANSITION_TERMINATED("21");
            res = eventConsumed;
        }
    
    
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::LIM_ON_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
        {
            if(getCurrentEvent() == MODE_LIMITEUR_timeout)
                {
                    NOTIFY_TRANSITION_STARTED("26");
                    popNullTransition();
                    cancel(MODE_LIMITEUR_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    pushNullTransition();
                    MODE_LIMITEUR_subState = LIM_ON;
                    state_22_active = LIM_ON;
                    //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON.(Entry) 
                    double throttleDemande = accelPedal;
                    steady = (double)(vitesseConsigne_max / 12.0);
                    error = (double)(5.0 * (vitesseConsigne_max - speed) / 6.0);
                    double throttleMax = steady + error;
                    
                    if (speed < vitesseConsigne_max) {
                        if (throttleDemande > throttleMax) {
                            throttle = throttleMax;
                        } 
                    } else {
                        throttle = steady;
                    }
                    
                    if (throttle < 0.0) throttle = 0.0;
                    if (throttle > 10.0) throttle = 10.0;
                    //#]
                    MODE_LIMITEUR_timeout = scheduleTimeout(100, "ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    NOTIFY_TRANSITION_TERMINATED("26");
                    res = eventConsumed;
                }
        }
    else if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 24 
            if(mode_pause==true || accelPedal>9.0)
                {
                    NOTIFY_TRANSITION_STARTED("24");
                    popNullTransition();
                    cancel(MODE_LIMITEUR_timeout);
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_OFF");
                    pushNullTransition();
                    MODE_LIMITEUR_subState = LIM_OFF;
                    state_22_active = LIM_OFF;
                    NOTIFY_TRANSITION_TERMINATED("24");
                    res = eventConsumed;
                }
            else
                {
                    //## transition 43 
                    if(setplus==2)
                        {
                            NOTIFY_TRANSITION_STARTED("43");
                            popNullTransition();
                            cancel(MODE_LIMITEUR_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                            //#[ transition 43 
                            
                            vitesseConsigne_max=
                            vitesseConsigne_max + 10;
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                            pushNullTransition();
                            MODE_LIMITEUR_subState = LIM_ON;
                            state_22_active = LIM_ON;
                            //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON.(Entry) 
                            double throttleDemande = accelPedal;
                            steady = (double)(vitesseConsigne_max / 12.0);
                            error = (double)(5.0 * (vitesseConsigne_max - speed) / 6.0);
                            double throttleMax = steady + error;
                            
                            if (speed < vitesseConsigne_max) {
                                if (throttleDemande > throttleMax) {
                                    throttle = throttleMax;
                                } 
                            } else {
                                throttle = steady;
                            }
                            
                            if (throttle < 0.0) throttle = 0.0;
                            if (throttle > 10.0) throttle = 10.0;
                            //#]
                            MODE_LIMITEUR_timeout = scheduleTimeout(100, "ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                            NOTIFY_TRANSITION_TERMINATED("43");
                            res = eventConsumed;
                        }
                    else
                        {
                            //## transition 44 
                            if(setmoins==2)
                                {
                                    NOTIFY_TRANSITION_STARTED("44");
                                    popNullTransition();
                                    cancel(MODE_LIMITEUR_timeout);
                                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                                    //#[ transition 44 
                                    
                                    vitesseConsigne_max=
                                    vitesseConsigne_max - 10;
                                    //#]
                                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                                    pushNullTransition();
                                    MODE_LIMITEUR_subState = LIM_ON;
                                    state_22_active = LIM_ON;
                                    //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON.(Entry) 
                                    double throttleDemande = accelPedal;
                                    steady = (double)(vitesseConsigne_max / 12.0);
                                    error = (double)(5.0 * (vitesseConsigne_max - speed) / 6.0);
                                    double throttleMax = steady + error;
                                    
                                    if (speed < vitesseConsigne_max) {
                                        if (throttleDemande > throttleMax) {
                                            throttle = throttleMax;
                                        } 
                                    } else {
                                        throttle = steady;
                                    }
                                    
                                    if (throttle < 0.0) throttle = 0.0;
                                    if (throttle > 10.0) throttle = 10.0;
                                    //#]
                                    MODE_LIMITEUR_timeout = scheduleTimeout(100, "ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                                    NOTIFY_TRANSITION_TERMINATED("44");
                                    res = eventConsumed;
                                }
                        }
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = MODE_LIMITEUR_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::LIM_OFF_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 25 
            if(speed <= vitesseConsigne_max &&  accelPedal<=9.0 && mode_pause == false)
                {
                    NOTIFY_TRANSITION_STARTED("25");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_OFF");
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    pushNullTransition();
                    MODE_LIMITEUR_subState = LIM_ON;
                    state_22_active = LIM_ON;
                    //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON.(Entry) 
                    double throttleDemande = accelPedal;
                    steady = (double)(vitesseConsigne_max / 12.0);
                    error = (double)(5.0 * (vitesseConsigne_max - speed) / 6.0);
                    double throttleMax = steady + error;
                    
                    if (speed < vitesseConsigne_max) {
                        if (throttleDemande > throttleMax) {
                            throttle = throttleMax;
                        } 
                    } else {
                        throttle = steady;
                    }
                    
                    if (throttle < 0.0) throttle = 0.0;
                    if (throttle > 10.0) throttle = 10.0;
                    //#]
                    MODE_LIMITEUR_timeout = scheduleTimeout(100, "ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    NOTIFY_TRANSITION_TERMINATED("25");
                    res = eventConsumed;
                }
            else
                {
                    //## transition 30 
                    if(speed>vitesseConsigne_max &&mode_pause==false)
                        {
                            NOTIFY_TRANSITION_STARTED("30");
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_OFF");
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init");
                            pushNullTransition();
                            MODE_LIMITEUR_subState = LIM_init;
                            state_22_active = LIM_init;
                            NOTIFY_TRANSITION_TERMINATED("30");
                            res = eventConsumed;
                        }
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = MODE_LIMITEUR_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::LIM_init_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 28 
            if(speed > vitesseConsigne_max &&mode_pause==false)
                {
                    NOTIFY_TRANSITION_STARTED("28");
                    popNullTransition();
                    //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init.(Exit) 
                    vitesseConsigne_max=speed-5;
                    //#]
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init");
                    //#[ transition 28 
                    
                    limiteur_attente=true;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_Attente");
                    pushNullTransition();
                    MODE_LIMITEUR_subState = LIM_Attente;
                    state_22_active = LIM_Attente;
                    NOTIFY_TRANSITION_TERMINATED("28");
                    res = eventConsumed;
                }
            else
                {
                    //## transition 29 
                    if(speed<= vitesseConsigne_max&&mode_pause==false)
                        {
                            NOTIFY_TRANSITION_STARTED("29");
                            popNullTransition();
                            //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init.(Exit) 
                            vitesseConsigne_max=speed-5;
                            //#]
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init");
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                            pushNullTransition();
                            MODE_LIMITEUR_subState = LIM_ON;
                            state_22_active = LIM_ON;
                            //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON.(Entry) 
                            double throttleDemande = accelPedal;
                            steady = (double)(vitesseConsigne_max / 12.0);
                            error = (double)(5.0 * (vitesseConsigne_max - speed) / 6.0);
                            double throttleMax = steady + error;
                            
                            if (speed < vitesseConsigne_max) {
                                if (throttleDemande > throttleMax) {
                                    throttle = throttleMax;
                                } 
                            } else {
                                throttle = steady;
                            }
                            
                            if (throttle < 0.0) throttle = 0.0;
                            if (throttle > 10.0) throttle = 10.0;
                            //#]
                            MODE_LIMITEUR_timeout = scheduleTimeout(100, "ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                            NOTIFY_TRANSITION_TERMINATED("29");
                            res = eventConsumed;
                        }
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = MODE_LIMITEUR_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::LIM_Attente_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 22 
            if(speed<=vitesseConsigne_max)
                {
                    NOTIFY_TRANSITION_STARTED("22");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_Attente");
                    //#[ transition 22 
                    
                    limiteur_attente=false;
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    pushNullTransition();
                    MODE_LIMITEUR_subState = LIM_ON;
                    state_22_active = LIM_ON;
                    //#[ state state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON.(Entry) 
                    double throttleDemande = accelPedal;
                    steady = (double)(vitesseConsigne_max / 12.0);
                    error = (double)(5.0 * (vitesseConsigne_max - speed) / 6.0);
                    double throttleMax = steady + error;
                    
                    if (speed < vitesseConsigne_max) {
                        if (throttleDemande > throttleMax) {
                            throttle = throttleMax;
                        } 
                    } else {
                        throttle = steady;
                    }
                    
                    if (throttle < 0.0) throttle = 0.0;
                    if (throttle > 10.0) throttle = 10.0;
                    //#]
                    MODE_LIMITEUR_timeout = scheduleTimeout(100, "ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
                    NOTIFY_TRANSITION_TERMINATED("22");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = MODE_LIMITEUR_handleEvent();
        }
    return res;
}

void _SysVehicule::state_2_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_2");
    NOTIFY_TRANSITION_STARTED("2");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_2.calcul_vitesse");
    state_2_subState = calcul_vitesse;
    state_2_active = calcul_vitesse;
    state_2_timeout = scheduleTimeout(100, "ROOT.state_0.state_2.calcul_vitesse");
    NOTIFY_TRANSITION_TERMINATED("2");
}

void _SysVehicule::state_2_exit() {
    // State calcul_vitesse
    if(state_2_subState == calcul_vitesse)
        {
            cancel(state_2_timeout);
            NOTIFY_STATE_EXITED("ROOT.state_0.state_2.calcul_vitesse");
        }
    state_2_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_2");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_2_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    // State calcul_vitesse
    if(state_2_active == calcul_vitesse)
        {
            if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
                {
                    if(getCurrentEvent() == state_2_timeout)
                        {
                            NOTIFY_TRANSITION_STARTED("3");
                            cancel(state_2_timeout);
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_2.calcul_vitesse");
                            //#[ transition 3 
                            
                            calcul_vitesse_distance(throttle);
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_2.calcul_vitesse");
                            state_2_subState = calcul_vitesse;
                            state_2_active = calcul_vitesse;
                            state_2_timeout = scheduleTimeout(100, "ROOT.state_0.state_2.calcul_vitesse");
                            NOTIFY_TRANSITION_TERMINATED("3");
                            res = eventConsumed;
                        }
                }
            
            
        }
    return res;
}

void _SysVehicule::state_1_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_1");
    NOTIFY_TRANSITION_STARTED("9");
    demarage_entDef();
    NOTIFY_TRANSITION_TERMINATED("9");
}

IOxfReactive::TakeEventStatus _SysVehicule::state_1_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (state_1_active) {
        // State state_4
        case state_4:
        {
            res = state_4_handleEvent();
        }
        break;
        // State On_dem
        case On_dem:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    //## transition 11 
                    if(cle==0)
                        {
                            NOTIFY_TRANSITION_STARTED("11");
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.On_dem");
                            //#[ transition 11 
                            arreter();
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage.Off_demm");
                            pushNullTransition();
                            demarage_subState = Off_demm;
                            state_1_active = Off_demm;
                            //#[ state state_0.state_1.demarage.Off_demm.(Entry) 
                            accelPedal=0.0;
                            //#]
                            NOTIFY_TRANSITION_TERMINATED("11");
                            res = eventConsumed;
                        }
                }
            
            
        }
        break;
        // State Off_demm
        case Off_demm:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    //## transition 35 
                    if(cle==1)
                        {
                            NOTIFY_TRANSITION_STARTED("35");
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.Off_demm");
                            //#[ transition 35 
                            demarrer();
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage.demarrage_en_cours");
                            pushNullTransition();
                            demarage_subState = demarrage_en_cours;
                            state_1_active = demarrage_en_cours;
                            NOTIFY_TRANSITION_TERMINATED("35");
                            res = eventConsumed;
                        }
                    else
                        {
                            //## transition 50 
                            if(cle==2)
                                {
                                    NOTIFY_TRANSITION_STARTED("50");
                                    popNullTransition();
                                    NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.Off_demm");
                                    //#[ transition 50 
                                    if (cle==2){led_main_libre = true;}
                                    else {led_main_libre = false;}
                                    //#]
                                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage.Main_libre");
                                    pushNullTransition();
                                    demarage_subState = Main_libre;
                                    state_1_active = Main_libre;
                                    //#[ state state_0.state_1.demarage.Main_libre.(Entry) 
                                    accelPedal=0.0;
                                    //#]
                                    NOTIFY_TRANSITION_TERMINATED("50");
                                    res = eventConsumed;
                                }
                        }
                }
            
            
        }
        break;
        // State demarrage_en_cours
        case demarrage_en_cours:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    //## transition 36 
                    if(cle==1)
                        {
                            NOTIFY_TRANSITION_STARTED("36");
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.demarrage_en_cours");
                            //#[ transition 36 
                            demarrer();
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage.On_dem");
                            pushNullTransition();
                            demarage_subState = On_dem;
                            state_1_active = On_dem;
                            NOTIFY_TRANSITION_TERMINATED("36");
                            res = eventConsumed;
                        }
                }
            
            
        }
        break;
        // State Main_libre
        case Main_libre:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    //## transition 75 
                    if(cle==0)
                        {
                            NOTIFY_TRANSITION_STARTED("75");
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.Main_libre");
                            //#[ transition 75 
                            if (cle==0) {led_main_libre = false;}
                            //#]
                            NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage.Off_demm");
                            pushNullTransition();
                            demarage_subState = Off_demm;
                            state_1_active = Off_demm;
                            //#[ state state_0.state_1.demarage.Off_demm.(Entry) 
                            accelPedal=0.0;
                            //#]
                            NOTIFY_TRANSITION_TERMINATED("75");
                            res = eventConsumed;
                        }
                    else
                        {
                            //## transition 97 
                            if(cle==1)
                                {
                                    NOTIFY_TRANSITION_STARTED("97");
                                    popNullTransition();
                                    NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.Main_libre");
                                    //#[ transition 97 
                                    demarrer();
                                    //#]
                                    NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage.demarrage_en_cours");
                                    pushNullTransition();
                                    demarage_subState = demarrage_en_cours;
                                    state_1_active = demarrage_en_cours;
                                    NOTIFY_TRANSITION_TERMINATED("97");
                                    res = eventConsumed;
                                }
                        }
                }
            
            
        }
        break;
        default:
            break;
    }
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::state_4TakeNull() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    NOTIFY_TRANSITION_STARTED("0");
    state_0_exit();
    state_0_entDef();
    NOTIFY_TRANSITION_TERMINATED("0");
    res = eventConsumed;
    return res;
}

IOxfReactive::TakeEventStatus _SysVehicule::state_4_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            res = state_4TakeNull();
        }
    
    
    return res;
}

void _SysVehicule::demarage_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage");
    state_1_subState = demarage;
    NOTIFY_TRANSITION_STARTED("10");
    NOTIFY_STATE_ENTERED("ROOT.state_0.state_1.demarage.Off_demm");
    pushNullTransition();
    demarage_subState = Off_demm;
    state_1_active = Off_demm;
    //#[ state state_0.state_1.demarage.Off_demm.(Entry) 
    accelPedal=0.0;
    //#]
    NOTIFY_TRANSITION_TERMINATED("10");
}

void _SysVehicule::demarage_exit() {
    switch (demarage_subState) {
        // State On_dem
        case On_dem:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.On_dem");
        }
        break;
        // State Off_demm
        case Off_demm:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.Off_demm");
        }
        break;
        // State demarrage_en_cours
        case demarrage_en_cours:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.demarrage_en_cours");
        }
        break;
        // State Main_libre
        case Main_libre:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage.Main_libre");
        }
        break;
        default:
            break;
    }
    demarage_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.state_0.state_1.demarage");
}

#ifdef _OMINSTRUMENT
//#[ ignore
void OMAnimated_SysVehicule::serializeAttributes(AOMSAttributes* aomsAttributes) const {
    aomsAttributes->addAttribute("fspeed", x2String(myReal->fspeed));
    aomsAttributes->addAttribute("fdist", x2String(myReal->fdist));
    aomsAttributes->addAttribute("airResistance", x2String(myReal->airResistance));
    aomsAttributes->addAttribute("speed", x2String(myReal->speed));
    aomsAttributes->addAttribute("brakePedal", x2String(myReal->brakePedal));
    aomsAttributes->addAttribute("ignition", x2String(myReal->ignition));
    aomsAttributes->addAttribute("MAX_SPEED", x2String(myReal->MAX_SPEED));
    aomsAttributes->addAttribute("MAX_BRAKE", x2String(myReal->MAX_BRAKE));
    aomsAttributes->addAttribute("MAX_THROTTLE", x2String(myReal->MAX_THROTTLE));
    aomsAttributes->addAttribute("distance", x2String(myReal->distance));
    aomsAttributes->addAttribute("throttle", x2String(myReal->throttle));
    aomsAttributes->addAttribute("alpha", x2String(myReal->alpha));
    aomsAttributes->addAttribute("accelPedal", x2String(myReal->accelPedal));
    aomsAttributes->addAttribute("error", x2String(myReal->error));
    aomsAttributes->addAttribute("steady", x2String(myReal->steady));
    aomsAttributes->addAttribute("_simu", x2String(myReal->_simu));
    aomsAttributes->addAttribute("vitesseConsigne", x2String(myReal->vitesseConsigne));
    aomsAttributes->addAttribute("cle", x2String(myReal->cle));
    aomsAttributes->addAttribute("niveauBatterie", x2String(myReal->niveauBatterie));
    aomsAttributes->addAttribute("Jauge", x2String(myReal->Jauge));
    aomsAttributes->addAttribute("Min_Jauge", x2String(myReal->Min_Jauge));
    aomsAttributes->addAttribute("alerte_carburant", x2String(myReal->alerte_carburant));
    aomsAttributes->addAttribute("Max_Jauge", x2String(myReal->Max_Jauge));
    aomsAttributes->addAttribute("regState", x2String(myReal->regState));
    aomsAttributes->addAttribute("throttleReg", x2String(myReal->throttleReg));
    aomsAttributes->addAttribute("limiteur_attente", x2String(myReal->limiteur_attente));
    aomsAttributes->addAttribute("mode_pause", x2String(myReal->mode_pause));
    aomsAttributes->addAttribute("vitesseConsigne_max", x2String(myReal->vitesseConsigne_max));
    aomsAttributes->addAttribute("alerte_batterie", x2String(myReal->alerte_batterie));
    aomsAttributes->addAttribute("setplus", x2String(myReal->setplus));
    aomsAttributes->addAttribute("setmoins", x2String(myReal->setmoins));
    aomsAttributes->addAttribute("ecran_tel", x2String(myReal->ecran_tel));
    aomsAttributes->addAttribute("clavier", x2String(myReal->clavier));
    aomsAttributes->addAttribute("code", x2String(myReal->code));
    aomsAttributes->addAttribute("code_initial", x2String(myReal->code_initial));
    aomsAttributes->addAttribute("Bluethoot", x2String(myReal->Bluethoot));
    aomsAttributes->addAttribute("jumele", x2String(myReal->jumele));
    aomsAttributes->addAttribute("led_main_libre", x2String(myReal->led_main_libre));
    aomsAttributes->addAttribute("audio_active", x2String(myReal->audio_active));
    aomsAttributes->addAttribute("ecran_voiture", x2String(myReal->ecran_voiture));
    aomsAttributes->addAttribute("tel_connecte", x2String(myReal->tel_connecte));
    aomsAttributes->addAttribute("msg_non_lu", x2String(myReal->msg_non_lu));
    aomsAttributes->addAttribute("batterie_tel", x2String(myReal->batterie_tel));
    aomsAttributes->addAttribute("distance_vehicule_ext", x2String(myReal->distance_vehicule_ext));
    aomsAttributes->addAttribute("d_securite", x2String(myReal->d_securite));
    aomsAttributes->addAttribute("d_urg", x2String(myReal->d_urg));
    aomsAttributes->addAttribute("vitesseReg", x2String(myReal->vitesseReg));
    aomsAttributes->addAttribute("alerte_distance", x2String(myReal->alerte_distance));
    aomsAttributes->addAttribute("ecart", x2String(myReal->ecart));
}

void OMAnimated_SysVehicule::rootState_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT");
    if(myReal->rootState_subState == _SysVehicule::state_0)
        {
            state_0_serializeStates(aomsState);
        }
}

void OMAnimated_SysVehicule::state_0_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0");
    state_1_serializeStates(aomsState);
    state_2_serializeStates(aomsState);
    state_9_serializeStates(aomsState);
    state_22_serializeStates(aomsState);
    state_44_serializeStates(aomsState);
    state_54_serializeStates(aomsState);
    state_57_serializeStates(aomsState);
}

void OMAnimated_SysVehicule::state_9_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_9");
    if(myReal->state_9_subState == _SysVehicule::gestion_pedales)
        {
            gestion_pedales_serializeStates(aomsState);
        }
}

void OMAnimated_SysVehicule::gestion_pedales_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_9.gestion_pedales");
    switch (myReal->gestion_pedales_subState) {
        case _SysVehicule::acce:
        {
            acce_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::frein:
        {
            frein_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::frein_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_9.gestion_pedales.frein");
}

void OMAnimated_SysVehicule::acce_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_9.gestion_pedales.acce");
}

void OMAnimated_SysVehicule::state_57_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57");
    if(myReal->state_57_subState == _SysVehicule::telephone_configue)
        {
            telephone_configue_serializeStates(aomsState);
        }
}

void OMAnimated_SysVehicule::telephone_configue_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue");
    switch (myReal->telephone_configue_subState) {
        case _SysVehicule::saisie_code:
        {
            saisie_code_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::automatic_conection:
        {
            automatic_conection_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::msg:
        {
            msg_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::saisie_code_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code");
    switch (myReal->saisie_code_subState) {
        case _SysVehicule::rien:
        {
            rien_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::Init_bluethoot:
        {
            Init_bluethoot_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::premier_appuie:
        {
            premier_appuie_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::deuxieme_appuie:
        {
            deuxieme_appuie_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::troisieme_appuie:
        {
            troisieme_appuie_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::quatrieme_appuie:
        {
            quatrieme_appuie_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::code_correct:
        {
            code_correct_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::code_incorrect:
        {
            code_incorrect_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::troisieme_appuie_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.troisieme_appuie");
}

void OMAnimated_SysVehicule::rien_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.rien");
}

void OMAnimated_SysVehicule::quatrieme_appuie_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.quatrieme_appuie");
}

void OMAnimated_SysVehicule::premier_appuie_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.premier_appuie");
}

void OMAnimated_SysVehicule::Init_bluethoot_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.Init_bluethoot");
}

void OMAnimated_SysVehicule::deuxieme_appuie_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.deuxieme_appuie");
}

void OMAnimated_SysVehicule::code_incorrect_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.code_incorrect");
}

void OMAnimated_SysVehicule::code_correct_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.saisie_code.code_correct");
}

void OMAnimated_SysVehicule::msg_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.msg");
    switch (myReal->msg_subState) {
        case _SysVehicule::Repos:
        {
            Repos_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::Sonnerie:
        {
            Sonnerie_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::appel_en_cours:
        {
            appel_en_cours_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::mesage:
        {
            mesage_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::Sonnerie_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.msg.Sonnerie");
}

void OMAnimated_SysVehicule::Repos_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.msg.Repos");
}

void OMAnimated_SysVehicule::mesage_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.msg.mesage");
}

void OMAnimated_SysVehicule::appel_en_cours_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.msg.appel_en_cours");
}

void OMAnimated_SysVehicule::automatic_conection_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.automatic_conection");
    if(myReal->automatic_conection_subState == _SysVehicule::connection)
        {
            connection_serializeStates(aomsState);
        }
}

void OMAnimated_SysVehicule::connection_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_57.telephone_configue.automatic_conection.connection");
}

void OMAnimated_SysVehicule::state_54_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_54");
    if(myReal->state_54_subState == _SysVehicule::state_55)
        {
            state_55_serializeStates(aomsState);
        }
}

void OMAnimated_SysVehicule::state_55_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_54.state_55");
    switch (myReal->state_55_subState) {
        case _SysVehicule::augmentation_zero:
        {
            augmentation_zero_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::augmentation_un:
        {
            augmentation_un_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::augmentation_deux:
        {
            augmentation_deux_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::diminution_un:
        {
            diminution_un_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::diminution_deux:
        {
            diminution_deux_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::diminution_un_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_54.state_55.diminution_un");
}

void OMAnimated_SysVehicule::diminution_deux_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_54.state_55.diminution_deux");
}

void OMAnimated_SysVehicule::augmentation_zero_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_54.state_55.augmentation_zero");
}

void OMAnimated_SysVehicule::augmentation_un_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_54.state_55.augmentation_un");
}

void OMAnimated_SysVehicule::augmentation_deux_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_54.state_55.augmentation_deux");
}

void OMAnimated_SysVehicule::state_44_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_44");
    switch (myReal->state_44_subState) {
        case _SysVehicule::mode_normal:
        {
            mode_normal_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::recharge:
        {
            recharge_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::recharge_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_44.recharge");
}

void OMAnimated_SysVehicule::mode_normal_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_44.mode_normal");
}

void OMAnimated_SysVehicule::state_22_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22");
    if(myReal->state_22_subState == _SysVehicule::Mode_AUTO)
        {
            Mode_AUTO_serializeStates(aomsState);
        }
}

void OMAnimated_SysVehicule::Mode_AUTO_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO");
    switch (myReal->Mode_AUTO_subState) {
        case _SysVehicule::Reg_Off:
        {
            Reg_Off_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::MODE_REGULATION:
        {
            MODE_REGULATION_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::MODE_LIMITEUR:
        {
            MODE_LIMITEUR_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::Reg_Off_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.Reg_Off");
}

void OMAnimated_SysVehicule::MODE_REGULATION_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION");
    switch (myReal->MODE_REGULATION_subState) {
        case _SysVehicule::Regulation:
        {
            Regulation_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::pause:
        {
            pause_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::Regulation_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation");
    switch (myReal->Regulation_subState) {
        case _SysVehicule::normal:
        {
            normal_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::reg_adaptatif:
        {
            reg_adaptatif_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::urgence_pause:
        {
            urgence_pause_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::urgence_pause_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.urgence_pause");
}

void OMAnimated_SysVehicule::reg_adaptatif_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.reg_adaptatif");
}

void OMAnimated_SysVehicule::normal_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.Regulation.normal");
}

void OMAnimated_SysVehicule::pause_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_REGULATION.pause");
}

void OMAnimated_SysVehicule::MODE_LIMITEUR_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR");
    switch (myReal->MODE_LIMITEUR_subState) {
        case _SysVehicule::LIM_Attente:
        {
            LIM_Attente_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::LIM_ON:
        {
            LIM_ON_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::LIM_OFF:
        {
            LIM_OFF_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::LIM_init:
        {
            LIM_init_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::LIM_ON_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_ON");
}

void OMAnimated_SysVehicule::LIM_OFF_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_OFF");
}

void OMAnimated_SysVehicule::LIM_init_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_init");
}

void OMAnimated_SysVehicule::LIM_Attente_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_22.Mode_AUTO.MODE_LIMITEUR.LIM_Attente");
}

void OMAnimated_SysVehicule::state_2_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_2");
    if(myReal->state_2_subState == _SysVehicule::calcul_vitesse)
        {
            calcul_vitesse_serializeStates(aomsState);
        }
}

void OMAnimated_SysVehicule::calcul_vitesse_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_2.calcul_vitesse");
}

void OMAnimated_SysVehicule::state_1_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_1");
    switch (myReal->state_1_subState) {
        case _SysVehicule::state_4:
        {
            state_4_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::demarage:
        {
            demarage_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::state_4_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_1.state_4");
}

void OMAnimated_SysVehicule::demarage_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_1.demarage");
    switch (myReal->demarage_subState) {
        case _SysVehicule::On_dem:
        {
            On_dem_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::Off_demm:
        {
            Off_demm_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::demarrage_en_cours:
        {
            demarrage_en_cours_serializeStates(aomsState);
        }
        break;
        case _SysVehicule::Main_libre:
        {
            Main_libre_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimated_SysVehicule::On_dem_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_1.demarage.On_dem");
}

void OMAnimated_SysVehicule::Off_demm_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_1.demarage.Off_demm");
}

void OMAnimated_SysVehicule::Main_libre_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_1.demarage.Main_libre");
}

void OMAnimated_SysVehicule::demarrage_en_cours_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.state_0.state_1.demarage.demarrage_en_cours");
}
//#]

IMPLEMENT_REACTIVE_META_P(_SysVehicule, _MonPkg, _MonPkg, false, OMAnimated_SysVehicule)

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setBluethoot_bool, "setBluethoot", FALSE, "setBluethoot(bool)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setBluethoot_bool, _SysVehicule, setBluethoot(p_Bluethoot), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setAccelPedal_double, "setAccelPedal", FALSE, "setAccelPedal(double)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setAccelPedal_double, _SysVehicule, setAccelPedal(p_accelPedal), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setAlpha_int, "setAlpha", FALSE, "setAlpha(int)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setAlpha_int, _SysVehicule, setAlpha(p_alpha), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setBrakePedal_double, "setBrakePedal", FALSE, "setBrakePedal(double)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setBrakePedal_double, _SysVehicule, setBrakePedal(p_brakePedal), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setCle_int, "setCle", FALSE, "setCle(int)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setCle_int, _SysVehicule, setCle(p_cle), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setD_securite_int, "setD_securite", FALSE, "setD_securite(int)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setD_securite_int, _SysVehicule, setD_securite(p_d_securite), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setDistance_vehicule_ext_int, "setDistance_vehicule_ext", FALSE, "setDistance_vehicule_ext(int)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setDistance_vehicule_ext_int, _SysVehicule, setDistance_vehicule_ext(p_distance_vehicule_ext), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setMode_pause_bool, "setMode_pause", FALSE, "setMode_pause(bool)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setMode_pause_bool, _SysVehicule, setMode_pause(p_mode_pause), NO_OP())

IMPLEMENT_META_OP(OMAnimated_SysVehicule, _MonPkg__SysVehicule_setThrottle_double, "setThrottle", FALSE, "setThrottle(double)", 1)

IMPLEMENT_OP_CALL(_MonPkg__SysVehicule_setThrottle_double, _SysVehicule, setThrottle(p_throttle), NO_OP())
#endif // _OMINSTRUMENT

/*********************************************************************
	File Path	: CodesGeneres\ModeAnimation\_SysVehicule.cpp
*********************************************************************/
