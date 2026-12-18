/* up_png.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT up_png_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef up_png_gcRefs[] = {
	{(uint16_t)offsetof(up_png, _listeners), 1},
	{(uint16_t)offsetof(up_png, _dispatchTarget), 1},
	{(uint16_t)offsetof(up_png, name), 0},
	{(uint16_t)offsetof(up_png, _mask), 0},
	{(uint16_t)offsetof(up_png, _maskOwner), 0},
	{(uint16_t)offsetof(up_png, _parent), 0},
	{(uint16_t)offsetof(up_png, loadedBy), 0},
	{(uint16_t)offsetof(up_png, blendMode), 0},
	{(uint16_t)offsetof(up_png, filters), 0},
	{(uint16_t)offsetof(up_png, scrollRect), 0},
	{(uint16_t)offsetof(up_png, opaqueBackground), 1},
	{(uint16_t)offsetof(up_png, accessibilityProperties), 1},
	{(uint16_t)offsetof(up_png, scale9Grid), 0},
	{(uint16_t)offsetof(up_png, _clipBd), 0},
	{(uint16_t)offsetof(up_png, _filterBd), 0},
	{(uint16_t)offsetof(up_png, _cacheBd), 0},
	{(uint16_t)offsetof(up_png, _ct), 0},
	{(uint16_t)offsetof(up_png, bitmapData), 0},
	{(uint16_t)offsetof(up_png, pixelSnapping), 0},
};
const As3Class up_png_class = {
	"up_png", &Bitmap_class, (void *(*)(void))up_png_new,
	.gvt = &up_png_gvt,
	.gcRefs = up_png_gcRefs,
	.gcRefCount = 19,
};

up_png *up_png_new(void)
{
	if (!up_png_inited)
		up_png_static_init();
	up_png *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &up_png_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	up_png_ctor(self);
	return self;
}

void up_png_ctor(up_png *self)
{
	SUPER(Bitmap_ctor((Bitmap *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/54_up_png.png");
}

bool up_png_inited;
void up_png_static_init(void)
{
	if (up_png_inited)
		return;
	up_png_inited = true;
	Bitmap_static_init();
}
