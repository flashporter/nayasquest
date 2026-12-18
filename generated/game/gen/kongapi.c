/* kongapi.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */

Any kongapi_service;
bool kongapi_loadcomplete;
bool kongapi_haskey;
int32_t kongapi_loggedin;
bool kongapi_boughtgame;
bool kongapi_notboughtgame;
int32_t kongapi_apitimeout;

const As3Class kongapi_class = {
	"kongapi", NULL, (void *(*)(void))kongapi_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

kongapi *kongapi_new(void)
{
	kongapi *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &kongapi_class;
	kongapi_ctor(self);
	return self;
}

void kongapi_ctor(kongapi *self)
{
	/* super() */ (void)0;
}

void kongapi_init(Any param1, Stage *param2)
{
	const char *_loc3_ = NULL;
	URLRequest *_loc5_ = NULL;
	Loader *_loc4_ = NULL;
	Any _t1;
	kongapi_loadcomplete = false;
	kongapi_apitimeout = 60;
	kongapi_loggedin = 0;
	_loc3_ = any_coerce_str(((_t1 = dyn_get_site(&_dx1, &kongapi_class, param1, "api_path")), any_to_bool(_t1) ? _t1 : any_str("http://www.kongregate.com/flash/API_AS3_Local.swf")));
	Security_allowDomain(LIST(any_str(_loc3_)));
	_loc5_ = URLRequest_new(_loc3_);
	_loc4_ = Loader_new();
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc4_), "complete", any_fn(NULL, (void *)kongapi_loaded), false, 0, false);
	Loader_load((Loader *)_loc4_, _loc5_, any_obj(NULL));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)param2, (DisplayObject *)_loc4_);
}

void kongapi_loaded(Event *param1)
{
	kongapi_loadcomplete = true;
	kongapi_service = dyn_get_site(&_dx2, &kongapi_class, AS3_NN(Event *, param1)->target, "content");
	dyn_callv_site(&_dx4, &kongapi_class, dyn_get_site(&_dx3, &kongapi_class, kongapi_service, "services"), "connect", 0, NULL);
}

void kongapi_guestcheck(void)
{
	dyn_callv_site(&_dx6, &kongapi_class, dyn_get_site(&_dx5, &kongapi_class, kongapi_service, "services"), "addEventListener", 2, (Any[]){any_str("login"), any_fn(NULL, (void *)kongapi_onKongregateInPageLogin)});
}

void kongapi_onKongregateInPageLogin(Event *param1)
{
	if (kongapi_loggedin == 0) {
		kongapi_loggedin = 1;
	}
}

void kongapi_submit(const char *param1, int32_t param2)
{
	if (kongapi_loadcomplete) {
		dyn_callv_site(&_dx8, &kongapi_class, dyn_get_site(&_dx7, &kongapi_class, kongapi_service, "stats"), "submit", 2, (Any[]){any_str(param1), any_num(param2)});
	}
}

const char *kongapi_getusername(void)
{
	if (kongapi_loadcomplete) {
		return any_coerce_str(dyn_callv_site(&_dx10, &kongapi_class, dyn_get_site(&_dx9, &kongapi_class, kongapi_service, "services"), "getUsername", 0, NULL));
	}
	return "Guest";
	return NULL;
}

bool kongapi_isguest(void)
{
	if (kongapi_loadcomplete) {
		return any_to_bool(dyn_callv_site(&_dx12, &kongapi_class, dyn_get_site(&_dx11, &kongapi_class, kongapi_service, "services"), "isGuest", 0, NULL));
	}
	return true;
	return false;
}

void kongapi_static_init(void)
{
}
