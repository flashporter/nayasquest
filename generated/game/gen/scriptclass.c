/* scriptclass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */

static const GameVT scriptclass_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef scriptclass_gcRefs[] = {
	{(uint16_t)offsetof(scriptclass, _listeners), 1},
	{(uint16_t)offsetof(scriptclass, _dispatchTarget), 1},
	{(uint16_t)offsetof(scriptclass, name), 0},
	{(uint16_t)offsetof(scriptclass, _mask), 0},
	{(uint16_t)offsetof(scriptclass, _maskOwner), 0},
	{(uint16_t)offsetof(scriptclass, _parent), 0},
	{(uint16_t)offsetof(scriptclass, loadedBy), 0},
	{(uint16_t)offsetof(scriptclass, blendMode), 0},
	{(uint16_t)offsetof(scriptclass, ownFilters), 0},
	{(uint16_t)offsetof(scriptclass, scrollRect), 0},
	{(uint16_t)offsetof(scriptclass, opaqueBackground), 1},
	{(uint16_t)offsetof(scriptclass, accessibilityProperties), 1},
	{(uint16_t)offsetof(scriptclass, scale9Grid), 0},
	{(uint16_t)offsetof(scriptclass, _clipBd), 0},
	{(uint16_t)offsetof(scriptclass, _filterBd), 0},
	{(uint16_t)offsetof(scriptclass, _filterSrcBd), 0},
	{(uint16_t)offsetof(scriptclass, _filterLocBd), 0},
	{(uint16_t)offsetof(scriptclass, _cacheBd), 0},
	{(uint16_t)offsetof(scriptclass, _ct), 0},
	{(uint16_t)offsetof(scriptclass, _hitBox), 0},
	{(uint16_t)offsetof(scriptclass, holder), 0},
	{(uint16_t)offsetof(scriptclass, focusRect), 1},
	{(uint16_t)offsetof(scriptclass, contextMenu), 1},
	{(uint16_t)offsetof(scriptclass, accessibilityImplementation), 0},
	{(uint16_t)offsetof(scriptclass, _children), 0},
	{(uint16_t)offsetof(scriptclass, _outline), 0},
	{(uint16_t)offsetof(scriptclass, _still), 0},
	{(uint16_t)offsetof(scriptclass, hitArea), 0},
	{(uint16_t)offsetof(scriptclass, _soundTransform), 0},
	{(uint16_t)offsetof(scriptclass, _graphics), 0},
	{(uint16_t)offsetof(scriptclass, _dropTarget), 0},
	{(uint16_t)offsetof(scriptclass, commands), 0},
	{(uint16_t)offsetof(scriptclass, words), 0},
	{(uint16_t)offsetof(scriptclass, txt), 0},
	{(uint16_t)offsetof(scriptclass, scriptname), 0},
	{(uint16_t)offsetof(scriptclass, tempword), 0},
	{(uint16_t)offsetof(scriptclass, currentletter), 0},
};
const As3Class scriptclass_class = {
	"scriptclass", &Sprite_class, (void *(*)(void))scriptclass_new,
	.gvt = &scriptclass_gvt,
	.gcRefs = scriptclass_gcRefs,
	.gcRefCount = 37,
};

scriptclass *scriptclass_new(void)
{
	if (!scriptclass_inited)
		scriptclass_static_init();
	scriptclass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &scriptclass_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	scriptclass_ctor(self);
	return self;
}

void scriptclass_ctor(scriptclass *self)
{
	AS3_STORE_FIELD(As3List *, self, self->commands, List_new());
	AS3_STORE_FIELD(As3List *, self, self->words, List_new());
	AS3_STORE_FIELD(As3List *, self, self->txt, List_new());
	SUPER(Sprite_ctor((Sprite *)self));
	self->i = 0;
	while (self->i < 500) {
		List_push(AS3_NN(As3List *, self->commands), any_str(""));
		self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
	}
	self->i = 0;
	while (self->i < 100) {
		List_push(AS3_NN(As3List *, self->words), any_str(""));
		List_push(AS3_NN(As3List *, self->txt), any_str(""));
		self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
	}
	self->position = 0;
	self->scriptlength = 0;
	self->scriptdelay = 0;
	self->running = false;
	self->textdelay = 0;
}

void scriptclass_load(scriptclass *self, mapclass *param1, gameclass *param2, const char *param3)
{
	AS3_SELF(self);
	self->position = 0;
	self->scriptlength = 0;
	if (as3_streq(param3, "opening1")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 1) {
			scriptclass_add((scriptclass *)self, "pos(45,102)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#5", "talk(I must be getting close.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(1)");
		}
	} else if (as3_streq(param3, "opening2")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 2) {
			scriptclass_add((scriptclass *)self, "pos(25,90)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#11", "talk(Finally! This must be it!)"));
			scriptclass_add((scriptclass *)self, "scriptflag(2)");
		}
	} else if (as3_streq(param3, "opening2_2")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 2) {
			scriptclass_add((scriptclass *)self, "pos(121,10)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#17", "talkr(The last town before the edge.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(2)");
		}
	} else if (as3_streq(param3, "opening3")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 3) {
			scriptclass_add((scriptclass *)self, "pos(145,2)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(260)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#23", "talkr(Looks like it's abandoned.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(3)");
		}
	} else if (as3_streq(param3, "opening4")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 4) {
			scriptclass_add((scriptclass *)self, "pos(161,6)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(200)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#29", "talkr(Just like all the other towns out here.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(4)");
		}
	} else if (as3_streq(param3, "opening5")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 5) {
			scriptclass_add((scriptclass *)self, "pos(21,118)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#35", "talkr(I met a monk on the road here. Trying to get away.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(5)");
		}
	} else if (as3_streq(param3, "opening6")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 6) {
			scriptclass_add((scriptclass *)self, "pos(9,110)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(300)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#41", "talkr(Terrified of whatever it was he saw out here. He couldn't explain it.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(6)");
		}
	} else if (as3_streq(param3, "opening7")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 7) {
			scriptclass_add((scriptclass *)self, "pos(13,122)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(220)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#47", "talkr(He told me that he'd left something behind. Something I could use.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(7)");
		}
	} else if (as3_streq(param3, "opening8")) {
		scriptclass_add((scriptclass *)self, "pos(9,138)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#53", "talkr(This must be his house. I should check it out.)"));
	} else if (as3_streq(param3, "opening9")) {
		scriptclass_add((scriptclass *)self, "pos(13,78)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#58", "talk(No turning back now.)"));
	} else if (as3_streq(param3, "letter")) {
		scriptclass_add((scriptclass *)self, "haltplayer()");
		scriptclass_add((scriptclass *)self, "textdelay(240)");
		scriptclass_add((scriptclass *)self, "pos(133,2)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(270)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#65", "talkr(There's a package here, and a letter...)"));
		scriptclass_add((scriptclass *)self, "fadeout()");
		scriptclass_add((scriptclass *)self, "delay(60)");
		scriptclass_add((scriptclass *)self, "textdelay(300)");
		scriptclass_add((scriptclass *)self, "pos(80,20)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#72", "talkr(A gift, to anyone who seeks clarity.)"));
		scriptclass_add((scriptclass *)self, "textdelay(300)");
		scriptclass_add((scriptclass *)self, "pos(80,60)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#77", "talkr(If you've come to see the edge, then this device will help reveal your way.)"));
		scriptclass_add((scriptclass *)self, "textdelay(300)");
		scriptclass_add((scriptclass *)self, "pos(80,120)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#82", "talkr(I hope you find what you're looking for.)"));
		scriptclass_add((scriptclass *)self, "cleartext()");
		scriptclass_add((scriptclass *)self, "delay(60)");
		scriptclass_add((scriptclass *)self, "fadein()");
		scriptclass_add((scriptclass *)self, "textdelay(240)");
		scriptclass_add((scriptclass *)self, "pos(121,-2)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(260)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#90", "talkr(It's some sort of machine...)"));
		scriptclass_add((scriptclass *)self, "removedoor()");
		scriptclass_add((scriptclass *)self, "releaseplayer()");
		scriptclass_add((scriptclass *)self, "gotscanner()");
		scriptclass_add((scriptclass *)self, "scriptflag(20)");
		scriptclass_add((scriptclass *)self, "onscan()");
		scriptclass_add((scriptclass *)self, "pos(155,5)");
		scriptclass_add((scriptclass *)self, "colour(1)");
		scriptclass_add((scriptclass *)self, "width(260)");
		if (AS3_NN(gameclass *, param2)->newgameplusmode == 1) {
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#99", "talkr(Found mysterious device...   Press X to use.)"));
		} else {
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#100", "talkr(Found cross section scanner! Press X to use.)"));
		}
		scriptclass_add((scriptclass *)self, "fixdoor()");
		if (AS3_NN(gameclass *, param2)->newgameplusmode == 1) {
			scriptclass_add((scriptclass *)self, "pos(1,104)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(280)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#105", "talk(Huh, weird. It's not working here?)"));
		} else {
			scriptclass_add((scriptclass *)self, "pos(1,94)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(280)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#109", "talk(Oh, I see! This should be useful.)"));
		}
	} else if (as3_streq(param3, "opening10")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 21) {
			scriptclass_add((scriptclass *)self, "pos(9,98)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(260)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#114", "talk(In a couple of weeks, this town will be gone.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(21)");
		}
	} else if (as3_streq(param3, "opening11")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 22) {
			scriptclass_add((scriptclass *)self, "pos(109,2)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(280)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#120", "talkr(The world is shrinking. Every day, the edge gets closer and closer.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(22)");
		}
	} else if (as3_streq(param3, "opening12")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 23) {
			scriptclass_add((scriptclass *)self, "pos(113,10)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#126", "talkr(Maybe one day the whole world will shrink to nothing.)"));
			scriptclass_add((scriptclass *)self, "scriptflag(23)");
		}
	} else if (as3_streq(param3, "opening13")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 24) {
			scriptclass_add((scriptclass *)self, "scriptflag(24)");
		}
	} else if (as3_streq(param3, "one1")) {
		scriptclass_add((scriptclass *)self, "pos(193,30)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#134", "talkr(So this is it?)"));
	} else if (as3_streq(param3, "one2")) {
		scriptclass_add((scriptclass *)self, "pos(25,90)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#139", "talk(I must be getting close now.)"));
	} else if (as3_streq(param3, "one3")) {
		scriptclass_add((scriptclass *)self, "pos(9,94)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(180)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#144", "talk(I need to watch my step around here...)"));
	} else if (as3_streq(param3, "one4")) {
		scriptclass_add((scriptclass *)self, "pos(153,98)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(210)");
		if (AS3_NN(gameclass *, param2)->newgameplusmode == 1) {
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#149", "talkr(This spinner should come in useful here.)"));
		} else {
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#150", "talkr(This scanner should come in useful here.)"));
		}
	} else if (as3_streq(param3, "one5")) {
		scriptclass_add((scriptclass *)self, "pos(157,102)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#155", "talkr(I can figure this out.)"));
	} else if (as3_streq(param3, "intermission1_1")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 25) {
			scriptclass_add((scriptclass *)self, "scriptflag(25)");
			scriptclass_add((scriptclass *)self, "pos(33,78)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#161", "talk(I'm back outside?)"));
		}
	} else if (as3_streq(param3, "intermission1_2")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 26) {
			scriptclass_add((scriptclass *)self, "scriptflag(26)");
			scriptclass_add((scriptclass *)self, "pos(25,110)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#167", "talk(What is this place?)"));
		}
	} else if (as3_streq(param3, "intermission1_3")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 27) {
			scriptclass_add((scriptclass *)self, "scriptflag(27)");
			scriptclass_add((scriptclass *)self, "pos(9,78)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(200)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#173", "talk(The edge must be further out than I thought.)"));
		}
	} else if (as3_streq(param3, "intermission1_4")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 28) {
			scriptclass_add((scriptclass *)self, "scriptflag(28)");
			scriptclass_add((scriptclass *)self, "pos(5,94)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(270)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#179", "talk(So be it. I'm not turning back.)"));
		}
	} else if (as3_streq(param3, "intermission1_5")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 29) {
			scriptclass_add((scriptclass *)self, "scriptflag(29)");
			scriptclass_add((scriptclass *)self, "pos(9,82)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(220)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#185", "talk(I've heard so many stories about this place.)"));
		}
	} else if (as3_streq(param3, "intermission1_6")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 30) {
			scriptclass_add((scriptclass *)self, "scriptflag(30)");
			scriptclass_add((scriptclass *)self, "pos(5,90)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#191", "talk(Stories of terrible things at the edge of the world.)"));
		}
	} else if (as3_streq(param3, "intermission1_7")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 31) {
			scriptclass_add((scriptclass *)self, "scriptflag(31)");
			scriptclass_add((scriptclass *)self, "pos(9,94)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#197", "talk(I don't believe the stories.)"));
		}
	} else if (as3_streq(param3, "intermission1_8")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 32) {
			scriptclass_add((scriptclass *)self, "scriptflag(32)");
			scriptclass_add((scriptclass *)self, "pos(9,94)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#203", "talk(I only believe what I can see for myself, with my own eyes.)"));
		}
	} else if (as3_streq(param3, "intermission1_9")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 33) {
			scriptclass_add((scriptclass *)self, "scriptflag(33)");
			scriptclass_add((scriptclass *)self, "pos(9,102)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(270)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#209", "talk(I'm going to look over the edge, and see the truth for myself.)"));
		}
	} else if (as3_streq(param3, "two1")) {
		scriptclass_add((scriptclass *)self, "pos(141,10)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#214", "talkr(I feel like I understand better, the closer I get.)"));
	} else if (as3_streq(param3, "two2")) {
		scriptclass_add((scriptclass *)self, "pos(25,110)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#219", "talk(The way the world is.)"));
	} else if (as3_streq(param3, "two3")) {
		scriptclass_add((scriptclass *)self, "pos(13,94)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#224", "talk(I wonder if anyone else has ever gotten this close?)"));
	} else if (as3_streq(param3, "intermission2_1")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 40) {
			scriptclass_add((scriptclass *)self, "scriptflag(40)");
			scriptclass_add((scriptclass *)self, "pos(165,6)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#230", "talkr(It's becoming clearer.)"));
		}
	} else if (as3_streq(param3, "intermission2_2")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 41) {
			scriptclass_add((scriptclass *)self, "scriptflag(41)");
			scriptclass_add((scriptclass *)self, "pos(5,90)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#236", "talk(Just a moment, here and there.)"));
		}
	} else if (as3_streq(param3, "intermission2_3")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 42) {
			scriptclass_add((scriptclass *)self, "scriptflag(42)");
			scriptclass_add((scriptclass *)self, "pos(13,110)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(280)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#242", "talk(But I feel like the closer I get,)"));
		}
	} else if (as3_streq(param3, "intermission2_4")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 43) {
			scriptclass_add((scriptclass *)self, "scriptflag(43)");
			scriptclass_add((scriptclass *)self, "pos(125,10)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(240)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#248", "talkr(the more I see the strings that hold the world together.)"));
		}
	} else if (as3_streq(param3, "intermission2_5")) {
		if (AS3_NN(mapclass *, param1)->scriptflag < 44) {
			scriptclass_add((scriptclass *)self, "scriptflag(44)");
			scriptclass_add((scriptclass *)self, "pos(17,78)");
			scriptclass_add((scriptclass *)self, "colour(0)");
			scriptclass_add((scriptclass *)self, "width(190)");
			scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#254", "talk(I can feel it.)"));
		}
	} else if (as3_streq(param3, "final1")) {
		scriptclass_add((scriptclass *)self, "pos(105,34)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#259", "talkr(Wait, I...   )"));
	} else if (as3_streq(param3, "final3")) {
		scriptclass_add((scriptclass *)self, "pos(133,204)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#264", "talk(I had no idea there was so much out here...)"));
	} else if (as3_streq(param3, "final4")) {
		scriptclass_add((scriptclass *)self, "pos(125,18)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(190)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#269", "talkr(I thought I caught a glimpse of the edge, just now.)"));
	} else if (as3_streq(param3, "final5")) {
		scriptclass_add((scriptclass *)self, "pos(101,70)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(140)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#274", "talk(Just for a moment...)"));
	} else if (as3_streq(param3, "final8")) {
		scriptclass_add((scriptclass *)self, "pos(89,218)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#279", "talk(No. Not yet.)"));
	} else if (as3_streq(param3, "final9")) {
		scriptclass_add((scriptclass *)self, "pos(10,80)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(190)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#284", "talk(I haven't reached it. Not yet.)"));
	} else if (as3_streq(param3, "final10")) {
		scriptclass_add((scriptclass *)self, "runending()");
		scriptclass_add((scriptclass *)self, "pos(13,118)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#290", "talk(I won't give up.)"));
	} else if (as3_streq(param3, "ending1")) {
		scriptclass_add((scriptclass *)self, "pos(40,110)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#295", "talk(I'm going to see everything.)"));
	} else if (as3_streq(param3, "ending2")) {
		scriptclass_add((scriptclass *)self, "pos(90,130)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#300", "talk(The edge is in sight.)"));
	} else if (as3_streq(param3, "ending3")) {
		scriptclass_add((scriptclass *)self, "pos(140,150)");
		scriptclass_add((scriptclass *)self, "colour(0)");
		scriptclass_add((scriptclass *)self, "width(240)");
		scriptclass_add((scriptclass *)self, NativeText_lang("scriptclass.load#305", "talk(Closer than ever.)"));
	} else if (as3_streq(param3, "savepoint1")) {
		scriptclass_add((scriptclass *)self, "saveprogression(1)");
		scriptclass_add((scriptclass *)self, "saveflash()");
	} else if (as3_streq(param3, "savepoint2")) {
		scriptclass_add((scriptclass *)self, "saveprogression(2)");
		scriptclass_add((scriptclass *)self, "saveflash()");
	} else if (as3_streq(param3, "savepoint3")) {
		scriptclass_add((scriptclass *)self, "saveprogression(3)");
		scriptclass_add((scriptclass *)self, "saveflash()");
	} else if (as3_streq(param3, "savepoint4")) {
		scriptclass_add((scriptclass *)self, "saveprogression(4)");
		scriptclass_add((scriptclass *)self, "saveflash()");
	} else if (as3_streq(param3, "savepoint5")) {
		scriptclass_add((scriptclass *)self, "saveprogression(5)");
		scriptclass_add((scriptclass *)self, "saveflash()");
	}
	self->running = true;
}

void scriptclass_add(scriptclass *self, const char *param1)
{
	AS3_SELF(self);
	List_set(self->commands, self->scriptlength, any_str(param1));
	self->scriptlength = (int32_t)(uint32_t)(((int64_t)self->scriptlength + 1));
}

void scriptclass_tokenize(scriptclass *self, const char *param1)
{
	As3List *_t1;
	int32_t _t2;
	Any _t3;
	As3List *_t4;
	const char *_t5;
	As3List *_t6;
	const char *_t7;
	As3List *_t8;
	const char *_t9;
	As3List *_t10;
	const char *_t11;
	As3List *_t12;
	const char *_t13;
	AS3_SELF(self);
	self->j = 0;
	AS3_STORE_FIELD(const char *, self, self->tempword, "");
	self->i = 0;
	while (self->i < as3_strlen(AS3_NN(const char *, param1))) {
		AS3_STORE_FIELD(const char *, self, self->currentletter, as3_str_substr(AS3_NN(const char *, param1), self->i, 1));
		if ((as3_streq(self->currentletter, "(") || as3_streq(self->currentletter, ")")) || as3_streq(self->currentletter, ",")) {
			List_set(self->words, self->j, any_str(self->tempword));
			_t1 = self->words, _t2 = self->j, _t3 = dyn_callv_site(&_dx1, NULL, List_get(self->words, self->j), "toLowerCase", 0, NULL), List_set(_t1, _t2, _t3);
			self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
			AS3_STORE_FIELD(const char *, self, self->tempword, "");
			if ((self->j == 1) && as3_streq(any_to_str(List_get(self->words, 0)), "talk")) {
				self->i = as3_strlen(AS3_NN(const char *, param1));
				_t4 = self->words, _t5 = ((help_inited ? (void)0 : help_static_init()), help_Mid(param1, 5, (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 6)))), List_set(_t4, 1, any_str(_t5));
			} else if ((self->j == 1) && as3_streq(any_to_str(List_get(self->words, 0)), "talkn")) {
				self->i = as3_strlen(AS3_NN(const char *, param1));
				_t6 = self->words, _t7 = ((help_inited ? (void)0 : help_static_init()), help_Mid(param1, 6, (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 7)))), List_set(_t6, 1, any_str(_t7));
			} else if ((self->j == 1) && as3_streq(any_to_str(List_get(self->words, 0)), "talkr")) {
				self->i = as3_strlen(AS3_NN(const char *, param1));
				_t8 = self->words, _t9 = ((help_inited ? (void)0 : help_static_init()), help_Mid(param1, 6, (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 7)))), List_set(_t8, 1, any_str(_t9));
			} else if ((self->j == 1) && as3_streq(any_to_str(List_get(self->words, 0)), "tname")) {
				self->i = as3_strlen(AS3_NN(const char *, param1));
				_t10 = self->words, _t11 = ((help_inited ? (void)0 : help_static_init()), help_Mid(param1, 6, (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 7)))), List_set(_t10, 1, any_str(_t11));
			} else if ((self->j == 1) && as3_streq(any_to_str(List_get(self->words, 0)), "speaker")) {
				self->i = as3_strlen(AS3_NN(const char *, param1));
				_t12 = self->words, _t13 = ((help_inited ? (void)0 : help_static_init()), help_Mid(param1, 8, (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 9)))), List_set(_t12, 1, any_str(_t13));
			}
		} else if (!as3_streq(self->currentletter, " ")) {
			AS3_STORE_FIELD(const char *, self, self->tempword, AS3_CAT(self->tempword, self->currentletter));
		}
		self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
	}
	if (!as3_streq(self->tempword, "")) {
		List_set(self->words, self->j, any_str(self->tempword));
	}
}

void scriptclass_run(scriptclass *self, KeyPoll *param1, graphicsclass *param2, gameclass *param3, mapclass *param4, entityclass *param5, musicclass *param6)
{
	Any _t1;
	Any _t2;
	As3List *_t3;
	int32_t _t4;
	As3List *_t5;
	int32_t _t6;
	gameclass *_t7;
	gameclass *_t8;
	gameclass *_t9;
	graphicsclass *_t10;
	graphicsclass *_t11;
	graphicsclass *_t12;
	graphicsclass *_t13;
	const char *_t14;
	const char *_t15;
	const char *_t16;
	mapclass *_t17;
	As3List *_t18;
	int32_t _t19;
	As3List *_t20;
	int32_t _t21;
	AS3_SELF(self);
	while ((self->running && (self->scriptdelay <= 0)) && !(AS3_NN(gameclass *, param3)->pausescript)) {
		if (self->position < self->scriptlength) {
			scriptclass_tokenize((scriptclass *)self, any_coerce_str(List_get(self->commands, self->position)));
			AS3_NN(gameclass *, param3)->press_left = false;
			AS3_NN(gameclass *, param3)->press_right = false;
			AS3_NN(gameclass *, param3)->press_action = false;
			AS3_NN(gameclass *, param3)->press_map = false;
			if (as3_streq(any_to_str(List_get(self->words, 0)), "adjustplayer")) {
				self->i = entityclass_getplayer((entityclass *)param5);
				_t1 = List_get(AS3_NN(entityclass *, param5)->entities, self->i), dyn_set_site(&_dx3, NULL, _t1, "xp", any_add(dyn_get_site(&_dx2, NULL, List_get(AS3_NN(entityclass *, param5)->entities, self->i), "xp"), any_num(AS3_INT(List_getNum(self->words, 1)))));
				_t2 = List_get(AS3_NN(entityclass *, param5)->entities, self->i), dyn_set_site(&_dx5, NULL, _t2, "yp", any_add(dyn_get_site(&_dx4, NULL, List_get(AS3_NN(entityclass *, param5)->entities, self->i), "yp"), any_num(AS3_INT(List_getNum(self->words, 2)))));
				self->scriptdelay = 1;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "ifflag")) {
				if (any_eq((_t3 = AS3_NN(entityclass *, param5)->flags, _t4 = AS3_INT(List_getNum(self->words, 1)), List_get(_t3, _t4)), any_num(1))) {
					scriptclass_load((scriptclass *)self, param4, param3, any_coerce_str(List_get(self->words, 2)));
					self->position = (int32_t)(uint32_t)(((int64_t)self->position - 1));
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "ifclear")) {
				if ((AS3_INT(List_getNum(self->words, 1)) == 5) && AS3_NN(mapclass *, param4)->clear5) {
					scriptclass_load((scriptclass *)self, param4, param3, any_coerce_str(List_get(self->words, 2)));
					self->position = (int32_t)(uint32_t)(((int64_t)self->position - 1));
				} else if ((AS3_INT(List_getNum(self->words, 1)) == 6) && AS3_NN(mapclass *, param4)->clear6) {
					scriptclass_load((scriptclass *)self, param4, param3, any_coerce_str(List_get(self->words, 2)));
					self->position = (int32_t)(uint32_t)(((int64_t)self->position - 1));
				} else if ((AS3_INT(List_getNum(self->words, 1)) == 7) && AS3_NN(mapclass *, param4)->clear7) {
					scriptclass_load((scriptclass *)self, param4, param3, any_coerce_str(List_get(self->words, 2)));
					self->position = (int32_t)(uint32_t)(((int64_t)self->position - 1));
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "clear")) {
				if (AS3_INT(List_getNum(self->words, 1)) == 5) {
					mapclass_clearscript((mapclass *)param4, 5);
				}
				if (AS3_INT(List_getNum(self->words, 1)) == 6) {
					mapclass_clearscript((mapclass *)param4, 6);
				}
				if (AS3_INT(List_getNum(self->words, 1)) == 7) {
					mapclass_clearscript((mapclass *)param4, 7);
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "gotscanner")) {
				AS3_NN(gameclass *, param3)->scantype = 0;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "ifflagstop")) {
				if (any_eq((_t5 = AS3_NN(entityclass *, param5)->flags, _t6 = AS3_INT(List_getNum(self->words, 1)), List_get(_t5, _t6)), any_num(1))) {
					self->position = self->scriptlength;
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "delay")) {
				self->scriptdelay = AS3_INT(List_getNum(self->words, 1));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "textdelay")) {
				self->textdelay = AS3_INT(List_getNum(self->words, 1));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "flash")) {
				_t7 = param3, AS3_NN(gameclass *, _t7)->flashlight = AS3_INT(List_getNum(self->words, 1));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "saveflash")) {
				AS3_NN(gameclass *, param3)->flashlight = 25;
				musicclass_playef((musicclass *)param6, 9, 0, 1);
				AS3_NN(mapclass *, param4)->saveactive = 1;
				AS3_NN(gameclass *, param3)->savemessage = 120;
				gameclass_savegame((gameclass *)param3);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "saveprogression")) {
				if (AS3_INT(List_getNum(self->words, 1)) > AS3_NN(gameclass *, param3)->saveprogression) {
					_t8 = param3, AS3_NN(gameclass *, _t8)->saveprogression = AS3_INT(List_getNum(self->words, 1));
				}
				gameclass_savegame((gameclass *)param3);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "shake")) {
				_t9 = param3, AS3_NN(gameclass *, _t9)->screenshake = AS3_INT(List_getNum(self->words, 1));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "runending")) {
				AS3_NN(gameclass *, param3)->endingstate = 1;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "walk")) {
				if (as3_streq(any_to_str(List_get(self->words, 1)), "left")) {
					AS3_NN(gameclass *, param3)->press_left = true;
				} else if (as3_streq(any_to_str(List_get(self->words, 1)), "right")) {
					AS3_NN(gameclass *, param3)->press_right = true;
				} else if (as3_streq(any_to_str(List_get(self->words, 1)), "up")) {
					AS3_NN(gameclass *, param3)->press_up = true;
				} else if (as3_streq(any_to_str(List_get(self->words, 1)), "down")) {
					AS3_NN(gameclass *, param3)->press_down = true;
				}
				self->scriptdelay = AS3_INT(List_getNum(self->words, 2));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "pos")) {
				_t10 = param2, AS3_NN(graphicsclass *, _t10)->reddotx = AS3_INT(List_getNum(self->words, 1));
				_t11 = param2, AS3_NN(graphicsclass *, _t11)->reddoty = AS3_INT(List_getNum(self->words, 2));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "colour")) {
				_t12 = param2, AS3_NN(graphicsclass *, _t12)->boxcol = AS3_INT(List_getNum(self->words, 1));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "width")) {
				_t13 = param2, AS3_NN(graphicsclass *, _t13)->linewidth = AS3_INT(List_getNum(self->words, 1));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "cleartext")) {
				if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
					dyn_set_site(&_dx6, NULL, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "talk")) {
				AS3_NN(gameclass *, param3)->pausescript = true;
				graphicsclass_createtextbox((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->txname, 0, 0, 23, 21, 89);
				_t14 = AS3_NN(graphicsclass *, param2)->txname, graphicsclass_addline((graphicsclass *)param2, _t14, any_coerce_str(dyn_callv_site(&_dx7, NULL, List_get(self->words, 1), "toUpperCase", 0, NULL)));
				graphicsclass_textboxposition((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->reddotx, AS3_NN(graphicsclass *, param2)->reddoty, 0);
				graphicsclass_starttextbox((graphicsclass *)param2);
				if (self->textdelay > 0) {
					self->scriptdelay = self->textdelay;
					self->textdelay = 0;
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "talkr")) {
				AS3_NN(gameclass *, param3)->pausescript = true;
				graphicsclass_createtextbox((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->txname, 0, 0, 23, 21, 89);
				_t15 = AS3_NN(graphicsclass *, param2)->txname, graphicsclass_addline((graphicsclass *)param2, _t15, any_coerce_str(dyn_callv_site(&_dx8, NULL, List_get(self->words, 1), "toUpperCase", 0, NULL)));
				graphicsclass_textboxposition((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->reddotx, AS3_NN(graphicsclass *, param2)->reddoty, 1);
				graphicsclass_starttextbox((graphicsclass *)param2);
				if (self->textdelay > 0) {
					self->scriptdelay = self->textdelay;
					self->textdelay = 0;
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "talkn")) {
				AS3_NN(gameclass *, param3)->pausescript = true;
				AS3_NN(graphicsclass *, param2)->keepname = true;
				graphicsclass_createtextbox((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->txname, 0, 0, 23, 21, 89);
				_t16 = AS3_NN(graphicsclass *, param2)->txname, graphicsclass_addline((graphicsclass *)param2, _t16, any_coerce_str(dyn_callv_site(&_dx9, NULL, List_get(self->words, 1), "toUpperCase", 0, NULL)));
				graphicsclass_textboxposition((graphicsclass *)param2, 0, 0, 0);
				graphicsclass_starttextbox((graphicsclass *)param2);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "removedoor")) {
				mapclass_setobj((mapclass *)param4, 6, 7, 33);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "fixdoor")) {
				mapclass_setobj((mapclass *)param4, 6, 7, 1000);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "tname")) {
				AS3_STORE_FIELD(const char *, AS3_NN(graphicsclass *, param2), AS3_NN(graphicsclass *, param2)->txname, any_coerce_str(List_get(self->words, 1)));
				AS3_NN(graphicsclass *, param2)->speakernum = AS3_NN(graphicsclass *, param2)->activenpc;
				AS3_STORE_FIELD(const char *, AS3_NN(graphicsclass *, param2), AS3_NN(graphicsclass *, param2)->speaker, AS3_NN(graphicsclass *, param2)->activenpcscript);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "haltplayer")) {
				AS3_NN(gameclass *, param3)->scriptmovecheck = false;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "releaseplayer")) {
				AS3_NN(gameclass *, param3)->scriptmovecheck = true;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "scriptflag")) {
				_t17 = param4, AS3_NN(mapclass *, _t17)->scriptflag = AS3_INT(List_getNum(self->words, 1));
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "fadeout")) {
				AS3_NN(graphicsclass *, param2)->fademode = 1;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "fadein")) {
				AS3_NN(graphicsclass *, param2)->fademode = 3;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "cleartext")) {
				if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
					dyn_set_site(&_dx10, NULL, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "setflag")) {
				_t18 = AS3_NN(entityclass *, param5)->flags, _t19 = AS3_INT(List_getNum(self->words, 1)), List_setNum(_t18, _t19, 1);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "ondeath")) {
				AS3_NN(gameclass *, param3)->ondeath = true;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "onscan")) {
				AS3_NN(gameclass *, param3)->onscan = true;
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "clearflag")) {
				_t20 = AS3_NN(entityclass *, param5)->flags, _t21 = AS3_INT(List_getNum(self->words, 1)), List_setNum(_t20, _t21, 0);
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "removenpc")) {
				self->i = 0;
				while (self->i < AS3_NN(entityclass *, param5)->nentity) {
					if (any_eq(dyn_get_site(&_dx11, NULL, List_get(AS3_NN(entityclass *, param5)->entities, self->i), "script"), List_get(self->words, 1))) {
						dyn_set_site(&_dx12, NULL, List_get(AS3_NN(entityclass *, param5)->entities, self->i), "active", any_bool(false));
					}
					self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
				}
			} else if (as3_streq(any_to_str(List_get(self->words, 0)), "cutscenemode")) {
				if (as3_streq(any_to_str(List_get(self->words, 1)), "on")) {
					AS3_NN(gameclass *, param3)->hascontrol = false;
				} else if (as3_streq(any_to_str(List_get(self->words, 1)), "off")) {
					AS3_NN(gameclass *, param3)->hascontrol = true;
				}
			}
			self->position = (int32_t)(uint32_t)(((int64_t)self->position + 1));
		} else {
			self->running = false;
		}
	}
	if (self->scriptdelay > 0) {
		self->scriptdelay = (int32_t)(uint32_t)(((int64_t)self->scriptdelay - 1));
		if (self->scriptdelay == 0) {
			if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
				dyn_set_site(&_dx13, NULL, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
			}
		}
	}
}

bool scriptclass_inited;
void scriptclass_static_init(void)
{
	if (scriptclass_inited)
		return;
	scriptclass_inited = true;
	Sprite_static_init();
}
