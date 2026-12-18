/* down_png$b4428d5154a5d56b43643beba7c3b82b1856389061.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_gvt = {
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
static const As3GcRef down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_gcRefs[] = {
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _listeners), 1},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _dispatchTarget), 1},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, name), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _mask), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _maskOwner), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _parent), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, loadedBy), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, blendMode), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, filters), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, scrollRect), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, opaqueBackground), 1},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, accessibilityProperties), 1},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, scale9Grid), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _clipBd), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _filterBd), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _cacheBd), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, _ct), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, bitmapData), 0},
	{(uint16_t)offsetof(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061, pixelSnapping), 0},
};
const As3Class down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_class = {
	"down_png$b4428d5154a5d56b43643beba7c3b82b1856389061", &Bitmap_class, (void *(*)(void))down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_new,
	.gvt = &down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_gvt,
	.gcRefs = down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_gcRefs,
	.gcRefCount = 19,
};

down_png$b4428d5154a5d56b43643beba7c3b82b1856389061 *down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_new(void)
{
	if (!down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_inited)
		down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_static_init();
	down_png$b4428d5154a5d56b43643beba7c3b82b1856389061 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_ctor(self);
	return self;
}

void down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_ctor(down_png$b4428d5154a5d56b43643beba7c3b82b1856389061 *self)
{
	SUPER(Bitmap_ctor((Bitmap *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/45_down_png$b4428d5154a5d56b43643beba7c3b82b1856389061.png");
}

bool down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_inited;
void down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_static_init(void)
{
	if (down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_inited)
		return;
	down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_inited = true;
	Bitmap_static_init();
}
