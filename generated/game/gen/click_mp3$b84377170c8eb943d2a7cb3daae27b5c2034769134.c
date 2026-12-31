/* click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_gvt = {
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
static const As3GcRef click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_gcRefs[] = {
	{(uint16_t)offsetof(click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134, _listeners), 1},
	{(uint16_t)offsetof(click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134, _dispatchTarget), 1},
	{(uint16_t)offsetof(click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134, _pcm), 0},
	{(uint16_t)offsetof(click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134, url), 0},
	{(uint16_t)offsetof(click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134, id3), 1},
};
const As3Class click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_class = {
	"click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134", &Sound_class, (void *(*)(void))click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_new,
	.gvt = &click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_gvt,
	.gcRefs = click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_gcRefs,
	.gcRefCount = 5,
};

click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134 *click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_new(void)
{
	if (!click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_inited)
		click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_static_init();
	click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_ctor(self);
	return self;
}

void click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_ctor(click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/16_click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134.mp3");
}

bool click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_inited;
void click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_static_init(void)
{
	if (click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_inited)
		return;
	click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_inited = true;
	Sound_static_init();
}
