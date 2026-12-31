/* gameclass.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */

static const GameVT gameclass_gvt = {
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
static const As3GcRef gameclass_gcRefs[] = {
	{(uint16_t)offsetof(gameclass, _listeners), 1},
	{(uint16_t)offsetof(gameclass, _dispatchTarget), 1},
	{(uint16_t)offsetof(gameclass, name), 0},
	{(uint16_t)offsetof(gameclass, _mask), 0},
	{(uint16_t)offsetof(gameclass, _maskOwner), 0},
	{(uint16_t)offsetof(gameclass, _parent), 0},
	{(uint16_t)offsetof(gameclass, loadedBy), 0},
	{(uint16_t)offsetof(gameclass, blendMode), 0},
	{(uint16_t)offsetof(gameclass, ownFilters), 0},
	{(uint16_t)offsetof(gameclass, scrollRect), 0},
	{(uint16_t)offsetof(gameclass, opaqueBackground), 1},
	{(uint16_t)offsetof(gameclass, accessibilityProperties), 1},
	{(uint16_t)offsetof(gameclass, scale9Grid), 0},
	{(uint16_t)offsetof(gameclass, _clipBd), 0},
	{(uint16_t)offsetof(gameclass, _filterBd), 0},
	{(uint16_t)offsetof(gameclass, _filterSrcBd), 0},
	{(uint16_t)offsetof(gameclass, _filterLocBd), 0},
	{(uint16_t)offsetof(gameclass, _cacheBd), 0},
	{(uint16_t)offsetof(gameclass, _ct), 0},
	{(uint16_t)offsetof(gameclass, _hitBox), 0},
	{(uint16_t)offsetof(gameclass, holder), 0},
	{(uint16_t)offsetof(gameclass, focusRect), 1},
	{(uint16_t)offsetof(gameclass, contextMenu), 1},
	{(uint16_t)offsetof(gameclass, accessibilityImplementation), 0},
	{(uint16_t)offsetof(gameclass, _children), 0},
	{(uint16_t)offsetof(gameclass, _outline), 0},
	{(uint16_t)offsetof(gameclass, _still), 0},
	{(uint16_t)offsetof(gameclass, hitArea), 0},
	{(uint16_t)offsetof(gameclass, _soundTransform), 0},
	{(uint16_t)offsetof(gameclass, _graphics), 0},
	{(uint16_t)offsetof(gameclass, _dropTarget), 0},
	{(uint16_t)offsetof(gameclass, loadscript), 0},
	{(uint16_t)offsetof(gameclass, teststring), 0},
	{(uint16_t)offsetof(gameclass, tempstring), 0},
	{(uint16_t)offsetof(gameclass, starx), 0},
	{(uint16_t)offsetof(gameclass, stary), 0},
	{(uint16_t)offsetof(gameclass, starspeed), 0},
	{(uint16_t)offsetof(gameclass, startype), 0},
	{(uint16_t)offsetof(gameclass, isosave), 0},
	{(uint16_t)offsetof(gameclass, termtext), 0},
};
const As3Class gameclass_class = {
	"gameclass", &Sprite_class, NULL,
	.gvt = &gameclass_gvt,
	.gcRefs = gameclass_gcRefs,
	.gcRefCount = 40,
};

gameclass *gameclass_new(entityclass *param1, musicclass *param2)
{
	if (!gameclass_inited)
		gameclass_static_init();
	gameclass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &gameclass_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->GAMEMODE = 0;
	self->TITLEMODE = 1;
	self->CLICKTOSTART = 2;
	self->FOCUSMODE = 3;
	self->EDITORMODE = 4;
	self->BLOCK = 0;
	self->TRIGGER = 1;
	self->DAMAGE = 2;
	self->RIGHT = 0;
	self->DOWN = 1;
	self->UP = 2;
	self->LEFT = 3;
	self->HEXUP = 4;
	self->HEXDOWN = 5;
	self->FRAME_RIGHT = 0;
	self->FRAME_DOWN = 1;
	self->FRAME_UP = 2;
	self->FRAME_LEFT = 3;
	self->FRAME_TRUERIGHT = 8;
	self->FRAME_TRUEDOWN = 9;
	self->FRAME_TRUEUP = 10;
	self->FRAME_TRUELEFT = 11;
	AS3_STORE_FIELD(const char *, self, self->loadscript, "");
	self->transitionframe = 0;
	self->transitiontime = 0;
	self->doordir = 0;
	self->jumptimeoutdelay = (-1);
	self->infraredrequested = false;
	self->keypriority = 0;
	self->talktimer = 0;
	self->ondeath = false;
	self->onscan = false;
	self->guiupglow = 0;
	self->guidownglow = 0;
	self->guileftglow = 0;
	self->guirightglow = 0;
	self->guizglow = 0;
	self->guixglow = 0;
	self->guitrinketglow = 0;
	self->guilevelglow = 0;
	self->tabheld = false;
	self->brush = 1;
	self->savemessage = 0;
	self->interferemessage = 0;
	self->doorkludge = false;
	self->scriptmovecheck = true;
	self->numlives = 3;
	self->heartbeattime = 0;
	self->restorelives = 0;
	self->gameoverdelay = 0;
	self->movecheck = false;
	self->mechanickeydelay = 0;
	self->scantype = 0;
	self->squish = 0;
	self->squishstate = 0;
	self->squishlevel = 0;
	self->squishpx = 0;
	self->squishpy = 0;
	self->disappearingfloor = false;
	self->disappearingfloordelay = 0;
	self->showguides = false;
	self->projection = false;
	self->projstate = 0;
	self->rotationstate = 0;
	self->rotationdelay = 0;
	self->rotation3d = 0;
	self->terminalstate = 0;
	self->terminaldelay = 0;
	self->swapmap = 0;
	self->gravitydir = 0;
	self->gravityoffset = 0;
	self->scanheights = 0;
	self->diagonalmovement = false;
	self->diagonaldir = 0;
	self->hexdir = 0;
	self->hexrotatedelay = 0;
	self->MECHANIC_NORMAL = 0;
	self->MECHANIC_NONE = 1;
	self->MECHANIC_SQUISH = 2;
	self->MECHANIC_PROJECTION = 3;
	self->MECHANIC_3DROTATE = 4;
	self->MECHANIC_SWITCH = 5;
	self->MECHANIC_GRAVITYFLIP = 6;
	self->MECHANIC_TERMINAL = 7;
	self->MECHANIC_HEXGRID = 8;
	self->MECHANIC_DIAGONAL = 9;
	self->MECHANIC_MOVINGPLATFORM = 10;
	self->MECHANIC_DISAPPEARINGFLOOR = 11;
	self->endingfadedelay = 0;
	self->endingmove = 0;
	self->editorenabled = false;
	self->resetheld = 0;
	self->newgameplusmode = 0;
	self->newgameplusunlocked = 0;
	self->tempdir = 0;
	gameclass_ctor(self, param1, param2);
	return self;
}

void gameclass_ctor(gameclass *self, entityclass *param1, musicclass *param2)
{
	AS3_STORE_FIELD(As3List *, self, self->starx, List_new());
	AS3_STORE_FIELD(As3List *, self, self->stary, List_new());
	AS3_STORE_FIELD(As3List *, self, self->starspeed, List_new());
	AS3_STORE_FIELD(As3List *, self, self->startype, List_new());
	SUPER(Sprite_ctor((Sprite *)self));
	self->infocus = true;
	self->paused = false;
	self->muted = false;
	self->globalsound = 1;
	V_EventDispatcher_addEventListener(self, "deactivate", any_fn(self, (void *)gameclass_windowNotActive), false, 0, false);
	V_EventDispatcher_addEventListener(self, "activate", any_fn(self, (void *)gameclass_windowActive), false, 0, false);
	self->gamestate = self->GAMEMODE;
	self->completestop = false;
	self->hascontrol = true;
	self->jumpheld = false;
	self->jumppressed = 0;
	self->menumode = 0;
	self->menuselection = 0;
	self->menuslectiontimer = 0;
	self->menulerp = 0;
	self->keydelay = 0;
	self->irpressed = 0;
	self->scansirendelay = 0;
	self->cubeframe = 0;
	self->cubedelay = 0;
	self->showplayer = true;
	self->orientation = 0;
	self->hint = 0;
	self->cubesfound = 0;
	self->cubesroom = 0;
	self->levelnum = 1;
	self->realx = 0;
	self->realy = 0;
	self->enterx = 0;
	self->entery = 0;
	self->enterdir = 0;
	self->enterlevel = 0;
	self->lives = self->numlives;
	self->jumping = 0;
	self->infrared = 0;
	self->hmove = 0;
	self->vmove = 0;
	self->pdir = 0;
	self->pjump = 8;
	self->jumpmode = 0;
	self->pframedelay = 0;
	self->pframe = 0;
	self->pmovedelay = 0;
	self->deathseq = (-1);
	AS3_STORE_FIELD(SharedObject *, self, self->isosave, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("isosave", NULL, false)));
	self->saveprogression = 0;
	if (any_eq(dyn_get_site(&_dx1, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveexists"), ANY_UNDEF)) {
		dyn_set_site(&_dx2, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveexists", any_num(2));
		dyn_set_site(&_dx3, NULL, AS3_NN(SharedObject *, self->isosave)->data, "orientation", any_num(0));
		dyn_set_site(&_dx4, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusunlocked", any_num(0));
		dyn_set_site(&_dx5, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveprogression", any_num(0));
		dyn_set_site(&_dx6, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusmode", any_num(0));
		SharedObject_flush((SharedObject *)self->isosave, 0);
		SharedObject_close((SharedObject *)self->isosave);
	} else {
		if (any_eq(dyn_get_site(&_dx7, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveexists"), any_num(1))) {
			dyn_set_site(&_dx8, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveexists", any_num(2));
			self->newgameplusunlocked = 1;
			dyn_set_site(&_dx9, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusunlocked", any_num(self->newgameplusunlocked));
			dyn_set_site(&_dx10, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusmode", any_num(0));
			SharedObject_flush((SharedObject *)self->isosave, 0);
		}
		SharedObject_close((SharedObject *)self->isosave);
		gameclass_loadgame((gameclass *)self);
		if (self->saveprogression > 0) {
			self->menuselection = 1;
		}
		if (self->newgameplusunlocked == 1) {
			self->menuselection = 2;
		}
	}
	self->i = 0;
	while (self->i < 80) {
		List_push(AS3_NN(As3List *, self->starx), any_num(((Number)(AS3_INT((Math_random() * 40))) * 8)));
		List_push(AS3_NN(As3List *, self->stary), any_num(AS3_INT((Math_random() * 240))));
		List_push(AS3_NN(As3List *, self->starspeed), any_num(((int64_t)(AS3_INT((Math_random() * 4))) + 1)));
		List_push(AS3_NN(As3List *, self->startype), any_num(AS3_INT((Math_random() * 2))));
		self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
	}
	self->test = false;
	AS3_STORE_FIELD(const char *, self, self->teststring, "TEST = True");
	self->state = 1;
	self->statedelay = 0;
	gameclass_updatestate((gameclass *)self, param1, param2);
}

void gameclass_savegame(gameclass *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SharedObject *, self, self->isosave, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("isosave", NULL, false)));
	dyn_set_site(&_dx11, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveexists", any_num(2));
	dyn_set_site(&_dx12, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveprogression", any_num(self->saveprogression));
	dyn_set_site(&_dx13, NULL, AS3_NN(SharedObject *, self->isosave)->data, "orientation", any_num(self->orientation));
	dyn_set_site(&_dx14, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusunlocked", any_num(self->newgameplusunlocked));
	dyn_set_site(&_dx15, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusmode", any_num(self->newgameplusmode));
	SharedObject_flush((SharedObject *)self->isosave, 0);
	SharedObject_close((SharedObject *)self->isosave);
}

void gameclass_restoresave(gameclass *self, int32_t param1, graphicsclass *param2, mapclass *param3, entityclass *param4, musicclass *param5)
{
	int _s1;
	int64_t _t2;
	AS3_SELF(self);
	musicclass_play((musicclass *)param5, AS3_NN(musicclass *, param5)->MUSIC_OUTDOORS);
	_t2 = ((int64_t)param1 - (-1));
	_s1 = (_t2 == 0) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : (_t2 == 4) ? 4 : (_t2 == 5) ? 5 : -1;
	switch (_s1) {
	case 0:
		mapclass_loadlevel((mapclass *)param3, 109, param4);
		gameclass_placeplayer((gameclass *)self, param3, 4, 6);
		self->enterlevel = 109;
		self->enterx = 4;
		self->entery = 6;
		self->enterdir = self->UP;
		self->pdir = self->UP;
		AS3_NN(graphicsclass *, param2)->background = 3;
		self->scantype = (-1);
		AS3_NN(mapclass *, param3)->scriptflag = 0;
		break;
	case 1:
		mapclass_loadlevel((mapclass *)param3, 114, param4);
		gameclass_placeplayer((gameclass *)self, param3, 4, 4);
		self->enterlevel = 114;
		self->enterx = 4;
		self->entery = 4;
		self->enterdir = self->UP;
		self->pdir = self->UP;
		AS3_NN(graphicsclass *, param2)->background = 3;
		self->scantype = 0;
		AS3_NN(mapclass *, param3)->scriptflag = 24;
		break;
	case 2:
		mapclass_loadlevel((mapclass *)param3, 120, param4);
		gameclass_placeplayer((gameclass *)self, param3, 4, 4);
		self->enterlevel = 120;
		self->enterx = 4;
		self->entery = 4;
		self->enterdir = self->UP;
		self->pdir = self->UP;
		AS3_NN(graphicsclass *, param2)->background = 4;
		self->scantype = 0;
		AS3_NN(mapclass *, param3)->scriptflag = 25;
		break;
	case 3:
		mapclass_loadlevel((mapclass *)param3, 125, param4);
		gameclass_placeplayer((gameclass *)self, param3, 4, 4);
		self->enterlevel = 125;
		self->enterx = 4;
		self->entery = 4;
		self->enterdir = self->UP;
		self->pdir = self->UP;
		AS3_NN(graphicsclass *, param2)->background = 4;
		self->scantype = 0;
		AS3_NN(mapclass *, param3)->scriptflag = 33;
		break;
	case 4:
		mapclass_loadlevel((mapclass *)param3, 130, param4);
		gameclass_placeplayer((gameclass *)self, param3, 1, 2);
		self->enterlevel = 130;
		self->enterx = 1;
		self->entery = 2;
		self->enterdir = self->UP;
		self->pdir = self->UP;
		AS3_NN(graphicsclass *, param2)->background = 5;
		self->scantype = 0;
		AS3_NN(mapclass *, param3)->scriptflag = 40;
		break;
	case 5:
		mapclass_loadlevel((mapclass *)param3, 134, param4);
		gameclass_placeplayer((gameclass *)self, param3, 3, 2);
		self->enterlevel = 134;
		self->enterx = 3;
		self->entery = 2;
		self->enterdir = self->UP;
		self->pdir = self->UP;
		AS3_NN(graphicsclass *, param2)->background = 5;
		self->scantype = 0;
		AS3_NN(mapclass *, param3)->scriptflag = 44;
		;
	}
	self->jumptype = 0;
	AS3_NN(mapclass *, param3)->oldschooldoors = false;
	self->lives = self->numlives;
	self->restorelives = 1;
	AS3_NN(graphicsclass *, param2)->fademode = 3;
}

void gameclass_restoreprevious(gameclass *self, graphicsclass *param1, mapclass *param2, entityclass *param3, musicclass *param4)
{
	AS3_SELF(self);
	AS3_NN(mapclass *, param2)->door = AS3_NN(mapclass *, param2)->previousdoor;
	self->doordir = AS3_NN(mapclass *, param2)->previousdir;
	AS3_NN(mapclass *, param2)->previousroom = 1;
	AS3_NN(mapclass *, param2)->rotationoffset = 0;
	self->deathseq = (-1);
	gameclass_changeroom((gameclass *)self, param2, param3, param1, param4);
	AS3_NN(graphicsclass *, param1)->fademode = 3;
	gameclass_setmusic((gameclass *)self, param1, param4);
}

void gameclass_setmusic(gameclass *self, graphicsclass *param1, musicclass *param2)
{
	AS3_SELF(self);
	if (AS3_NN(graphicsclass *, param1)->background == 0) {
		musicclass_play((musicclass *)param2, AS3_NN(musicclass *, param2)->MUSIC_STAGE1);
	}
	if (AS3_NN(graphicsclass *, param1)->background == 1) {
		musicclass_play((musicclass *)param2, AS3_NN(musicclass *, param2)->MUSIC_STAGE2);
	}
	if (AS3_NN(graphicsclass *, param1)->background == 2) {
		musicclass_play((musicclass *)param2, AS3_NN(musicclass *, param2)->MUSIC_STAGE3);
	}
	if (AS3_NN(graphicsclass *, param1)->background >= 3) {
		musicclass_play((musicclass *)param2, AS3_NN(musicclass *, param2)->MUSIC_OUTDOORS);
	}
}

void gameclass_loadgame(gameclass *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SharedObject *, self, self->isosave, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("isosave", NULL, false)));
	if (any_to_num(dyn_get_site(&_dx16, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveprogression")) > self->saveprogression) {
		self->saveprogression = AS3_INT(any_to_num(dyn_get_site(&_dx17, NULL, AS3_NN(SharedObject *, self->isosave)->data, "saveprogression")));
	}
	self->orientation = AS3_INT(any_to_num(dyn_get_site(&_dx18, NULL, AS3_NN(SharedObject *, self->isosave)->data, "orientation")));
	self->newgameplusunlocked = AS3_INT(any_to_num(dyn_get_site(&_dx19, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusunlocked")));
	self->newgameplusmode = AS3_INT(any_to_num(dyn_get_site(&_dx20, NULL, AS3_NN(SharedObject *, self->isosave)->data, "newgameplusmode")));
	SharedObject_flush((SharedObject *)self->isosave, 0);
	SharedObject_close((SharedObject *)self->isosave);
}

void gameclass_windowNotActive(gameclass *self, Event *param1)
{
	AS3_SELF(self);
	self->infocus = false;
}

void gameclass_windowActive(gameclass *self, Event *param1)
{
	AS3_SELF(self);
	self->infocus = true;
}

void gameclass_changedir(gameclass *self, int32_t param1)
{
	AS3_SELF(self);
	if (self->pdir == self->LEFT) {
		if (param1 == self->UP) {
			self->transitionframe = self->FRAME_TRUEUP;
		}
		if (param1 == self->DOWN) {
			self->transitionframe = self->FRAME_TRUELEFT;
		}
		if (param1 == self->RIGHT) {
			self->transitionframe = self->FRAME_DOWN;
		}
	} else if (self->pdir == self->RIGHT) {
		if (param1 == self->UP) {
			self->transitionframe = self->FRAME_TRUERIGHT;
		}
		if (param1 == self->DOWN) {
			self->transitionframe = self->FRAME_TRUEDOWN;
		}
		if (param1 == self->LEFT) {
			self->transitionframe = self->FRAME_DOWN;
		}
	} else if (self->pdir == self->UP) {
		if (param1 == self->RIGHT) {
			self->transitionframe = self->FRAME_TRUERIGHT;
		}
		if (param1 == self->DOWN) {
			self->transitionframe = self->FRAME_RIGHT;
		}
		if (param1 == self->LEFT) {
			self->transitionframe = self->FRAME_TRUEUP;
		}
	} else if (self->pdir == self->DOWN) {
		if (param1 == self->UP) {
			self->transitionframe = self->FRAME_LEFT;
		}
		if (param1 == self->RIGHT) {
			self->transitionframe = self->FRAME_TRUEDOWN;
		}
		if (param1 == self->LEFT) {
			self->transitionframe = self->FRAME_TRUELEFT;
		}
	}
	self->transitiontime = 4;
	self->pdir = param1;
	self->keydelay = 15;
}

void gameclass_updatestate(gameclass *self, entityclass *param1, musicclass *param2)
{
	AS3_SELF(self);
	self->statedelay = (int32_t)(uint32_t)(((int64_t)self->statedelay - 1));
	if (self->statedelay <= 0) {
		self->statedelay = 0;
	}
	if (self->statedelay <= 0) {
		switch (self->state) {
		case 0:
			;
		}
	}
}

void gameclass_getgravityfloor(gameclass *self, mapclass *param1)
{
	AS3_SELF(self);
	self->gravityfloor = 0;
	self->j = (-1);
	while (self->j < 10) {
		self->i = (-1);
		while (self->i < 10) {
			if (mapclass_height((mapclass *)param1, self->i, self->j) > self->gravityfloor) {
				self->gravityfloor = mapclass_height((mapclass *)param1, self->i, self->j);
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->gravityfloor += 5;
}

void gameclass_playerflip(gameclass *self, mapclass *param1)
{
	int32_t _loc2_ = 0;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	AS3_SELF(self);
	_loc2_ = 0;
	if (self->jumpmode == 1) {
		self->gravityoffset += 4;
		self->jumping = 1;
		_loc2_ = AS3_INT(((((((((Number)self->px * 8) + ((Number)self->py * 8)) - self->pjump) + 40) - self->pxoff) - self->pyoff) + AS3_NN(mapclass *, param1)->yoffset));
		if (self->gravitydir == 0) {
			if (((int64_t)_loc2_ - self->gravityoffset) <= (-40)) {
				self->jumpmode = 2;
				self->gravitydir = 1;
				self->gravityoffset = (int32_t)(uint32_t)(((int64_t)240 - _loc2_));
			}
		} else if (((int64_t)_loc2_ + self->gravityoffset) >= 240) {
			self->jumpmode = 2;
			self->gravitydir = 0;
			self->gravityoffset = (int32_t)(uint32_t)(((int64_t)_loc2_ + 40));
		}
	} else if (self->jumpmode == 2) {
		self->gravityoffset -= 4;
		self->jumping = 1;
		if (self->gravityoffset <= 0) {
			self->gravityoffset = 0;
			self->jumpmode = 0;
		}
	} else if (self->gravitydir == 0) {
		self->jumping = 0;
		if ((self->pxoff == 0) && (self->pyoff == 0)) {
			if (self->vmove == 1) {
				if (_t1 = self->pjump, (_t1 > ((Number)(mapclass_height((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1)))) * 8))) {
					self->jumping = 1;
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
				}
			} else if (self->hmove == 1) {
				if (_t2 = self->pjump, (_t2 > ((Number)(mapclass_height((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py)) * 8))) {
					self->jumping = 1;
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
				}
			} else if (_t3 = self->pjump, (_t3 > ((Number)(mapclass_height((mapclass *)param1, self->px, self->py)) * 8))) {
				self->jumping = 1;
				self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
			}
		}
	} else {
		self->jumping = 0;
		if (((self->pxoff == 0) && (self->pyoff == 0)) && (self->deathseq == (-1))) {
			if (self->vmove == 1) {
				if ((_t4 = self->pjump, (_t4 < ((Number)(mapclass_height((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1)))) * 8))) || (mapclass_height((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1))) <= 1)) {
					self->jumping = 1;
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump + 1));
				}
			} else if (self->hmove == 1) {
				if ((_t5 = self->pjump, (_t5 < ((Number)(mapclass_height((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py)) * 8))) || (mapclass_height((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py) <= 1)) {
					self->jumping = 1;
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump + 1));
				}
			} else if ((_t6 = self->pjump, (_t6 < ((Number)(mapclass_height((mapclass *)param1, self->px, self->py)) * 8))) || (mapclass_height((mapclass *)param1, self->px, self->py) <= 1)) {
				self->jumping = 1;
				self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump + 1));
			}
		}
	}
}

void gameclass_playerjump(gameclass *self, mapclass *param1)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	if (self->jumpmode >= 40) {
		self->jumpmode = 0;
	} else if (self->jumpmode >= 26) {
		self->jumpmode = (int32_t)(uint32_t)(((int64_t)self->jumpmode + 1));
	} else if (self->jumpmode >= 1) {
		self->pjump += 1;
		self->jumpmode = (int32_t)(uint32_t)(((int64_t)self->jumpmode + 1));
		self->jumping = 2;
	} else {
		self->jumping = 0;
		if ((self->pxoff == 0) && (self->pyoff == 0)) {
			if (self->vmove == 1) {
				if (_t1 = self->pjump, (_t1 > ((Number)(mapclass_height((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1)))) * 8))) {
					self->jumping = 1;
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
				}
			} else if (self->hmove == 1) {
				if (_t2 = self->pjump, (_t2 > ((Number)(mapclass_height((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py)) * 8))) {
					self->jumping = 1;
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
				}
			} else if (_t3 = self->pjump, (_t3 > ((Number)(mapclass_height((mapclass *)param1, self->px, self->py)) * 8))) {
				self->jumping = 1;
				self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
			}
		}
	}
}

void gameclass_playerjump_movingplatforms(gameclass *self, mapclass *param1)
{
	bool _loc2_ = false;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = false;
	_loc3_ = 0;
	_loc2_ = false;
	if (self->jumpmode >= 40) {
		self->jumpmode = 0;
	} else if (self->jumpmode >= 26) {
		self->jumpmode = (int32_t)(uint32_t)(((int64_t)self->jumpmode + 1));
	} else if (self->jumpmode >= 1) {
		self->pjump += 1;
		self->jumpmode = (int32_t)(uint32_t)(((int64_t)self->jumpmode + 1));
		self->jumping = 2;
	} else {
		self->jumping = 0;
		if ((self->pxoff == 0) && (self->pyoff == 0)) {
			if (self->vmove == 1) {
				if (mapclass_atbackup((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1))) > 0) {
					_loc3_ = (int32_t)(uint32_t)(((int64_t)(mapclass_heightbackup((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1)))) + 8));
					_loc2_ = true;
				} else {
					_loc3_ = AS3_INT(((Number)(mapclass_height((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1)))) * 8));
				}
				if (self->pjump > _loc3_) {
					if (!((_loc2_ && (Math_abs((Number)(((int64_t)self->pjump - _loc3_))) < 3)))) {
						self->jumping = 1;
					}
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
				} else if (_loc2_ && (Math_abs((Number)(((int64_t)self->pjump - _loc3_))) < 3)) {
					if (mapclass_platformmovingup((mapclass *)param1, self->px, self->py)) {
						self->pjump = _loc3_;
					}
				}
			} else if (self->hmove == 1) {
				if (mapclass_atbackup((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py) > 0) {
					_loc3_ = (int32_t)(uint32_t)(((int64_t)(mapclass_heightbackup((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py)) + 8));
					_loc2_ = true;
				} else {
					_loc3_ = AS3_INT(((Number)(mapclass_height((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py)) * 8));
				}
				if (self->pjump > _loc3_) {
					if (!((_loc2_ && (Math_abs((Number)(((int64_t)self->pjump - _loc3_))) < 3)))) {
						self->jumping = 1;
					}
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
				} else if (_loc2_ && (Math_abs((Number)(((int64_t)self->pjump - _loc3_))) < 3)) {
					if (mapclass_platformmovingup((mapclass *)param1, self->px, self->py)) {
						self->pjump = _loc3_;
					}
				}
			} else {
				if (mapclass_atbackup((mapclass *)param1, self->px, self->py) > 0) {
					_loc3_ = (int32_t)(uint32_t)(((int64_t)(mapclass_heightbackup((mapclass *)param1, self->px, self->py)) + 8));
					_loc2_ = true;
				} else {
					_loc3_ = AS3_INT(((Number)(mapclass_height((mapclass *)param1, self->px, self->py)) * 8));
				}
				if (self->pjump > _loc3_) {
					if (!((_loc2_ && (Math_abs((Number)(((int64_t)self->pjump - _loc3_))) < 3)))) {
						self->jumping = 1;
					}
					self->pjump = (int32_t)(uint32_t)(((int64_t)self->pjump - 1));
				} else if (_loc2_ && (Math_abs((Number)(((int64_t)self->pjump - _loc3_))) < 3)) {
					if (mapclass_platformmovingup((mapclass *)param1, self->px, self->py)) {
						self->pjump = _loc3_;
					}
				}
			}
		}
	}
}

void gameclass_changeroom(gameclass *self, mapclass *param1, entityclass *param2, graphicsclass *param3, musicclass *param4)
{
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc5_ = 0;
	if ((AS3_NN(mapclass *, param1)->door > (-1)) && (AS3_NN(graphicsclass *, param3)->fademode == 0)) {
		AS3_NN(graphicsclass *, param3)->fademode = 1;
		musicclass_playef((musicclass *)param4, 1, 0, 1);
		self->infrared = 0;
		if (self->scantype == 3) {
			self->projection = false;
			self->projstate = 0;
		} else if (self->scantype == 5) {
			AS3_NN(graphicsclass *, param3)->background = 2;
		}
	}
	if (((AS3_NN(mapclass *, param1)->door > (-1)) && (AS3_NN(graphicsclass *, param3)->fademode == 2)) && (self->deathseq == (-1))) {
		if ((self->lives < self->numlives) && (self->restorelives == 0)) {
			self->restorelives = 1;
		}
		self->jumping = 0;
		self->jumpmode = 0;
		self->levelnum = (int32_t)(uint32_t)(((int64_t)self->levelnum + 1));
		self->guilevelglow = 30;
		self->cubesfound += self->cubesroom;
		self->cubesroom = 0;
		self->savemessage = 0;
		self->interferemessage = 0;
		if (AS3_NN(mapclass *, param1)->previousroom == 1) {
			AS3_NN(mapclass *, param1)->previousdoor = AS3_NN(mapclass *, param1)->door;
			AS3_NN(mapclass *, param1)->previousdir = self->doordir;
		} else {
			AS3_NN(mapclass *, param1)->previousdoor = self->enterlevel;
			AS3_NN(mapclass *, param1)->previousdir = self->enterdir;
		}
		AS3_NN(graphicsclass *, param3)->fademode = 3;
		if (AS3_NN(mapclass *, param1)->door >= 990) {
			AS3_NN(mapclass *, param1)->oldschooldoors = false;
			AS3_NN(mapclass *, param1)->door += 10;
			_loc5_ = AS3_NN(mapclass *, param1)->door;
			switch (self->enterlevel) {
			case 98:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 99;
				}
				break;
			case 99:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 98;
				}
				if (AS3_NN(mapclass *, param1)->door == 1002) {
					AS3_NN(mapclass *, param1)->door = 104;
				}
				break;
			case 100:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 101;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 103;
				}
				if (AS3_NN(mapclass *, param1)->door == 1002) {
					AS3_NN(mapclass *, param1)->door = 99;
				}
				break;
			case 101:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 100;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 102;
				}
				break;
			case 102:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 103;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 101;
				}
				break;
			case 103:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 102;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 100;
				}
				break;
			case 104:
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 107;
				}
				if (AS3_NN(mapclass *, param1)->door == 1002) {
					AS3_NN(mapclass *, param1)->door = 99;
					self->doordir = self->UP;
					self->pdir = self->UP;
				}
				if (AS3_NN(mapclass *, param1)->door == 1003) {
					AS3_NN(mapclass *, param1)->door = 111;
				}
				break;
			case 105:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 110;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 106;
				}
				break;
			case 106:
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 105;
				}
				if (AS3_NN(mapclass *, param1)->door == 1002) {
					AS3_NN(mapclass *, param1)->door = 109;
				}
				break;
			case 107:
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 104;
				}
				if (AS3_NN(mapclass *, param1)->door == 1002) {
					AS3_NN(mapclass *, param1)->door = 112;
				}
				break;
			case 109:
				if (AS3_NN(mapclass *, param1)->door == 1002) {
					AS3_NN(mapclass *, param1)->door = 106;
				}
				break;
			case 110:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 105;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 111;
				}
				break;
			case 111:
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 110;
				}
				if (AS3_NN(mapclass *, param1)->door == 1003) {
					AS3_NN(mapclass *, param1)->door = 104;
				}
				break;
			case 112:
				if (AS3_NN(mapclass *, param1)->door == 1002) {
					AS3_NN(mapclass *, param1)->door = 107;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 113;
				}
				break;
			case 113:
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 112;
				}
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 114;
				}
				break;
			case 114:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 113;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 115;
				}
				break;
			case 115:
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 114;
				}
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 27;
				}
				break;
			case 120:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 121;
				}
				break;
			case 121:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 120;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 122;
				}
				break;
			case 122:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 123;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 121;
				}
				break;
			case 123:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 122;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 124;
				}
				break;
			case 124:
				if (AS3_NN(mapclass *, param1)->door == 1003) {
					AS3_NN(mapclass *, param1)->door = 125;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 123;
				}
				break;
			case 125:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 14;
				}
				if (AS3_NN(mapclass *, param1)->door == 1003) {
					AS3_NN(mapclass *, param1)->door = 124;
				}
				break;
			case 130:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 131;
				}
				break;
			case 131:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 130;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 132;
				}
				break;
			case 132:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 133;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 131;
				}
				break;
			case 133:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 132;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 134;
				}
				break;
			case 134:
				if (AS3_NN(mapclass *, param1)->door == 1000) {
					AS3_NN(mapclass *, param1)->door = 70;
				}
				if (AS3_NN(mapclass *, param1)->door == 1001) {
					AS3_NN(mapclass *, param1)->door = 133;
				}
				break;
			case 27:
				AS3_NN(mapclass *, param1)->door = 27;
				break;
			case 14:
				AS3_NN(mapclass *, param1)->door = 14;
				break;
			case 70:
				AS3_NN(mapclass *, param1)->door = 70;
				;
			}
			self->enterlevel = AS3_NN(mapclass *, param1)->door;
			mapclass_loadlevel((mapclass *)param1, AS3_NN(mapclass *, param1)->door, param2);
			AS3_NN(mapclass *, param1)->clear5 = false;
			AS3_NN(mapclass *, param1)->clear6 = false;
			AS3_NN(mapclass *, param1)->clear7 = false;
			if (self->enterlevel == 27) {
				gameclass_placeplayer((gameclass *)self, param1, 3, 8);
			} else if (self->enterlevel == 14) {
				gameclass_placeplayer((gameclass *)self, param1, 4, 7);
			} else if (self->enterlevel == 70) {
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_DISAPPEARINGFLOOR, param1);
				gameclass_placeplayer((gameclass *)self, param1, 0, 6);
			} else {
				gameclass_placeplayeratdoor((gameclass *)self, param1, _loc5_);
			}
			switch (AS3_NN(mapclass *, param1)->door) {
			case 99:
				AS3_NN(graphicsclass *, param3)->background = 3;
				self->showguides = true;
				break;
			case 100:
				AS3_NN(graphicsclass *, param3)->background = 4;
				self->showguides = false;
				break;
			case 101:
				AS3_NN(graphicsclass *, param3)->background = 5;
				self->showguides = false;
				break;
			case 102:
				AS3_NN(graphicsclass *, param3)->background = 5;
				self->showguides = false;
				break;
			case 103:
				AS3_NN(graphicsclass *, param3)->background = 4;
				self->showguides = false;
				break;
			case 27:
				AS3_NN(graphicsclass *, param3)->background = 0;
				self->showguides = false;
				AS3_NN(mapclass *, param1)->oldschooldoors = true;
				break;
			case 14:
				AS3_NN(graphicsclass *, param3)->background = 1;
				self->showguides = false;
				AS3_NN(mapclass *, param1)->oldschooldoors = true;
				break;
			case 70:
				AS3_NN(graphicsclass *, param3)->background = 2;
				self->showguides = false;
				AS3_NN(mapclass *, param1)->oldschooldoors = true;
				;
			}
		} else {
			if (self->newgameplusmode == 1) {
				if (AS3_NN(mapclass *, param1)->door == 72) {
					AS3_NN(mapclass *, param1)->door = 161;
				}
				if (AS3_NN(mapclass *, param1)->door == 73) {
					AS3_NN(mapclass *, param1)->door = 160;
				}
				if (AS3_NN(mapclass *, param1)->door == 75) {
					AS3_NN(mapclass *, param1)->door = 162;
				}
			}
			self->enterlevel = AS3_NN(mapclass *, param1)->door;
			if (self->enterlevel == 130) {
				AS3_NN(graphicsclass *, param3)->background = 5;
			} else if (self->enterlevel == 120) {
				AS3_NN(graphicsclass *, param3)->background = 4;
			}
			mapclass_loadlevel((mapclass *)param1, AS3_NN(mapclass *, param1)->door, param2);
			AS3_NN(mapclass *, param1)->clear5 = false;
			AS3_NN(mapclass *, param1)->clear6 = false;
			AS3_NN(mapclass *, param1)->clear7 = false;
			switch (AS3_NN(mapclass *, param1)->door) {
			case 27:
				gameclass_placeplayer((gameclass *)self, param1, 3, 8);
				break;
			case 28:
				gameclass_placeplayer((gameclass *)self, param1, 0, 1);
				break;
			case 50:
				gameclass_placeplayer((gameclass *)self, param1, 1, 0);
				break;
			case 31:
				gameclass_placeplayer((gameclass *)self, param1, 4, 2);
				break;
			case 18:
				gameclass_placeplayer((gameclass *)self, param1, 7, 4);
				break;
			case 33:
				gameclass_placeplayer((gameclass *)self, param1, 7, 0);
				break;
			case 17:
				gameclass_placeplayer((gameclass *)self, param1, 7, 7);
				break;
			case 35:
				gameclass_placeplayer((gameclass *)self, param1, 0, 4);
				break;
			case 21:
				gameclass_placeplayer((gameclass *)self, param1, 7, 7);
				break;
			case 42:
				gameclass_placeplayer((gameclass *)self, param1, 7, 8);
				break;
			case 120:
				gameclass_placeplayer((gameclass *)self, param1, 4, 7);
				break;
			case 14:
				gameclass_placeplayer((gameclass *)self, param1, 4, 7);
				break;
			case 16:
				gameclass_placeplayer((gameclass *)self, param1, 8, 5);
				break;
			case 56:
				gameclass_placeplayer((gameclass *)self, param1, 8, 7);
				break;
			case 5:
				gameclass_placeplayer((gameclass *)self, param1, 0, 7);
				break;
			case 20:
				gameclass_placeplayer((gameclass *)self, param1, 1, 8);
				break;
			case 57:
				gameclass_placeplayer((gameclass *)self, param1, 5, 8);
				break;
			case 53:
				gameclass_placeplayer((gameclass *)self, param1, 1, 0);
				break;
			case 13:
				gameclass_placeplayer((gameclass *)self, param1, 0, 7);
				break;
			case 61:
				gameclass_placeplayer((gameclass *)self, param1, 2, 8);
				break;
			case 52:
				gameclass_placeplayer((gameclass *)self, param1, 7, 2);
				break;
			case 130:
				gameclass_placeplayer((gameclass *)self, param1, 1, 7);
				break;
			case 70:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_DISAPPEARINGFLOOR, param1);
				gameclass_placeplayer((gameclass *)self, param1, 0, 6);
				break;
			case 71:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_GRAVITYFLIP, param1);
				gameclass_placeplayer((gameclass *)self, param1, 2, 7);
				break;
			case 72:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_MOVINGPLATFORM, param1);
				gameclass_placeplayer((gameclass *)self, param1, 6, 8);
				break;
			case 73:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_HEXGRID, param1);
				gameclass_placeplayer((gameclass *)self, param1, 1, 7);
				break;
			case 74:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_DIAGONAL, param1);
				gameclass_placeplayer((gameclass *)self, param1, 2, 6);
				break;
			case 75:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_SWITCH, param1);
				gameclass_placeplayer((gameclass *)self, param1, 1, 7);
				break;
			case 76:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_SQUISH, param1);
				gameclass_placeplayer((gameclass *)self, param1, 7, 8);
				break;
			case 77:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_PROJECTION, param1);
				gameclass_placeplayer((gameclass *)self, param1, 1, 4);
				break;
			case 78:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_3DROTATE, param1);
				gameclass_placeplayer((gameclass *)self, param1, 2, 1);
				break;
			case 79:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_TERMINAL, param1);
				gameclass_placeplayer((gameclass *)self, param1, 7, 8);
				break;
			case 80:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_NORMAL, param1);
				gameclass_placeplayer((gameclass *)self, param1, 4, 7);
				break;
			case 160:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_NORMAL, param1);
				gameclass_placeplayer((gameclass *)self, param1, 4, 8);
				break;
			case 161:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_NORMAL, param1);
				gameclass_placeplayer((gameclass *)self, param1, 4, 8);
				break;
			case 162:
				gameclass_changemechanic((gameclass *)self, self->MECHANIC_NORMAL, param1);
				gameclass_placeplayer((gameclass *)self, param1, 1, 8);
				;
			}
		}
		AS3_NN(mapclass *, param1)->door = (-1);
		if (AS3_NN(graphicsclass *, param3)->activetb > (-1)) {
			dyn_set_site(&_dx21, NULL, List_get(AS3_NN(graphicsclass *, param3)->textbox, AS3_NN(graphicsclass *, param3)->activetb), "textboxstate", any_num(4));
		}
		if ((self->newgameplusmode == 1) && (AS3_NN(mapclass *, param1)->door != 162)) {
			while (AS3_NN(mapclass *, param1)->rotationoffset > 0) {
				AS3_NN(mapclass *, param1)->rotationoffset--;
				self->doordir = gameclass_anticlockwise((gameclass *)self, self->doordir);
			}
		} else if (AS3_NN(mapclass *, param1)->door == 162) {
			self->doordir = self->UP;
		}
		self->enterdir = self->doordir;
		if (self->doordir == self->UP) {
			self->pyoff = 1;
			self->vmove = 1;
			self->keydelay = 4;
			self->pmovedelay = 2;
			self->pdir = self->UP;
			self->doordir = self->UP;
		} else if (self->doordir == self->DOWN) {
			self->py = (int32_t)(uint32_t)(((int64_t)self->py + 1));
			self->pyoff = 7;
			self->vmove = 2;
			self->keydelay = 4;
			self->pmovedelay = 2;
			self->pdir = self->DOWN;
			self->doordir = self->DOWN;
		} else if (self->doordir == self->LEFT) {
			self->pxoff = 1;
			self->hmove = 1;
			self->keydelay = 4;
			self->pmovedelay = 2;
			self->pdir = self->LEFT;
			self->doordir = self->LEFT;
		} else if (self->doordir == self->RIGHT) {
			self->px = (int32_t)(uint32_t)(((int64_t)self->px + 1));
			self->pxoff = 7;
			self->hmove = 2;
			self->keydelay = 4;
			self->pmovedelay = 2;
			self->pdir = self->RIGHT;
			self->doordir = self->RIGHT;
		}
		gameclass_setmusic((gameclass *)self, param3, param4);
	}
}

void gameclass_updatebackground(gameclass *self, graphicsclass *param1)
{
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	As3List *_t1;
	int32_t _t2;
	Number _t3;
	As3List *_t4;
	int32_t _t5;
	int32_t _t6;
	int64_t _t7;
	As3List *_t8;
	int32_t _t9;
	int64_t _t10;
	As3List *_t11;
	int32_t _t12;
	int32_t _t13;
	AS3_SELF(self);
	if (AS3_NN(graphicsclass *, param1)->background >= 3) {
		self->i = 0;
		while (self->i < 80) {
			_loc2_ = self->i;
			_loc3_ = any_to_num(any_add(List_get(self->stary, _loc2_), any_num(((Number)(List_getNum(self->starspeed, self->i)) / 2))));
			List_setNum(self->stary, _loc2_, _loc3_);
			if (List_getNum(self->stary, self->i) > 240) {
				_t1 = self->starx, _t2 = self->i, _t3 = ((Number)(AS3_INT((Math_random() * 80))) * 4), List_setNum(_t1, _t2, _t3);
				_t4 = self->stary, _t5 = self->i, _t7 = (_t6 = (-10), ((int64_t)_t6 - (AS3_INT((Math_random() * 50))))), List_setNum(_t4, _t5, (Number)(_t7));
				_t8 = self->starspeed, _t9 = self->i, _t10 = ((int64_t)(AS3_INT((Math_random() * 4))) + 1), List_setNum(_t8, _t9, (Number)(_t10));
				_t11 = self->startype, _t12 = self->i, _t13 = AS3_INT((Math_random() * 2)), List_setNum(_t11, _t12, _t13);
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
	}
}

int32_t gameclass_getcompassframe(gameclass *self)
{
	AS3_SELF(self);
	if (self->transitiontime > 0) {
		if (self->transitionframe == self->FRAME_TRUEDOWN) {
			return 24;
		}
		if (self->transitionframe == self->FRAME_TRUEUP) {
			return 25;
		}
		if (self->transitionframe == self->FRAME_TRUELEFT) {
			return 26;
		}
		if (self->transitionframe == self->FRAME_TRUERIGHT) {
			return 23;
		}
		if (self->transitionframe == self->FRAME_RIGHT) {
			return 20;
		}
		if (self->transitionframe == self->FRAME_DOWN) {
			return 19;
		}
		if (self->transitionframe == self->FRAME_UP) {
			return 22;
		}
		if (self->transitionframe == self->FRAME_LEFT) {
			return 21;
		}
	} else {
		if (self->pdir == self->RIGHT) {
			return 20;
		}
		if (self->pdir == self->DOWN) {
			return 19;
		}
		if (self->pdir == self->UP) {
			return 22;
		}
		if (self->pdir == self->LEFT) {
			return 21;
		}
	}
	return 0;
	return 0;
}

int32_t gameclass_getcompassframe_diag(gameclass *self)
{
	AS3_SELF(self);
	if (self->pdir == self->RIGHT) {
		return 22;
	}
	if (self->pdir == self->DOWN) {
		return 20;
	}
	if (self->pdir == self->UP) {
		return 21;
	}
	if (self->pdir == self->LEFT) {
		return 19;
	}
	return 0;
	return 0;
}

void gameclass_updateguianimations(gameclass *self)
{
	AS3_SELF(self);
	if (self->squishstate == 0) {
		self->cubeframe = AS3_INT(((Number)help_glow / 8));
	}
	if (self->guiupglow > 0) {
		self->guiupglow = (int32_t)(uint32_t)(((int64_t)self->guiupglow - 1));
	}
	if (self->guidownglow > 0) {
		self->guidownglow = (int32_t)(uint32_t)(((int64_t)self->guidownglow - 1));
	}
	if (self->guileftglow > 0) {
		self->guileftglow = (int32_t)(uint32_t)(((int64_t)self->guileftglow - 1));
	}
	if (self->guirightglow > 0) {
		self->guirightglow = (int32_t)(uint32_t)(((int64_t)self->guirightglow - 1));
	}
	if (self->guizglow > 0) {
		self->guizglow = (int32_t)(uint32_t)(((int64_t)self->guizglow - 1));
	}
	if (self->guixglow > 0) {
		self->guixglow = (int32_t)(uint32_t)(((int64_t)self->guixglow - 1));
	}
	if (self->guilevelglow > 0) {
		self->guilevelglow = (int32_t)(uint32_t)(((int64_t)self->guilevelglow - 1));
	}
	if (self->guitrinketglow > 0) {
		self->guitrinketglow = (int32_t)(uint32_t)(((int64_t)self->guitrinketglow - 1));
	}
}

void gameclass_drawgui(gameclass *self, mapclass *param1, graphicsclass *param2)
{
	const char *_t1;
	const char *_t2;
	int32_t _t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	int32_t _t12;
	const char *_t13;
	const char *_t14;
	const char *_t15;
	const char *_t16;
	const char *_t17;
	const char *_t18;
	const char *_t19;
	const char *_t20;
	const char *_t21;
	const char *_t22;
	const char *_t23;
	const char *_t24;
	const char *_t25;
	const char *_t26;
	int32_t _t27;
	const char *_t28;
	const char *_t29;
	const char *_t30;
	const char *_t31;
	const char *_t32;
	const char *_t33;
	const char *_t34;
	const char *_t35;
	const char *_t36;
	const char *_t37;
	const char *_t38;
	const char *_t39;
	const char *_t40;
	const char *_t41;
	int32_t _t42;
	const char *_t43;
	const char *_t44;
	const char *_t45;
	const char *_t46;
	const char *_t47;
	const char *_t48;
	const char *_t49;
	int32_t _t50;
	const char *_t51;
	const char *_t52;
	const char *_t53;
	const char *_t54;
	const char *_t55;
	const char *_t56;
	const char *_t57;
	const char *_t58;
	int32_t _t59;
	const char *_t60;
	const char *_t61;
	const char *_t62;
	const char *_t63;
	const char *_t64;
	const char *_t65;
	const char *_t66;
	const char *_t67;
	int32_t _t68;
	const char *_t69;
	const char *_t70;
	const char *_t71;
	const char *_t72;
	const char *_t73;
	const char *_t74;
	const char *_t75;
	const char *_t76;
	const char *_t77;
	const char *_t78;
	const char *_t79;
	const char *_t80;
	const char *_t81;
	const char *_t82;
	int32_t _t83;
	const char *_t84;
	const char *_t85;
	const char *_t86;
	const char *_t87;
	const char *_t88;
	const char *_t89;
	const char *_t90;
	const char *_t91;
	const char *_t92;
	const char *_t93;
	const char *_t94;
	const char *_t95;
	int32_t _t96;
	const char *_t97;
	const char *_t98;
	const char *_t99;
	const char *_t100;
	const char *_t101;
	const char *_t102;
	const char *_t103;
	const char *_t104;
	const char *_t105;
	const char *_t106;
	const char *_t107;
	int32_t _t108;
	const char *_t109;
	const char *_t110;
	const char *_t111;
	AS3_SELF(self);
	if (!(((self->gameoverdelay > 0) || (self->endingfade > 128)))) {
		if (self->infrared == 1) {
			if (AS3_NN(mapclass *, param1)->hexmode) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 9, 265, 205, AS3_INT((200 + ((Number)help_glow / 4))), 100, 0, false);
				graphicsclass_drawtbimage((graphicsclass *)param2, 10, 257, 197, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT((100 + ((Number)self->guiupglow * 2))), 0, false);
				_t1 = NativeText_lang("gameclass.drawgui#1", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 252, 216, _t1, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT((100 + ((Number)self->guileftglow * 2))), 0, false);
				_t2 = NativeText_lang("gameclass.drawgui#2", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 225, _t2, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT((100 + ((Number)self->guirightglow * 2))), 0, false);
			} else if (self->diagonalmovement) {
				if (self->orientation == 2) {
					_t3 = gameclass_getcompassframe_diag((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t3, 265, 191, AS3_INT((200 + ((Number)help_glow / 4))), 100, 0, false);
				} else {
					graphicsclass_drawtbimage((graphicsclass *)param2, 0, 270, 193, AS3_INT((200 + ((Number)help_glow / 4))), 100, 0, false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 5, 279, 183, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT((100 + ((Number)self->guileftglow * 2))), 0, false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 6, 272, 226, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT((100 + ((Number)self->guirightglow * 2))), 0, false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 7, 260, 194, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT((100 + ((Number)self->guiupglow * 2))), 0, false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 8, 305, 191, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), AS3_INT((100 + ((Number)self->guidownglow * 2))), 0, false);
				}
			} else if (self->orientation == 0) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 100, 0, true);
				_t4 = NativeText_lang("gameclass.drawgui#3", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t4, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT((100 + ((Number)self->guileftglow * 2))), 0, false);
				_t5 = NativeText_lang("gameclass.drawgui#4", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t5, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT((100 + ((Number)self->guirightglow * 2))), 0, false);
				_t6 = NativeText_lang("gameclass.drawgui#5", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t6, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT((100 + ((Number)self->guiupglow * 2))), 0, false);
				_t7 = NativeText_lang("gameclass.drawgui#6", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t7, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), AS3_INT((100 + ((Number)self->guidownglow * 2))), 0, false);
			} else if (self->orientation == 1) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 100, 0, true);
				_t8 = NativeText_lang("gameclass.drawgui#7", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t8, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT((100 + ((Number)self->guileftglow * 2))), 0, false);
				_t9 = NativeText_lang("gameclass.drawgui#8", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t9, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT((100 + ((Number)self->guirightglow * 2))), 0, false);
				_t10 = NativeText_lang("gameclass.drawgui#9", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t10, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT((100 + ((Number)self->guiupglow * 2))), 0, false);
				_t11 = NativeText_lang("gameclass.drawgui#10", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t11, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), AS3_INT((100 + ((Number)self->guidownglow * 2))), 0, false);
			} else if (self->orientation == 2) {
				_t12 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t12, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 100, 0, true);
			}
			_t13 = NativeText_lang("gameclass.drawgui#11", "Z - JUMP"), graphicsclass_print2((graphicsclass *)param2, 5, 194, _t13, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guizglow)), AS3_INT((100 + ((Number)self->guizglow * 2))), 0, false);
			if (self->scantype < 2) {
				if (self->newgameplusmode == 1) {
					_t14 = NativeText_lang("gameclass.drawgui#12", "X - SPIN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t14, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), AS3_INT((100 + ((Number)self->guixglow * 2))), 0, false);
				} else {
					_t15 = NativeText_lang("gameclass.drawgui#13", "X - SCAN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t15, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), AS3_INT((100 + ((Number)self->guixglow * 2))), 0, false);
				}
			} else {
				_t16 = NativeText_lang("gameclass.drawgui#14", "X - ?\?\?"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t16, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), AS3_INT((100 + ((Number)self->guixglow * 2))), 0, false);
			}
			if (AS3_NN(graphicsclass *, param2)->background < 3) {
				_t17 = AS3_CAT(" ", as3_num_str(self->lives)), graphicsclass_print3((graphicsclass *)param2, 5, 12, _t17, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), AS3_INT((100 + ((Number)self->guitrinketglow * 2))), 0, false);
				_t18 = NativeText_lang("gameclass.drawgui#16", "LIVES"), graphicsclass_print((graphicsclass *)param2, 11, 30, _t18, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), AS3_INT((100 + ((Number)self->guitrinketglow * 2))), 0, false);
			}
		} else if (AS3_NN(graphicsclass *, param2)->background == 0) {
			if (self->orientation == 0) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, 0, 100, AS3_INT((200 + ((Number)help_glow / 4))), true);
				_t19 = NativeText_lang("gameclass.drawgui#17", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t19, 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), false);
				_t20 = NativeText_lang("gameclass.drawgui#18", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t20, 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), false);
				_t21 = NativeText_lang("gameclass.drawgui#19", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t21, 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), false);
				_t22 = NativeText_lang("gameclass.drawgui#20", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t22, 0, AS3_INT((100 + ((Number)self->guidownglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), false);
			} else if (self->orientation == 1) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, 0, 100, AS3_INT((200 + ((Number)help_glow / 4))), true);
				_t23 = NativeText_lang("gameclass.drawgui#21", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t23, 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), false);
				_t24 = NativeText_lang("gameclass.drawgui#22", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t24, 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), false);
				_t25 = NativeText_lang("gameclass.drawgui#23", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t25, 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), false);
				_t26 = NativeText_lang("gameclass.drawgui#24", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t26, 0, AS3_INT((100 + ((Number)self->guidownglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), false);
			} else if (self->orientation == 2) {
				_t27 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t27, 255, 211, 0, 100, AS3_INT((200 + ((Number)help_glow / 4))), true);
			}
			_t28 = NativeText_lang("gameclass.drawgui#25", "Z - JUMP"), graphicsclass_print2((graphicsclass *)param2, 5, 194, _t28, 0, AS3_INT((100 + ((Number)self->guizglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guizglow)), false);
			if (self->scantype > 0) {
				_t29 = NativeText_lang("gameclass.drawgui#26", "X - ?\?\?"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t29, 0, AS3_INT((100 + ((Number)self->guixglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), false);
			} else if (self->newgameplusmode == 1) {
				_t30 = NativeText_lang("gameclass.drawgui#27", "X - SPIN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t30, 0, AS3_INT((100 + ((Number)self->guixglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), false);
			} else {
				_t31 = NativeText_lang("gameclass.drawgui#28", "X - SCAN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t31, 0, AS3_INT((100 + ((Number)self->guixglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), false);
			}
			_t32 = AS3_CAT(" ", as3_num_str(self->lives)), graphicsclass_print3((graphicsclass *)param2, 5, 12, _t32, 0, AS3_INT((100 + ((Number)self->guitrinketglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), false);
			_t33 = NativeText_lang("gameclass.drawgui#30", "LIVES"), graphicsclass_print((graphicsclass *)param2, 11, 30, _t33, 0, AS3_INT((100 + ((Number)self->guitrinketglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), false);
		} else if (AS3_NN(graphicsclass *, param2)->background == 1) {
			if (self->orientation == 0) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((20 + ((Number)self->guilevelglow * 2))), AS3_INT((200 + ((Number)help_glow / 4))), 0, true);
				_t34 = NativeText_lang("gameclass.drawgui#31", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t34, AS3_INT((20 + ((Number)self->guileftglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, false);
				_t35 = NativeText_lang("gameclass.drawgui#32", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t35, AS3_INT((20 + ((Number)self->guirightglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, false);
				_t36 = NativeText_lang("gameclass.drawgui#33", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t36, AS3_INT((20 + ((Number)self->guiupglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, false);
				_t37 = NativeText_lang("gameclass.drawgui#34", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t37, AS3_INT((20 + ((Number)self->guidownglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, false);
			} else if (self->orientation == 1) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((20 + ((Number)self->guilevelglow * 2))), AS3_INT((200 + ((Number)help_glow / 4))), 0, true);
				_t38 = NativeText_lang("gameclass.drawgui#35", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t38, AS3_INT((20 + ((Number)self->guileftglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, false);
				_t39 = NativeText_lang("gameclass.drawgui#36", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t39, AS3_INT((20 + ((Number)self->guirightglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, false);
				_t40 = NativeText_lang("gameclass.drawgui#37", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t40, AS3_INT((20 + ((Number)self->guiupglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, false);
				_t41 = NativeText_lang("gameclass.drawgui#38", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t41, AS3_INT((20 + ((Number)self->guidownglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, false);
			} else if (self->orientation == 2) {
				_t42 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t42, 255, 211, AS3_INT((20 + ((Number)self->guilevelglow * 2))), AS3_INT((200 + ((Number)help_glow / 4))), 0, true);
			}
			_t43 = NativeText_lang("gameclass.drawgui#39", "Z - JUMP"), graphicsclass_print2((graphicsclass *)param2, 5, 194, _t43, AS3_INT((20 + ((Number)self->guizglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guizglow)), 0, false);
			if (self->newgameplusmode == 1) {
				_t44 = NativeText_lang("gameclass.drawgui#40", "X - SPIN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t44, AS3_INT((20 + ((Number)self->guixglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), 0, false);
			} else {
				_t45 = NativeText_lang("gameclass.drawgui#41", "X - SCAN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t45, AS3_INT((20 + ((Number)self->guixglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), 0, false);
			}
			_t46 = AS3_CAT(" ", as3_num_str(self->lives)), graphicsclass_print3((graphicsclass *)param2, 5, 12, _t46, AS3_INT((20 + ((Number)self->guitrinketglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), 0, false);
			_t47 = NativeText_lang("gameclass.drawgui#43", "LIVES"), graphicsclass_print((graphicsclass *)param2, 11, 30, _t47, AS3_INT((20 + ((Number)self->guitrinketglow * 2))), AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), 0, false);
		} else if (AS3_NN(graphicsclass *, param2)->background == 2) {
			if (AS3_NN(mapclass *, param1)->hexmode) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 9, 265, 205, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, false);
				graphicsclass_drawtbimage((graphicsclass *)param2, 10, 257, 197, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), false);
				_t48 = NativeText_lang("gameclass.drawgui#44", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 252, 216, _t48, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), false);
				_t49 = NativeText_lang("gameclass.drawgui#45", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 225, _t49, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), false);
			} else if (self->diagonalmovement) {
				if (self->orientation == 2) {
					_t50 = gameclass_getcompassframe_diag((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t50, 265, 191, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, false);
				} else {
					graphicsclass_drawtbimage((graphicsclass *)param2, 0, 270, 193, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 5, 279, 183, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 6, 272, 226, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, AS3_INT((100 + ((Number)self->guidownglow * 2))), false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 7, 260, 194, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), false);
					graphicsclass_drawtbimage((graphicsclass *)param2, 8, 305, 191, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), false);
				}
			} else if (self->scantype == 1) {
				if (self->squishstate == 0) {
					if (self->orientation == 0) {
						graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, true);
						_t51 = NativeText_lang("gameclass.drawgui#46", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t51, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), false);
						_t52 = NativeText_lang("gameclass.drawgui#47", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t52, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), false);
						_t53 = NativeText_lang("gameclass.drawgui#48", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t53, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), false);
						_t54 = NativeText_lang("gameclass.drawgui#49", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t54, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, AS3_INT((100 + ((Number)self->guidownglow * 2))), false);
					} else if (self->orientation == 1) {
						graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, true);
						_t55 = NativeText_lang("gameclass.drawgui#50", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t55, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), false);
						_t56 = NativeText_lang("gameclass.drawgui#51", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t56, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), false);
						_t57 = NativeText_lang("gameclass.drawgui#52", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t57, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), false);
						_t58 = NativeText_lang("gameclass.drawgui#53", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t58, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, AS3_INT((100 + ((Number)self->guidownglow * 2))), false);
					} else if (self->orientation == 2) {
						_t59 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t59, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, true);
					}
				} else {
					graphicsclass_drawtbimage((graphicsclass *)param2, 18, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, true);
				}
			} else if (self->orientation == 0) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, true);
				_t60 = NativeText_lang("gameclass.drawgui#54", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t60, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), false);
				_t61 = NativeText_lang("gameclass.drawgui#55", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t61, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), false);
				_t62 = NativeText_lang("gameclass.drawgui#56", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t62, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), false);
				_t63 = NativeText_lang("gameclass.drawgui#57", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t63, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, AS3_INT((100 + ((Number)self->guidownglow * 2))), false);
			} else if (self->orientation == 1) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, true);
				_t64 = NativeText_lang("gameclass.drawgui#58", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t64, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, AS3_INT((100 + ((Number)self->guileftglow * 2))), false);
				_t65 = NativeText_lang("gameclass.drawgui#59", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t65, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, AS3_INT((100 + ((Number)self->guirightglow * 2))), false);
				_t66 = NativeText_lang("gameclass.drawgui#60", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t66, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, AS3_INT((100 + ((Number)self->guiupglow * 2))), false);
				_t67 = NativeText_lang("gameclass.drawgui#61", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t67, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, AS3_INT((100 + ((Number)self->guidownglow * 2))), false);
			} else if (self->orientation == 2) {
				_t68 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t68, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 100, true);
			}
			_t69 = NativeText_lang("gameclass.drawgui#62", "Z - JUMP"), graphicsclass_print2((graphicsclass *)param2, 5, 194, _t69, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guizglow)), 0, AS3_INT((100 + ((Number)self->guizglow * 2))), false);
			if (self->scantype > 0) {
				_t70 = NativeText_lang("gameclass.drawgui#63", "X - ?\?\?"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t70, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), 0, AS3_INT((100 + ((Number)self->guixglow * 2))), false);
			} else if (self->newgameplusmode == 1) {
				_t71 = NativeText_lang("gameclass.drawgui#64", "X - SPIN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t71, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), 0, AS3_INT((100 + ((Number)self->guixglow * 2))), false);
			} else {
				_t72 = NativeText_lang("gameclass.drawgui#65", "X - SCAN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t72, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guixglow)), 0, AS3_INT((100 + ((Number)self->guixglow * 2))), false);
			}
			_t73 = AS3_CAT(" ", as3_num_str(self->lives)), graphicsclass_print3((graphicsclass *)param2, 5, 12, _t73, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), 0, AS3_INT((100 + ((Number)self->guitrinketglow * 2))), false);
			_t74 = NativeText_lang("gameclass.drawgui#67", "LIVES"), graphicsclass_print((graphicsclass *)param2, 11, 30, _t74, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guitrinketglow)), 0, AS3_INT((100 + ((Number)self->guitrinketglow * 2))), false);
		} else if (AS3_NN(graphicsclass *, param2)->background == 3) {
			if (self->orientation == 0) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((160 + ((Number)help_glow / 4))), AS3_INT((160 + ((Number)help_glow / 4))), AS3_INT((160 + ((Number)help_glow / 4))), true);
				_t75 = NativeText_lang("gameclass.drawgui#68", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t75, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guileftglow)), false);
				_t76 = NativeText_lang("gameclass.drawgui#69", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t76, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guirightglow)), false);
				_t77 = NativeText_lang("gameclass.drawgui#70", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t77, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guiupglow)), false);
				_t78 = NativeText_lang("gameclass.drawgui#71", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t78, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guidownglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guidownglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guidownglow)), false);
			} else if (self->orientation == 1) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((160 + ((Number)help_glow / 4))), AS3_INT((160 + ((Number)help_glow / 4))), AS3_INT((160 + ((Number)help_glow / 4))), true);
				_t79 = NativeText_lang("gameclass.drawgui#72", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t79, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guileftglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guileftglow)), false);
				_t80 = NativeText_lang("gameclass.drawgui#73", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t80, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guirightglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guirightglow)), false);
				_t81 = NativeText_lang("gameclass.drawgui#74", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t81, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guiupglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guiupglow)), false);
				_t82 = NativeText_lang("gameclass.drawgui#75", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t82, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guidownglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guidownglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guidownglow)), false);
			} else if (self->orientation == 2) {
				_t83 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t83, 255, 211, AS3_INT((160 + ((Number)help_glow / 4))), AS3_INT((160 + ((Number)help_glow / 4))), AS3_INT((160 + ((Number)help_glow / 4))), true);
			}
			_t84 = NativeText_lang("gameclass.drawgui#76", "Z - JUMP"), graphicsclass_print2((graphicsclass *)param2, 5, 194, _t84, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guizglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guizglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guizglow)), false);
			if (self->scantype > (-1)) {
				if (self->newgameplusmode == 1) {
					_t85 = NativeText_lang("gameclass.drawgui#77", "X - SPIN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t85, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guixglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guixglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guixglow)), false);
				} else {
					_t86 = NativeText_lang("gameclass.drawgui#78", "X - SCAN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t86, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guixglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guixglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guixglow)), false);
				}
			} else {
				_t87 = NativeText_lang("gameclass.drawgui#79", "[OR SPACE]"), graphicsclass_print2((graphicsclass *)param2, 5, 203, _t87, AS3_INT(((160 + ((Number)help_glow / 4)) + self->guizglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guizglow)), AS3_INT(((160 + ((Number)help_glow / 4)) + self->guizglow)), false);
			}
		} else if (AS3_NN(graphicsclass *, param2)->background == 4) {
			if (self->orientation == 0) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, 125, 0, AS3_INT((200 + ((Number)help_glow / 4))), true);
				_t88 = NativeText_lang("gameclass.drawgui#80", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t88, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), false);
				_t89 = NativeText_lang("gameclass.drawgui#81", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t89, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), false);
				_t90 = NativeText_lang("gameclass.drawgui#82", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t90, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), false);
				_t91 = NativeText_lang("gameclass.drawgui#83", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t91, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), false);
			} else if (self->orientation == 1) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, 125, 0, AS3_INT((200 + ((Number)help_glow / 4))), true);
				_t92 = NativeText_lang("gameclass.drawgui#84", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t92, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), false);
				_t93 = NativeText_lang("gameclass.drawgui#85", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t93, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), false);
				_t94 = NativeText_lang("gameclass.drawgui#86", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t94, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), false);
				_t95 = NativeText_lang("gameclass.drawgui#87", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t95, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), false);
			} else if (self->orientation == 2) {
				_t96 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t96, 255, 211, 125, 0, AS3_INT((200 + ((Number)help_glow / 4))), true);
			}
			_t97 = NativeText_lang("gameclass.drawgui#88", "Z - JUMP"), graphicsclass_print2((graphicsclass *)param2, 5, 194, _t97, 125, 0, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guizglow)), false);
			if (self->newgameplusmode == 1) {
				_t98 = NativeText_lang("gameclass.drawgui#89", "X - SPIN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t98, 62, 0, 100, false);
			} else {
				_t99 = NativeText_lang("gameclass.drawgui#90", "X - SCAN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t99, 62, 0, 100, false);
			}
		} else if (AS3_NN(graphicsclass *, param2)->background == 5) {
			if (self->orientation == 0) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 0, true);
				_t100 = NativeText_lang("gameclass.drawgui#91", "LEFT"), graphicsclass_print((graphicsclass *)param2, 255, 199, _t100, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, 0, false);
				_t101 = NativeText_lang("gameclass.drawgui#92", "RIGHT"), graphicsclass_print((graphicsclass *)param2, 285, 227, _t101, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, 0, false);
				_t102 = NativeText_lang("gameclass.drawgui#93", "UP"), graphicsclass_print2((graphicsclass *)param2, 294, 193, _t102, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, 0, false);
				_t103 = NativeText_lang("gameclass.drawgui#94", "DOWN"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t103, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, 0, false);
			} else if (self->orientation == 1) {
				graphicsclass_drawtbimage((graphicsclass *)param2, 0, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 0, true);
				_t104 = NativeText_lang("gameclass.drawgui#95", "UP"), graphicsclass_print((graphicsclass *)param2, 259, 197, _t104, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guileftglow)), 0, 0, false);
				_t105 = NativeText_lang("gameclass.drawgui#96", "DOWN"), graphicsclass_print((graphicsclass *)param2, 289, 225, _t105, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guirightglow)), 0, 0, false);
				_t106 = NativeText_lang("gameclass.drawgui#97", "RIGHT"), graphicsclass_print2((graphicsclass *)param2, 284, 188, _t106, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guiupglow)), 0, 0, false);
				_t107 = NativeText_lang("gameclass.drawgui#98", "LEFT"), graphicsclass_print2((graphicsclass *)param2, 255, 217, _t107, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guidownglow)), 0, 0, false);
			} else if (self->orientation == 2) {
				_t108 = gameclass_getcompassframe((gameclass *)self), graphicsclass_drawtbimage((graphicsclass *)param2, _t108, 255, 211, AS3_INT((200 + ((Number)help_glow / 4))), 0, 0, true);
			}
			_t109 = NativeText_lang("gameclass.drawgui#99", "Z - JUMP"), graphicsclass_print2((graphicsclass *)param2, 5, 194, _t109, AS3_INT(((200 + ((Number)help_glow / 4)) + self->guizglow)), 0, 0, false);
			if (self->newgameplusmode == 1) {
				_t110 = NativeText_lang("gameclass.drawgui#100", "X - SPIN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t110, 100, 0, 0, false);
			} else {
				_t111 = NativeText_lang("gameclass.drawgui#101", "X - SCAN"), graphicsclass_print2((graphicsclass *)param2, 5, 205, _t111, 100, 0, 0, false);
			}
		}
	}
}

void gameclass_start(gameclass *self, entityclass *param1, musicclass *param2)
{
	AS3_SELF(self);
	entityclass_createentity((entityclass *)param1, 40, 20, 0, 0, 0, 0);
}

void gameclass_findfloor(gameclass *self, mapclass *param1)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 9) {
		self->i = 0;
		while (true) {
			if (self->i >= 9) {
				self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
				goto _lbl1_cont;
			}
			if ((mapclass_at((mapclass *)param1, self->i, self->j) == 1) && (mapclass_object((mapclass *)param1, self->i, self->j) == 0)) {
				break;
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->px = self->i;
		self->py = self->j;
		self->pxoff = 0;
		self->pyoff = 0;
		self->hmove = 0;
		self->vmove = 0;
		mapclass_setobj((mapclass *)param1, self->i, self->j, 1);
		self->pjump = AS3_INT(((Number)(mapclass_height((mapclass *)param1, self->px, self->py)) * 8));
		self->realx = self->px;
		self->realy = self->py;
		self->enterx = self->px;
		self->entery = self->py;
		return;
		_lbl1_cont: ;
	}
	_lbl1_end: ;
}

void gameclass_placeplayer(gameclass *self, mapclass *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	self->px = param2;
	self->py = param3;
	self->pxoff = 0;
	self->pyoff = 0;
	self->hmove = 0;
	self->vmove = 0;
	mapclass_setobj((mapclass *)param1, param2, param3, 1);
	self->pjump = AS3_INT(((Number)(mapclass_height((mapclass *)param1, self->px, self->py)) * 8));
	self->realx = self->px;
	self->realy = self->py;
	self->enterx = self->px;
	self->entery = self->py;
}

void gameclass_placeplayeratdoor(gameclass *self, mapclass *param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = 0;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			if (mapclass_object((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->i - 1)), (int32_t)(uint32_t)(((int64_t)self->j - 1))) == param2) {
				_loc4_ = self->i;
				_loc3_ = self->j;
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->doorkludge = true;
	self->doorkludgex = (int32_t)(uint32_t)(((int64_t)_loc4_ - 1));
	self->doorkludgey = (int32_t)(uint32_t)(((int64_t)_loc3_ - 1));
	self->doorkludgenum = mapclass_object((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)_loc4_ - 1)), (int32_t)(uint32_t)(((int64_t)_loc3_ - 1)));
	gameclass_placeplayer((gameclass *)self, param1, (int32_t)(uint32_t)(((int64_t)_loc4_ - 1)), (int32_t)(uint32_t)(((int64_t)_loc3_ - 1)));
}

bool gameclass_movedist(gameclass *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	Number _t1;
	AS3_SELF(self);
	if ((_t1 = Math_abs((Number)(((int64_t)param1 - param3))), (_t1 + Math_abs((Number)(((int64_t)param2 - param4))))) <= 2) {
		return true;
	}
	return false;
	return false;
}

bool gameclass_diagonalmovedist(gameclass *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	Number _t1;
	AS3_SELF(self);
	if ((_t1 = Math_abs((Number)(((int64_t)param1 - param3))), (_t1 + Math_abs((Number)(((int64_t)param2 - param4))))) <= 4) {
		return true;
	}
	return false;
	return false;
}

void gameclass_quickswitchlevel(gameclass *self, int32_t param1, int32_t param2, int32_t param3, mapclass *param4, entityclass *param5)
{
	AS3_SELF(self);
	mapclass_loadlevel((mapclass *)param4, param3, param5);
	gameclass_placeplayer((gameclass *)self, param4, param1, param2);
	self->endingmove = 1;
}

void gameclass_moveplayer(gameclass *self, graphicsclass *param1, mapclass *param2)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 9) {
		self->i = 0;
		while (self->i < 9) {
			if (mapclass_object((mapclass *)param2, self->i, self->j) == 1) {
				mapclass_setobj((mapclass *)param2, self->i, self->j, 0);
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	if (mapclass_object((mapclass *)param2, self->px, self->py) == 4) {
		self->infrared = 0;
		self->collectedcube = 1;
		self->cubex = self->px;
		self->cubey = self->py;
		self->cubejump = AS3_INT(((Number)(mapclass_height((mapclass *)param2, self->cubex, self->cubey)) * 8));
	} else if (mapclass_object((mapclass *)param2, self->px, self->py) == 5) {
		mapclass_clearscript((mapclass *)param2, 5);
		if (AS3_NN(graphicsclass *, param1)->activetb > (-1)) {
			dyn_set_site(&_dx22, NULL, List_get(AS3_NN(graphicsclass *, param1)->textbox, AS3_NN(graphicsclass *, param1)->activetb), "textboxstate", any_num(4));
		}
		switch (self->enterlevel) {
		case 109:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening1");
			break;
		case 106:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening2");
			break;
		case 105:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening3");
			break;
		case 110:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening5");
			break;
		case 111:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening7");
			break;
		case 104:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening8");
			break;
		case 107:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening10");
			break;
		case 112:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening11");
			break;
		case 113:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening12");
			break;
		case 115:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening13");
			break;
		case 27:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "one1");
			break;
		case 28:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "one3");
			break;
		case 50:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "one4");
			break;
		case 31:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "one5");
			break;
		case 120:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_1");
			break;
		case 121:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_3");
			break;
		case 122:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_5");
			break;
		case 123:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_7");
			break;
		case 124:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_9");
			break;
		case 16:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "two1");
			break;
		case 56:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "two2");
			break;
		case 20:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "two3");
			break;
		case 130:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission2_1");
			break;
		case 131:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission2_2");
			break;
		case 132:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission2_3");
			break;
		case 133:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission2_5");
			break;
		case 70:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final1");
			break;
		case 72:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final3");
			break;
		case 73:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final4");
			break;
		case 74:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final5");
			break;
		case 75:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final6");
			break;
		case 76:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final7");
			break;
		case 77:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final8");
			break;
		case 78:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final9");
			break;
		case 79:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final10");
			break;
		case 161:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final3");
			break;
		case 160:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final4");
			break;
		case 162:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "final6");
			;
		}
	} else if (mapclass_object((mapclass *)param2, self->px, self->py) == 6) {
		mapclass_clearscript((mapclass *)param2, 6);
		if (AS3_NN(graphicsclass *, param1)->activetb > (-1)) {
			dyn_set_site(&_dx23, NULL, List_get(AS3_NN(graphicsclass *, param1)->textbox, AS3_NN(graphicsclass *, param1)->activetb), "textboxstate", any_num(4));
		}
		switch (self->enterlevel) {
		case 106:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening2_2");
			break;
		case 105:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening4");
			break;
		case 110:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening6");
			break;
		case 104:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "opening9");
			break;
		case 27:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "one2");
			break;
		case 120:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_2");
			break;
		case 121:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_4");
			break;
		case 122:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_6");
			break;
		case 123:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission1_8");
			break;
		case 132:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "intermission2_4");
			;
		}
	} else if (mapclass_object((mapclass *)param2, self->px, self->py) == 7) {
		mapclass_clearscript((mapclass *)param2, 7);
		if (self->enterlevel != 79) {
			if (AS3_NN(graphicsclass *, param1)->activetb > (-1)) {
				dyn_set_site(&_dx24, NULL, List_get(AS3_NN(graphicsclass *, param1)->textbox, AS3_NN(graphicsclass *, param1)->activetb), "textboxstate", any_num(4));
			}
		}
		switch (self->enterlevel) {
		case 114:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "savepoint1");
			break;
		case 120:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "savepoint2");
			break;
		case 125:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "savepoint3");
			break;
		case 130:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "savepoint4");
			break;
		case 134:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "savepoint5");
			break;
		case 79:
			AS3_STORE_FIELD(const char *, self, self->loadscript, "ending");
			;
		}
	}
	mapclass_setobj((mapclass *)param2, self->px, self->py, 1);
}

void gameclass_dodiagonalmove(gameclass *self, mapclass *param1, int32_t param2)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = param2;
	_s1 = (_t2 == self->LEFT) ? 0 : (_t2 == self->RIGHT) ? 1 : (_t2 == self->UP) ? 2 : (_t2 == self->DOWN) ? 3 : -1;
	switch (_s1) {
	case 0:
		self->doordir = self->LEFT;
		self->pdir = self->LEFT;
		if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->pjump, self->gravitydir) == 1) {
			if (gameclass_diagonalmovedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px - 1)), (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->realx, self->realy)) {
				self->pxoff = 1;
				self->hmove = 1;
				self->py = (int32_t)(uint32_t)(((int64_t)self->py + 1));
				self->pyoff = 7;
				self->vmove = 2;
				self->keydelay = 4;
				self->pmovedelay = 2;
			}
		}
		break;
	case 1:
		self->doordir = self->RIGHT;
		self->pdir = self->RIGHT;
		if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px + 1)), (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->pjump, self->gravitydir) == 1) {
			if (gameclass_diagonalmovedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px + 1)), (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->realx, self->realy)) {
				self->pyoff = 1;
				self->vmove = 1;
				self->px = (int32_t)(uint32_t)(((int64_t)self->px + 1));
				self->pxoff = 7;
				self->hmove = 2;
				self->keydelay = 4;
				self->pmovedelay = 2;
			}
		}
		break;
	case 2:
		self->doordir = self->UP;
		self->pdir = self->UP;
		if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->pjump, self->gravitydir) == 1) {
			if (gameclass_diagonalmovedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px - 1)), (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->realx, self->realy)) {
				self->pxoff = 1;
				self->hmove = 1;
				self->pyoff = 1;
				self->vmove = 1;
				self->keydelay = 4;
				self->pmovedelay = 2;
			}
		}
		break;
	case 3:
		self->doordir = self->DOWN;
		self->pdir = self->DOWN;
		if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px + 1)), (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->pjump, self->gravitydir) == 1) {
			if (gameclass_diagonalmovedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px + 1)), (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->realx, self->realy)) {
				self->px = (int32_t)(uint32_t)(((int64_t)self->px + 1));
				self->pxoff = 7;
				self->hmove = 2;
				self->py = (int32_t)(uint32_t)(((int64_t)self->py + 1));
				self->pyoff = 7;
				self->vmove = 2;
				self->keydelay = 4;
				self->pmovedelay = 2;
			}
		}
		;
	}
}

void gameclass_domove(gameclass *self, mapclass *param1, int32_t param2)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	if (self->diagonalmovement) {
		gameclass_dodiagonalmove((gameclass *)self, param1, param2);
	} else {
		_t2 = param2;
		_s1 = (_t2 == self->LEFT) ? 0 : (_t2 == self->RIGHT) ? 1 : (_t2 == self->UP) ? 2 : (_t2 == self->DOWN) ? 3 : (_t2 == self->HEXUP) ? 4 : (_t2 == self->HEXDOWN) ? 5 : -1;
		switch (_s1) {
		case 0:
			self->doordir = self->LEFT;
			self->pdir = self->LEFT;
			if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py, self->pjump, self->gravitydir) == 1) {
				if ((mapclass_at((mapclass *)param1, self->px, self->py) == 80) && (self->jumping == 0)) {
					mapclass_setfloor((mapclass *)param1, self->px, self->py, 81, 0);
				}
				if (gameclass_movedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px - 1)), self->py, self->realx, self->realy)) {
					self->launchheight = mapclass_trueheight((mapclass *)param1, self->px, self->py);
					self->pxoff = 1;
					self->hmove = 1;
					self->keydelay = 4;
					self->pmovedelay = 2;
				}
			}
			break;
		case 1:
			self->doordir = self->RIGHT;
			self->pdir = self->RIGHT;
			if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px + 1)), self->py, self->pjump, self->gravitydir) == 1) {
				if ((mapclass_at((mapclass *)param1, self->px, self->py) == 80) && (self->jumping == 0)) {
					mapclass_setfloor((mapclass *)param1, self->px, self->py, 81, 0);
				}
				if (gameclass_movedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px + 1)), self->py, self->realx, self->realy)) {
					self->launchheight = mapclass_trueheight((mapclass *)param1, self->px, self->py);
					self->px = (int32_t)(uint32_t)(((int64_t)self->px + 1));
					self->pxoff = 7;
					self->hmove = 2;
					self->keydelay = 4;
					self->pmovedelay = 2;
				}
			}
			break;
		case 2:
			self->doordir = self->UP;
			self->pdir = self->UP;
			if (mapclass_collideat((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->pjump, self->gravitydir) == 1) {
				if ((mapclass_at((mapclass *)param1, self->px, self->py) == 80) && (self->jumping == 0)) {
					mapclass_setfloor((mapclass *)param1, self->px, self->py, 81, 0);
				}
				if (gameclass_movedist((gameclass *)self, self->px, (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->realx, self->realy)) {
					self->launchheight = mapclass_trueheight((mapclass *)param1, self->px, self->py);
					self->pyoff = 1;
					self->vmove = 1;
					self->keydelay = 4;
					self->pmovedelay = 2;
				}
			}
			break;
		case 3:
			self->doordir = self->DOWN;
			self->pdir = self->DOWN;
			if (mapclass_collideat((mapclass *)param1, self->px, (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->pjump, self->gravitydir) == 1) {
				if ((mapclass_at((mapclass *)param1, self->px, self->py) == 80) && (self->jumping == 0)) {
					mapclass_setfloor((mapclass *)param1, self->px, self->py, 81, 0);
				}
				if (gameclass_movedist((gameclass *)self, self->px, (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->realx, self->realy)) {
					self->launchheight = mapclass_trueheight((mapclass *)param1, self->px, self->py);
					self->py = (int32_t)(uint32_t)(((int64_t)self->py + 1));
					self->pyoff = 7;
					self->vmove = 2;
					self->keydelay = 4;
					self->pmovedelay = 2;
				}
			}
			break;
		case 4:
			self->doordir = 0;
			self->pdir = 2;
			if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px - 1)), (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->pjump, self->gravitydir) == 1) {
				if (gameclass_diagonalmovedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px - 1)), (int32_t)(uint32_t)(((int64_t)self->py - 1)), self->realx, self->realy)) {
					self->pxoff = 1;
					self->hmove = 1;
					self->pyoff = 1;
					self->vmove = 1;
					self->keydelay = 4;
					self->pmovedelay = 2;
				}
			}
			break;
		case 5:
			self->doordir = 1;
			self->pdir = 1;
			if (mapclass_collideat((mapclass *)param1, (int32_t)(uint32_t)(((int64_t)self->px + 1)), (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->pjump, self->gravitydir) == 1) {
				if (gameclass_diagonalmovedist((gameclass *)self, (int32_t)(uint32_t)(((int64_t)self->px + 1)), (int32_t)(uint32_t)(((int64_t)self->py + 1)), self->realx, self->realy)) {
					self->px = (int32_t)(uint32_t)(((int64_t)self->px + 1));
					self->pxoff = 7;
					self->hmove = 2;
					self->py = (int32_t)(uint32_t)(((int64_t)self->py + 1));
					self->pyoff = 7;
					self->vmove = 2;
					self->keydelay = 4;
					self->pmovedelay = 2;
				}
			}
			;
		}
	}
}

const char *gameclass_brushtype(gameclass *self)
{
	AS3_SELF(self);
	switch (self->brush) {
	case 0:
		return "1: BLANK";
	case 1:
		return "2: FLOOR";
	case 2:
		return "3: DOOR >";
	case 3:
		return "4: DOOR <";
	case 4:
		return "5: DOOR ^";
	case 5:
		return "6: DOOR V";
	case 6:
		return "7: PILLAR";
	case 7:
		return "8: TRINKET";
	case 8:
		return "9: LOCK";
	default:
		return "?\?\?";
		;
	}
	return NULL;
}

int32_t gameclass_tohexdir(gameclass *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == 0) {
		return 2;
	}
	if (param1 == 1) {
		return 4;
	}
	if (param1 == 2) {
		return 1;
	}
	if (param1 == 3) {
		return 5;
	}
	if (param1 == self->HEXUP) {
		return 0;
	}
	if (param1 == self->HEXDOWN) {
		return 3;
	}
	return 0;
	return 0;
}

int32_t gameclass_fromhexdir(gameclass *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == 0) {
		return 10;
	}
	if (param1 == 1) {
		return 2;
	}
	if (param1 == 2) {
		return 0;
	}
	if (param1 == 3) {
		return 9;
	}
	if (param1 == 4) {
		return 1;
	}
	if (param1 == 5) {
		return 3;
	}
	return 0;
	return 0;
}

int32_t gameclass_clockwise(gameclass *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == self->UP) {
		return self->RIGHT;
	}
	if (param1 == self->RIGHT) {
		return self->DOWN;
	}
	if (param1 == self->DOWN) {
		return self->LEFT;
	}
	if (param1 == self->LEFT) {
		return self->UP;
	}
	return self->UP;
	return 0;
}

int32_t gameclass_anticlockwise(gameclass *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == self->UP) {
		return self->LEFT;
	}
	if (param1 == self->RIGHT) {
		return self->UP;
	}
	if (param1 == self->DOWN) {
		return self->RIGHT;
	}
	if (param1 == self->LEFT) {
		return self->DOWN;
	}
	return self->UP;
	return 0;
}

void gameclass_changemechanic(gameclass *self, int32_t param1, mapclass *param2)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	AS3_NN(mapclass *, param2)->hexmode = false;
	AS3_NN(mapclass *, param2)->movingplatforms = false;
	self->disappearingfloor = false;
	self->diagonalmovement = false;
	self->scantype = 0;
	self->jumptype = 0;
	self->gravitydir = 0;
	self->projstate = 0;
	self->projection = false;
	self->showguides = false;
	if (self->newgameplusmode == 1) {
		if (param1 == self->MECHANIC_3DROTATE) {
			param1 = self->MECHANIC_NORMAL;
		}
		if (param1 == self->MECHANIC_SQUISH) {
			param1 = self->MECHANIC_NORMAL;
		}
		if (param1 == self->MECHANIC_PROJECTION) {
			param1 = self->MECHANIC_NORMAL;
		}
		if (param1 == self->MECHANIC_TERMINAL) {
			param1 = self->MECHANIC_NORMAL;
		}
	}
	_t2 = param1;
	_s1 = (_t2 == self->MECHANIC_NONE) ? 0 : (_t2 == self->MECHANIC_NORMAL) ? 1 : (_t2 == self->MECHANIC_SQUISH) ? 2 : (_t2 == self->MECHANIC_PROJECTION) ? 3 : (_t2 == self->MECHANIC_3DROTATE) ? 4 : (_t2 == self->MECHANIC_SWITCH) ? 5 : (_t2 == self->MECHANIC_GRAVITYFLIP) ? 6 : (_t2 == self->MECHANIC_TERMINAL) ? 7 : (_t2 == self->MECHANIC_HEXGRID) ? 8 : (_t2 == self->MECHANIC_DIAGONAL) ? 9 : (_t2 == self->MECHANIC_MOVINGPLATFORM) ? 10 : (_t2 == self->MECHANIC_DISAPPEARINGFLOOR) ? 11 : -1;
	switch (_s1) {
	case 0:
		self->scantype = (-1);
		break;
	case 1:
		self->scantype = 0;
		break;
	case 2:
		self->scantype = 1;
		break;
	case 3:
		self->scantype = 3;
		break;
	case 4:
		self->scantype = 4;
		break;
	case 5:
		self->scantype = 5;
		self->showguides = true;
		self->doordir = self->UP;
		self->pdir = self->UP;
		break;
	case 6:
		self->jumptype = 1;
		gameclass_getgravityfloor((gameclass *)self, param2);
		break;
	case 7:
		self->scantype = 6;
		self->doordir = self->UP;
		self->pdir = self->UP;
		break;
	case 8:
		mapclass_disablemovingplatforms((mapclass *)param2);
		AS3_NN(mapclass *, param2)->hexmode = true;
		self->hexdir = 1;
		break;
	case 9:
		self->diagonalmovement = true;
		self->showguides = true;
		break;
	case 10:
		AS3_NN(mapclass *, param2)->movingplatforms = true;
		mapclass_setupmovingplatforms((mapclass *)param2);
		break;
	case 11:
		self->disappearingfloor = true;
		;
	}
}

void gameclass_disablescanner(gameclass *self, musicclass *param1)
{
	AS3_SELF(self);
	if (self->infrared == 1) {
		musicclass_playef((musicclass *)param1, 15, 0, 1);
		self->infrared = 0;
	}
}

void gameclass_enablescanner(gameclass *self, musicclass *param1)
{
	AS3_SELF(self);
	if (self->infrared == 0) {
		musicclass_playef((musicclass *)param1, 14, 0, 1);
		self->infrared = 1;
	}
}

bool gameclass_inited;
void gameclass_static_init(void)
{
	if (gameclass_inited)
		return;
	gameclass_inited = true;
	Sprite_static_init();
}
