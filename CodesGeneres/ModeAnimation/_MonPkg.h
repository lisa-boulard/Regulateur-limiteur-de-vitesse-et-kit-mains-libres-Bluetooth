/*********************************************************************
	Rhapsody	: 9.0.2 
	Login		: lisab
	Component	: CodesGeneres 
	Configuration 	: ModeAnimation
	Model Element	: _MonPkg
//!	Generated Date	: Thu, 26, Nov 2026  
	File Path	: CodesGeneres\ModeAnimation\_MonPkg.h
*********************************************************************/

#ifndef _MonPkg_H
#define _MonPkg_H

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
#include "mmsystem.h"
//## auto_generated
#include <oxf\event.h>
//## auto_generated
class _SysVehicule;

//#[ ignore
#define ev_vitesse_distance__MonPkg_id 13401

#define ev_vitesse__MonPkg_id 13402

#define evSetPlus__MonPkg_id 13403

#define evSetMoins__MonPkg_id 13404

#define evOnOff__MonPkg_id 13405

#define evmode__MonPkg_id 13406

#define ev_recharge_carburant__MonPkg_id 13407

#define ev_recharge_energie__MonPkg_id 13408

#define evOK__MonPkg_id 13409

#define ev_Entree__MonPkg_id 13410

#define ev_Bluethoot__MonPkg_id 13411

#define ev_0__MonPkg_id 13412

#define ev_1__MonPkg_id 13413

#define ev_2__MonPkg_id 13414

#define ev_3__MonPkg_id 13415

#define ev_4__MonPkg_id 13416

#define ev_5__MonPkg_id 13417

#define ev_6__MonPkg_id 13418

#define ev_7__MonPkg_id 13419

#define ev_8__MonPkg_id 13420

#define ev_9__MonPkg_id 13421

#define ev_clavier__MonPkg_id 13422

#define ev_okappel__MonPkg_id 13423

#define ev_annuleappel__MonPkg_id 13424

#define ev_appel__MonPkg_id 13425

#define ev_msg__MonPkg_id 13426

#define es__MonPkg_id 13427

#define ev_recharge_tel__MonPkg_id 13428

#define jhdi__MonPkg_id 13429
//#]

//## package _MonPkg



//## event ev_vitesse_distance()
class ev_vitesse_distance : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_vitesse_distance;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_vitesse_distance();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_vitesse_distance : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_vitesse_distance)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_vitesse()
class ev_vitesse : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_vitesse;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_vitesse();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_vitesse : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_vitesse)
};
//#]
#endif // _OMINSTRUMENT

//## event evSetPlus()
class evSetPlus : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedevSetPlus;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    evSetPlus();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedevSetPlus : virtual public AOMEvent {
    DECLARE_META_EVENT(evSetPlus)
};
//#]
#endif // _OMINSTRUMENT

//## event evSetMoins()
class evSetMoins : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedevSetMoins;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    evSetMoins();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedevSetMoins : virtual public AOMEvent {
    DECLARE_META_EVENT(evSetMoins)
};
//#]
#endif // _OMINSTRUMENT

//## event evOnOff()
class evOnOff : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedevOnOff;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    evOnOff();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedevOnOff : virtual public AOMEvent {
    DECLARE_META_EVENT(evOnOff)
};
//#]
#endif // _OMINSTRUMENT

//## event evmode()
class evmode : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedevmode;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    evmode();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedevmode : virtual public AOMEvent {
    DECLARE_META_EVENT(evmode)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_recharge_carburant()
class ev_recharge_carburant : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_recharge_carburant;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_recharge_carburant();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_recharge_carburant : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_recharge_carburant)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_recharge_energie()
class ev_recharge_energie : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_recharge_energie;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_recharge_energie();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_recharge_energie : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_recharge_energie)
};
//#]
#endif // _OMINSTRUMENT

//## event evOK()
class evOK : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedevOK;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    evOK();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedevOK : virtual public AOMEvent {
    DECLARE_META_EVENT(evOK)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_Entree()
class ev_Entree : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_Entree;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_Entree();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_Entree : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_Entree)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_Bluethoot()
class ev_Bluethoot : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_Bluethoot;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_Bluethoot();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_Bluethoot : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_Bluethoot)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_0()
class ev_0 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_0;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_0();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_0 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_0)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_1()
class ev_1 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_1;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_1();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_1 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_1)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_2()
class ev_2 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_2;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_2();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_2 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_2)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_3()
class ev_3 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_3;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_3();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_3 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_3)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_4()
class ev_4 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_4;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_4();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_4 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_4)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_5()
class ev_5 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_5;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_5();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_5 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_5)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_6()
class ev_6 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_6;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_6();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_6 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_6)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_7()
class ev_7 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_7;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_7();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_7 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_7)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_8()
class ev_8 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_8;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_8();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_8 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_8)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_9()
class ev_9 : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_9;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_9();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_9 : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_9)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_clavier()
class ev_clavier : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_clavier;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_clavier();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_clavier : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_clavier)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_okappel()
class ev_okappel : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_okappel;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_okappel();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_okappel : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_okappel)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_annuleappel()
class ev_annuleappel : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_annuleappel;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_annuleappel();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_annuleappel : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_annuleappel)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_appel()
class ev_appel : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_appel;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_appel();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_appel : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_appel)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_msg()
class ev_msg : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_msg;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_msg();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_msg : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_msg)
};
//#]
#endif // _OMINSTRUMENT

//## event es()
class es : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedes;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    es();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedes : virtual public AOMEvent {
    DECLARE_META_EVENT(es)
};
//#]
#endif // _OMINSTRUMENT

//## event ev_recharge_tel()
class ev_recharge_tel : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedev_recharge_tel;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    ev_recharge_tel();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedev_recharge_tel : virtual public AOMEvent {
    DECLARE_META_EVENT(ev_recharge_tel)
};
//#]
#endif // _OMINSTRUMENT

//## event jhdi()
class jhdi : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedjhdi;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    jhdi();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedjhdi : virtual public AOMEvent {
    DECLARE_META_EVENT(jhdi)
};
//#]
#endif // _OMINSTRUMENT

#endif
/*********************************************************************
	File Path	: CodesGeneres\ModeAnimation\_MonPkg.h
*********************************************************************/
