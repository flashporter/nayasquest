/* arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_gvt = {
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
static const As3GcRef arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_gcRefs[] = {
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _listeners), 1},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _dispatchTarget), 1},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, name), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _mask), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _maskOwner), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _parent), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, loadedBy), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, blendMode), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, filters), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, scrollRect), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, opaqueBackground), 1},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, accessibilityProperties), 1},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, scale9Grid), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _clipBd), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _filterBd), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _cacheBd), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, _ct), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, bitmapData), 0},
	{(uint16_t)offsetof(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088, pixelSnapping), 0},
};
const As3Class arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_class = {
	"arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088", &Bitmap_class, (void *(*)(void))arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_new,
	.gvt = &arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_gvt,
	.gcRefs = arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_gcRefs,
	.gcRefCount = 19,
};

arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088 *arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_new(void)
{
	if (!arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_inited)
		arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_static_init();
	arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_ctor(self);
	return self;
}

void arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_ctor(arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088 *self)
{
	SUPER(Bitmap_ctor((Bitmap *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/53_arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088.png");
}

bool arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_inited;
void arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_static_init(void)
{
	if (arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_inited)
		return;
	arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_inited = true;
	Bitmap_static_init();
}
