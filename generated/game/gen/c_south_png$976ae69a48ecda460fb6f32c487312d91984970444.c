/* c_south_png$976ae69a48ecda460fb6f32c487312d91984970444.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_gvt = {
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
static const As3GcRef c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_gcRefs[] = {
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _listeners), 1},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _dispatchTarget), 1},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, name), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _mask), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _maskOwner), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _parent), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, loadedBy), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, blendMode), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, filters), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, scrollRect), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, opaqueBackground), 1},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, accessibilityProperties), 1},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, scale9Grid), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _clipBd), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _filterBd), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _cacheBd), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, _ct), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, bitmapData), 0},
	{(uint16_t)offsetof(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444, pixelSnapping), 0},
};
const As3Class c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_class = {
	"c_south_png$976ae69a48ecda460fb6f32c487312d91984970444", &Bitmap_class, (void *(*)(void))c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_new,
	.gvt = &c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_gvt,
	.gcRefs = c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_gcRefs,
	.gcRefCount = 19,
};

c_south_png$976ae69a48ecda460fb6f32c487312d91984970444 *c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_new(void)
{
	if (!c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_inited)
		c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_static_init();
	c_south_png$976ae69a48ecda460fb6f32c487312d91984970444 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_ctor(self);
	return self;
}

void c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_ctor(c_south_png$976ae69a48ecda460fb6f32c487312d91984970444 *self)
{
	SUPER(Bitmap_ctor((Bitmap *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/42_c_south_png$976ae69a48ecda460fb6f32c487312d91984970444.png");
}

bool c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_inited;
void c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_static_init(void)
{
	if (c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_inited)
		return;
	c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_inited = true;
	Bitmap_static_init();
}
