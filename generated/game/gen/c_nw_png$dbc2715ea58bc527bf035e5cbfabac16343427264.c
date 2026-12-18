/* c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_gvt = {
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
static const As3GcRef c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_gcRefs[] = {
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _listeners), 1},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _dispatchTarget), 1},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, name), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _mask), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _maskOwner), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _parent), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, loadedBy), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, blendMode), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, filters), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, scrollRect), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, opaqueBackground), 1},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, accessibilityProperties), 1},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, scale9Grid), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _clipBd), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _filterBd), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _cacheBd), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, _ct), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, bitmapData), 0},
	{(uint16_t)offsetof(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264, pixelSnapping), 0},
};
const As3Class c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_class = {
	"c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264", &Bitmap_class, (void *(*)(void))c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_new,
	.gvt = &c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_gvt,
	.gcRefs = c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_gcRefs,
	.gcRefCount = 19,
};

c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264 *c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_new(void)
{
	if (!c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_inited)
		c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_static_init();
	c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_ctor(self);
	return self;
}

void c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_ctor(c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264 *self)
{
	SUPER(Bitmap_ctor((Bitmap *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/62_c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264.png");
}

bool c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_inited;
void c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_static_init(void)
{
	if (c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_inited)
		return;
	c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_inited = true;
	Bitmap_static_init();
}
