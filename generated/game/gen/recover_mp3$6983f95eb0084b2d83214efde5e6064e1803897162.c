/* recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_gvt = {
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
static const As3GcRef recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_gcRefs[] = {
	{(uint16_t)offsetof(recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162, _listeners), 1},
	{(uint16_t)offsetof(recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162, _dispatchTarget), 1},
	{(uint16_t)offsetof(recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162, _pcm), 0},
	{(uint16_t)offsetof(recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162, url), 0},
	{(uint16_t)offsetof(recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162, id3), 0},
};
const As3Class recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_class = {
	"recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162", &Sound_class, (void *(*)(void))recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_new,
	.gvt = &recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_gvt,
	.gcRefs = recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_gcRefs,
	.gcRefCount = 5,
};

recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162 *recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_new(void)
{
	if (!recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_inited)
		recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_static_init();
	recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_ctor(self);
	return self;
}

void recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_ctor(recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/25_recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162.mp3");
}

bool recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_inited;
void recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_static_init(void)
{
	if (recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_inited)
		return;
	recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_inited = true;
	Sound_static_init();
}
