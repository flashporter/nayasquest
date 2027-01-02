/* terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_gvt = {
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
static const As3GcRef terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_gcRefs[] = {
	{(uint16_t)offsetof(terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472, _listeners), 1},
	{(uint16_t)offsetof(terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472, _dispatchTarget), 1},
	{(uint16_t)offsetof(terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472, _pcm), 0},
	{(uint16_t)offsetof(terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472, url), 0},
	{(uint16_t)offsetof(terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472, id3), 0},
};
const As3Class terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_class = {
	"terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472", &Sound_class, (void *(*)(void))terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_new,
	.gvt = &terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_gvt,
	.gcRefs = terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_gcRefs,
	.gcRefCount = 5,
};

terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472 *terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_new(void)
{
	if (!terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_inited)
		terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_static_init();
	terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_ctor(self);
	return self;
}

void terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_ctor(terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/56_terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472.mp3");
}

bool terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_inited;
void terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_static_init(void)
{
	if (terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_inited)
		return;
	terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_inited = true;
	Sound_static_init();
}
