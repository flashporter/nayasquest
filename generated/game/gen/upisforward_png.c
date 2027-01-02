/* upisforward_png.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT upisforward_png_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_solidRect = (void *)Bitmap_solidRect,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_sigOf = (void *)Bitmap_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObject_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObject_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef upisforward_png_gcRefs[] = {
	{(uint16_t)offsetof(upisforward_png, _listeners), 1},
	{(uint16_t)offsetof(upisforward_png, _dispatchTarget), 1},
	{(uint16_t)offsetof(upisforward_png, name), 0},
	{(uint16_t)offsetof(upisforward_png, _mask), 0},
	{(uint16_t)offsetof(upisforward_png, _maskOwner), 0},
	{(uint16_t)offsetof(upisforward_png, _parent), 0},
	{(uint16_t)offsetof(upisforward_png, loadedBy), 0},
	{(uint16_t)offsetof(upisforward_png, blendMode), 0},
	{(uint16_t)offsetof(upisforward_png, ownFilters), 0},
	{(uint16_t)offsetof(upisforward_png, scrollRect), 0},
	{(uint16_t)offsetof(upisforward_png, opaqueBackground), 1},
	{(uint16_t)offsetof(upisforward_png, accessibilityProperties), 1},
	{(uint16_t)offsetof(upisforward_png, scale9Grid), 0},
	{(uint16_t)offsetof(upisforward_png, _clipBd), 0},
	{(uint16_t)offsetof(upisforward_png, _filterBd), 0},
	{(uint16_t)offsetof(upisforward_png, _filterSrcBd), 0},
	{(uint16_t)offsetof(upisforward_png, _filterLocBd), 0},
	{(uint16_t)offsetof(upisforward_png, _cacheBd), 0},
	{(uint16_t)offsetof(upisforward_png, _ct), 0},
	{(uint16_t)offsetof(upisforward_png, nativeProjection), 1},
	{(uint16_t)offsetof(upisforward_png, _hitBox), 0},
	{(uint16_t)offsetof(upisforward_png, holder), 0},
	{(uint16_t)offsetof(upisforward_png, _bitmapData), 0},
	{(uint16_t)offsetof(upisforward_png, pixelSnapping), 0},
};
const As3Class upisforward_png_class = {
	"upisforward_png", &Bitmap_class, (void *(*)(void))upisforward_png_new,
	.gvt = &upisforward_png_gvt,
	.gcRefs = upisforward_png_gcRefs,
	.gcRefCount = 24,
};

upisforward_png *upisforward_png_new(void)
{
	if (!upisforward_png_inited)
		upisforward_png_static_init();
	upisforward_png *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &upisforward_png_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	upisforward_png_ctor(self);
	return self;
}

void upisforward_png_ctor(upisforward_png *self)
{
	SUPER(Bitmap_ctor((Bitmap *)self, NULL, "auto", false));
	Bitmap_set_bitmapData((Bitmap *)self, Embed_bitmapData("_assets/52_upisforward_png.png"));
}

bool upisforward_png_inited;
void upisforward_png_static_init(void)
{
	if (upisforward_png_inited)
		return;
	upisforward_png_inited = true;
	Bitmap_static_init();
}
