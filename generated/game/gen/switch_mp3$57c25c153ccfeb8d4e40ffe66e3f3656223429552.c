/* switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_gvt = {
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
static const As3GcRef switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_gcRefs[] = {
	{(uint16_t)offsetof(switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552, _listeners), 1},
	{(uint16_t)offsetof(switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552, _dispatchTarget), 1},
	{(uint16_t)offsetof(switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552, _pcm), 0},
	{(uint16_t)offsetof(switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552, url), 0},
	{(uint16_t)offsetof(switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552, id3), 1},
};
const As3Class switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_class = {
	"switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552", &Sound_class, (void *(*)(void))switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_new,
	.gvt = &switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_gvt,
	.gcRefs = switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_gcRefs,
	.gcRefCount = 5,
};

switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552 *switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_new(void)
{
	if (!switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_inited)
		switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_static_init();
	switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_ctor(self);
	return self;
}

void switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_ctor(switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/31_switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552.mp3");
}

bool switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_inited;
void switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_static_init(void)
{
	if (switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_inited)
		return;
	switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_inited = true;
	Sound_static_init();
}
