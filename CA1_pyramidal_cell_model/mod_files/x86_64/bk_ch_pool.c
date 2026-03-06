/* Created by Language version: 7.7.0 */
/* VECTORIZED */
#define NRN_VECTORIZED 1
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "mech_api.h"
#undef PI
#define nil 0
#include "md1redef.h"
#include "section.h"
#include "nrniv_mf.h"
#include "md2redef.h"
 
#if METHOD3
extern int _method3;
#endif

#if !NRNGPU
#undef exp
#define exp hoc_Exp
extern double hoc_Exp(double);
#endif
 
#define nrn_init _nrn_init__bk_ch_pool
#define _nrn_initial _nrn_initial__bk_ch_pool
#define nrn_cur _nrn_cur__bk_ch_pool
#define _nrn_current _nrn_current__bk_ch_pool
#define nrn_jacob _nrn_jacob__bk_ch_pool
#define nrn_state _nrn_state__bk_ch_pool
#define _net_receive _net_receive__bk_ch_pool 
#define rates rates__bk_ch_pool 
#define states states__bk_ch_pool 
 
#define _threadargscomma_ _p, _ppvar, _thread, _nt,
#define _threadargsprotocomma_ double* _p, Datum* _ppvar, Datum* _thread, NrnThread* _nt,
#define _threadargs_ _p, _ppvar, _thread, _nt
#define _threadargsproto_ double* _p, Datum* _ppvar, Datum* _thread, NrnThread* _nt
 	/*SUPPRESS 761*/
	/*SUPPRESS 762*/
	/*SUPPRESS 763*/
	/*SUPPRESS 765*/
	 extern double *getarg();
 /* Thread safe. No static _p or _ppvar. */
 
#define t _nt->_t
#define dt _nt->_dt
#define gbar _p[0]
#define gbar_columnindex 0
#define minf _p[1]
#define minf_columnindex 1
#define mtau _p[2]
#define mtau_columnindex 2
#define hinf _p[3]
#define hinf_columnindex 3
#define htau _p[4]
#define htau_columnindex 4
#define zinf _p[5]
#define zinf_columnindex 5
#define ik _p[6]
#define ik_columnindex 6
#define ik_bk _p[7]
#define ik_bk_columnindex 7
#define m _p[8]
#define m_columnindex 8
#define z _p[9]
#define z_columnindex 9
#define h _p[10]
#define h_columnindex 10
#define ek _p[11]
#define ek_columnindex 11
#define cani _p[12]
#define cani_columnindex 12
#define Dm _p[13]
#define Dm_columnindex 13
#define Dz _p[14]
#define Dz_columnindex 14
#define Dh _p[15]
#define Dh_columnindex 15
#define v _p[16]
#define v_columnindex 16
#define _g _p[17]
#define _g_columnindex 17
#define _ion_ek	*_ppvar[0]._pval
#define _ion_ik	*_ppvar[1]._pval
#define _ion_dikdv	*_ppvar[2]._pval
#define _ion_cani	*_ppvar[3]._pval
 
#if MAC
#if !defined(v)
#define v _mlhv
#endif
#if !defined(h)
#define h _mlhh
#endif
#endif
 
#if defined(__cplusplus)
extern "C" {
#endif
 static int hoc_nrnpointerindex =  -1;
 static Datum* _extcall_thread;
 static Prop* _extcall_prop;
 /* external NEURON variables */
 /* declaration of user functions */
 static void _hoc_rates(void);
 static int _mechtype;
extern void _nrn_cacheloop_reg(int, int);
extern void hoc_register_prop_size(int, int, int);
extern void hoc_register_limits(int, HocParmLimits*);
extern void hoc_register_units(int, HocParmUnits*);
extern void nrn_promote(Prop*, int, int);
extern Memb_func* memb_func;
 
#define NMODL_TEXT 1
#if NMODL_TEXT
static const char* nmodl_file_text;
static const char* nmodl_filename;
extern void hoc_reg_nmodl_text(int, const char*);
extern void hoc_reg_nmodl_filename(int, const char*);
#endif

 extern void _nrn_setdata_reg(int, void(*)(Prop*));
 static void _setdata(Prop* _prop) {
 _extcall_prop = _prop;
 }
 static void _hoc_setdata() {
 Prop *_prop, *hoc_getdata_range(int);
 _prop = hoc_getdata_range(_mechtype);
   _setdata(_prop);
 hoc_retpushx(1.);
}
 /* connect user functions to hoc names */
 static VoidFunc hoc_intfunc[] = {
 "setdata_bk_ch_pool", _hoc_setdata,
 "rates_bk_ch_pool", _hoc_rates,
 0, 0
};
 /* declare global and static user variables */
#define htau_k2 htau_k2_bk_ch_pool
 double htau_k2 = 5.2;
#define htau_k1 htau_k1_bk_ch_pool
 double htau_k1 = -12.9;
#define htau_vh2 htau_vh2_bk_ch_pool
 double htau_vh2 = 48.5;
#define htau_vh1 htau_vh1_bk_ch_pool
 double htau_vh1 = -54.2;
#define htau_y0 htau_y0_bk_ch_pool
 double htau_y0 = 0.0019;
#define h_k h_k_bk_ch_pool
 double h_k = 5.8;
#define h_vh h_vh_bk_ch_pool
 double h_vh = -32;
#define h_y0 h_y0_bk_ch_pool
 double h_y0 = 0.085;
#define mtau_k2 mtau_k2_bk_ch_pool
 double mtau_k2 = 10.1;
#define mtau_k1 mtau_k1_bk_ch_pool
 double mtau_k1 = -10;
#define mtau_vh2 mtau_vh2_bk_ch_pool
 double mtau_vh2 = 86.4;
#define mtau_vh1 mtau_vh1_bk_ch_pool
 double mtau_vh1 = -33.3;
#define mtau_y0 mtau_y0_bk_ch_pool
 double mtau_y0 = 0.000505;
#define m_k m_k_bk_ch_pool
 double m_k = 6.2;
#define m_vh m_vh_bk_ch_pool
 double m_vh = -28.9;
#define ztau ztau_bk_ch_pool
 double ztau = 1;
#define z_coef z_coef_bk_ch_pool
 double z_coef = 0.001;
 /* some parameters have upper and lower limits */
 static HocParmLimits _hoc_parm_limits[] = {
 0,0,0
};
 static HocParmUnits _hoc_parm_units[] = {
 "m_vh_bk_ch_pool", "mV",
 "m_k_bk_ch_pool", "mV",
 "mtau_y0_bk_ch_pool", "s",
 "mtau_vh1_bk_ch_pool", "mV",
 "mtau_k1_bk_ch_pool", "mV",
 "mtau_vh2_bk_ch_pool", "mV",
 "mtau_k2_bk_ch_pool", "mV",
 "z_coef_bk_ch_pool", "mM",
 "ztau_bk_ch_pool", "ms",
 "h_vh_bk_ch_pool", "mV",
 "h_k_bk_ch_pool", "mV",
 "htau_y0_bk_ch_pool", "s",
 "htau_vh1_bk_ch_pool", "mV",
 "htau_k1_bk_ch_pool", "mV",
 "htau_vh2_bk_ch_pool", "mV",
 "htau_k2_bk_ch_pool", "mV",
 "gbar_bk_ch_pool", "mho/cm2",
 "mtau_bk_ch_pool", "ms",
 "htau_bk_ch_pool", "ms",
 "ik_bk_ch_pool", "mA/cm2",
 "ik_bk_bk_ch_pool", "mA/cm2",
 0,0
};
 static double delta_t = 0.01;
 static double h0 = 0;
 static double m0 = 0;
 static double z0 = 0;
 /* connect global user variables to hoc */
 static DoubScal hoc_scdoub[] = {
 "m_vh_bk_ch_pool", &m_vh_bk_ch_pool,
 "m_k_bk_ch_pool", &m_k_bk_ch_pool,
 "mtau_y0_bk_ch_pool", &mtau_y0_bk_ch_pool,
 "mtau_vh1_bk_ch_pool", &mtau_vh1_bk_ch_pool,
 "mtau_k1_bk_ch_pool", &mtau_k1_bk_ch_pool,
 "mtau_vh2_bk_ch_pool", &mtau_vh2_bk_ch_pool,
 "mtau_k2_bk_ch_pool", &mtau_k2_bk_ch_pool,
 "z_coef_bk_ch_pool", &z_coef_bk_ch_pool,
 "ztau_bk_ch_pool", &ztau_bk_ch_pool,
 "h_y0_bk_ch_pool", &h_y0_bk_ch_pool,
 "h_vh_bk_ch_pool", &h_vh_bk_ch_pool,
 "h_k_bk_ch_pool", &h_k_bk_ch_pool,
 "htau_y0_bk_ch_pool", &htau_y0_bk_ch_pool,
 "htau_vh1_bk_ch_pool", &htau_vh1_bk_ch_pool,
 "htau_k1_bk_ch_pool", &htau_k1_bk_ch_pool,
 "htau_vh2_bk_ch_pool", &htau_vh2_bk_ch_pool,
 "htau_k2_bk_ch_pool", &htau_k2_bk_ch_pool,
 0,0
};
 static DoubVec hoc_vdoub[] = {
 0,0,0
};
 static double _sav_indep;
 static void nrn_alloc(Prop*);
static void  nrn_init(NrnThread*, _Memb_list*, int);
static void nrn_state(NrnThread*, _Memb_list*, int);
 static void nrn_cur(NrnThread*, _Memb_list*, int);
static void  nrn_jacob(NrnThread*, _Memb_list*, int);
 
static int _ode_count(int);
static void _ode_map(int, double**, double**, double*, Datum*, double*, int);
static void _ode_spec(NrnThread*, _Memb_list*, int);
static void _ode_matsol(NrnThread*, _Memb_list*, int);
 
#define _cvode_ieq _ppvar[4]._i
 static void _ode_matsol_instance1(_threadargsproto_);
 /* connect range variables in _p that hoc is supposed to know about */
 static const char *_mechanism[] = {
 "7.7.0",
"bk_ch_pool",
 "gbar_bk_ch_pool",
 0,
 "minf_bk_ch_pool",
 "mtau_bk_ch_pool",
 "hinf_bk_ch_pool",
 "htau_bk_ch_pool",
 "zinf_bk_ch_pool",
 "ik_bk_ch_pool",
 "ik_bk_bk_ch_pool",
 0,
 "m_bk_ch_pool",
 "z_bk_ch_pool",
 "h_bk_ch_pool",
 0,
 0};
 static Symbol* _k_sym;
 static Symbol* _can_sym;
 
extern Prop* need_memb(Symbol*);

static void nrn_alloc(Prop* _prop) {
	Prop *prop_ion;
	double *_p; Datum *_ppvar;
 	_p = nrn_prop_data_alloc(_mechtype, 18, _prop);
 	/*initialize range parameters*/
 	gbar = 0.007;
 	_prop->param = _p;
 	_prop->param_size = 18;
 	_ppvar = nrn_prop_datum_alloc(_mechtype, 5, _prop);
 	_prop->dparam = _ppvar;
 	/*connect ionic variables to this model*/
 prop_ion = need_memb(_k_sym);
 nrn_promote(prop_ion, 0, 1);
 	_ppvar[0]._pval = &prop_ion->param[0]; /* ek */
 	_ppvar[1]._pval = &prop_ion->param[3]; /* ik */
 	_ppvar[2]._pval = &prop_ion->param[4]; /* _ion_dikdv */
 prop_ion = need_memb(_can_sym);
 nrn_promote(prop_ion, 1, 0);
 	_ppvar[3]._pval = &prop_ion->param[1]; /* cani */
 
}
 static void _initlists();
  /* some states have an absolute tolerance */
 static Symbol** _atollist;
 static HocStateTolerance _hoc_state_tol[] = {
 0,0
};
 static void _update_ion_pointer(Datum*);
 extern Symbol* hoc_lookup(const char*);
extern void _nrn_thread_reg(int, int, void(*)(Datum*));
extern void _nrn_thread_table_reg(int, void(*)(double*, Datum*, Datum*, NrnThread*, int));
extern void hoc_register_tolerance(int, HocStateTolerance*, Symbol***);
extern void _cvode_abstol( Symbol**, double*, int);

 void _bk_ch_pool_reg() {
	int _vectorized = 1;
  _initlists();
 	ion_reg("k", -10000.);
 	ion_reg("can", -10000.);
 	_k_sym = hoc_lookup("k_ion");
 	_can_sym = hoc_lookup("can_ion");
 	register_mech(_mechanism, nrn_alloc,nrn_cur, nrn_jacob, nrn_state, nrn_init, hoc_nrnpointerindex, 1);
 _mechtype = nrn_get_mechtype(_mechanism[1]);
     _nrn_setdata_reg(_mechtype, _setdata);
     _nrn_thread_reg(_mechtype, 2, _update_ion_pointer);
 #if NMODL_TEXT
  hoc_reg_nmodl_text(_mechtype, nmodl_file_text);
  hoc_reg_nmodl_filename(_mechtype, nmodl_filename);
#endif
  hoc_register_prop_size(_mechtype, 18, 5);
  hoc_register_dparam_semantics(_mechtype, 0, "k_ion");
  hoc_register_dparam_semantics(_mechtype, 1, "k_ion");
  hoc_register_dparam_semantics(_mechtype, 2, "k_ion");
  hoc_register_dparam_semantics(_mechtype, 3, "can_ion");
  hoc_register_dparam_semantics(_mechtype, 4, "cvodeieq");
 	hoc_register_cvode(_mechtype, _ode_count, _ode_map, _ode_spec, _ode_matsol);
 	hoc_register_tolerance(_mechtype, _hoc_state_tol, &_atollist);
 	hoc_register_var(hoc_scdoub, hoc_vdoub, hoc_intfunc);
 	ivoc_help("help ?1 bk_ch_pool /home/tarluca/Modellke_story/Luca_modell_rework_2/prep_and_run_model_rework_new_K_stuff/nsg_csomag_model_rework_new/mod_files/bk_ch_pool.mod\n");
 hoc_register_limits(_mechtype, _hoc_parm_limits);
 hoc_register_units(_mechtype, _hoc_parm_units);
 }
static int _reset;
static char *modelname = "";

static int error;
static int _ninits = 0;
static int _match_recurse=1;
static void _modl_cleanup(){ _match_recurse=1;}
static int rates(_threadargsprotocomma_ double);
 
static int _ode_spec1(_threadargsproto_);
/*static int _ode_matsol1(_threadargsproto_);*/
 static int _slist1[3], _dlist1[3];
 static int states(_threadargsproto_);
 
/*CVODE*/
 static int _ode_spec1 (double* _p, Datum* _ppvar, Datum* _thread, NrnThread* _nt) {int _reset = 0; {
   rates ( _threadargscomma_ v ) ;
   Dm = ( minf - m ) / mtau ;
   Dh = ( hinf - h ) / htau ;
   Dz = ( zinf - z ) / ztau ;
   }
 return _reset;
}
 static int _ode_matsol1 (double* _p, Datum* _ppvar, Datum* _thread, NrnThread* _nt) {
 rates ( _threadargscomma_ v ) ;
 Dm = Dm  / (1. - dt*( ( ( ( - 1.0 ) ) ) / mtau )) ;
 Dh = Dh  / (1. - dt*( ( ( ( - 1.0 ) ) ) / htau )) ;
 Dz = Dz  / (1. - dt*( ( ( ( - 1.0 ) ) ) / ztau )) ;
  return 0;
}
 /*END CVODE*/
 static int states (double* _p, Datum* _ppvar, Datum* _thread, NrnThread* _nt) { {
   rates ( _threadargscomma_ v ) ;
    m = m + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / mtau)))*(- ( ( ( minf ) ) / mtau ) / ( ( ( ( - 1.0 ) ) ) / mtau ) - m) ;
    h = h + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / htau)))*(- ( ( ( hinf ) ) / htau ) / ( ( ( ( - 1.0 ) ) ) / htau ) - h) ;
    z = z + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / ztau)))*(- ( ( ( zinf ) ) / ztau ) / ( ( ( ( - 1.0 ) ) ) / ztau ) - z) ;
   }
  return 0;
}
 
static int  rates ( _threadargsprotocomma_ double _lVm ) {
   double _lv ;
 _lv = _lVm + 5.0 ;
   minf = 1.0 / ( 1.0 + exp ( - ( _lv - ( m_vh ) ) / m_k ) ) ;
   mtau = ( 1e3 ) * ( mtau_y0 + 1.0 / ( exp ( ( _lv + mtau_vh1 ) / mtau_k1 ) + exp ( ( _lv + mtau_vh2 ) / mtau_k2 ) ) ) ;
   zinf = 1.0 / ( 1.0 + ( z_coef / cani ) ) ;
   hinf = h_y0 + ( 1.0 - h_y0 ) / ( 1.0 + exp ( ( _lv - h_vh ) / h_k ) ) ;
   htau = ( 1e3 ) * ( htau_y0 + 1.0 / ( exp ( ( _lv + htau_vh1 ) / htau_k1 ) + exp ( ( _lv + htau_vh2 ) / htau_k2 ) ) ) ;
    return 0; }
 
static void _hoc_rates(void) {
  double _r;
   double* _p; Datum* _ppvar; Datum* _thread; NrnThread* _nt;
   if (_extcall_prop) {_p = _extcall_prop->param; _ppvar = _extcall_prop->dparam;}else{ _p = (double*)0; _ppvar = (Datum*)0; }
  _thread = _extcall_thread;
  _nt = nrn_threads;
 _r = 1.;
 rates ( _p, _ppvar, _thread, _nt, *getarg(1) );
 hoc_retpushx(_r);
}
 
static int _ode_count(int _type){ return 3;}
 
static void _ode_spec(NrnThread* _nt, _Memb_list* _ml, int _type) {
   double* _p; Datum* _ppvar; Datum* _thread;
   Node* _nd; double _v; int _iml, _cntml;
  _cntml = _ml->_nodecount;
  _thread = _ml->_thread;
  for (_iml = 0; _iml < _cntml; ++_iml) {
    _p = _ml->_data[_iml]; _ppvar = _ml->_pdata[_iml];
    _nd = _ml->_nodelist[_iml];
    v = NODEV(_nd);
  ek = _ion_ek;
  cani = _ion_cani;
     _ode_spec1 (_p, _ppvar, _thread, _nt);
  }}
 
static void _ode_map(int _ieq, double** _pv, double** _pvdot, double* _pp, Datum* _ppd, double* _atol, int _type) { 
	double* _p; Datum* _ppvar;
 	int _i; _p = _pp; _ppvar = _ppd;
	_cvode_ieq = _ieq;
	for (_i=0; _i < 3; ++_i) {
		_pv[_i] = _pp + _slist1[_i];  _pvdot[_i] = _pp + _dlist1[_i];
		_cvode_abstol(_atollist, _atol, _i);
	}
 }
 
static void _ode_matsol_instance1(_threadargsproto_) {
 _ode_matsol1 (_p, _ppvar, _thread, _nt);
 }
 
static void _ode_matsol(NrnThread* _nt, _Memb_list* _ml, int _type) {
   double* _p; Datum* _ppvar; Datum* _thread;
   Node* _nd; double _v; int _iml, _cntml;
  _cntml = _ml->_nodecount;
  _thread = _ml->_thread;
  for (_iml = 0; _iml < _cntml; ++_iml) {
    _p = _ml->_data[_iml]; _ppvar = _ml->_pdata[_iml];
    _nd = _ml->_nodelist[_iml];
    v = NODEV(_nd);
  ek = _ion_ek;
  cani = _ion_cani;
 _ode_matsol_instance1(_threadargs_);
 }}
 extern void nrn_update_ion_pointer(Symbol*, Datum*, int, int);
 static void _update_ion_pointer(Datum* _ppvar) {
   nrn_update_ion_pointer(_k_sym, _ppvar, 0, 0);
   nrn_update_ion_pointer(_k_sym, _ppvar, 1, 3);
   nrn_update_ion_pointer(_k_sym, _ppvar, 2, 4);
   nrn_update_ion_pointer(_can_sym, _ppvar, 3, 1);
 }

static void initmodel(double* _p, Datum* _ppvar, Datum* _thread, NrnThread* _nt) {
  int _i; double _save;{
  h = h0;
  m = m0;
  z = z0;
 {
   rates ( _threadargscomma_ v ) ;
   m = minf ;
   z = zinf ;
   h = hinf ;
   }
 
}
}

static void nrn_init(NrnThread* _nt, _Memb_list* _ml, int _type){
double* _p; Datum* _ppvar; Datum* _thread;
Node *_nd; double _v; int* _ni; int _iml, _cntml;
#if CACHEVEC
    _ni = _ml->_nodeindices;
#endif
_cntml = _ml->_nodecount;
_thread = _ml->_thread;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _p = _ml->_data[_iml]; _ppvar = _ml->_pdata[_iml];
#if CACHEVEC
  if (use_cachevec) {
    _v = VEC_V(_ni[_iml]);
  }else
#endif
  {
    _nd = _ml->_nodelist[_iml];
    _v = NODEV(_nd);
  }
 v = _v;
  ek = _ion_ek;
  cani = _ion_cani;
 initmodel(_p, _ppvar, _thread, _nt);
 }
}

static double _nrn_current(double* _p, Datum* _ppvar, Datum* _thread, NrnThread* _nt, double _v){double _current=0.;v=_v;{ {
   ik = gbar * m * m * m * z * z * h * ( v - ek ) ;
   ik_bk = ik ;
   }
 _current += ik;

} return _current;
}

static void nrn_cur(NrnThread* _nt, _Memb_list* _ml, int _type) {
double* _p; Datum* _ppvar; Datum* _thread;
Node *_nd; int* _ni; double _rhs, _v; int _iml, _cntml;
#if CACHEVEC
    _ni = _ml->_nodeindices;
#endif
_cntml = _ml->_nodecount;
_thread = _ml->_thread;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _p = _ml->_data[_iml]; _ppvar = _ml->_pdata[_iml];
#if CACHEVEC
  if (use_cachevec) {
    _v = VEC_V(_ni[_iml]);
  }else
#endif
  {
    _nd = _ml->_nodelist[_iml];
    _v = NODEV(_nd);
  }
  ek = _ion_ek;
  cani = _ion_cani;
 _g = _nrn_current(_p, _ppvar, _thread, _nt, _v + .001);
 	{ double _dik;
  _dik = ik;
 _rhs = _nrn_current(_p, _ppvar, _thread, _nt, _v);
  _ion_dikdv += (_dik - ik)/.001 ;
 	}
 _g = (_g - _rhs)/.001;
  _ion_ik += ik ;
#if CACHEVEC
  if (use_cachevec) {
	VEC_RHS(_ni[_iml]) -= _rhs;
  }else
#endif
  {
	NODERHS(_nd) -= _rhs;
  }
 
}
 
}

static void nrn_jacob(NrnThread* _nt, _Memb_list* _ml, int _type) {
double* _p; Datum* _ppvar; Datum* _thread;
Node *_nd; int* _ni; int _iml, _cntml;
#if CACHEVEC
    _ni = _ml->_nodeindices;
#endif
_cntml = _ml->_nodecount;
_thread = _ml->_thread;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _p = _ml->_data[_iml];
#if CACHEVEC
  if (use_cachevec) {
	VEC_D(_ni[_iml]) += _g;
  }else
#endif
  {
     _nd = _ml->_nodelist[_iml];
	NODED(_nd) += _g;
  }
 
}
 
}

static void nrn_state(NrnThread* _nt, _Memb_list* _ml, int _type) {
double* _p; Datum* _ppvar; Datum* _thread;
Node *_nd; double _v = 0.0; int* _ni; int _iml, _cntml;
#if CACHEVEC
    _ni = _ml->_nodeindices;
#endif
_cntml = _ml->_nodecount;
_thread = _ml->_thread;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _p = _ml->_data[_iml]; _ppvar = _ml->_pdata[_iml];
 _nd = _ml->_nodelist[_iml];
#if CACHEVEC
  if (use_cachevec) {
    _v = VEC_V(_ni[_iml]);
  }else
#endif
  {
    _nd = _ml->_nodelist[_iml];
    _v = NODEV(_nd);
  }
 v=_v;
{
  ek = _ion_ek;
  cani = _ion_cani;
 {   states(_p, _ppvar, _thread, _nt);
  } }}

}

static void terminal(){}

static void _initlists(){
 double _x; double* _p = &_x;
 int _i; static int _first = 1;
  if (!_first) return;
 _slist1[0] = m_columnindex;  _dlist1[0] = Dm_columnindex;
 _slist1[1] = h_columnindex;  _dlist1[1] = Dh_columnindex;
 _slist1[2] = z_columnindex;  _dlist1[2] = Dz_columnindex;
_first = 0;
}

#if defined(__cplusplus)
} /* extern "C" */
#endif

#if NMODL_TEXT
static const char* nmodl_filename = "/home/tarluca/Modellke_story/Luca_modell_rework_2/prep_and_run_model_rework_new_K_stuff/nsg_csomag_model_rework_new/mod_files/bk_ch_pool.mod";
static const char* nmodl_file_text = 
  ": BK-type Purkinje canlcium-activated potassium current\n"
  ": Created 8/19/02 - nwg\n"
  "\n"
  "NEURON {\n"
  "       SUFFIX bk_ch_pool\n"
  "       USEION k READ ek WRITE ik\n"
  "       USEION can READ cani\n"
  "       RANGE gbar, ik, ik_bk, m, z, h\n"
  "       RANGE minf, mtau, hinf, htau, zinf\n"
  "       GLOBAL m_vh, m_k, mtau_y0, mtau_vh1, mtau_vh2, mtau_k1, mtau_k2\n"
  "       GLOBAL z_coef, ztau\n"
  "       GLOBAL h_y0, h_vh, h_k, htau_y0, htau_vh1, htau_vh2, htau_k1, htau_k2\n"
  "}\n"
  "\n"
  "UNITS {\n"
  "      (mV) = (millivolt)\n"
  "      (mA) = (milliamp)\n"
  "      (mM) = (milli/liter)\n"
  "}\n"
  "\n"
  "PARAMETER {\n"
  "          v            (mV)\n"
  "          gbar = .007 (mho/cm2)\n"
  "\n"
  "          m_vh = -28.9           (mV)\n"
  "          m_k = 6.2            (mV)\n"
  "          mtau_y0 = .000505     (s)\n"
  "          mtau_vh1 = -33.3     (mV)\n"
  "          mtau_k1 = -10         (mV)\n"
  "          mtau_vh2 = 86.4       (mV)\n"
  "          mtau_k2 = 10.1        (mV)\n"
  "\n"
  "          z_coef = .001        (mM)\n"
  "          ztau = 1              (ms)\n"
  "\n"
  "          h_y0 = .085\n"
  "          h_vh = -32          (mV)\n"
  "          h_k = 5.8             (mV)\n"
  "          htau_y0 = .0019      (s)\n"
  "          htau_vh1 = -54.2       (mV)\n"
  "          htau_k1 = -12.9       (mV)\n"
  "          htau_vh2 = 48.5      (mV)\n"
  "          htau_k2 = 5.2        (mV)\n"
  "          :ik_bk = 0.0 (mA/cm2)\n"
  "\n"
  "          ek           (mV)\n"
  "          cani          (mM)\n"
  "}\n"
  "\n"
  "ASSIGNED {\n"
  "         minf\n"
  "         mtau          (ms)\n"
  "         hinf\n"
  "         htau          (ms)\n"
  "         zinf\n"
  "\n"
  "         ik            (mA/cm2)\n"
  "         ik_bk		(mA/cm2)\n"
  "}\n"
  "\n"
  "STATE {\n"
  "      m   FROM 0 TO 1\n"
  "      z   FROM 0 TO 1\n"
  "      h   FROM 0 TO 1\n"
  "}\n"
  "\n"
  "BREAKPOINT {\n"
  "           SOLVE states METHOD cnexp\n"
  "           ik = gbar * m * m * m * z * z * h * (v - ek)\n"
  "           ik_bk = ik\n"
  "}\n"
  "\n"
  "DERIVATIVE states {\n"
  "        rates(v)\n"
  "\n"
  "        m' = (minf - m) / mtau\n"
  "        h' = (hinf - h) / htau\n"
  "        z' = (zinf - z) / ztau\n"
  "}\n"
  "\n"
  "PROCEDURE rates(Vm (mV)) {\n"
  "          LOCAL v\n"
  "          v = Vm + 5\n"
  "          minf = 1 / (1 + exp(-(v - (m_vh)) / m_k))\n"
  "          mtau = (1e3) * (mtau_y0 + 1/(exp((v+ mtau_vh1)/mtau_k1) + exp((v+mtau_vh2)/mtau_k2)))\n"
  "          zinf = 1/(1 + (z_coef / cani))\n"
  "          hinf = h_y0 + (1-h_y0) / (1+exp((v - h_vh)/h_k))\n"
  "          htau = (1e3) * (htau_y0 + 1/(exp((v + htau_vh1)/htau_k1)+exp((v+htau_vh2)/htau_k2)))\n"
  "}\n"
  "\n"
  "INITIAL {\n"
  "        rates(v)\n"
  "        m = minf\n"
  "        z = zinf\n"
  "        h = hinf\n"
  "}\n"
  "\n"
  "\n"
  "\n"
  "\n"
  "\n"
  "\n"
  ;
#endif
