/* §5_main theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef _5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_gcRefs[] = {
	{(uint16_t)offsetof(_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987, _listeners), 1},
	{(uint16_t)offsetof(_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987, _dispatchTarget), 1},
	{(uint16_t)offsetof(_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987, _pcm), 0},
	{(uint16_t)offsetof(_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987, url), 0},
	{(uint16_t)offsetof(_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987, id3), 1},
};
const As3Class _5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_class = {
	"_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987", &Sound_class, (void *(*)(void))_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_new,
	.gvt = &_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_gvt,
	.gcRefs = _5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_gcRefs,
	.gcRefCount = 5,
};

_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987 *_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_new(void)
{
	if (!_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_inited)
		_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_static_init();
	_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_ctor(self);
	return self;
}

void _5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_ctor(_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/43_§5_main theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987§.mp3");
}

bool _5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_inited;
void _5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_static_init(void)
{
	if (_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_inited)
		return;
	_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_inited = true;
	Sound_static_init();
}
