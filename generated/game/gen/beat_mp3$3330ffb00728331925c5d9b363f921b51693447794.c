/* beat_mp3$3330ffb00728331925c5d9b363f921b51693447794.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_gvt = {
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
static const As3GcRef beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_gcRefs[] = {
	{(uint16_t)offsetof(beat_mp3$3330ffb00728331925c5d9b363f921b51693447794, _listeners), 1},
	{(uint16_t)offsetof(beat_mp3$3330ffb00728331925c5d9b363f921b51693447794, _dispatchTarget), 1},
	{(uint16_t)offsetof(beat_mp3$3330ffb00728331925c5d9b363f921b51693447794, _pcm), 0},
	{(uint16_t)offsetof(beat_mp3$3330ffb00728331925c5d9b363f921b51693447794, url), 0},
	{(uint16_t)offsetof(beat_mp3$3330ffb00728331925c5d9b363f921b51693447794, id3), 1},
};
const As3Class beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_class = {
	"beat_mp3$3330ffb00728331925c5d9b363f921b51693447794", &Sound_class, (void *(*)(void))beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_new,
	.gvt = &beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_gvt,
	.gcRefs = beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_gcRefs,
	.gcRefCount = 5,
};

beat_mp3$3330ffb00728331925c5d9b363f921b51693447794 *beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_new(void)
{
	if (!beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_inited)
		beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_static_init();
	beat_mp3$3330ffb00728331925c5d9b363f921b51693447794 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_ctor(self);
	return self;
}

void beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_ctor(beat_mp3$3330ffb00728331925c5d9b363f921b51693447794 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/39_beat_mp3$3330ffb00728331925c5d9b363f921b51693447794.mp3");
}

bool beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_inited;
void beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_static_init(void)
{
	if (beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_inited)
		return;
	beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_inited = true;
	Sound_static_init();
}
