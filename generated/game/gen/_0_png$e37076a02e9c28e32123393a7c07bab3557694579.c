/* §0_png$e37076a02e9c28e32123393a7c07bab3557694579§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _0_png$e37076a02e9c28e32123393a7c07bab3557694579_gvt = {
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
static const As3GcRef _0_png$e37076a02e9c28e32123393a7c07bab3557694579_gcRefs[] = {
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _listeners), 1},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _dispatchTarget), 1},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, name), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _mask), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _maskOwner), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _parent), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, loadedBy), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, blendMode), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, filters), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, scrollRect), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, opaqueBackground), 1},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, accessibilityProperties), 1},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, scale9Grid), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _clipBd), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _filterBd), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _cacheBd), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, _ct), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, bitmapData), 0},
	{(uint16_t)offsetof(_0_png$e37076a02e9c28e32123393a7c07bab3557694579, pixelSnapping), 0},
};
const As3Class _0_png$e37076a02e9c28e32123393a7c07bab3557694579_class = {
	"_0_png$e37076a02e9c28e32123393a7c07bab3557694579", &Bitmap_class, (void *(*)(void))_0_png$e37076a02e9c28e32123393a7c07bab3557694579_new,
	.gvt = &_0_png$e37076a02e9c28e32123393a7c07bab3557694579_gvt,
	.gcRefs = _0_png$e37076a02e9c28e32123393a7c07bab3557694579_gcRefs,
	.gcRefCount = 19,
};

_0_png$e37076a02e9c28e32123393a7c07bab3557694579 *_0_png$e37076a02e9c28e32123393a7c07bab3557694579_new(void)
{
	if (!_0_png$e37076a02e9c28e32123393a7c07bab3557694579_inited)
		_0_png$e37076a02e9c28e32123393a7c07bab3557694579_static_init();
	_0_png$e37076a02e9c28e32123393a7c07bab3557694579 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_0_png$e37076a02e9c28e32123393a7c07bab3557694579_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	_0_png$e37076a02e9c28e32123393a7c07bab3557694579_ctor(self);
	return self;
}

void _0_png$e37076a02e9c28e32123393a7c07bab3557694579_ctor(_0_png$e37076a02e9c28e32123393a7c07bab3557694579 *self)
{
	SUPER(Bitmap_ctor((Bitmap *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/18_§0_png$e37076a02e9c28e32123393a7c07bab3557694579§.png");
}

bool _0_png$e37076a02e9c28e32123393a7c07bab3557694579_inited;
void _0_png$e37076a02e9c28e32123393a7c07bab3557694579_static_init(void)
{
	if (_0_png$e37076a02e9c28e32123393a7c07bab3557694579_inited)
		return;
	_0_png$e37076a02e9c28e32123393a7c07bab3557694579_inited = true;
	Bitmap_static_init();
}
