/* door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_gvt = {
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
static const As3GcRef door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_gcRefs[] = {
	{(uint16_t)offsetof(door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450, _listeners), 1},
	{(uint16_t)offsetof(door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450, _dispatchTarget), 1},
	{(uint16_t)offsetof(door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450, _pcm), 0},
	{(uint16_t)offsetof(door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450, url), 0},
	{(uint16_t)offsetof(door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450, id3), 0},
};
const As3Class door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_class = {
	"door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450", &Sound_class, (void *(*)(void))door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_new,
	.gvt = &door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_gvt,
	.gcRefs = door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_gcRefs,
	.gcRefCount = 5,
};

door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450 *door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_new(void)
{
	if (!door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_inited)
		door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_static_init();
	door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_ctor(self);
	return self;
}

void door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_ctor(door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/26_door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450.mp3");
}

bool door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_inited;
void door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_static_init(void)
{
	if (door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_inited)
		return;
	door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_inited = true;
	Sound_static_init();
}
