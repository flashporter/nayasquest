/* musicclass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const As3GcRef musicclass_gcRefs[] = {
	{(uint16_t)offsetof(musicclass, musicchan), 0},
	{(uint16_t)offsetof(musicclass, musicchannel), 0},
	{(uint16_t)offsetof(musicclass, temptransform), 0},
	{(uint16_t)offsetof(musicclass, efchannel), 0},
	{(uint16_t)offsetof(musicclass, efchan), 0},
};
const As3Class musicclass_class = {
	"musicclass", NULL, (void *(*)(void))musicclass_new,
	.gcRefs = musicclass_gcRefs,
	.gcRefCount = 5,
};

musicclass *musicclass_new(void)
{
	musicclass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &musicclass_class;
	self->MUSIC_NOISE = 0;
	self->MUSIC_OUTDOORS = 1;
	self->MUSIC_STAGE1 = 2;
	self->MUSIC_STAGE2 = 3;
	self->MUSIC_STAGE3 = 4;
	self->MUSIC_MENU = 5;
	musicclass_ctor(self);
	return self;
}

void musicclass_ctor(musicclass *self)
{
	AS3_STORE_FIELD(As3List *, self, self->musicchan, List_new());
	AS3_STORE_FIELD(As3List *, self, self->efchannel, List_new());
	AS3_STORE_FIELD(As3List *, self, self->efchan, List_new());
	/* super() */ (void)0;
}

void musicclass_play(musicclass *self, int32_t param1)
{
	AS3_SELF(self);
	if (self->currentsong != param1) {
		if (self->currentsong != (-1)) {
			SoundChannel_stop((SoundChannel *)self->musicchannel);
			V_EventDispatcher_removeEventListener(self->musicchannel, "soundComplete", any_fn(self, (void *)musicclass_loopmusic), false);
		}
		if (param1 != (-1)) {
			self->currentsong = param1;
			AS3_STORE_FIELD(SoundChannel *, self, self->musicchannel, AS3_ANY_TO(SoundChannel *, dyn_callv_site(&_dx1, NULL, List_get(self->musicchan, self->currentsong), "play", 1, (Any[]){any_num(0)}), &SoundChannel_class));
			V_EventDispatcher_addEventListener(self->musicchannel, "soundComplete", any_fn(self, (void *)musicclass_loopmusic), false, 0, false);
		} else {
			self->currentsong = (-1);
		}
	}
}

void musicclass_loopmusic(musicclass *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->musicchannel, "soundComplete", any_fn(self, (void *)musicclass_loopmusic), false);
	if (self->currentsong > (-1)) {
		AS3_STORE_FIELD(SoundChannel *, self, self->musicchannel, AS3_ANY_TO(SoundChannel *, dyn_callv_site(&_dx2, NULL, List_get(self->musicchan, self->currentsong), "play", 0, NULL), &SoundChannel_class));
		V_EventDispatcher_addEventListener(self->musicchannel, "soundComplete", any_fn(self, (void *)musicclass_loopmusic), false, 0, false);
	}
}

void musicclass_stopmusic(musicclass *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->musicchannel, "soundComplete", any_fn(self, (void *)musicclass_stopmusic), false);
	SoundChannel_stop((SoundChannel *)self->musicchannel);
	self->currentsong = (-1);
}

void musicclass_stop(musicclass *self)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->musicchannel, "soundComplete", any_fn(self, (void *)musicclass_stopmusic), false);
	SoundChannel_stop((SoundChannel *)self->musicchannel);
	self->currentsong = (-1);
}

void musicclass_fadeout(musicclass *self)
{
	AS3_SELF(self);
	if (self->musicfade == 0) {
		self->musicfade = 31;
	}
}

void musicclass_processmusicfade(musicclass *self)
{
	SoundChannel *_t1;
	SoundTransform *_t2;
	AS3_SELF(self);
	self->musicfade = (int32_t)(uint32_t)(((int64_t)self->musicfade - 1));
	if (self->musicfade > 0) {
		_t1 = self->musicchannel, SoundChannel_set_soundTransform(_t1, (_t2 = SoundTransform_new(((Number)self->musicfade / 30), 0)));
	} else {
		SoundChannel_stop((SoundChannel *)self->musicchannel);
		self->currentsong = (-1);
	}
}

void musicclass_processmusicfadein(musicclass *self)
{
	SoundChannel *_t1;
	SoundTransform *_t2;
	SoundChannel *_t3;
	SoundTransform *_t4;
	AS3_SELF(self);
	self->musicfadein = (int32_t)(uint32_t)(((int64_t)self->musicfadein - 1));
	if (self->musicfadein > 0) {
		_t1 = self->musicchannel, SoundChannel_set_soundTransform(_t1, (_t2 = SoundTransform_new(((Number)(((int64_t)60 - self->musicfadein)) / 60), 0)));
	} else {
		_t3 = self->musicchannel, SoundChannel_set_soundTransform(_t3, (_t4 = SoundTransform_new(1, 0)));
	}
}

void musicclass_processmusic(musicclass *self)
{
	AS3_SELF(self);
	if (self->musicfade > 0) {
		musicclass_processmusicfade((musicclass *)self);
	}
	if (self->musicfadein > 0) {
		musicclass_processmusicfadein((musicclass *)self);
	}
}

void musicclass_initefchannels(musicclass *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc1_ = 0;
	while (_loc1_ < 16) {
		List_push(AS3_NN(As3List *, self->efchannel), any_obj(SoundChannel_new()));
		_loc1_++;
	}
}

void musicclass_playef(musicclass *self, int32_t param1, int32_t param2, Number param3)
{
	As3List *_t1;
	int32_t _t2;
	Any _t3;
	AS3_SELF(self);
	AS3_STORE_FIELD(SoundTransform *, self, self->temptransform, SoundTransform_new(param3, 0));
	_t1 = self->efchannel, _t2 = self->currentefchan, _t3 = dyn_callv_site(&_dx3, NULL, List_get(self->efchan, param1), "play", 1, (Any[]){any_num(param2)}), List_set(_t1, _t2, _t3);
	dyn_set_site(&_dx4, NULL, List_get(self->efchannel, self->currentefchan), "soundTransform", any_obj(self->temptransform));
	self->currentefchan = (int32_t)(uint32_t)(((int64_t)self->currentefchan + 1));
	if (self->currentefchan > 15) {
		self->currentefchan -= 16;
	}
}

void musicclass_static_init(void)
{
}
