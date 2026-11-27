/********************************************************************
	Rhapsody	: 9.0.2 
	Login		: lisab
	Component	: CodesGeneres 
	Configuration 	: ModeAnimation
	Model Element	: _MonPkg
//!	Generated Date	: Thu, 26, Nov 2026  
	File Path	: CodesGeneres\ModeAnimation\_MonPkg.cpp
*********************************************************************/

//#[ ignore
#define NAMESPACE_PREFIX
//#]

//## auto_generated
#include "_MonPkg.h"
//## auto_generated
#include "_SysVehicule.h"
//#[ ignore
#define ev_vitesse_distance_SERIALIZE OM_NO_OP

#define ev_vitesse_distance_UNSERIALIZE OM_NO_OP

#define ev_vitesse_distance_CONSTRUCTOR ev_vitesse_distance()

#define ev_vitesse_SERIALIZE OM_NO_OP

#define ev_vitesse_UNSERIALIZE OM_NO_OP

#define ev_vitesse_CONSTRUCTOR ev_vitesse()

#define evSetPlus_SERIALIZE OM_NO_OP

#define evSetPlus_UNSERIALIZE OM_NO_OP

#define evSetPlus_CONSTRUCTOR evSetPlus()

#define evSetMoins_SERIALIZE OM_NO_OP

#define evSetMoins_UNSERIALIZE OM_NO_OP

#define evSetMoins_CONSTRUCTOR evSetMoins()

#define evOnOff_SERIALIZE OM_NO_OP

#define evOnOff_UNSERIALIZE OM_NO_OP

#define evOnOff_CONSTRUCTOR evOnOff()

#define evmode_SERIALIZE OM_NO_OP

#define evmode_UNSERIALIZE OM_NO_OP

#define evmode_CONSTRUCTOR evmode()

#define ev_recharge_carburant_SERIALIZE OM_NO_OP

#define ev_recharge_carburant_UNSERIALIZE OM_NO_OP

#define ev_recharge_carburant_CONSTRUCTOR ev_recharge_carburant()

#define ev_recharge_energie_SERIALIZE OM_NO_OP

#define ev_recharge_energie_UNSERIALIZE OM_NO_OP

#define ev_recharge_energie_CONSTRUCTOR ev_recharge_energie()

#define evOK_SERIALIZE OM_NO_OP

#define evOK_UNSERIALIZE OM_NO_OP

#define evOK_CONSTRUCTOR evOK()

#define ev_Entree_SERIALIZE OM_NO_OP

#define ev_Entree_UNSERIALIZE OM_NO_OP

#define ev_Entree_CONSTRUCTOR ev_Entree()

#define ev_Bluethoot_SERIALIZE OM_NO_OP

#define ev_Bluethoot_UNSERIALIZE OM_NO_OP

#define ev_Bluethoot_CONSTRUCTOR ev_Bluethoot()

#define ev_0_SERIALIZE OM_NO_OP

#define ev_0_UNSERIALIZE OM_NO_OP

#define ev_0_CONSTRUCTOR ev_0()

#define ev_1_SERIALIZE OM_NO_OP

#define ev_1_UNSERIALIZE OM_NO_OP

#define ev_1_CONSTRUCTOR ev_1()

#define ev_2_SERIALIZE OM_NO_OP

#define ev_2_UNSERIALIZE OM_NO_OP

#define ev_2_CONSTRUCTOR ev_2()

#define ev_3_SERIALIZE OM_NO_OP

#define ev_3_UNSERIALIZE OM_NO_OP

#define ev_3_CONSTRUCTOR ev_3()

#define ev_4_SERIALIZE OM_NO_OP

#define ev_4_UNSERIALIZE OM_NO_OP

#define ev_4_CONSTRUCTOR ev_4()

#define ev_5_SERIALIZE OM_NO_OP

#define ev_5_UNSERIALIZE OM_NO_OP

#define ev_5_CONSTRUCTOR ev_5()

#define ev_6_SERIALIZE OM_NO_OP

#define ev_6_UNSERIALIZE OM_NO_OP

#define ev_6_CONSTRUCTOR ev_6()

#define ev_7_SERIALIZE OM_NO_OP

#define ev_7_UNSERIALIZE OM_NO_OP

#define ev_7_CONSTRUCTOR ev_7()

#define ev_8_SERIALIZE OM_NO_OP

#define ev_8_UNSERIALIZE OM_NO_OP

#define ev_8_CONSTRUCTOR ev_8()

#define ev_9_SERIALIZE OM_NO_OP

#define ev_9_UNSERIALIZE OM_NO_OP

#define ev_9_CONSTRUCTOR ev_9()

#define ev_clavier_SERIALIZE OM_NO_OP

#define ev_clavier_UNSERIALIZE OM_NO_OP

#define ev_clavier_CONSTRUCTOR ev_clavier()

#define ev_okappel_SERIALIZE OM_NO_OP

#define ev_okappel_UNSERIALIZE OM_NO_OP

#define ev_okappel_CONSTRUCTOR ev_okappel()

#define ev_annuleappel_SERIALIZE OM_NO_OP

#define ev_annuleappel_UNSERIALIZE OM_NO_OP

#define ev_annuleappel_CONSTRUCTOR ev_annuleappel()

#define ev_appel_SERIALIZE OM_NO_OP

#define ev_appel_UNSERIALIZE OM_NO_OP

#define ev_appel_CONSTRUCTOR ev_appel()

#define ev_msg_SERIALIZE OM_NO_OP

#define ev_msg_UNSERIALIZE OM_NO_OP

#define ev_msg_CONSTRUCTOR ev_msg()

#define es_SERIALIZE OM_NO_OP

#define es_UNSERIALIZE OM_NO_OP

#define es_CONSTRUCTOR es()

#define ev_recharge_tel_SERIALIZE OM_NO_OP

#define ev_recharge_tel_UNSERIALIZE OM_NO_OP

#define ev_recharge_tel_CONSTRUCTOR ev_recharge_tel()

#define jhdi_SERIALIZE OM_NO_OP

#define jhdi_UNSERIALIZE OM_NO_OP

#define jhdi_CONSTRUCTOR jhdi()
//#]

//## package _MonPkg


#ifdef _OMINSTRUMENT
static void serializeGlobalVars(AOMSAttributes* /* aomsAttributes */);

IMPLEMENT_META_PACKAGE(_MonPkg, _MonPkg)

static void serializeGlobalVars(AOMSAttributes* /* aomsAttributes */) {
}
#endif // _OMINSTRUMENT

//## event ev_vitesse_distance()
ev_vitesse_distance::ev_vitesse_distance() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_vitesse_distance)
    setId(ev_vitesse_distance__MonPkg_id);
}

bool ev_vitesse_distance::isTypeOf(const short id) const {
    return (ev_vitesse_distance__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_vitesse_distance, _MonPkg, _MonPkg, ev_vitesse_distance())

//## event ev_vitesse()
ev_vitesse::ev_vitesse() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_vitesse)
    setId(ev_vitesse__MonPkg_id);
}

bool ev_vitesse::isTypeOf(const short id) const {
    return (ev_vitesse__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_vitesse, _MonPkg, _MonPkg, ev_vitesse())

//## event evSetPlus()
evSetPlus::evSetPlus() {
    NOTIFY_EVENT_CONSTRUCTOR(evSetPlus)
    setId(evSetPlus__MonPkg_id);
}

bool evSetPlus::isTypeOf(const short id) const {
    return (evSetPlus__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(evSetPlus, _MonPkg, _MonPkg, evSetPlus())

//## event evSetMoins()
evSetMoins::evSetMoins() {
    NOTIFY_EVENT_CONSTRUCTOR(evSetMoins)
    setId(evSetMoins__MonPkg_id);
}

bool evSetMoins::isTypeOf(const short id) const {
    return (evSetMoins__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(evSetMoins, _MonPkg, _MonPkg, evSetMoins())

//## event evOnOff()
evOnOff::evOnOff() {
    NOTIFY_EVENT_CONSTRUCTOR(evOnOff)
    setId(evOnOff__MonPkg_id);
}

bool evOnOff::isTypeOf(const short id) const {
    return (evOnOff__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(evOnOff, _MonPkg, _MonPkg, evOnOff())

//## event evmode()
evmode::evmode() {
    NOTIFY_EVENT_CONSTRUCTOR(evmode)
    setId(evmode__MonPkg_id);
}

bool evmode::isTypeOf(const short id) const {
    return (evmode__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(evmode, _MonPkg, _MonPkg, evmode())

//## event ev_recharge_carburant()
ev_recharge_carburant::ev_recharge_carburant() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_recharge_carburant)
    setId(ev_recharge_carburant__MonPkg_id);
}

bool ev_recharge_carburant::isTypeOf(const short id) const {
    return (ev_recharge_carburant__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_recharge_carburant, _MonPkg, _MonPkg, ev_recharge_carburant())

//## event ev_recharge_energie()
ev_recharge_energie::ev_recharge_energie() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_recharge_energie)
    setId(ev_recharge_energie__MonPkg_id);
}

bool ev_recharge_energie::isTypeOf(const short id) const {
    return (ev_recharge_energie__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_recharge_energie, _MonPkg, _MonPkg, ev_recharge_energie())

//## event evOK()
evOK::evOK() {
    NOTIFY_EVENT_CONSTRUCTOR(evOK)
    setId(evOK__MonPkg_id);
}

bool evOK::isTypeOf(const short id) const {
    return (evOK__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(evOK, _MonPkg, _MonPkg, evOK())

//## event ev_Entree()
ev_Entree::ev_Entree() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_Entree)
    setId(ev_Entree__MonPkg_id);
}

bool ev_Entree::isTypeOf(const short id) const {
    return (ev_Entree__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_Entree, _MonPkg, _MonPkg, ev_Entree())

//## event ev_Bluethoot()
ev_Bluethoot::ev_Bluethoot() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_Bluethoot)
    setId(ev_Bluethoot__MonPkg_id);
}

bool ev_Bluethoot::isTypeOf(const short id) const {
    return (ev_Bluethoot__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_Bluethoot, _MonPkg, _MonPkg, ev_Bluethoot())

//## event ev_0()
ev_0::ev_0() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_0)
    setId(ev_0__MonPkg_id);
}

bool ev_0::isTypeOf(const short id) const {
    return (ev_0__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_0, _MonPkg, _MonPkg, ev_0())

//## event ev_1()
ev_1::ev_1() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_1)
    setId(ev_1__MonPkg_id);
}

bool ev_1::isTypeOf(const short id) const {
    return (ev_1__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_1, _MonPkg, _MonPkg, ev_1())

//## event ev_2()
ev_2::ev_2() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_2)
    setId(ev_2__MonPkg_id);
}

bool ev_2::isTypeOf(const short id) const {
    return (ev_2__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_2, _MonPkg, _MonPkg, ev_2())

//## event ev_3()
ev_3::ev_3() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_3)
    setId(ev_3__MonPkg_id);
}

bool ev_3::isTypeOf(const short id) const {
    return (ev_3__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_3, _MonPkg, _MonPkg, ev_3())

//## event ev_4()
ev_4::ev_4() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_4)
    setId(ev_4__MonPkg_id);
}

bool ev_4::isTypeOf(const short id) const {
    return (ev_4__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_4, _MonPkg, _MonPkg, ev_4())

//## event ev_5()
ev_5::ev_5() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_5)
    setId(ev_5__MonPkg_id);
}

bool ev_5::isTypeOf(const short id) const {
    return (ev_5__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_5, _MonPkg, _MonPkg, ev_5())

//## event ev_6()
ev_6::ev_6() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_6)
    setId(ev_6__MonPkg_id);
}

bool ev_6::isTypeOf(const short id) const {
    return (ev_6__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_6, _MonPkg, _MonPkg, ev_6())

//## event ev_7()
ev_7::ev_7() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_7)
    setId(ev_7__MonPkg_id);
}

bool ev_7::isTypeOf(const short id) const {
    return (ev_7__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_7, _MonPkg, _MonPkg, ev_7())

//## event ev_8()
ev_8::ev_8() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_8)
    setId(ev_8__MonPkg_id);
}

bool ev_8::isTypeOf(const short id) const {
    return (ev_8__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_8, _MonPkg, _MonPkg, ev_8())

//## event ev_9()
ev_9::ev_9() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_9)
    setId(ev_9__MonPkg_id);
}

bool ev_9::isTypeOf(const short id) const {
    return (ev_9__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_9, _MonPkg, _MonPkg, ev_9())

//## event ev_clavier()
ev_clavier::ev_clavier() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_clavier)
    setId(ev_clavier__MonPkg_id);
}

bool ev_clavier::isTypeOf(const short id) const {
    return (ev_clavier__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_clavier, _MonPkg, _MonPkg, ev_clavier())

//## event ev_okappel()
ev_okappel::ev_okappel() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_okappel)
    setId(ev_okappel__MonPkg_id);
}

bool ev_okappel::isTypeOf(const short id) const {
    return (ev_okappel__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_okappel, _MonPkg, _MonPkg, ev_okappel())

//## event ev_annuleappel()
ev_annuleappel::ev_annuleappel() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_annuleappel)
    setId(ev_annuleappel__MonPkg_id);
}

bool ev_annuleappel::isTypeOf(const short id) const {
    return (ev_annuleappel__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_annuleappel, _MonPkg, _MonPkg, ev_annuleappel())

//## event ev_appel()
ev_appel::ev_appel() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_appel)
    setId(ev_appel__MonPkg_id);
}

bool ev_appel::isTypeOf(const short id) const {
    return (ev_appel__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_appel, _MonPkg, _MonPkg, ev_appel())

//## event ev_msg()
ev_msg::ev_msg() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_msg)
    setId(ev_msg__MonPkg_id);
}

bool ev_msg::isTypeOf(const short id) const {
    return (ev_msg__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_msg, _MonPkg, _MonPkg, ev_msg())

//## event es()
es::es() {
    NOTIFY_EVENT_CONSTRUCTOR(es)
    setId(es__MonPkg_id);
}

bool es::isTypeOf(const short id) const {
    return (es__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(es, _MonPkg, _MonPkg, es())

//## event ev_recharge_tel()
ev_recharge_tel::ev_recharge_tel() {
    NOTIFY_EVENT_CONSTRUCTOR(ev_recharge_tel)
    setId(ev_recharge_tel__MonPkg_id);
}

bool ev_recharge_tel::isTypeOf(const short id) const {
    return (ev_recharge_tel__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(ev_recharge_tel, _MonPkg, _MonPkg, ev_recharge_tel())

//## event jhdi()
jhdi::jhdi() {
    NOTIFY_EVENT_CONSTRUCTOR(jhdi)
    setId(jhdi__MonPkg_id);
}

bool jhdi::isTypeOf(const short id) const {
    return (jhdi__MonPkg_id==id);
}

IMPLEMENT_META_EVENT_P(jhdi, _MonPkg, _MonPkg, jhdi())

/*********************************************************************
	File Path	: CodesGeneres\ModeAnimation\_MonPkg.cpp
*********************************************************************/
