/* Preloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT Preloader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Preloader_gcRefs[] = {
	{(uint16_t)offsetof(Preloader, _dyn), 0},
	{(uint16_t)offsetof(Preloader, _listeners), 1},
	{(uint16_t)offsetof(Preloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(Preloader, name), 0},
	{(uint16_t)offsetof(Preloader, _mask), 0},
	{(uint16_t)offsetof(Preloader, _maskOwner), 0},
	{(uint16_t)offsetof(Preloader, _parent), 0},
	{(uint16_t)offsetof(Preloader, loadedBy), 0},
	{(uint16_t)offsetof(Preloader, blendMode), 0},
	{(uint16_t)offsetof(Preloader, ownFilters), 0},
	{(uint16_t)offsetof(Preloader, scrollRect), 0},
	{(uint16_t)offsetof(Preloader, opaqueBackground), 1},
	{(uint16_t)offsetof(Preloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(Preloader, scale9Grid), 0},
	{(uint16_t)offsetof(Preloader, _clipBd), 0},
	{(uint16_t)offsetof(Preloader, _filterBd), 0},
	{(uint16_t)offsetof(Preloader, _filterSrcBd), 0},
	{(uint16_t)offsetof(Preloader, _filterLocBd), 0},
	{(uint16_t)offsetof(Preloader, _cacheBd), 0},
	{(uint16_t)offsetof(Preloader, _ct), 0},
	{(uint16_t)offsetof(Preloader, nativeProjection), 1},
	{(uint16_t)offsetof(Preloader, _hitBox), 0},
	{(uint16_t)offsetof(Preloader, holder), 0},
	{(uint16_t)offsetof(Preloader, focusRect), 1},
	{(uint16_t)offsetof(Preloader, contextMenu), 1},
	{(uint16_t)offsetof(Preloader, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Preloader, _children), 0},
	{(uint16_t)offsetof(Preloader, _outline), 0},
	{(uint16_t)offsetof(Preloader, _still), 0},
	{(uint16_t)offsetof(Preloader, hitArea), 0},
	{(uint16_t)offsetof(Preloader, _soundTransform), 0},
	{(uint16_t)offsetof(Preloader, _graphics), 0},
	{(uint16_t)offsetof(Preloader, _dropTarget), 0},
	{(uint16_t)offsetof(Preloader, _swfShow), 1},
	{(uint16_t)offsetof(Preloader, _swfDraw), 1},
	{(uint16_t)offsetof(Preloader, _labelNames), 0},
	{(uint16_t)offsetof(Preloader, _labelFrames), 0},
	{(uint16_t)offsetof(Preloader, _labelNow), 0},
	{(uint16_t)offsetof(Preloader, _scripts), 1},
	{(uint16_t)offsetof(Preloader, _sceneNames), 0},
	{(uint16_t)offsetof(Preloader, _swfDrop), 1},
	{(uint16_t)offsetof(Preloader, _swfStream), 0},
	{(uint16_t)offsetof(Preloader, _scenes), 0},
	{(uint16_t)offsetof(Preloader, _sceneFrom), 0},
	{(uint16_t)offsetof(Preloader, buffer), 0},
	{(uint16_t)offsetof(Preloader, backbuffer), 0},
	{(uint16_t)offsetof(Preloader, screenbuffer), 0},
	{(uint16_t)offsetof(Preloader, screen), 0},
	{(uint16_t)offsetof(Preloader, temprect), 0},
	{(uint16_t)offsetof(Preloader, bfontlen), 0},
	{(uint16_t)offsetof(Preloader, bfont), 0},
	{(uint16_t)offsetof(Preloader, bfont_rect), 0},
	{(uint16_t)offsetof(Preloader, tl), 0},
	{(uint16_t)offsetof(Preloader, tpoint), 0},
	{(uint16_t)offsetof(Preloader, ct), 0},
	{(uint16_t)offsetof(Preloader, tempstring), 0},
	{(uint16_t)offsetof(Preloader, im_bfont), 0},
};
const As3Class Preloader_class = {
	"Preloader", &MovieClip_class, (void *(*)(void))Preloader_new,
	.gvt = &Preloader_gvt,
	.gcRefs = Preloader_gcRefs,
	.gcRefCount = 57,
};

Preloader *Preloader_new(void)
{
	if (!Preloader_inited)
		Preloader_static_init();
	Preloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Preloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Preloader_ctor(self);
	return self;
}

void Preloader_ctor(Preloader *self)
{
	Bitmap *_loc1_ = NULL;
	ContextMenu *_loc2_ = NULL;
	AS3_STORE_FIELD(As3List *, self, self->bfontlen, List_new());
	AS3_STORE_FIELD(As3List *, self, self->bfont, List_new());
	AS3_STORE_FIELD(const void *, self, self->im_bfont, &font_png$1a1c739243ab199ceb70fa29d1f9a4911362726442_class);
	_loc1_ = NULL;
	SUPER(MovieClip_ctor((MovieClip *)self));
	self->onkong = false;
	self->adson = false;
	self->screenwidth = 320;
	self->screenheight = 240;
	self->stagewidth = 640;
	self->stageheight = 480;
	self->backcol = AS3_INT(Preloader_RGB((Preloader *)self, 0, 0, 0));
	self->frontcol = AS3_INT(Preloader_RGB((Preloader *)self, 255, 255, 255));
	self->loadercol = AS3_INT(Preloader_RGB((Preloader *)self, 255, 255, 255));
	if (self->adson) {
		if (Preloader_checksite((Preloader *)self)) {
			self->adson = false;
		} else {
			self->adson = true;
		}
	}
	if (self->onkong) {
		kongapi_init(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->parameters, DisplayObject_get_stage((DisplayObject *)self));
	}
	(help_inited ? (void)0 : help_static_init()), help_init();
	if (self->adson) {
	}
	_loc2_ = ContextMenu_new();
	ContextMenu_hideBuiltInItems((ContextMenu *)_loc2_);
	AS3_STORE_WB_ANY(self->contextMenu, any_obj(_loc2_));
	AS3_STORE_FIELD(ColorTransform *, self, self->ct, as3_copy((ColorTransform[]){{0, 0, 0, 1, 255, 255, 255, 1}}, sizeof(ColorTransform)));
	AS3_STORE_FIELD(Rectangle *, self, self->temprect, Rectangle_alloc(0, 0, 0, 0));
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->tpoint, Point_alloc(0, 0));
	AS3_STORE_FIELD(Rectangle *, self, self->bfont_rect, Rectangle_alloc(0, 0, 8, 8));
	_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont, 0, NULL), &Bitmap_class);
	AS3_STORE_FIELD(BitmapData *, self, self->buffer, Bitmap_get_bitmapData(_loc1_));
	Preloader_makebfont((Preloader *)self);
	AS3_STORE_FIELD(BitmapData *, self, self->backbuffer, BitmapData_new(self->screenwidth, self->screenheight, false, 0));
	AS3_STORE_FIELD(BitmapData *, self, self->screenbuffer, BitmapData_new(self->screenwidth, self->screenheight, false, 0));
	AS3_STORE_FIELD(Bitmap *, self, self->screen, Bitmap_new(self->screenbuffer, "auto", false));
	V_DisplayObject_set_width((DisplayObject *)self->screen, self->stagewidth);
	V_DisplayObject_set_height((DisplayObject *)self->screen, self->stageheight);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->screen);
	V_EventDispatcher_addEventListener(self, "enterFrame", any_fn(self, (void *)Preloader_checkFrame), false, 0, false);
	self->startgame = false;
}

void Preloader_visit_distractionware(Preloader *self, Event *param1)
{
	URLRequest *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = URLRequest_new("http://www.distractionware.com");
	pkgfn_navigateToURL_call(_loc2_, "_blank");
}

void Preloader_visit_sponsor(Preloader *self, Event *param1)
{
	URLRequest *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = URLRequest_new("http://www.kongregate.com/?gamereferral=dontlookback");
	pkgfn_navigateToURL_call(_loc2_, "_blank");
}

void Preloader_rprint(Preloader *self, int32_t param1, int32_t param2, const char *param3, int32_t param4, int32_t param5, int32_t param6, bool param7)
{
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = (int32_t)(uint32_t)((_t1 = param1, ((int64_t)_t1 - (Preloader_len((Preloader *)self, param3))))), Preloader_print((Preloader *)self, _t2, param2, param3, param4, param5, param6, false);
}

void Preloader_rprintcol(Preloader *self, int32_t param1, int32_t param2, const char *param3, int32_t param4, bool param5)
{
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = (int32_t)(uint32_t)((_t1 = param1, ((int64_t)_t1 - (Preloader_len((Preloader *)self, param3))))), Preloader_printcol((Preloader *)self, _t2, param2, param3, param4, false);
}

void Preloader_printcol(Preloader *self, int32_t param1, int32_t param2, const char *param3, int32_t param4, bool param5)
{
	int32_t _loc6_ = 0;
	int32_t _t1;
	AS3_SELF(self);
	_loc6_ = 0;
	ColorTransform_set_color(self->ct, AS3_UINT(param4));
	if (param5) {
		param1 = AS3_INT(((Number)((_t1 = self->screenwidth, ((int64_t)_t1 - (Preloader_len((Preloader *)self, param3))))) / 2));
	}
	self->bfontpos = 0;
	_loc6_ = 0;
	{
		As3Text _tx1 = {param3, -1, false, 0, 0, 0};
		while (_loc6_ < Text_lengthNN(&_tx1)) {
			self->cur = AS3_INT(Text_codeNN(&_tx1, _loc6_));
			self->tpoint->x = (Number)(((int64_t)param1 + self->bfontpos));
			self->tpoint->y = param2;
			dyn_callv_site(&_dx1, &Preloader_class, List_get(self->bfont, self->cur), "colorTransform", 2, (Any[]){any_rect(self->bfont_rect), any_colorTransform(self->ct)});
			BitmapData_copyPixels((BitmapData *)self->backbuffer, ((const BitmapData *)List_getObj(self->bfont, self->cur)), (*self->bfont_rect), (*self->tpoint), false);
			self->bfontpos = AS3_INT(any_to_num(any_add(any_num(self->bfontpos), List_get(self->bfontlen, self->cur))));
			_loc6_++;
		}
	}
}

void Preloader_print(Preloader *self, int32_t param1, int32_t param2, const char *param3, int32_t param4, int32_t param5, int32_t param6, bool param7)
{
	int32_t _loc8_ = 0;
	ColorTransform *_t1;
	int32_t _t2;
	AS3_SELF(self);
	_loc8_ = 0;
	if (param4 < 0) {
		param4 = 0;
	}
	if (param5 < 0) {
		param5 = 0;
	}
	if (param6 < 0) {
		param6 = 0;
	}
	if (param4 > 255) {
		param4 = 255;
	}
	if (param5 > 255) {
		param5 = 255;
	}
	if (param6 > 255) {
		param6 = 255;
	}
	_t1 = self->ct, ColorTransform_set_color(_t1, AS3_UINT(Preloader_RGB((Preloader *)self, param4, param5, param6)));
	if (param7) {
		param1 = AS3_INT(((Number)((_t2 = self->screenwidth, ((int64_t)_t2 - (Preloader_len((Preloader *)self, param3))))) / 2));
	}
	self->bfontpos = 0;
	_loc8_ = 0;
	{
		As3Text _tx1 = {param3, -1, false, 0, 0, 0};
		while (_loc8_ < Text_lengthNN(&_tx1)) {
			self->cur = AS3_INT(Text_codeNN(&_tx1, _loc8_));
			self->tpoint->x = (Number)(((int64_t)param1 + self->bfontpos));
			self->tpoint->y = param2;
			dyn_callv_site(&_dx2, &Preloader_class, List_get(self->bfont, self->cur), "colorTransform", 2, (Any[]){any_rect(self->bfont_rect), any_colorTransform(self->ct)});
			BitmapData_copyPixels((BitmapData *)self->backbuffer, ((const BitmapData *)List_getObj(self->bfont, self->cur)), (*self->bfont_rect), (*self->tpoint), false);
			self->bfontpos = AS3_INT(any_to_num(any_add(any_num(self->bfontpos), List_get(self->bfontlen, self->cur))));
			_loc8_++;
		}
	}
}

void Preloader_checkFrame(Preloader *self, Event *param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = ((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->bytesTotal));
	if (_loc2_ >= 1) {
		self->startgame = true;
	}
	BitmapData_fillRect((BitmapData *)self->backbuffer, BitmapData_get_rect(self->backbuffer), AS3_UINT(self->backcol));
	self->temp = AS3_INT((_loc2_ * (((int64_t)self->screenwidth - 114))));
	Preloader_fillrect((Preloader *)self, 55, AS3_INT((((Number)self->screenheight / 2) - 13)), (int32_t)(uint32_t)(((int64_t)self->screenwidth - 110)), 12, self->frontcol);
	Preloader_fillrect((Preloader *)self, 57, AS3_INT((((Number)self->screenheight / 2) - 11)), (int32_t)(uint32_t)(((int64_t)self->screenwidth - 114)), 8, self->backcol);
	Preloader_fillrect((Preloader *)self, 57, AS3_INT((((Number)self->screenheight / 2) - 11)), self->temp, 8, self->loadercol);
	AS3_STORE_FIELD(const char *, self, self->tempstring, NativeText_lang("Preloader.checkFrame#1", "LOADING..."));
	Preloader_printcol((Preloader *)self, 70, AS3_INT((((Number)self->screenheight / 2) + 7)), self->tempstring, self->frontcol, false);
	AS3_STORE_FIELD(const char *, self, self->tempstring, AS3_CAT(as3_num_str(AS3_INT((_loc2_ * 100))), "%"));
	Preloader_rprintcol((Preloader *)self, (int32_t)(uint32_t)(((int64_t)self->screenwidth - 70)), AS3_INT((((Number)self->screenheight / 2) + 7)), self->tempstring, self->frontcol, false);
	BitmapData_lock((BitmapData *)self->screenbuffer);
	BitmapData_copyPixels((BitmapData *)self->screenbuffer, (const BitmapData *)self->backbuffer, BitmapData_get_rect(self->backbuffer), (*self->tl), false);
	BitmapData_unlock((BitmapData *)self->screenbuffer, NULL);
	BitmapData_lock((BitmapData *)self->backbuffer);
	BitmapData_fillRect((BitmapData *)self->backbuffer, BitmapData_get_rect(self->backbuffer), 0);
	BitmapData_unlock((BitmapData *)self->backbuffer, NULL);
	if (MovieClip_get_currentFrame((MovieClip *)self) >= MovieClip_get_totalFrames((MovieClip *)self)) {
		if (self->startgame) {
			Preloader_startup((Preloader *)self);
		}
	}
}

void Preloader_startup(Preloader *self)
{
	const void *_loc1_ = NULL;
	Any _t1;
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->screen);
	V_EventDispatcher_removeEventListener(self, "enterFrame", any_fn(self, (void *)Preloader_checkFrame), false);
	_loc1_ = ((_t1 = any_classref(as3_getDefinitionByName("Main"))), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_AS(any_to_inst(as3_newv(_loc1_, 0, NULL)), DisplayObject));
}

bool Preloader_checksite(Preloader *self)
{
	const char *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = as3_str_toLowerCase(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)DisplayObject_get_stage((DisplayObject *)self)))->url));
	if ((((as3_str_indexOf(AS3_NN(const char *, _loc1_), "distractionware.com", 0) <= 0) && (as3_str_indexOf(AS3_NN(const char *, _loc1_), "flashgamelicense.com", 0) <= 0)) && (as3_str_indexOf(AS3_NN(const char *, _loc1_), "kongregate.com", 0) <= 0)) && (as3_str_indexOf(AS3_NN(const char *, _loc1_), "chat.kongregate.com", 0) <= 0)) {
		return false;
	}
	return true;
	return false;
}

int32_t Preloader_len(Preloader *self, const char *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	self->bfontpos = 0;
	_loc2_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while (_loc2_ < Text_lengthNN(&_tx1)) {
			self->cur = AS3_INT(Text_codeNN(&_tx1, _loc2_));
			self->bfontpos = AS3_INT(any_to_num(any_add(any_num(self->bfontpos), List_get(self->bfontlen, self->cur))));
			_loc2_++;
		}
	}
	return self->bfontpos;
	return 0;
}

void Preloader_fillrect(Preloader *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	self->temprect->x = param1;
	self->temprect->y = param2;
	self->temprect->width = param3;
	self->temprect->height = param4;
	BitmapData_fillRect((BitmapData *)self->backbuffer, (*self->temprect), AS3_UINT(param5));
}

Number Preloader_RGB(Preloader *self, Number param1, Number param2, Number param3)
{
	AS3_SELF(self);
	return ((AS3_INT(param3) | ((int32_t)((uint32_t)(AS3_INT(param2)) << (8 & 31)))) | ((int32_t)((uint32_t)(AS3_INT(param1)) << (16 & 31))));
	return NAN;
}

void Preloader_makebfont(Preloader *self)
{
	Number _loc3_ = NAN;
	Number _loc5_ = NAN;
	BitmapData *_loc2_ = NULL;
	Rectangle *_loc1_ = NULL;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc5_ = NAN;
	_loc2_ = NULL;
	_loc1_ = NULL;
	_loc4_ = 0;
	_loc3_ = 0;
	while (_loc3_ < 16) {
		_loc5_ = 0;
		while (_loc5_ < 16) {
			_loc2_ = BitmapData_new(8, 8, true, 0);
			_loc1_ = Rectangle_alloc((_loc5_ * 8), (_loc3_ * 8), 8, 8);
			BitmapData_copyPixels((BitmapData *)_loc2_, (const BitmapData *)self->buffer, (*_loc1_), (*self->tl), false);
			List_push(AS3_NN(As3List *, self->bfont), any_obj(_loc2_));
			_loc5_++;
		}
		_loc3_++;
	}
	_loc5_ = 0;
	while (_loc5_ < 256) {
		List_push(AS3_NN(As3List *, self->bfontlen), any_num(6));
		_loc5_++;
	}
	_loc4_ = 0;
	while (_loc4_ < 96) {
		List_setN(self->bfontlen, (Number)(((int64_t)_loc4_ + 32)), any_num(8));
		_loc4_++;
	}
}

bool Preloader_inited;
void Preloader_static_init(void)
{
	if (Preloader_inited)
		return;
	Preloader_inited = true;
	MovieClip_static_init();
}
