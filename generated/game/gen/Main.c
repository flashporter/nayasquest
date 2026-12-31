/* Main.as (translated by as2c: do not edit, fix the tool) */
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

Number Main_BLOCK = 0;
Number Main_TRIGGER = 1;
Number Main_DAMAGE = 2;
Number Main_TARGET_FPS = 60;

static const GameVT Main_gvt = {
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
static const As3GcRef Main_gcRefs[] = {
	{(uint16_t)offsetof(Main, _listeners), 1},
	{(uint16_t)offsetof(Main, _dispatchTarget), 1},
	{(uint16_t)offsetof(Main, name), 0},
	{(uint16_t)offsetof(Main, _mask), 0},
	{(uint16_t)offsetof(Main, _maskOwner), 0},
	{(uint16_t)offsetof(Main, _parent), 0},
	{(uint16_t)offsetof(Main, loadedBy), 0},
	{(uint16_t)offsetof(Main, blendMode), 0},
	{(uint16_t)offsetof(Main, ownFilters), 0},
	{(uint16_t)offsetof(Main, scrollRect), 0},
	{(uint16_t)offsetof(Main, opaqueBackground), 1},
	{(uint16_t)offsetof(Main, accessibilityProperties), 1},
	{(uint16_t)offsetof(Main, scale9Grid), 0},
	{(uint16_t)offsetof(Main, _clipBd), 0},
	{(uint16_t)offsetof(Main, _filterBd), 0},
	{(uint16_t)offsetof(Main, _filterSrcBd), 0},
	{(uint16_t)offsetof(Main, _filterLocBd), 0},
	{(uint16_t)offsetof(Main, _cacheBd), 0},
	{(uint16_t)offsetof(Main, _ct), 0},
	{(uint16_t)offsetof(Main, _hitBox), 0},
	{(uint16_t)offsetof(Main, holder), 0},
	{(uint16_t)offsetof(Main, focusRect), 1},
	{(uint16_t)offsetof(Main, contextMenu), 1},
	{(uint16_t)offsetof(Main, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Main, _children), 0},
	{(uint16_t)offsetof(Main, _outline), 0},
	{(uint16_t)offsetof(Main, _still), 0},
	{(uint16_t)offsetof(Main, hitArea), 0},
	{(uint16_t)offsetof(Main, _soundTransform), 0},
	{(uint16_t)offsetof(Main, _graphics), 0},
	{(uint16_t)offsetof(Main, _dropTarget), 0},
	{(uint16_t)offsetof(Main, gfx), 0},
	{(uint16_t)offsetof(Main, music), 0},
	{(uint16_t)offsetof(Main, map), 0},
	{(uint16_t)offsetof(Main, game), 0},
	{(uint16_t)offsetof(Main, obj), 0},
	{(uint16_t)offsetof(Main, key), 0},
	{(uint16_t)offsetof(Main, script), 0},
	{(uint16_t)offsetof(Main, slogo), 0},
	{(uint16_t)offsetof(Main, logoposition), 0},
	{(uint16_t)offsetof(Main, _timer), 0},
	{(uint16_t)offsetof(Main, im_tiles), 0},
	{(uint16_t)offsetof(Main, im_sprites), 0},
	{(uint16_t)offsetof(Main, im_bfont), 0},
	{(uint16_t)offsetof(Main, im_bfont2), 0},
	{(uint16_t)offsetof(Main, im_bfont3), 0},
	{(uint16_t)offsetof(Main, im_image0), 0},
	{(uint16_t)offsetof(Main, im_image1), 0},
	{(uint16_t)offsetof(Main, im_image2), 0},
	{(uint16_t)offsetof(Main, im_image3), 0},
	{(uint16_t)offsetof(Main, im_image4), 0},
	{(uint16_t)offsetof(Main, im_image5), 0},
	{(uint16_t)offsetof(Main, im_image6), 0},
	{(uint16_t)offsetof(Main, im_image7), 0},
	{(uint16_t)offsetof(Main, im_image8), 0},
	{(uint16_t)offsetof(Main, im_image9), 0},
	{(uint16_t)offsetof(Main, im_image10), 0},
	{(uint16_t)offsetof(Main, im_image11), 0},
	{(uint16_t)offsetof(Main, im_image12), 0},
	{(uint16_t)offsetof(Main, im_image13), 0},
	{(uint16_t)offsetof(Main, im_image14), 0},
	{(uint16_t)offsetof(Main, im_image15), 0},
	{(uint16_t)offsetof(Main, im_image16), 0},
	{(uint16_t)offsetof(Main, im_image17), 0},
	{(uint16_t)offsetof(Main, im_image18), 0},
	{(uint16_t)offsetof(Main, im_image19), 0},
	{(uint16_t)offsetof(Main, im_image20), 0},
	{(uint16_t)offsetof(Main, im_image21), 0},
	{(uint16_t)offsetof(Main, im_image22), 0},
	{(uint16_t)offsetof(Main, im_image23), 0},
	{(uint16_t)offsetof(Main, im_image24), 0},
	{(uint16_t)offsetof(Main, im_image25), 0},
	{(uint16_t)offsetof(Main, im_image26), 0},
	{(uint16_t)offsetof(Main, im_image27), 0},
	{(uint16_t)offsetof(Main, im_image28), 0},
	{(uint16_t)offsetof(Main, music_0), 0},
	{(uint16_t)offsetof(Main, music_1), 0},
	{(uint16_t)offsetof(Main, music_2), 0},
	{(uint16_t)offsetof(Main, music_3), 0},
	{(uint16_t)offsetof(Main, music_4), 0},
	{(uint16_t)offsetof(Main, music_5), 0},
	{(uint16_t)offsetof(Main, ef_0), 0},
	{(uint16_t)offsetof(Main, ef_1), 0},
	{(uint16_t)offsetof(Main, ef_2), 0},
	{(uint16_t)offsetof(Main, ef_3), 0},
	{(uint16_t)offsetof(Main, ef_4), 0},
	{(uint16_t)offsetof(Main, ef_5), 0},
	{(uint16_t)offsetof(Main, ef_6), 0},
	{(uint16_t)offsetof(Main, ef_7), 0},
	{(uint16_t)offsetof(Main, ef_8), 0},
	{(uint16_t)offsetof(Main, ef_9), 0},
	{(uint16_t)offsetof(Main, ef_10), 0},
	{(uint16_t)offsetof(Main, ef_11), 0},
	{(uint16_t)offsetof(Main, ef_12), 0},
	{(uint16_t)offsetof(Main, ef_13), 0},
	{(uint16_t)offsetof(Main, ef_14), 0},
	{(uint16_t)offsetof(Main, ef_15), 0},
	{(uint16_t)offsetof(Main, ef_16), 0},
	{(uint16_t)offsetof(Main, ef_17), 0},
	{(uint16_t)offsetof(Main, ef_18), 0},
	{(uint16_t)offsetof(Main, ef_19), 0},
	{(uint16_t)offsetof(Main, ef_20), 0},
};
const As3Class Main_class = {
	"Main", &Sprite_class, (void *(*)(void))Main_new,
	.gvt = &Main_gvt,
	.gcRefs = Main_gcRefs,
	.gcRefCount = 102,
};

Main *Main_new(void)
{
	if (!Main_inited)
		Main_static_init();
	Main *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Main_class;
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
	self->_rate = 16.666666666666668;
	self->_last = (-1);
	self->_current = 0;
	self->_delta = 0;
	Main_ctor(self);
	return self;
}

void Main_ctor(Main *self)
{
	AS3_STORE_FIELD(graphicsclass *, self, self->gfx, graphicsclass_new());
	AS3_STORE_FIELD(musicclass *, self, self->music, musicclass_new());
	AS3_STORE_FIELD(mapclass *, self, self->map, mapclass_new());
	AS3_STORE_FIELD(entityclass *, self, self->obj, entityclass_new());
	AS3_STORE_FIELD(scriptclass *, self, self->script, scriptclass_new());
	self->_skip = (self->_rate * 10);
	AS3_STORE_FIELD(Timer *, self, self->_timer, Timer_new(4, 0));
	AS3_STORE_FIELD(const void *, self, self->im_tiles, &tiles_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_sprites, &sprites_png$7e7f53ed9ef3a92dd5e1275fdceaa6ab538199569_class);
	AS3_STORE_FIELD(const void *, self, self->im_bfont, &font_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_bfont2, &hugefont_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_bfont3, &midfont_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image0, &compass_png$71e9fdac3843215fc95a99869cc33231102458221_class);
	AS3_STORE_FIELD(const void *, self, self->im_image1, &keys_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image2, &shadowsmall_png$6ff5c859743c461c8fb2351f336c44c1126041402_class);
	AS3_STORE_FIELD(const void *, self, self->im_image3, &_0_png$e37076a02e9c28e32123393a7c07bab3557694579_class);
	AS3_STORE_FIELD(const void *, self, self->im_image4, &_1_png$2e17f55c4eda402aa966dee38af0b1b7554669708_class);
	AS3_STORE_FIELD(const void *, self, self->im_image5, &up_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image6, &down_png$b4428d5154a5d56b43643beba7c3b82b1856389061_class);
	AS3_STORE_FIELD(const void *, self, self->im_image7, &left_png$5dd500aedb09774a16445b915e348f9e2113634082_class);
	AS3_STORE_FIELD(const void *, self, self->im_image8, &right_png$b21feb95abdedd8328775c4ea4e3c077422812775_class);
	AS3_STORE_FIELD(const void *, self, self->im_image9, &compassrotate_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image10, &forward_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image11, &save1_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image12, &save2_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image13, &save3_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image14, &save4_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image15, &save5_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image16, &presstab_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image17, &chooseorientation_png$bc549fcf1c736ea272b4063878e8f0e3693528996_class);
	AS3_STORE_FIELD(const void *, self, self->im_image18, &nomove_png$05c00ed7ab2f82bf2c16e3beb4e46ef91138607285_class);
	AS3_STORE_FIELD(const void *, self, self->im_image19, &c_west_png$f4123a2da525df490741f41b314c2c5a220822078_class);
	AS3_STORE_FIELD(const void *, self, self->im_image20, &c_south_png$976ae69a48ecda460fb6f32c487312d91984970444_class);
	AS3_STORE_FIELD(const void *, self, self->im_image21, &c_north_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image22, &c_east_png$e3ec6e8374065f5da26d222118afb7f41854369420_class);
	AS3_STORE_FIELD(const void *, self, self->im_image23, &c_se_png$724cc41012dc20af19e8f26f8782f086751772889_class);
	AS3_STORE_FIELD(const void *, self, self->im_image24, &c_sw_png$f37d889d940e7138c3748142820e8330734040043_class);
	AS3_STORE_FIELD(const void *, self, self->im_image25, &c_ne_png$cd95e81d0868341af0a9daffa930bb36356966454_class);
	AS3_STORE_FIELD(const void *, self, self->im_image26, &c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264_class);
	AS3_STORE_FIELD(const void *, self, self->im_image27, &upisforward_png_class);
	AS3_STORE_FIELD(const void *, self, self->im_image28, &arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088_class);
	AS3_STORE_FIELD(const void *, self, self->music_0, &_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_class);
	AS3_STORE_FIELD(const void *, self, self->music_1, &_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_class);
	AS3_STORE_FIELD(const void *, self, self->music_2, &_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_class);
	AS3_STORE_FIELD(const void *, self, self->music_3, &_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_class);
	AS3_STORE_FIELD(const void *, self, self->music_4, &_5_main_theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987_class);
	AS3_STORE_FIELD(const void *, self, self->music_5, &_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_class);
	AS3_STORE_FIELD(const void *, self, self->ef_0, &jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_class);
	AS3_STORE_FIELD(const void *, self, self->ef_1, &door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450_class);
	AS3_STORE_FIELD(const void *, self, self->ef_2, &death_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_3, &cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_class);
	AS3_STORE_FIELD(const void *, self, self->ef_4, &talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_class);
	AS3_STORE_FIELD(const void *, self, self->ef_5, &squishin_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_6, &squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_class);
	AS3_STORE_FIELD(const void *, self, self->ef_7, &flip_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_8, &flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_class);
	AS3_STORE_FIELD(const void *, self, self->ef_9, &save_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_10, &recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162_class);
	AS3_STORE_FIELD(const void *, self, self->ef_11, &beat_mp3$3330ffb00728331925c5d9b363f921b51693447794_class);
	AS3_STORE_FIELD(const void *, self, self->ef_12, &select_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_13, &bleep_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_14, &click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134_class);
	AS3_STORE_FIELD(const void *, self, self->ef_15, &clickoff_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_16, &scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_class);
	AS3_STORE_FIELD(const void *, self, self->ef_17, &switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552_class);
	AS3_STORE_FIELD(const void *, self, self->ef_18, &rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_class);
	AS3_STORE_FIELD(const void *, self, self->ef_19, &projection_mp3_class);
	AS3_STORE_FIELD(const void *, self, self->ef_20, &terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472_class);
	SUPER(Sprite_ctor((Sprite *)self));
	if (DisplayObject_get_stage((DisplayObject *)self) != NULL) {
		as3_undefined_name("init");
	} else {
		V_EventDispatcher_addEventListener(self, "addedToStage", any_fn(self, (void *)Main_gameinit), false, 0, false);
	}
}

void Main_editorlogic(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5, musicclass *param6)
{
	AS3_SELF(self);
	if (AS3_NN(mapclass *, param3)->movingplatforms) {
		mapclass_updatemovingplatforms((mapclass *)param3, param4);
	}
	gameclass_updatebackground((gameclass *)param4, param2);
	graphicsclass_processfade((graphicsclass *)param2);
}

void Main_titlelogic(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5, musicclass *param6)
{
	AS3_SELF(self);
	if (AS3_NN(gameclass *, param4)->endingmenubutton > 0) {
		AS3_NN(gameclass *, param4)->endingmenubutton--;
	}
	if (AS3_NN(gameclass *, param4)->menuslectiontimer > 0) {
		AS3_NN(gameclass *, param4)->menuslectiontimer--;
		if (AS3_NN(gameclass *, param4)->menuslectiontimer == 0) {
			if (AS3_NN(gameclass *, param4)->menumode == 0) {
				if (AS3_NN(gameclass *, param4)->newgameplusunlocked == 1) {
					if (AS3_NN(gameclass *, param4)->menuselection == 0) {
						AS3_NN(gameclass *, param4)->menumode = (-1);
						AS3_NN(gameclass *, param4)->newgameplusmode = 1;
						AS3_NN(mapclass *, param3)->rotationoffset = 0;
					} else if (AS3_NN(gameclass *, param4)->menuselection == 1) {
						AS3_NN(gameclass *, param4)->menumode = (-1);
						AS3_NN(gameclass *, param4)->newgameplusmode = 0;
						AS3_NN(mapclass *, param3)->rotationoffset = 0;
					} else if (AS3_NN(gameclass *, param4)->menuselection == 2) {
						AS3_NN(gameclass *, param4)->menumode = 1;
						AS3_NN(gameclass *, param4)->menuselection = (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->saveprogression) - 1));
					}
				} else if (AS3_NN(gameclass *, param4)->menuselection == 0) {
					AS3_NN(gameclass *, param4)->menumode = (-1);
				} else if (AS3_NN(gameclass *, param4)->menuselection == 1) {
					AS3_NN(gameclass *, param4)->menumode = 1;
					AS3_NN(gameclass *, param4)->menuselection = (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->saveprogression) - 1));
				}
			} else if (AS3_NN(gameclass *, param4)->menumode == 1) {
				gameclass_loadgame((gameclass *)param4);
				AS3_NN(graphicsclass *, param2)->fademode = 1;
			} else if (AS3_NN(gameclass *, param4)->menumode == 2) {
				if (AS3_NN(gameclass *, param4)->menuselection == 0) {
					AS3_NN(gameclass *, param4)->menumode = 3;
					AS3_NN(gameclass *, param4)->orientation = 0;
				} else if (AS3_NN(gameclass *, param4)->menuselection == 1) {
					AS3_NN(gameclass *, param4)->menumode = 3;
					AS3_NN(gameclass *, param4)->orientation = 1;
				} else if (AS3_NN(gameclass *, param4)->menuselection == 2) {
					AS3_NN(gameclass *, param4)->menumode = 3;
					AS3_NN(gameclass *, param4)->orientation = 2;
				}
			} else if (AS3_NN(gameclass *, param4)->menumode == 4) {
				AS3_NN(gameclass *, param4)->menumode = 0;
				AS3_NN(gameclass *, param4)->menulerp = 0;
				AS3_NN(gameclass *, param4)->menuselection = 2;
			} else if (AS3_NN(gameclass *, param4)->menumode == 5) {
				if ((AS3_NN(gameclass *, param4)->menuselection == 1) || (AS3_NN(graphicsclass *, param2)->background >= 3)) {
					AS3_NN(gameclass *, param4)->menumode = 1;
					AS3_NN(gameclass *, param4)->menulerp = 0;
					AS3_NN(gameclass *, param4)->menuselection = (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->saveprogression) - 1));
				} else if (AS3_NN(gameclass *, param4)->menuselection == 0) {
					AS3_NN(graphicsclass *, param2)->fademode = 1;
				}
			}
		}
	}
	if (AS3_NN(gameclass *, param4)->menumode == (-2)) {
		if (AS3_NN(graphicsclass *, param2)->fademode == 2) {
			if (AS3_NN(gameclass *, param4)->menulerp > 0) {
				AS3_NN(gameclass *, param4)->menulerp -= 5;
			}
			if (AS3_NN(gameclass *, param4)->menulerp < 0) {
				AS3_NN(gameclass *, param4)->menulerp = 0;
			}
			if (AS3_NN(gameclass *, param4)->menulerp == 0) {
				AS3_NN(gameclass *, param4)->gamestate = AS3_NN(gameclass *, param4)->GAMEMODE;
				gameclass_restoresave((gameclass *)param4, (-1), param2, param3, param5, param6);
			}
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == (-1)) {
		AS3_NN(gameclass *, param4)->menulerp += 5;
		if (AS3_NN(gameclass *, param4)->menulerp >= 120) {
			AS3_NN(gameclass *, param4)->menumode = 2;
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 1) {
		if (AS3_NN(graphicsclass *, param2)->fademode == 2) {
			AS3_NN(gameclass *, param4)->menulerp += 5;
			if (AS3_NN(gameclass *, param4)->menulerp >= 120) {
				AS3_NN(gameclass *, param4)->gamestate = AS3_NN(gameclass *, param4)->GAMEMODE;
				gameclass_restoresave((gameclass *)param4, AS3_NN(gameclass *, param4)->menuselection, param2, param3, param5, param6);
				AS3_NN(mapclass *, param3)->saveactive = 1;
			}
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 2) {
		if (AS3_NN(gameclass *, param4)->menulerp > 0) {
			AS3_NN(gameclass *, param4)->menulerp -= 5;
		}
		if (AS3_NN(gameclass *, param4)->menulerp < 0) {
			AS3_NN(gameclass *, param4)->menulerp = 0;
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 3) {
		AS3_NN(gameclass *, param4)->menulerp += 5;
		if (AS3_NN(gameclass *, param4)->menulerp >= 120) {
			AS3_NN(gameclass *, param4)->menumode = (-2);
			AS3_NN(graphicsclass *, param2)->fademode = 1;
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 5) {
		AS3_NN(gameclass *, param4)->gameoverdelay = 0;
		if (AS3_NN(graphicsclass *, param2)->fademode == 2) {
			if (AS3_NN(gameclass *, param4)->menulerp > 0) {
				AS3_NN(gameclass *, param4)->menulerp -= 5;
			}
			if (AS3_NN(gameclass *, param4)->menulerp < 0) {
				AS3_NN(gameclass *, param4)->menulerp = 0;
			}
			if (AS3_NN(gameclass *, param4)->menulerp == 0) {
				AS3_NN(gameclass *, param4)->gamestate = AS3_NN(gameclass *, param4)->GAMEMODE;
				gameclass_restoreprevious((gameclass *)param4, param2, param3, param5, param6);
			}
		}
	}
	gameclass_updatebackground((gameclass *)param4, param2);
	graphicsclass_processfade((graphicsclass *)param2);
}

void Main_gamelogic(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5, musicclass *param6)
{
	Number _loc7_ = NAN;
	int32_t _t1;
	int32_t _t2;
	gameclass *_t3;
	Number _t4;
	gameclass *_t5;
	Number _t6;
	int32_t _t7;
	int32_t _t8;
	AS3_SELF(self);
	_loc7_ = NAN;
	if (AS3_NN(gameclass *, param4)->endingmenubutton > 0) {
		AS3_NN(gameclass *, param4)->endingmenubutton--;
	}
	if (AS3_NN(gameclass *, param4)->endingstate > 0) {
		AS3_NN(gameclass *, param4)->endingstatedelay--;
		if (AS3_NN(gameclass *, param4)->endingstatedelay < 0) {
			if (AS3_NN(gameclass *, param4)->endingstate == 1) {
				AS3_NN(gameclass *, param4)->endingstatedelay = 0;
				if (AS3_NN(gameclass *, param4)->newgameplusmode == 1) {
					if (AS3_NN(mapclass *, param3)->rotationoffset == 0) {
						if ((AS3_NN(gameclass *, param4)->px == 0) && (AS3_NN(gameclass *, param4)->py == 1)) {
							AS3_NN(gameclass *, param4)->endingstate = 2;
						}
					} else if (AS3_NN(mapclass *, param3)->rotationoffset == 1) {
						if ((AS3_NN(gameclass *, param4)->px == 7) && (AS3_NN(gameclass *, param4)->py == 0)) {
							AS3_NN(gameclass *, param4)->endingstate = 2;
						}
					} else if (AS3_NN(mapclass *, param3)->rotationoffset == 2) {
						if ((AS3_NN(gameclass *, param4)->px == 8) && (AS3_NN(gameclass *, param4)->py == 7)) {
							AS3_NN(gameclass *, param4)->endingstate = 2;
						}
					} else if (AS3_NN(mapclass *, param3)->rotationoffset == 3) {
						if ((AS3_NN(gameclass *, param4)->px == 1) && (AS3_NN(gameclass *, param4)->py == 8)) {
							AS3_NN(gameclass *, param4)->endingstate = 2;
						}
					}
				} else if ((AS3_NN(gameclass *, param4)->px == 1) && (AS3_NN(gameclass *, param4)->py < 1)) {
					AS3_NN(gameclass *, param4)->endingstate = 2;
				}
			} else if (AS3_NN(gameclass *, param4)->endingstate == 2) {
				musicclass_fadeout((musicclass *)param6);
				AS3_NN(gameclass *, param4)->terminalstate = 0;
				AS3_NN(gameclass *, param4)->jumping = 0;
				AS3_NN(gameclass *, param4)->jumpmode = 0;
				gameclass_quickswitchlevel((gameclass *)param4, 4, 6, 82, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 3) {
				gameclass_quickswitchlevel((gameclass *)param4, 7, 7, 85, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 4) {
				gameclass_quickswitchlevel((gameclass *)param4, 5, 5, 91, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
				if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
					dyn_set_site(&_dx1, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
				}
			} else if (AS3_NN(gameclass *, param4)->endingstate == 5) {
				gameclass_quickswitchlevel((gameclass *)param4, 7, 7, 87, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 6) {
				gameclass_quickswitchlevel((gameclass *)param4, 4, 6, 88, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 7) {
				gameclass_quickswitchlevel((gameclass *)param4, 1, 7, 89, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 50;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 8) {
				AS3_NN(gameclass *, param4)->endingstatedelay = 10;
				AS3_NN(gameclass *, param4)->endingstate++;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 9) {
				gameclass_quickswitchlevel((gameclass *)param4, 3, 8, 80, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 10) {
				AS3_NN(graphicsclass *, param2)->background = 6;
				gameclass_quickswitchlevel((gameclass *)param4, 5, 5, 151, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 11) {
				gameclass_quickswitchlevel((gameclass *)param4, 1, 8, 152, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 12) {
				gameclass_quickswitchlevel((gameclass *)param4, 3, 5, 153, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 13) {
				gameclass_quickswitchlevel((gameclass *)param4, 7, 3, 154, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 14) {
				AS3_NN(graphicsclass *, param2)->background = 7;
				gameclass_quickswitchlevel((gameclass *)param4, 3, 4, 93, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 15) {
				gameclass_quickswitchlevel((gameclass *)param4, 1, 7, 94, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 16) {
				gameclass_quickswitchlevel((gameclass *)param4, 4, 8, 83, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 17) {
				gameclass_quickswitchlevel((gameclass *)param4, 4, 8, 90, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 18) {
				gameclass_quickswitchlevel((gameclass *)param4, 1, 8, 81, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 19) {
				gameclass_quickswitchlevel((gameclass *)param4, 4, 3, 97, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 20) {
				gameclass_quickswitchlevel((gameclass *)param4, 1, 4, 86, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 21) {
				gameclass_quickswitchlevel((gameclass *)param4, 6, 6, 95, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 22) {
				gameclass_quickswitchlevel((gameclass *)param4, 5, 5, 96, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 23) {
				gameclass_quickswitchlevel((gameclass *)param4, 7, 8, 150, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->endingstate == 24) {
				gameclass_quickswitchlevel((gameclass *)param4, 2, 8, 84, param3, param5);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, 1);
			} else if ((AS3_NN(gameclass *, param4)->endingstate >= 25) && (AS3_NN(gameclass *, param4)->endingstate <= 35)) {
				_loc7_ = ((Number)(((int64_t)10 - (((int64_t)35 - (AS3_NN(gameclass *, param4)->endingstate))))) / 10);
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
				AS3_NN(gameclass *, param4)->endingstate++;
				musicclass_playef((musicclass *)param6, 1, 0, (1 - _loc7_));
			} else if (AS3_NN(gameclass *, param4)->endingstate == 36) {
				AS3_NN(gameclass *, param4)->endingstate = 37;
				AS3_NN(gameclass *, param4)->endingstatedelay = 60;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 37) {
				AS3_STORE_FIELD(const char *, AS3_NN(gameclass *, param4), AS3_NN(gameclass *, param4)->loadscript, "ending1");
				AS3_NN(gameclass *, param4)->endingstate++;
				AS3_NN(gameclass *, param4)->endingstatedelay = 200;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 38) {
				if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
					dyn_set_site(&_dx2, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
				}
				AS3_NN(gameclass *, param4)->endingstate++;
				AS3_NN(gameclass *, param4)->endingstatedelay = 30;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 39) {
				AS3_STORE_FIELD(const char *, AS3_NN(gameclass *, param4), AS3_NN(gameclass *, param4)->loadscript, "ending2");
				AS3_NN(gameclass *, param4)->endingstate++;
				AS3_NN(gameclass *, param4)->endingstatedelay = 200;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 40) {
				if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
					dyn_set_site(&_dx3, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
				}
				AS3_NN(gameclass *, param4)->endingstate++;
				AS3_NN(gameclass *, param4)->endingstatedelay = 30;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 41) {
				AS3_STORE_FIELD(const char *, AS3_NN(gameclass *, param4), AS3_NN(gameclass *, param4)->loadscript, "ending3");
				AS3_NN(gameclass *, param4)->endingstate++;
				AS3_NN(gameclass *, param4)->endingstatedelay = 200;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 42) {
				if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
					dyn_set_site(&_dx4, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
				}
				AS3_NN(gameclass *, param4)->endingstate++;
				AS3_NN(gameclass *, param4)->endingstatedelay = 120;
			} else if (AS3_NN(gameclass *, param4)->endingstate == 43) {
				musicclass_play((musicclass *)param6, AS3_NN(musicclass *, param6)->MUSIC_MENU);
				AS3_NN(gameclass *, param4)->gamestate = AS3_NN(gameclass *, param4)->TITLEMODE;
				AS3_NN(gameclass *, param4)->showplayer = true;
				AS3_NN(gameclass *, param4)->lives = AS3_NN(gameclass *, param4)->numlives;
				AS3_NN(gameclass *, param4)->menumode = 4;
				AS3_NN(gameclass *, param4)->endingstate = 0;
				AS3_NN(gameclass *, param4)->endingstatedelay = 0;
				AS3_NN(gameclass *, param4)->endingfade = 0;
				AS3_NN(gameclass *, param4)->endingmenubutton = 300;
				AS3_NN(gameclass *, param4)->newgameplusunlocked = 1;
				gameclass_savegame((gameclass *)param4);
			}
		}
		if (AS3_NN(gameclass *, param4)->endingstate >= 2) {
			if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
				if (AS3_NN(gameclass *, param4)->endingmove == 1) {
					gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->UP);
					AS3_NN(gameclass *, param4)->endingmove = 0;
				}
			}
			AS3_NN(gameclass *, param4)->endingfadedelay--;
			if ((AS3_NN(gameclass *, param4)->endingfadedelay <= 0) || (AS3_NN(gameclass *, param4)->endingstate >= 24)) {
				AS3_NN(gameclass *, param4)->endingfadedelay = 5;
				AS3_NN(gameclass *, param4)->endingfade++;
				if (AS3_NN(gameclass *, param4)->endingfade > 255) {
					AS3_NN(gameclass *, param4)->endingfade = 255;
				}
			}
		}
	}
	if (AS3_NN(gameclass *, param4)->lives <= 1) {
		if ((AS3_NN(gameclass *, param4)->heartbeattime <= 0) && (AS3_NN(gameclass *, param4)->endingstate < 2)) {
			if (AS3_NN(gameclass *, param4)->deathseq == (-1)) {
				musicclass_playef((musicclass *)param6, 11, 0, 0.4);
			}
			AS3_NN(gameclass *, param4)->guitrinketglow = 30;
			AS3_NN(gameclass *, param4)->heartbeattime = 90;
		} else {
			AS3_NN(gameclass *, param4)->heartbeattime--;
		}
	} else {
		AS3_NN(gameclass *, param4)->heartbeattime = 0;
	}
	if (AS3_NN(gameclass *, param4)->restorelives > 0) {
		if (AS3_NN(gameclass *, param4)->restorelives == 1) {
			if (AS3_NN(gameclass *, param4)->lives < AS3_NN(gameclass *, param4)->numlives) {
				AS3_NN(gameclass *, param4)->lives++;
				musicclass_playef((musicclass *)param6, 10, 0, 0.3);
				AS3_NN(gameclass *, param4)->guitrinketglow = 30;
				AS3_NN(gameclass *, param4)->restorelives = 2;
			} else {
				AS3_NN(gameclass *, param4)->restorelives = 0;
			}
		} else if (AS3_NN(gameclass *, param4)->restorelives >= 25) {
			AS3_NN(gameclass *, param4)->restorelives = 1;
		} else {
			AS3_NN(gameclass *, param4)->restorelives++;
		}
	}
	AS3_NN(gameclass *, param4)->panim1++;
	if (AS3_NN(gameclass *, param4)->panim1 > 512) {
		AS3_NN(gameclass *, param4)->panim1 = 0;
	}
	if (AS3_NN(gameclass *, param4)->transitiontime > 0) {
		AS3_NN(gameclass *, param4)->transitiontime--;
	}
	if (AS3_NN(gameclass *, param4)->savemessage > 0) {
		AS3_NN(gameclass *, param4)->savemessage--;
	}
	if (AS3_NN(gameclass *, param4)->interferemessage > 0) {
		AS3_NN(gameclass *, param4)->interferemessage--;
	}
	if (AS3_NN(gameclass *, param4)->jumptimeout > 0) {
		AS3_NN(gameclass *, param4)->jumptimeout--;
		if (AS3_NN(gameclass *, param4)->jumptimeout == 0) {
			if (AS3_NN(gameclass *, param4)->jumpdelay > 0) {
				AS3_NN(gameclass *, param4)->jumpdelay = 0;
			}
		}
	}
	if (AS3_NN(gameclass *, param4)->terminalstate == 1) {
		if (AS3_NN(gameclass *, param4)->terminaldelay > 0) {
			AS3_NN(gameclass *, param4)->terminaldelay--;
		}
	} else if (AS3_NN(gameclass *, param4)->terminalstate == 2) {
		if (AS3_NN(gameclass *, param4)->terminaldelay < 15) {
			AS3_NN(gameclass *, param4)->terminaldelay++;
			if (AS3_NN(gameclass *, param4)->terminaldelay == 15) {
				AS3_NN(gameclass *, param4)->terminaldelay = 0;
				AS3_NN(gameclass *, param4)->terminalstate = 0;
			}
		}
	}
	if (AS3_NN(mapclass *, param3)->movingplatforms) {
		mapclass_updatemovingplatforms((mapclass *)param3, param4);
	}
	if (AS3_NN(gameclass *, param4)->doorkludge) {
		if (mapclass_object((mapclass *)param3, AS3_NN(gameclass *, param4)->doorkludgex, AS3_NN(gameclass *, param4)->doorkludgey) != 1) {
			mapclass_setobj((mapclass *)param3, AS3_NN(gameclass *, param4)->doorkludgex, AS3_NN(gameclass *, param4)->doorkludgey, AS3_NN(gameclass *, param4)->doorkludgenum);
			AS3_NN(gameclass *, param4)->doorkludge = false;
		}
	}
	if (AS3_NN(gameclass *, param4)->disappearingfloor) {
		AS3_NN(gameclass *, param4)->disappearingfloordelay--;
		if (AS3_NN(gameclass *, param4)->disappearingfloordelay < 0) {
			AS3_NN(gameclass *, param4)->disappearingfloordelay = 4;
			self->j = 0;
			while (self->j < 9) {
				self->i = 0;
				while (self->i < 9) {
					if ((mapclass_at((mapclass *)param3, self->i, self->j) > 80) && (mapclass_at((mapclass *)param3, self->i, self->j) < 84)) {
						_t1 = self->i, _t2 = self->j, mapclass_setfloor((mapclass *)param3, _t1, _t2, (int32_t)(uint32_t)(((int64_t)(mapclass_at((mapclass *)param3, self->i, self->j)) + 1)), 0);
						if (mapclass_at((mapclass *)param3, self->i, self->j) == 84) {
							mapclass_setfloor((mapclass *)param3, self->i, self->j, 0, 0);
							mapclass_setheight((mapclass *)param3, self->i, self->j, (-1));
						}
					}
					self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
				}
				self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
			}
		}
	}
	if (AS3_NN(gameclass *, param4)->distort > 0) {
		AS3_NN(gameclass *, param4)->distort--;
	}
	gameclass_updatestate((gameclass *)param4, param5, param6);
	gameclass_updatebackground((gameclass *)param4, param2);
	if (!as3_streq(AS3_NN(gameclass *, param4)->loadscript, "")) {
		scriptclass_load((scriptclass *)self->script, param3, param4, AS3_NN(gameclass *, param4)->loadscript);
		AS3_STORE_FIELD(const char *, AS3_NN(gameclass *, param4), AS3_NN(gameclass *, param4)->loadscript, "");
	}
	graphicsclass_updatetextbox((graphicsclass *)param2, param4, param6);
	gameclass_updateguianimations((gameclass *)param4);
	graphicsclass_processfade((graphicsclass *)param2);
	if (AS3_NN(gameclass *, param4)->scantype == 1) {
		if (AS3_NN(gameclass *, param4)->squishstate == 1) {
			AS3_NN(gameclass *, param4)->squish += 0.05;
			if (AS3_NN(gameclass *, param4)->squish > 1) {
				AS3_NN(gameclass *, param4)->squish = 1;
				AS3_NN(gameclass *, param4)->squishstate = 2;
				mapclass_backupheight((mapclass *)param3);
				mapclass_levelheight((mapclass *)param3, AS3_NN(gameclass *, param4)->squishlevel);
			}
		} else if (AS3_NN(gameclass *, param4)->squishstate == 3) {
			AS3_NN(gameclass *, param4)->squish = 1;
			mapclass_restoreheight((mapclass *)param3);
			_t3 = param4, (_t4 = ((Number)(mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py)) * 8), AS3_NN(gameclass *, _t3)->pjump = AS3_INT(_t4), _t4);
			AS3_NN(gameclass *, param4)->squishstate = 4;
		} else if (AS3_NN(gameclass *, param4)->squishstate == 4) {
			AS3_NN(gameclass *, param4)->squish -= 0.05;
			if (AS3_NN(gameclass *, param4)->squish < 0) {
				AS3_NN(gameclass *, param4)->squish = 0;
				AS3_NN(gameclass *, param4)->squishstate = 0;
			}
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 2) {
		if (AS3_NN(gameclass *, param4)->squishstate == 1) {
			AS3_NN(gameclass *, param4)->squish += 0.05;
			if (AS3_NN(gameclass *, param4)->squish > 1) {
				AS3_NN(gameclass *, param4)->squish = 1;
				AS3_NN(gameclass *, param4)->squishstate = 2;
			}
		} else if (AS3_NN(gameclass *, param4)->squishstate == 3) {
			AS3_NN(gameclass *, param4)->squish = 1;
			AS3_NN(gameclass *, param4)->squishstate = 4;
		} else if (AS3_NN(gameclass *, param4)->squishstate == 4) {
			AS3_NN(gameclass *, param4)->squish -= 0.05;
			if (AS3_NN(gameclass *, param4)->squish < 0) {
				AS3_NN(gameclass *, param4)->squish = 0;
				AS3_NN(gameclass *, param4)->squishstate = 0;
			}
		}
	} else if ((AS3_NN(gameclass *, param4)->scantype == 4) || ((AS3_NN(gameclass *, param4)->newgameplusmode == 1) && (AS3_NN(graphicsclass *, param2)->background < 3))) {
		mapclass_processrotation((mapclass *)param3, param4);
	}
	if (AS3_NN(gameclass *, param4)->collectedcube == 1) {
		if (Math_abs((Number)(((int64_t)(AS3_NN(gameclass *, param4)->cubejump) - (AS3_NN(gameclass *, param4)->pjump)))) < 6) {
			AS3_NN(gameclass *, param4)->collectedcube = 2;
			musicclass_playef((musicclass *)param6, 3, 0, 1);
			AS3_NN(gameclass *, param4)->cubesroom++;
		}
	} else if (AS3_NN(gameclass *, param4)->collectedcube >= 2) {
		AS3_NN(gameclass *, param4)->cubedelay--;
		if (AS3_NN(gameclass *, param4)->cubedelay <= 0) {
			AS3_NN(gameclass *, param4)->cubedelay = 8;
			AS3_NN(gameclass *, param4)->collectedcube++;
			if (AS3_NN(gameclass *, param4)->collectedcube == 4) {
				if (AS3_NN(gameclass *, param4)->enterlevel == 98) {
					AS3_STORE_FIELD(const char *, AS3_NN(gameclass *, param4), AS3_NN(gameclass *, param4)->loadscript, "letter");
				}
			}
			if (AS3_NN(gameclass *, param4)->collectedcube == 6) {
				mapclass_removelockeddoors((mapclass *)param3);
				AS3_NN(gameclass *, param4)->collectedcube = 0;
			}
		}
	}
	if (AS3_NN(mapclass *, param3)->movingplatforms) {
		gameclass_playerjump_movingplatforms((gameclass *)param4, param3);
		if ((AS3_NN(gameclass *, param4)->pjump <= (-8)) && (AS3_NN(gameclass *, param4)->deathseq == (-1))) {
			AS3_NN(gameclass *, param4)->deathseq = 30;
		}
	} else if (AS3_NN(gameclass *, param4)->jumptype == 0) {
		gameclass_playerjump((gameclass *)param4, param3);
		if ((AS3_NN(gameclass *, param4)->pjump <= (-8)) && (AS3_NN(gameclass *, param4)->deathseq == (-1))) {
			AS3_NN(gameclass *, param4)->deathseq = 30;
		}
	} else if (AS3_NN(gameclass *, param4)->jumptype == 1) {
		gameclass_playerflip((gameclass *)param4, param3);
		if (AS3_NN(gameclass *, param4)->gravitydir == 0) {
			if ((AS3_NN(gameclass *, param4)->pjump <= (-8)) && (AS3_NN(gameclass *, param4)->deathseq == (-1))) {
				AS3_NN(gameclass *, param4)->deathseq = 30;
			}
		} else if ((AS3_NN(gameclass *, param4)->pjump >= ((Number)(AS3_NN(gameclass *, param4)->gravityfloor) * 8)) && (AS3_NN(gameclass *, param4)->deathseq == (-1))) {
			AS3_NN(gameclass *, param4)->deathseq = 30;
		}
	}
	if (AS3_NN(gameclass *, param4)->deathseq != (-1)) {
		if (AS3_NN(gameclass *, param4)->ondeath) {
			AS3_NN(gameclass *, param4)->ondeath = false;
			if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
				dyn_set_site(&_dx5, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
			}
		}
		AS3_NN(gameclass *, param4)->deathseq--;
		gameclass_disablescanner((gameclass *)param4, param6);
		AS3_NN(gameclass *, param4)->showplayer = false;
		if (AS3_NN(gameclass *, param4)->deathseq == 29) {
			musicclass_playef((musicclass *)param6, 2, 0, 1);
		}
		if (AS3_NN(gameclass *, param4)->deathseq == 25) {
			AS3_NN(gameclass *, param4)->showplayer = true;
		}
		if (AS3_NN(gameclass *, param4)->deathseq == 20) {
			AS3_NN(gameclass *, param4)->showplayer = true;
		}
		if (AS3_NN(gameclass *, param4)->deathseq == 16) {
			AS3_NN(gameclass *, param4)->showplayer = true;
		}
		if (AS3_NN(gameclass *, param4)->deathseq == 14) {
			AS3_NN(gameclass *, param4)->showplayer = true;
		}
		if (AS3_NN(gameclass *, param4)->deathseq == 12) {
			AS3_NN(gameclass *, param4)->showplayer = true;
		}
		if (AS3_NN(gameclass *, param4)->deathseq < 10) {
			AS3_NN(gameclass *, param4)->showplayer = true;
		}
		if (AS3_NN(gameclass *, param4)->deathseq == 0) {
			if (AS3_NN(graphicsclass *, param2)->background < 3) {
				AS3_NN(gameclass *, param4)->lives--;
				if (AS3_NN(gameclass *, param4)->lives == 1) {
					AS3_NN(gameclass *, param4)->heartbeattime = 0;
				}
			}
			if (AS3_NN(gameclass *, param4)->lives <= 0) {
				AS3_NN(gameclass *, param4)->lives = 0;
				AS3_NN(gameclass *, param4)->deathseq = 1;
				AS3_NN(gameclass *, param4)->showplayer = false;
				if (AS3_NN(gameclass *, param4)->gameoverdelay == 0) {
					if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
						dyn_set_site(&_dx6, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
					}
					_t5 = param4, (_t6 = (Math_random() * 4), AS3_NN(gameclass *, _t5)->hint = AS3_INT(_t6), _t6);
					AS3_NN(gameclass *, param4)->menuselection = 0;
					AS3_NN(gameclass *, param4)->gameoverdelay = 120;
					musicclass_fadeout((musicclass *)param6);
					AS3_NN(gameclass *, param4)->terminalstate = 0;
					AS3_NN(gameclass *, param4)->projstate = 0;
				} else {
					AS3_NN(gameclass *, param4)->gameoverdelay--;
					if (AS3_NN(gameclass *, param4)->gameoverdelay == 3) {
						AS3_NN(graphicsclass *, param2)->fademode = 1;
						musicclass_play((musicclass *)param6, AS3_NN(musicclass *, param6)->MUSIC_NOISE);
					}
					if (AS3_NN(gameclass *, param4)->gameoverdelay == 1) {
						AS3_NN(gameclass *, param4)->gameoverdelay = 2;
					}
				}
			} else {
				AS3_NN(mapclass *, param3)->rotationoffset = 0;
				AS3_NN(gameclass *, param4)->cubesroom = 0;
				gameclass_disablescanner((gameclass *)param4, param6);
				AS3_NN(gameclass *, param4)->showplayer = false;
				mapclass_loadlevel((mapclass *)param3, AS3_NN(gameclass *, param4)->enterlevel, param5);
				if (AS3_NN(mapclass *, param3)->clear5) {
					mapclass_clearscript((mapclass *)param3, 5);
				}
				if (AS3_NN(mapclass *, param3)->clear6) {
					mapclass_clearscript((mapclass *)param3, 6);
				}
				if (AS3_NN(mapclass *, param3)->clear7) {
					mapclass_clearscript((mapclass *)param3, 7);
				}
				gameclass_placeplayer((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->enterx, AS3_NN(gameclass *, param4)->entery);
				if (AS3_NN(mapclass *, param3)->hexmode) {
					AS3_NN(gameclass *, param4)->hexdir = 1;
				}
				if (AS3_NN(gameclass *, param4)->scantype == 5) {
					AS3_NN(graphicsclass *, param2)->background = 2;
					AS3_NN(gameclass *, param4)->swapmap = 0;
				}
				AS3_NN(gameclass *, param4)->deathseq = (-2);
				if (!(AS3_NN(mapclass *, param3)->savepoint)) {
					if (AS3_NN(gameclass *, param4)->enterdir == AS3_NN(gameclass *, param4)->UP) {
						AS3_NN(gameclass *, param4)->pyoff = 1;
						AS3_NN(gameclass *, param4)->vmove = 1;
						AS3_NN(gameclass *, param4)->keydelay = 4;
						AS3_NN(gameclass *, param4)->pmovedelay = 2;
						AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->UP;
						AS3_NN(gameclass *, param4)->doordir = AS3_NN(gameclass *, param4)->UP;
					} else if (AS3_NN(gameclass *, param4)->enterdir == AS3_NN(gameclass *, param4)->DOWN) {
						AS3_NN(gameclass *, param4)->py++;
						AS3_NN(gameclass *, param4)->pyoff = 7;
						AS3_NN(gameclass *, param4)->vmove = 2;
						AS3_NN(gameclass *, param4)->keydelay = 4;
						AS3_NN(gameclass *, param4)->pmovedelay = 2;
						AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->DOWN;
						AS3_NN(gameclass *, param4)->doordir = AS3_NN(gameclass *, param4)->DOWN;
					} else if (AS3_NN(gameclass *, param4)->enterdir == AS3_NN(gameclass *, param4)->LEFT) {
						AS3_NN(gameclass *, param4)->pxoff = 1;
						AS3_NN(gameclass *, param4)->hmove = 1;
						AS3_NN(gameclass *, param4)->keydelay = 4;
						AS3_NN(gameclass *, param4)->pmovedelay = 2;
						AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->LEFT;
						AS3_NN(gameclass *, param4)->doordir = AS3_NN(gameclass *, param4)->LEFT;
					} else if (AS3_NN(gameclass *, param4)->enterdir == AS3_NN(gameclass *, param4)->RIGHT) {
						AS3_NN(gameclass *, param4)->px++;
						AS3_NN(gameclass *, param4)->pxoff = 7;
						AS3_NN(gameclass *, param4)->hmove = 2;
						AS3_NN(gameclass *, param4)->keydelay = 4;
						AS3_NN(gameclass *, param4)->pmovedelay = 2;
						AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->RIGHT;
						AS3_NN(gameclass *, param4)->doordir = AS3_NN(gameclass *, param4)->RIGHT;
					}
				} else {
					AS3_NN(mapclass *, param3)->saveactive = 1;
				}
			}
		}
		if (AS3_NN(gameclass *, param4)->deathseq <= (-2)) {
			AS3_NN(gameclass *, param4)->showplayer = false;
			AS3_NN(gameclass *, param4)->deathseq--;
			if (AS3_NN(gameclass *, param4)->deathseq == (-5)) {
				if (AS3_NN(gameclass *, param4)->disappearingfloor) {
					self->j = 0;
					while (self->j < 9) {
						self->i = 0;
						while (self->i < 9) {
							if (mapclass_atbackup((mapclass *)param3, self->i, self->j) == 80) {
								mapclass_setfloor((mapclass *)param3, self->i, self->j, 80, 0);
								_t7 = self->i, _t8 = self->j, mapclass_setheight((mapclass *)param3, _t7, _t8, mapclass_heightbackup((mapclass *)param3, self->i, self->j));
							}
							self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
						}
						self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
					}
				}
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq == (-10)) {
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq <= (-15)) {
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq == (-19)) {
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq == (-22)) {
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq == (-25)) {
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq == (-28)) {
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq <= (-30)) {
				AS3_NN(gameclass *, param4)->showplayer = true;
			}
			if (AS3_NN(gameclass *, param4)->deathseq <= (-40)) {
				AS3_NN(gameclass *, param4)->deathseq = (-1);
			}
		}
	} else if (!(AS3_NN(gameclass *, param4)->completestop)) {
		self->i = 0;
		while (self->i < AS3_NN(entityclass *, param5)->nentity) {
			entityclass_updateentities((entityclass *)param5, self->i, param4, param6);
			entityclass_updateentitylogic((entityclass *)param5, self->i, param4);
			entityclass_entitymapcollision((entityclass *)param5, self->i, param3);
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		entityclass_entitycollisioncheck((entityclass *)param5, param2, param4, param3, param6);
	}
	entityclass_cleanup((entityclass *)param5);
	gameclass_changeroom((gameclass *)param4, param3, param5, param2, param6);
	if (AS3_NN(gameclass *, param4)->gameoverdelay == 2) {
		if (AS3_NN(graphicsclass *, param2)->fademode == 2) {
			AS3_NN(gameclass *, param4)->gamestate = AS3_NN(gameclass *, param4)->TITLEMODE;
			AS3_NN(gameclass *, param4)->showplayer = true;
			AS3_NN(gameclass *, param4)->lives = AS3_NN(gameclass *, param4)->numlives;
			AS3_NN(gameclass *, param4)->menumode = 5;
			AS3_NN(graphicsclass *, param2)->fademode = 3;
			if (AS3_NN(gameclass *, param4)->scantype == 5) {
				AS3_NN(graphicsclass *, param2)->background = 2;
				AS3_NN(gameclass *, param4)->swapmap = 0;
			}
		}
	}
}

void Main_editorinput(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5, musicclass *param6)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	gameclass *_t7;
	Number _t8;
	AS3_SELF(self);
	AS3_NN(gameclass *, param4)->press_up = false;
	AS3_NN(gameclass *, param4)->press_down = false;
	AS3_NN(gameclass *, param4)->press_left = false;
	AS3_NN(gameclass *, param4)->press_right = false;
	AS3_NN(gameclass *, param4)->press_action = false;
	AS3_NN(gameclass *, param4)->press_map = false;
	if (KeyPoll_isDown((KeyPoll *)param1, 37) || KeyPoll_isDown((KeyPoll *)param1, 65)) {
		AS3_NN(gameclass *, param4)->press_left = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 39) || KeyPoll_isDown((KeyPoll *)param1, 68)) {
		AS3_NN(gameclass *, param4)->press_right = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 38) || KeyPoll_isDown((KeyPoll *)param1, 87)) {
		AS3_NN(gameclass *, param4)->press_up = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 40) || KeyPoll_isDown((KeyPoll *)param1, 83)) {
		AS3_NN(gameclass *, param4)->press_down = true;
	}
	if ((KeyPoll_isDown((KeyPoll *)param1, 90) || KeyPoll_isDown((KeyPoll *)param1, 32)) || KeyPoll_isDown((KeyPoll *)param1, 86)) {
		AS3_NN(gameclass *, param4)->press_action = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 13)) {
		AS3_NN(gameclass *, param4)->press_map = true;
	}
	if (AS3_NN(gameclass *, param4)->press_left || AS3_NN(gameclass *, param4)->press_right) {
		if (AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_down) {
			if (AS3_NN(gameclass *, param4)->keypriority == 1) {
				AS3_NN(gameclass *, param4)->keypriority = 4;
			} else if (AS3_NN(gameclass *, param4)->keypriority == 2) {
				AS3_NN(gameclass *, param4)->keypriority = 3;
			} else if (AS3_NN(gameclass *, param4)->keypriority == 0) {
				AS3_NN(gameclass *, param4)->keypriority = 3;
			}
		} else {
			AS3_NN(gameclass *, param4)->keypriority = 1;
		}
	} else if (AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_down) {
		AS3_NN(gameclass *, param4)->keypriority = 2;
	} else {
		AS3_NN(gameclass *, param4)->keypriority = 0;
	}
	if (AS3_NN(gameclass *, param4)->keypriority == 3) {
		AS3_NN(gameclass *, param4)->press_up = false;
		AS3_NN(gameclass *, param4)->press_down = false;
	} else if (AS3_NN(gameclass *, param4)->keypriority == 4) {
		AS3_NN(gameclass *, param4)->press_left = false;
		AS3_NN(gameclass *, param4)->press_right = false;
	}
	if (AS3_NN(gameclass *, param4)->keydelay > 0) {
		AS3_NN(gameclass *, param4)->keydelay--;
		if (KeyPoll_isDown((KeyPoll *)param1, 116) && (AS3_NN(gameclass *, param4)->keydelay > 30)) {
			AS3_NN(gameclass *, param4)->keydelay = 4;
		}
	} else {
		if (KeyPoll_isDown((KeyPoll *)param1, 16)) {
			if (dyn_bool_site(&_dx7, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "active")) {
				if (KeyPoll_isDown((KeyPoll *)param1, 73)) {
					dyn_set_site(&_dx8, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "yp", any_num((any_to_num(dyn_get_site(&_dx8, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "yp")) - 4)));
					AS3_NN(gameclass *, param4)->keydelay = 4;
				} else if (KeyPoll_isDown((KeyPoll *)param1, 75)) {
					dyn_set_site(&_dx9, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "yp", any_add(dyn_get_site(&_dx9, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "yp"), any_num(4)));
					AS3_NN(gameclass *, param4)->keydelay = 4;
				} else if (KeyPoll_isDown((KeyPoll *)param1, 74)) {
					dyn_set_site(&_dx10, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "xp", any_num((any_to_num(dyn_get_site(&_dx10, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "xp")) - 4)));
					AS3_NN(gameclass *, param4)->keydelay = 4;
				} else if (KeyPoll_isDown((KeyPoll *)param1, 76)) {
					dyn_set_site(&_dx11, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "xp", any_add(dyn_get_site(&_dx11, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "xp"), any_num(4)));
					AS3_NN(gameclass *, param4)->keydelay = 4;
				} else if (KeyPoll_isDown((KeyPoll *)param1, 79)) {
					dyn_set_site(&_dx13, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "dir", any_num((1 - any_to_num(dyn_get_site(&_dx12, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "dir")))));
					AS3_NN(gameclass *, param4)->keydelay = 12;
				} else if (KeyPoll_isDown((KeyPoll *)param1, 85)) {
					AS3_NN(graphicsclass *, param2)->linewidth += 10;
					dyn_set_site(&_dx14, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "active", any_bool(false));
					AS3_NN(graphicsclass *, param2)->ntextbox = 0;
					graphicsclass_createtextbox((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->txname, 0, 0, 23, 21, 89);
					graphicsclass_addline((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->txname, AS3_NN(graphicsclass *, param2)->tmpline);
					graphicsclass_textboxposition((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->reddotx, AS3_NN(graphicsclass *, param2)->reddoty, 0);
					graphicsclass_starttextbox((graphicsclass *)param2);
					AS3_NN(gameclass *, param4)->keydelay = 4;
				} else if (KeyPoll_isDown((KeyPoll *)param1, 89)) {
					AS3_NN(graphicsclass *, param2)->linewidth -= 10;
					dyn_set_site(&_dx15, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, 0), "active", any_bool(false));
					AS3_NN(graphicsclass *, param2)->ntextbox = 0;
					graphicsclass_createtextbox((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->txname, 0, 0, 23, 21, 89);
					graphicsclass_addline((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->txname, AS3_NN(graphicsclass *, param2)->tmpline);
					graphicsclass_textboxposition((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->reddotx, AS3_NN(graphicsclass *, param2)->reddoty, 0);
					graphicsclass_starttextbox((graphicsclass *)param2);
					AS3_NN(gameclass *, param4)->keydelay = 4;
				}
			}
		} else if (KeyPoll_isDown((KeyPoll *)param1, 73)) {
			AS3_NN(mapclass *, param3)->yoffset -= 4;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 75)) {
			AS3_NN(mapclass *, param3)->yoffset += 4;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 74)) {
			AS3_NN(mapclass *, param3)->xoffset -= 4;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 76)) {
			AS3_NN(mapclass *, param3)->xoffset += 4;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		}
		if (AS3_NN(gameclass *, param4)->press_left) {
			AS3_NN(gameclass *, param4)->px--;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		} else if (AS3_NN(gameclass *, param4)->press_right) {
			AS3_NN(gameclass *, param4)->px++;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		}
		if (AS3_NN(gameclass *, param4)->press_up) {
			AS3_NN(gameclass *, param4)->py--;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		} else if (AS3_NN(gameclass *, param4)->press_down) {
			AS3_NN(gameclass *, param4)->py++;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		}
		if (AS3_NN(gameclass *, param4)->px < 0) {
			AS3_NN(gameclass *, param4)->px = 0;
		}
		if (AS3_NN(gameclass *, param4)->px >= 9) {
			AS3_NN(gameclass *, param4)->px = 8;
		}
		if (AS3_NN(gameclass *, param4)->py < 0) {
			AS3_NN(gameclass *, param4)->py = 0;
		}
		if (AS3_NN(gameclass *, param4)->py >= 9) {
			AS3_NN(gameclass *, param4)->py = 8;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 82)) {
			self->j = 0;
			while (self->j < 9) {
				self->i = 0;
				while (self->i < 9) {
					mapclass_setfloor((mapclass *)param3, self->i, self->j, 1, 0);
					_t1 = self->i, _t2 = self->j, mapclass_setheight((mapclass *)param3, _t1, _t2, (int32_t)(uint32_t)(((int64_t)3 + (AS3_INT((Math_random() * 5))))));
					self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
				}
				self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
			}
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			AS3_NN(gameclass *, param4)->keydelay = 4;
			if (mapclass_at((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) == 0) {
				mapclass_setheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 0);
			} else {
				_t3 = AS3_NN(gameclass *, param4)->px, _t4 = AS3_NN(gameclass *, param4)->py, mapclass_setheight((mapclass *)param3, _t3, _t4, (int32_t)(uint32_t)(((int64_t)(mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py)) - 1)));
				if (mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) < 0) {
					mapclass_setheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 0);
				}
			}
		} else if (KeyPoll_isDown((KeyPoll *)param1, 67)) {
			AS3_NN(gameclass *, param4)->keydelay = 4;
			if (mapclass_at((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) == 0) {
				mapclass_setheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 0);
			} else {
				_t5 = AS3_NN(gameclass *, param4)->px, _t6 = AS3_NN(gameclass *, param4)->py, mapclass_setheight((mapclass *)param3, _t5, _t6, (int32_t)(uint32_t)(((int64_t)(mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py)) + 1)));
				if (mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) > 40) {
					mapclass_setheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 40);
				}
			}
		} else if (KeyPoll_isDown((KeyPoll *)param1, 83)) {
			AS3_NN(gameclass *, param4)->keydelay = 4;
			mapclass_setheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 0);
		} else if (KeyPoll_isDown((KeyPoll *)param1, 90) || KeyPoll_isDown((KeyPoll *)param1, 32)) {
			if (AS3_NN(gameclass *, param4)->brush == 0) {
				mapclass_setfloor((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, AS3_NN(gameclass *, param4)->brush, 0);
				mapclass_setheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 0);
				mapclass_setobj((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 0);
			} else if (AS3_NN(gameclass *, param4)->brush == 6) {
				mapclass_setobj((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 2);
			} else if (AS3_NN(gameclass *, param4)->brush == 7) {
				mapclass_setobj((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 4);
			} else if (AS3_NN(gameclass *, param4)->brush == 8) {
				mapclass_setobj((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 8);
			} else {
				mapclass_setfloor((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, AS3_NN(gameclass *, param4)->brush, ((AS3_NN(graphicsclass *, param2)->background >= 4) ? 19 : 0));
				if (mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) < 1) {
					mapclass_setheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 1);
				}
				mapclass_setobj((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py, 0);
			}
		} else if (KeyPoll_isDown((KeyPoll *)param1, 188)) {
			AS3_NN(gameclass *, param4)->brush--;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 190)) {
			AS3_NN(gameclass *, param4)->brush++;
			AS3_NN(gameclass *, param4)->keydelay = 4;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 116)) {
			mapclass_traceout((mapclass *)param3);
			AS3_NN(gameclass *, param4)->keydelay = 100;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 112)) {
			_t7 = param4, (_t8 = ((Number)(mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py)) * 8), AS3_NN(gameclass *, _t7)->pjump = AS3_INT(_t8), _t8);
			AS3_NN(gameclass *, param4)->gamestate = 0;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 49)) {
			if (AS3_NN(graphicsclass *, param2)->background >= 4) {
				mapclass_converttoinside((mapclass *)param3);
			}
			AS3_NN(graphicsclass *, param2)->background = 0;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 50)) {
			if (AS3_NN(graphicsclass *, param2)->background >= 4) {
				mapclass_converttoinside((mapclass *)param3);
			}
			AS3_NN(graphicsclass *, param2)->background = 1;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 51)) {
			if (AS3_NN(graphicsclass *, param2)->background >= 4) {
				mapclass_converttoinside((mapclass *)param3);
			}
			AS3_NN(graphicsclass *, param2)->background = 2;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 52)) {
			if (AS3_NN(graphicsclass *, param2)->background < 4) {
				mapclass_converttooutside((mapclass *)param3);
			}
			AS3_NN(graphicsclass *, param2)->background = 4;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 53)) {
			if (AS3_NN(graphicsclass *, param2)->background < 4) {
				mapclass_converttooutside((mapclass *)param3);
			}
			AS3_NN(graphicsclass *, param2)->background = 5;
		} else if (KeyPoll_isDown((KeyPoll *)param1, 54)) {
			if (AS3_NN(graphicsclass *, param2)->background < 4) {
				mapclass_converttooutside((mapclass *)param3);
			}
			AS3_NN(graphicsclass *, param2)->background = 6;
		}
		if (AS3_NN(gameclass *, param4)->brush == (-1)) {
			AS3_NN(gameclass *, param4)->brush = 8;
		}
		if (AS3_NN(gameclass *, param4)->brush == 9) {
			AS3_NN(gameclass *, param4)->brush = 0;
		}
	}
}

void Main_titleinput(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5, musicclass *param6)
{
	AS3_SELF(self);
	AS3_NN(gameclass *, param4)->press_up = false;
	AS3_NN(gameclass *, param4)->press_down = false;
	AS3_NN(gameclass *, param4)->press_left = false;
	AS3_NN(gameclass *, param4)->press_right = false;
	AS3_NN(gameclass *, param4)->press_action = false;
	AS3_NN(gameclass *, param4)->press_map = false;
	if (KeyPoll_isDown((KeyPoll *)param1, 37) || KeyPoll_isDown((KeyPoll *)param1, 65)) {
		AS3_NN(gameclass *, param4)->press_left = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 39) || KeyPoll_isDown((KeyPoll *)param1, 68)) {
		AS3_NN(gameclass *, param4)->press_right = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 38) || KeyPoll_isDown((KeyPoll *)param1, 87)) {
		AS3_NN(gameclass *, param4)->press_up = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 40) || KeyPoll_isDown((KeyPoll *)param1, 83)) {
		AS3_NN(gameclass *, param4)->press_down = true;
	}
	if ((((KeyPoll_isDown((KeyPoll *)param1, 90) || KeyPoll_isDown((KeyPoll *)param1, 32)) || KeyPoll_isDown((KeyPoll *)param1, 86)) || KeyPoll_isDown((KeyPoll *)param1, 13)) || KeyPoll_isDown((KeyPoll *)param1, 88)) {
		AS3_NN(gameclass *, param4)->press_action = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 13)) {
		AS3_NN(gameclass *, param4)->press_map = true;
	}
	if (AS3_NN(gameclass *, param4)->menumode == 0) {
		if (AS3_NN(gameclass *, param4)->newgameplusunlocked != 0) {
			if ((AS3_NN(gameclass *, param4)->keydelay <= 0) && (AS3_NN(gameclass *, param4)->menuslectiontimer == 0)) {
				if (AS3_NN(gameclass *, param4)->press_down || AS3_NN(gameclass *, param4)->press_right) {
					AS3_NN(gameclass *, param4)->keydelay = 16;
					AS3_NN(gameclass *, param4)->menuselection++;
					musicclass_playef((musicclass *)param6, 13, 0, 1);
				} else if (AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_left) {
					AS3_NN(gameclass *, param4)->keydelay = 16;
					AS3_NN(gameclass *, param4)->menuselection--;
					musicclass_playef((musicclass *)param6, 13, 0, 1);
				}
				if (AS3_NN(gameclass *, param4)->menuselection < 0) {
					AS3_NN(gameclass *, param4)->menuselection += 3;
				}
				if (AS3_NN(gameclass *, param4)->menuselection >= 3) {
					AS3_NN(gameclass *, param4)->menuselection -= 3;
				}
				if (AS3_NN(gameclass *, param4)->press_action) {
					AS3_NN(gameclass *, param4)->keydelay = 16;
					musicclass_playef((musicclass *)param6, 12, 0, 1);
					AS3_NN(gameclass *, param4)->menuslectiontimer = 30;
				}
			} else {
				AS3_NN(gameclass *, param4)->keydelay--;
				if ((((!(AS3_NN(gameclass *, param4)->press_up) && !(AS3_NN(gameclass *, param4)->press_down)) && !(AS3_NN(gameclass *, param4)->press_left)) && !(AS3_NN(gameclass *, param4)->press_right)) && !(AS3_NN(gameclass *, param4)->press_action)) {
					AS3_NN(gameclass *, param4)->keydelay = 0;
				}
			}
		} else if ((AS3_NN(gameclass *, param4)->keydelay <= 0) && (AS3_NN(gameclass *, param4)->menuslectiontimer == 0)) {
			if (((AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_down) || AS3_NN(gameclass *, param4)->press_left) || AS3_NN(gameclass *, param4)->press_right) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				if (AS3_NN(gameclass *, param4)->saveprogression > 0) {
					AS3_NN(gameclass *, param4)->menuselection = (int32_t)(uint32_t)(((int64_t)1 - (AS3_NN(gameclass *, param4)->menuselection)));
				}
				musicclass_playef((musicclass *)param6, 13, 0, 1);
			}
			if (AS3_NN(gameclass *, param4)->press_action) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				musicclass_playef((musicclass *)param6, 12, 0, 1);
				AS3_NN(gameclass *, param4)->menuslectiontimer = 30;
			}
			if (KeyPoll_isDown((KeyPoll *)param1, 82)) {
				AS3_NN(gameclass *, param4)->resetheld++;
				if (AS3_NN(gameclass *, param4)->resetheld > 60) {
					if (AS3_NN(gameclass *, param4)->saveprogression > 0) {
						AS3_NN(gameclass *, param4)->saveprogression = 0;
						AS3_NN(gameclass *, param4)->menuselection = 0;
						gameclass_savegame((gameclass *)param4);
						musicclass_playef((musicclass *)param6, 2, 0, 1);
					}
				}
			} else {
				AS3_NN(gameclass *, param4)->resetheld = 0;
			}
		} else {
			AS3_NN(gameclass *, param4)->keydelay--;
			if ((((!(AS3_NN(gameclass *, param4)->press_up) && !(AS3_NN(gameclass *, param4)->press_down)) && !(AS3_NN(gameclass *, param4)->press_left)) && !(AS3_NN(gameclass *, param4)->press_right)) && !(AS3_NN(gameclass *, param4)->press_action)) {
				AS3_NN(gameclass *, param4)->keydelay = 0;
			}
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 1) {
		if ((AS3_NN(gameclass *, param4)->keydelay <= 0) && (AS3_NN(gameclass *, param4)->menuslectiontimer == 0)) {
			if (AS3_NN(gameclass *, param4)->press_down || AS3_NN(gameclass *, param4)->press_right) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				AS3_NN(gameclass *, param4)->menuselection++;
				musicclass_playef((musicclass *)param6, 13, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_left) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				AS3_NN(gameclass *, param4)->menuselection--;
				musicclass_playef((musicclass *)param6, 13, 0, 1);
			}
			if (AS3_NN(gameclass *, param4)->press_action) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				musicclass_playef((musicclass *)param6, 12, 0, 1);
				AS3_NN(gameclass *, param4)->menuslectiontimer = 30;
			}
		} else {
			AS3_NN(gameclass *, param4)->keydelay--;
			if ((((!(AS3_NN(gameclass *, param4)->press_up) && !(AS3_NN(gameclass *, param4)->press_down)) && !(AS3_NN(gameclass *, param4)->press_left)) && !(AS3_NN(gameclass *, param4)->press_right)) && !(AS3_NN(gameclass *, param4)->press_action)) {
				AS3_NN(gameclass *, param4)->keydelay = 0;
			}
		}
		if (AS3_NN(gameclass *, param4)->menuselection < 0) {
			AS3_NN(gameclass *, param4)->menuselection += AS3_NN(gameclass *, param4)->saveprogression;
		}
		if (AS3_NN(gameclass *, param4)->menuselection >= AS3_NN(gameclass *, param4)->saveprogression) {
			AS3_NN(gameclass *, param4)->menuselection -= AS3_NN(gameclass *, param4)->saveprogression;
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 2) {
		if ((AS3_NN(gameclass *, param4)->keydelay <= 0) && (AS3_NN(gameclass *, param4)->menuslectiontimer == 0)) {
			if (AS3_NN(gameclass *, param4)->press_down || AS3_NN(gameclass *, param4)->press_right) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				AS3_NN(gameclass *, param4)->menuselection++;
				musicclass_playef((musicclass *)param6, 13, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_left) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				AS3_NN(gameclass *, param4)->menuselection--;
				musicclass_playef((musicclass *)param6, 13, 0, 1);
			}
			if (AS3_NN(gameclass *, param4)->menuselection < 0) {
				AS3_NN(gameclass *, param4)->menuselection += 3;
			}
			if (AS3_NN(gameclass *, param4)->menuselection >= 3) {
				AS3_NN(gameclass *, param4)->menuselection -= 3;
			}
			if (AS3_NN(gameclass *, param4)->press_action) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				musicclass_playef((musicclass *)param6, 12, 0, 1);
				AS3_NN(gameclass *, param4)->menuslectiontimer = 30;
			}
		} else {
			AS3_NN(gameclass *, param4)->keydelay--;
			if ((((!(AS3_NN(gameclass *, param4)->press_up) && !(AS3_NN(gameclass *, param4)->press_down)) && !(AS3_NN(gameclass *, param4)->press_left)) && !(AS3_NN(gameclass *, param4)->press_right)) && !(AS3_NN(gameclass *, param4)->press_action)) {
				AS3_NN(gameclass *, param4)->keydelay = 0;
			}
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 4) {
		if (AS3_NN(gameclass *, param4)->press_action) {
			AS3_NN(gameclass *, param4)->keydelay = 16;
			musicclass_playef((musicclass *)param6, 12, 0, 1);
			AS3_NN(gameclass *, param4)->menuslectiontimer = 30;
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 5) {
		if ((AS3_NN(gameclass *, param4)->keydelay <= 0) && (AS3_NN(gameclass *, param4)->menuslectiontimer == 0)) {
			if (((AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_down) || AS3_NN(gameclass *, param4)->press_left) || AS3_NN(gameclass *, param4)->press_right) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				if (AS3_NN(gameclass *, param4)->saveprogression > 0) {
					AS3_NN(gameclass *, param4)->menuselection = (int32_t)(uint32_t)(((int64_t)1 - (AS3_NN(gameclass *, param4)->menuselection)));
				}
				musicclass_playef((musicclass *)param6, 13, 0, 1);
			}
			if (AS3_NN(gameclass *, param4)->press_action) {
				AS3_NN(gameclass *, param4)->keydelay = 16;
				musicclass_playef((musicclass *)param6, 12, 0, 1);
				AS3_NN(gameclass *, param4)->menuslectiontimer = 30;
			}
		} else {
			AS3_NN(gameclass *, param4)->keydelay--;
			if ((((!(AS3_NN(gameclass *, param4)->press_up) && !(AS3_NN(gameclass *, param4)->press_down)) && !(AS3_NN(gameclass *, param4)->press_left)) && !(AS3_NN(gameclass *, param4)->press_right)) && !(AS3_NN(gameclass *, param4)->press_action)) {
				AS3_NN(gameclass *, param4)->keydelay = 0;
			}
		}
	}
}

void Main_gameinput(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5, musicclass *param6)
{
	gameclass *_t1;
	graphicsclass *_t2;
	graphicsclass *_t3;
	graphicsclass *_t4;
	mapclass *_t5;
	int32_t _t6;
	mapclass *_t7;
	int32_t _t8;
	mapclass *_t9;
	int32_t _t10;
	gameclass *_t11;
	AS3_SELF(self);
	if (KeyPoll_isDown((KeyPoll *)param1, 9)) {
		if (!(AS3_NN(gameclass *, param4)->tabheld)) {
			musicclass_playef((musicclass *)param6, 12, 0, 1);
			AS3_NN(gameclass *, param4)->orientation = AS3_INT(as3_mod((((int64_t)(AS3_NN(gameclass *, param4)->orientation) + 1)), 3));
			AS3_NN(gameclass *, param4)->tabheld = true;
		}
	} else {
		AS3_NN(gameclass *, param4)->tabheld = false;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 113) && AS3_NN(gameclass *, param4)->editorenabled) {
		AS3_NN(gameclass *, param4)->gamestate = 4;
	}
	AS3_NN(gameclass *, param4)->press_up = false;
	AS3_NN(gameclass *, param4)->press_down = false;
	AS3_NN(gameclass *, param4)->press_left = false;
	AS3_NN(gameclass *, param4)->press_right = false;
	AS3_NN(gameclass *, param4)->press_action = false;
	AS3_NN(gameclass *, param4)->press_map = false;
	if ((((AS3_NN(gameclass *, param4)->orientation == 0) || AS3_NN(mapclass *, param3)->hexmode) || AS3_NN(gameclass *, param4)->diagonalmovement) || (AS3_NN(gameclass *, param4)->orientation == 2)) {
		if (KeyPoll_isDown((KeyPoll *)param1, 37) || KeyPoll_isDown((KeyPoll *)param1, 65)) {
			AS3_NN(gameclass *, param4)->press_left = true;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 39) || KeyPoll_isDown((KeyPoll *)param1, 68)) {
			AS3_NN(gameclass *, param4)->press_right = true;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 38) || KeyPoll_isDown((KeyPoll *)param1, 87)) {
			AS3_NN(gameclass *, param4)->press_up = true;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 40) || KeyPoll_isDown((KeyPoll *)param1, 83)) {
			AS3_NN(gameclass *, param4)->press_down = true;
		}
	} else {
		if (KeyPoll_isDown((KeyPoll *)param1, 37) || KeyPoll_isDown((KeyPoll *)param1, 65)) {
			AS3_NN(gameclass *, param4)->press_down = true;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 39) || KeyPoll_isDown((KeyPoll *)param1, 68)) {
			AS3_NN(gameclass *, param4)->press_up = true;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 38) || KeyPoll_isDown((KeyPoll *)param1, 87)) {
			AS3_NN(gameclass *, param4)->press_left = true;
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 40) || KeyPoll_isDown((KeyPoll *)param1, 83)) {
			AS3_NN(gameclass *, param4)->press_right = true;
		}
	}
	if ((KeyPoll_isDown((KeyPoll *)param1, 90) || KeyPoll_isDown((KeyPoll *)param1, 32)) || KeyPoll_isDown((KeyPoll *)param1, 86)) {
		AS3_NN(gameclass *, param4)->press_action = true;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 13)) {
		AS3_NN(gameclass *, param4)->press_map = true;
	}
	if (AS3_NN(gameclass *, param4)->press_left || AS3_NN(gameclass *, param4)->press_right) {
		if (AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_down) {
			if (AS3_NN(gameclass *, param4)->keypriority == 1) {
				AS3_NN(gameclass *, param4)->keypriority = 4;
			} else if (AS3_NN(gameclass *, param4)->keypriority == 2) {
				AS3_NN(gameclass *, param4)->keypriority = 3;
			} else if (AS3_NN(gameclass *, param4)->keypriority == 0) {
				AS3_NN(gameclass *, param4)->keypriority = 3;
			}
		} else {
			AS3_NN(gameclass *, param4)->keypriority = 1;
		}
	} else if (AS3_NN(gameclass *, param4)->press_up || AS3_NN(gameclass *, param4)->press_down) {
		AS3_NN(gameclass *, param4)->keypriority = 2;
	} else {
		AS3_NN(gameclass *, param4)->keypriority = 0;
	}
	if (AS3_NN(gameclass *, param4)->keypriority == 3) {
		AS3_NN(gameclass *, param4)->press_up = false;
		AS3_NN(gameclass *, param4)->press_down = false;
	} else if (AS3_NN(gameclass *, param4)->keypriority == 4) {
		AS3_NN(gameclass *, param4)->press_left = false;
		AS3_NN(gameclass *, param4)->press_right = false;
	}
	if (AS3_NN(gameclass *, param4)->endingstate > 1) {
		AS3_NN(gameclass *, param4)->press_up = false;
		AS3_NN(gameclass *, param4)->press_down = false;
		AS3_NN(gameclass *, param4)->press_left = false;
		AS3_NN(gameclass *, param4)->press_right = false;
		AS3_NN(gameclass *, param4)->press_action = false;
		AS3_NN(gameclass *, param4)->press_map = false;
	}
	AS3_NN(gameclass *, param4)->pframedelay--;
	if (AS3_NN(gameclass *, param4)->pframedelay <= 0) {
		AS3_NN(gameclass *, param4)->pframedelay = 12;
		AS3_NN(gameclass *, param4)->pframe = AS3_INT(as3_mod((((int64_t)(AS3_NN(gameclass *, param4)->pframe) + 1)), 2));
	}
	if (AS3_NN(gameclass *, param4)->press_up) {
		AS3_NN(gameclass *, param4)->guiupglow = 30;
	}
	if (AS3_NN(gameclass *, param4)->press_down) {
		AS3_NN(gameclass *, param4)->guidownglow = 30;
	}
	if (AS3_NN(gameclass *, param4)->press_left) {
		AS3_NN(gameclass *, param4)->guileftglow = 30;
	}
	if (AS3_NN(gameclass *, param4)->press_right) {
		AS3_NN(gameclass *, param4)->guirightglow = 30;
	}
	if (AS3_NN(gameclass *, param4)->press_action) {
		AS3_NN(gameclass *, param4)->guizglow = 30;
	}
	if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
		AS3_NN(gameclass *, param4)->guixglow = 30;
	}
	AS3_NN(gameclass *, param4)->movecheck = false;
	if (AS3_NN(gameclass *, param4)->hascontrol && (AS3_NN(gameclass *, param4)->keydelay <= 0)) {
		AS3_NN(gameclass *, param4)->movecheck = true;
	}
	if (AS3_NN(gameclass *, param4)->hascontrol && (AS3_NN(gameclass *, param4)->keydelay <= 0)) {
		AS3_NN(gameclass *, param4)->movecheck = true;
	}
	if (AS3_NN(gameclass *, param4)->scantype == 1) {
		if (AS3_NN(gameclass *, param4)->squishstate != 0) {
			AS3_NN(gameclass *, param4)->movecheck = false;
		}
	}
	if (AS3_NN(gameclass *, param4)->deathseq != (-1)) {
		AS3_NN(gameclass *, param4)->movecheck = false;
	}
	if ((AS3_NN(graphicsclass *, param2)->fademode > 0) && (AS3_NN(graphicsclass *, param2)->fademode < 3)) {
		AS3_NN(gameclass *, param4)->movecheck = false;
	}
	if ((AS3_NN(graphicsclass *, param2)->fademode == 3) && (AS3_NN(graphicsclass *, param2)->fadeamount > 128)) {
		AS3_NN(gameclass *, param4)->movecheck = false;
	}
	if ((AS3_NN(gameclass *, param4)->movecheck && AS3_NN(gameclass *, param4)->scriptmovecheck) && (((AS3_NN(gameclass *, param4)->collectedcube == 0) || (AS3_NN(graphicsclass *, param2)->background < 3)))) {
		if (AS3_NN(mapclass *, param3)->hexmode) {
			if ((AS3_NN(gameclass *, param4)->jumping == 0) || (AS3_NN(gameclass *, param4)->jumping == 2)) {
				if (AS3_NN(gameclass *, param4)->jumping > 0) {
					if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
						if (AS3_NN(gameclass *, param4)->hexdir == 5) {
							if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->LEFT);
							}
						} else if (AS3_NN(gameclass *, param4)->hexdir == 2) {
							if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->RIGHT);
							}
						}
					}
					if ((AS3_NN(gameclass *, param4)->vmove == 0) && (AS3_NN(gameclass *, param4)->hmove == 0)) {
						if (AS3_NN(gameclass *, param4)->hexdir == 1) {
							if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->UP);
							}
						} else if (AS3_NN(gameclass *, param4)->hexdir == 4) {
							if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->DOWN);
							}
						}
					}
					if ((AS3_NN(gameclass *, param4)->vmove == 0) && (AS3_NN(gameclass *, param4)->hmove == 0)) {
						if (AS3_NN(gameclass *, param4)->hexdir == 0) {
							if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->HEXUP);
							}
						} else if (AS3_NN(gameclass *, param4)->hexdir == 3) {
							if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->HEXDOWN);
							}
						}
					}
				} else if (AS3_NN(gameclass *, param4)->jumpdelay <= 0) {
					if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
						if (AS3_NN(gameclass *, param4)->press_up) {
							switch (AS3_NN(gameclass *, param4)->hexdir) {
							case 0:
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->HEXUP);
								break;
							case 1:
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->UP);
								break;
							case 2:
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->RIGHT);
								break;
							case 3:
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->HEXDOWN);
								break;
							case 4:
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->DOWN);
								break;
							case 5:
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->LEFT);
								;
							}
						}
					}
					if (AS3_NN(gameclass *, param4)->hexrotatedelay > 0) {
						AS3_NN(gameclass *, param4)->hexrotatedelay--;
					} else if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
						if (AS3_NN(gameclass *, param4)->press_left) {
							AS3_NN(gameclass *, param4)->hexdir--;
							if (AS3_NN(gameclass *, param4)->hexdir < 0) {
								AS3_NN(gameclass *, param4)->hexdir += 6;
							}
							AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
							AS3_NN(gameclass *, param4)->hexrotatedelay = 5;
						} else if (AS3_NN(gameclass *, param4)->press_right) {
							AS3_NN(gameclass *, param4)->hexdir++;
							if (AS3_NN(gameclass *, param4)->hexdir >= 6) {
								AS3_NN(gameclass *, param4)->hexdir -= 6;
							}
							AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
							AS3_NN(gameclass *, param4)->hexrotatedelay = 5;
						}
					}
				} else if (AS3_NN(gameclass *, param4)->hexrotatedelay > 0) {
					AS3_NN(gameclass *, param4)->hexrotatedelay--;
				} else if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
					if (AS3_NN(gameclass *, param4)->press_left) {
						AS3_NN(gameclass *, param4)->hexdir--;
						if (AS3_NN(gameclass *, param4)->hexdir < 0) {
							AS3_NN(gameclass *, param4)->hexdir += 6;
						}
						AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
						AS3_NN(gameclass *, param4)->hexrotatedelay = 5;
					} else if (AS3_NN(gameclass *, param4)->press_right) {
						AS3_NN(gameclass *, param4)->hexdir++;
						if (AS3_NN(gameclass *, param4)->hexdir >= 6) {
							AS3_NN(gameclass *, param4)->hexdir -= 6;
						}
						AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
						AS3_NN(gameclass *, param4)->hexrotatedelay = 5;
					}
				}
			}
		} else if ((AS3_NN(gameclass *, param4)->jumping == 0) || (AS3_NN(gameclass *, param4)->jumping == 2)) {
			if (AS3_NN(gameclass *, param4)->jumping > 0) {
				if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
					if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->LEFT) {
						if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
							gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->LEFT);
						}
					} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->RIGHT) {
						if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
							gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->RIGHT);
						}
					}
				}
				if ((AS3_NN(gameclass *, param4)->vmove == 0) && (AS3_NN(gameclass *, param4)->hmove == 0)) {
					if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->UP) {
						if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
							gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->UP);
						}
					} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->DOWN) {
						if (mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py) <= AS3_NN(gameclass *, param4)->launchheight) {
							gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->DOWN);
						}
					}
				}
			} else if (AS3_NN(gameclass *, param4)->jumpdelay <= 0) {
				if (AS3_NN(gameclass *, param4)->orientation == 2) {
					if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
						if (AS3_NN(gameclass *, param4)->press_up) {
							gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->pdir);
						} else if (AS3_NN(gameclass *, param4)->press_left) {
							if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->LEFT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->DOWN);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->DOWN) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->RIGHT);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->RIGHT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->UP);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->UP) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->LEFT);
							}
						} else if (AS3_NN(gameclass *, param4)->press_right) {
							if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->LEFT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->UP);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->UP) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->RIGHT);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->RIGHT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->DOWN);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->DOWN) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->LEFT);
							}
						} else if (AS3_NN(gameclass *, param4)->press_down) {
							if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->LEFT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->RIGHT);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->UP) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->DOWN);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->RIGHT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->LEFT);
							} else if (AS3_NN(gameclass *, param4)->pdir == AS3_NN(gameclass *, param4)->DOWN) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->UP);
							}
						}
					}
				} else {
					if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
						if (AS3_NN(gameclass *, param4)->press_left) {
							if (AS3_NN(gameclass *, param4)->pdir != AS3_NN(gameclass *, param4)->LEFT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->LEFT);
							} else {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->LEFT);
							}
						} else if (AS3_NN(gameclass *, param4)->press_right) {
							if (AS3_NN(gameclass *, param4)->pdir != AS3_NN(gameclass *, param4)->RIGHT) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->RIGHT);
							} else {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->RIGHT);
							}
						}
					}
					if ((AS3_NN(gameclass *, param4)->vmove == 0) && (AS3_NN(gameclass *, param4)->hmove == 0)) {
						if (AS3_NN(gameclass *, param4)->press_up) {
							if (AS3_NN(gameclass *, param4)->pdir != AS3_NN(gameclass *, param4)->UP) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->UP);
							} else {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->UP);
							}
						} else if (AS3_NN(gameclass *, param4)->press_down) {
							if (AS3_NN(gameclass *, param4)->pdir != AS3_NN(gameclass *, param4)->DOWN) {
								gameclass_changedir((gameclass *)param4, AS3_NN(gameclass *, param4)->DOWN);
							} else {
								gameclass_domove((gameclass *)param4, param3, AS3_NN(gameclass *, param4)->DOWN);
							}
						}
					}
				}
			} else if ((AS3_NN(gameclass *, param4)->hmove == 0) && (AS3_NN(gameclass *, param4)->vmove == 0)) {
				if (AS3_NN(gameclass *, param4)->press_left) {
					AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->LEFT;
					AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
				} else if (AS3_NN(gameclass *, param4)->press_right) {
					AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->RIGHT;
					AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
				} else if (AS3_NN(gameclass *, param4)->press_up) {
					AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->UP;
					AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
				} else if (AS3_NN(gameclass *, param4)->press_down) {
					AS3_NN(gameclass *, param4)->pdir = AS3_NN(gameclass *, param4)->DOWN;
					AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
				}
			}
		}
	} else if (AS3_NN(gameclass *, param4)->keydelay > 0) {
		AS3_NN(gameclass *, param4)->keydelay--;
		if (((!(AS3_NN(gameclass *, param4)->press_down) && !(AS3_NN(gameclass *, param4)->press_up)) && !(AS3_NN(gameclass *, param4)->press_left)) && !(AS3_NN(gameclass *, param4)->press_right)) {
			AS3_NN(gameclass *, param4)->keydelay = 0;
		}
	}
	if (AS3_NN(gameclass *, param4)->jumping == 1) {
		if (AS3_NN(gameclass *, param4)->scantype == 0) {
			gameclass_disablescanner((gameclass *)param4, param6);
		}
	}
	if (AS3_NN(gameclass *, param4)->mechanickeydelay > 0) {
		AS3_NN(gameclass *, param4)->mechanickeydelay--;
	} else if (((AS3_NN(gameclass *, param4)->newgameplusmode == 1) && (AS3_NN(graphicsclass *, param2)->background < 3)) && (AS3_NN(gameclass *, param4)->enterlevel != 78)) {
		if (KeyPoll_isDown((KeyPoll *)param1, 88) && (AS3_NN(gameclass *, param4)->irpressed == 0)) {
			if (AS3_NN(gameclass *, param4)->jumping == 0) {
				if (AS3_NN(gameclass *, param4)->rotationstate == 0) {
					AS3_NN(gameclass *, param4)->rotationstate = 1;
					AS3_NN(gameclass *, param4)->rotationdelay = 0;
					AS3_NN(gameclass *, param4)->rotation3d = 0;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					gameclass_changedir((gameclass *)param4, gameclass_clockwise((gameclass *)param4, AS3_NN(gameclass *, param4)->pdir));
					musicclass_playef((musicclass *)param6, 18, 0, 1);
				}
			}
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			AS3_NN(gameclass *, param4)->irpressed = 1;
		} else {
			AS3_NN(gameclass *, param4)->irpressed = 0;
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 0) {
		if (KeyPoll_isDown((KeyPoll *)param1, 88) && (AS3_NN(gameclass *, param4)->irpressed == 0)) {
			if ((AS3_NN(gameclass *, param4)->infrared == 1) || AS3_NN(gameclass *, param4)->infraredrequested) {
				gameclass_disablescanner((gameclass *)param4, param6);
				AS3_NN(gameclass *, param4)->infraredrequested = false;
			} else {
				AS3_NN(gameclass *, param4)->infraredrequested = true;
			}
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			AS3_NN(gameclass *, param4)->irpressed = 1;
		} else {
			AS3_NN(gameclass *, param4)->irpressed = 0;
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 1) {
		if (KeyPoll_isDown((KeyPoll *)param1, 88) && (AS3_NN(gameclass *, param4)->deathseq == (-1))) {
			if (AS3_NN(gameclass *, param4)->jumping == 0) {
				if (AS3_NN(gameclass *, param4)->squishstate == 0) {
					AS3_NN(gameclass *, param4)->squishstate = 1;
					_t1 = param4, AS3_NN(gameclass *, _t1)->squishlevel = mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py);
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 5, 0, 1);
				} else if (AS3_NN(gameclass *, param4)->squishstate == 2) {
					AS3_NN(gameclass *, param4)->squishstate = 3;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 6, 0, 1);
				}
			}
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 2) {
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			if (AS3_NN(gameclass *, param4)->jumping == 0) {
				if (AS3_NN(gameclass *, param4)->squishstate == 0) {
					AS3_NN(gameclass *, param4)->squishstate = 1;
					AS3_NN(gameclass *, param4)->squishpx = AS3_NN(gameclass *, param4)->px;
					AS3_NN(gameclass *, param4)->squishpy = AS3_NN(gameclass *, param4)->py;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 5, 0, 1);
				} else if (AS3_NN(gameclass *, param4)->squishstate == 2) {
					AS3_NN(gameclass *, param4)->squishstate = 3;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 6, 0, 1);
				}
			}
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 3) {
		if (KeyPoll_isDown((KeyPoll *)param1, 88) && (AS3_NN(gameclass *, param4)->irpressed == 0)) {
			if (AS3_NN(gameclass *, param4)->jumping == 0) {
				if (AS3_NN(gameclass *, param4)->projstate == 0) {
					AS3_NN(gameclass *, param4)->projection = true;
					AS3_NN(gameclass *, param4)->projstate = 1;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 19, 0, 1);
				} else if (AS3_NN(gameclass *, param4)->projstate == 1) {
					AS3_NN(gameclass *, param4)->projection = false;
					AS3_NN(gameclass *, param4)->projstate = 0;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 19, 0, 1);
				}
			}
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			AS3_NN(gameclass *, param4)->irpressed = 1;
		} else {
			AS3_NN(gameclass *, param4)->irpressed = 0;
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 4) {
		if (KeyPoll_isDown((KeyPoll *)param1, 88) && (AS3_NN(gameclass *, param4)->irpressed == 0)) {
			if (AS3_NN(gameclass *, param4)->jumping == 0) {
				if (AS3_NN(gameclass *, param4)->rotationstate == 0) {
					AS3_NN(gameclass *, param4)->rotationstate = 1;
					AS3_NN(gameclass *, param4)->rotationdelay = 0;
					AS3_NN(gameclass *, param4)->rotation3d = 0;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					gameclass_changedir((gameclass *)param4, gameclass_clockwise((gameclass *)param4, AS3_NN(gameclass *, param4)->pdir));
					musicclass_playef((musicclass *)param6, 18, 0, 1);
				}
			}
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			AS3_NN(gameclass *, param4)->irpressed = 1;
		} else {
			AS3_NN(gameclass *, param4)->irpressed = 0;
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 5) {
		if (KeyPoll_isDown((KeyPoll *)param1, 88) && (AS3_NN(gameclass *, param4)->irpressed == 0)) {
			if ((AS3_NN(gameclass *, param4)->jumping == 0) && (AS3_NN(gameclass *, param4)->jumpdelay == 0)) {
				AS3_NN(gameclass *, param4)->swapmap = (int32_t)(uint32_t)(((int64_t)1 - (AS3_NN(gameclass *, param4)->swapmap)));
				if (AS3_NN(gameclass *, param4)->swapmap == 0) {
					AS3_NN(graphicsclass *, param2)->background = 2;
				}
				if (AS3_NN(gameclass *, param4)->swapmap == 1) {
					AS3_NN(graphicsclass *, param2)->background = 0;
				}
				mapclass_swapmap((mapclass *)param3);
				mapclass_translateplayer((mapclass *)param3, param4);
				mapclass_fixlevels((mapclass *)param3);
				AS3_NN(gameclass *, param4)->mechanickeydelay = 30;
				AS3_NN(gameclass *, param4)->distort = 30;
				musicclass_playef((musicclass *)param6, 17, 0, 1);
			}
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			AS3_NN(gameclass *, param4)->irpressed = 1;
		} else {
			AS3_NN(gameclass *, param4)->irpressed = 0;
		}
	} else if (AS3_NN(gameclass *, param4)->scantype == 6) {
		if ((KeyPoll_isDown((KeyPoll *)param1, 88) && (AS3_NN(gameclass *, param4)->irpressed == 0)) && (AS3_NN(gameclass *, param4)->endingstate < 2)) {
			if (AS3_NN(gameclass *, param4)->jumping == 0) {
				if (AS3_NN(gameclass *, param4)->terminalstate == 0) {
					AS3_NN(gameclass *, param4)->terminalstate = 1;
					AS3_NN(gameclass *, param4)->terminaldelay = 15;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 20, 0, 1);
				} else if (AS3_NN(gameclass *, param4)->terminalstate == 1) {
					AS3_NN(gameclass *, param4)->terminalstate = 2;
					AS3_NN(gameclass *, param4)->terminaldelay = 0;
					AS3_NN(gameclass *, param4)->mechanickeydelay = 10;
					musicclass_playef((musicclass *)param6, 20, 0, 1);
				}
			}
		}
		if (KeyPoll_isDown((KeyPoll *)param1, 88)) {
			AS3_NN(gameclass *, param4)->irpressed = 1;
		} else {
			AS3_NN(gameclass *, param4)->irpressed = 0;
		}
	}
	if (AS3_NN(gameclass *, param4)->infraredrequested && (AS3_NN(gameclass *, param4)->jumping == 0)) {
		AS3_NN(gameclass *, param4)->infraredrequested = false;
		if ((AS3_NN(graphicsclass *, param2)->background >= 4) || ((AS3_NN(gameclass *, param4)->newgameplusmode == 1) && (AS3_NN(graphicsclass *, param2)->background == 3))) {
			AS3_NN(gameclass *, param4)->interferemessage = 90;
			musicclass_playef((musicclass *)param6, 16, 0, 0.5);
		} else {
			gameclass_enablescanner((gameclass *)param4, param6);
		}
		if (AS3_NN(gameclass *, param4)->onscan) {
			AS3_NN(gameclass *, param4)->onscan = false;
			if (AS3_NN(graphicsclass *, param2)->activetb > (-1)) {
				dyn_set_site(&_dx16, &Main_class, List_get(AS3_NN(graphicsclass *, param2)->textbox, AS3_NN(graphicsclass *, param2)->activetb), "textboxstate", any_num(4));
			}
		}
	}
	AS3_NN(gameclass *, param4)->slidecheck = true;
	if (AS3_NN(gameclass *, param4)->jumpdelay > 0) {
		AS3_NN(graphicsclass *, param2)->actualx = AS3_NN(gameclass *, param4)->px;
		AS3_NN(graphicsclass *, param2)->actualy = AS3_NN(gameclass *, param4)->py;
		_t2 = param2, AS3_NN(graphicsclass *, _t2)->compareheight = mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py);
		if (AS3_NN(gameclass *, param4)->pxoff != 0) {
			_t3 = param2, AS3_NN(graphicsclass *, _t3)->compareheight2 = mapclass_height((mapclass *)param3, (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->px) - 1)), AS3_NN(gameclass *, param4)->py);
			if (AS3_NN(gameclass *, param4)->hmove == 1) {
				if (AS3_NN(graphicsclass *, param2)->compareheight2 < AS3_NN(graphicsclass *, param2)->compareheight) {
					AS3_NN(gameclass *, param4)->slidecheck = false;
				}
			} else if (AS3_NN(gameclass *, param4)->hmove == 2) {
				if (AS3_NN(graphicsclass *, param2)->compareheight2 > AS3_NN(graphicsclass *, param2)->compareheight) {
					AS3_NN(gameclass *, param4)->slidecheck = false;
				}
			}
		}
		if (AS3_NN(gameclass *, param4)->pyoff != 0) {
			_t4 = param2, AS3_NN(graphicsclass *, _t4)->compareheight2 = mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->py) - 1)));
			if (AS3_NN(gameclass *, param4)->vmove == 1) {
				if (AS3_NN(graphicsclass *, param2)->compareheight2 < AS3_NN(graphicsclass *, param2)->compareheight) {
					AS3_NN(gameclass *, param4)->slidecheck = false;
				}
			} else if (AS3_NN(gameclass *, param4)->vmove == 2) {
				if (AS3_NN(graphicsclass *, param2)->compareheight2 > AS3_NN(graphicsclass *, param2)->compareheight) {
					AS3_NN(gameclass *, param4)->slidecheck = false;
				}
			}
		}
	}
	if ((AS3_NN(gameclass *, param4)->pmovedelay <= 0) && AS3_NN(gameclass *, param4)->slidecheck) {
		if (AS3_NN(gameclass *, param4)->hmove == 1) {
			AS3_NN(gameclass *, param4)->pxoff++;
			AS3_NN(gameclass *, param4)->pmovedelay = 2;
			if (AS3_NN(gameclass *, param4)->pxoff == 8) {
				AS3_NN(gameclass *, param4)->px--;
				AS3_NN(gameclass *, param4)->pxoff = 0;
				AS3_NN(gameclass *, param4)->hmove = 0;
			}
		} else if (AS3_NN(gameclass *, param4)->hmove == 2) {
			AS3_NN(gameclass *, param4)->pxoff--;
			AS3_NN(gameclass *, param4)->pmovedelay = 2;
			if (AS3_NN(gameclass *, param4)->pxoff == 0) {
				AS3_NN(gameclass *, param4)->hmove = 0;
			}
		}
		if (AS3_NN(gameclass *, param4)->vmove == 1) {
			AS3_NN(gameclass *, param4)->pyoff++;
			AS3_NN(gameclass *, param4)->pmovedelay = 2;
			if (AS3_NN(gameclass *, param4)->pyoff == 8) {
				AS3_NN(gameclass *, param4)->py--;
				AS3_NN(gameclass *, param4)->pyoff = 0;
				AS3_NN(gameclass *, param4)->vmove = 0;
			}
		} else if (AS3_NN(gameclass *, param4)->vmove == 2) {
			AS3_NN(gameclass *, param4)->pyoff--;
			AS3_NN(gameclass *, param4)->pmovedelay = 2;
			if (AS3_NN(gameclass *, param4)->pyoff == 0) {
				AS3_NN(gameclass *, param4)->vmove = 0;
			}
		}
	} else {
		AS3_NN(gameclass *, param4)->pmovedelay -= 2;
	}
	gameclass_moveplayer((gameclass *)param4, param2, param3);
	if (AS3_NN(gameclass *, param4)->jumping == 0) {
		if (AS3_NN(gameclass *, param4)->hmove == 2) {
			if (AS3_NN(gameclass *, param4)->pxoff >= 1) {
				AS3_NN(gameclass *, param4)->realx = (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->px) - 1));
			} else {
				AS3_NN(gameclass *, param4)->realx = AS3_NN(gameclass *, param4)->px;
			}
		} else if (AS3_NN(gameclass *, param4)->hmove == 1) {
			if (AS3_NN(gameclass *, param4)->pxoff >= 6) {
				AS3_NN(gameclass *, param4)->realx = (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->px) - 1));
			} else {
				AS3_NN(gameclass *, param4)->realx = AS3_NN(gameclass *, param4)->px;
			}
		} else {
			AS3_NN(gameclass *, param4)->realx = AS3_NN(gameclass *, param4)->px;
		}
		if (AS3_NN(gameclass *, param4)->vmove == 2) {
			if (AS3_NN(gameclass *, param4)->pyoff >= 1) {
				AS3_NN(gameclass *, param4)->realy = (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->py) - 1));
			} else {
				AS3_NN(gameclass *, param4)->realy = AS3_NN(gameclass *, param4)->py;
			}
		} else if (AS3_NN(gameclass *, param4)->vmove == 1) {
			if (AS3_NN(gameclass *, param4)->pyoff >= 6) {
				AS3_NN(gameclass *, param4)->realy = (int32_t)(uint32_t)(((int64_t)(AS3_NN(gameclass *, param4)->py) - 1));
			} else {
				AS3_NN(gameclass *, param4)->realy = AS3_NN(gameclass *, param4)->py;
			}
		} else {
			AS3_NN(gameclass *, param4)->realy = AS3_NN(gameclass *, param4)->py;
		}
	}
	if (!(AS3_NN(gameclass *, param4)->scriptmovecheck)) {
		if (!(AS3_NN(gameclass *, param4)->press_action)) {
			AS3_NN(gameclass *, param4)->jumppressed = 0;
			AS3_NN(gameclass *, param4)->jumpheld = false;
		}
		if (AS3_NN(gameclass *, param4)->press_action && !(AS3_NN(gameclass *, param4)->jumpheld)) {
			AS3_NN(gameclass *, param4)->jumpheld = true;
			if (AS3_NN(scriptclass *, self->script)->scriptdelay > 10) {
				AS3_NN(scriptclass *, self->script)->scriptdelay = 10;
			}
		}
	}
	if (!(AS3_NN(gameclass *, param4)->press_action)) {
		AS3_NN(gameclass *, param4)->jumppressed = 0;
		AS3_NN(gameclass *, param4)->jumpheld = false;
	}
	if ((AS3_NN(gameclass *, param4)->press_action && AS3_NN(gameclass *, param4)->scriptmovecheck) && !(AS3_NN(gameclass *, param4)->jumpheld)) {
		AS3_NN(gameclass *, param4)->jumppressed = 1;
		AS3_NN(gameclass *, param4)->jumpheld = true;
	}
	if ((AS3_NN(gameclass *, param4)->jumppressed > 0) && (AS3_NN(gameclass *, param4)->jumping == 0)) {
		AS3_NN(gameclass *, param4)->jumppressed--;
		if ((AS3_NN(gameclass *, param4)->jumpmode == 0) && (AS3_NN(gameclass *, param4)->jumpdelay <= 0)) {
			AS3_NN(mapclass *, param3)->tempbool = false;
			if (AS3_NN(mapclass *, param3)->movingplatforms) {
				if (mapclass_atbackup((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy) > 0) {
					_t5 = param3, AS3_NN(mapclass *, _t5)->tempbool = ((mapclass_at((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy) > 0) && (Math_abs((Number)((_t6 = AS3_NN(gameclass *, param4)->pjump, ((int64_t)_t6 - (((int64_t)(mapclass_heightbackup((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy)) + 8)))))) <= 3));
				} else {
					_t7 = param3, AS3_NN(mapclass *, _t7)->tempbool = ((mapclass_at((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy) > 0) && (_t8 = AS3_NN(gameclass *, param4)->pjump, (_t8 == ((Number)(mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy)) * 8))));
				}
			} else {
				_t9 = param3, AS3_NN(mapclass *, _t9)->tempbool = ((mapclass_at((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy) > 0) && (_t10 = AS3_NN(gameclass *, param4)->pjump, (_t10 == ((Number)(mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy)) * 8))));
				if (AS3_NN(gameclass *, param4)->scantype == 1) {
					if (AS3_NN(gameclass *, param4)->squishstate > 0) {
						AS3_NN(mapclass *, param3)->tempbool = false;
					}
				}
			}
			if (AS3_NN(mapclass *, param3)->tempbool) {
				AS3_NN(gameclass *, param4)->jumpdelay = 7;
				AS3_NN(gameclass *, param4)->jumptimeout = AS3_NN(gameclass *, param4)->jumptimeoutdelay;
			}
		}
	}
	if (AS3_NN(gameclass *, param4)->jumpdelay > 0) {
		AS3_NN(gameclass *, param4)->jumpdelay--;
		if (AS3_NN(gameclass *, param4)->jumpdelay == 0) {
			if (AS3_NN(gameclass *, param4)->scantype == 0) {
				gameclass_disablescanner((gameclass *)param4, param6);
			}
			if (AS3_NN(gameclass *, param4)->jumptype == 0) {
				musicclass_playef((musicclass *)param6, 0, 0, 1);
			} else if (AS3_NN(gameclass *, param4)->gravitydir == 0) {
				musicclass_playef((musicclass *)param6, 7, 0, 1);
			} else {
				musicclass_playef((musicclass *)param6, 8, 0, 1);
			}
			_t11 = param4, AS3_NN(gameclass *, _t11)->launchheight = mapclass_trueheight((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py);
			AS3_NN(gameclass *, param4)->jumpmode = 1;
			AS3_NN(gameclass *, param4)->panim1 = 0;
			if (mapclass_at((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy) == 80) {
				mapclass_setfloor((mapclass *)param3, AS3_NN(gameclass *, param4)->realx, AS3_NN(gameclass *, param4)->realy, 81, 0);
			}
		}
	}
}

void Main_editorrender(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5)
{
	const char *_t1;
	const char *_t2;
	AS3_SELF(self);
	graphicsclass_drawbackground((graphicsclass *)param2, param4);
	if (AS3_NN(mapclass *, param3)->movingplatforms) {
		graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		graphicsclass_drawmap_noentities((graphicsclass *)param2, param4, param3);
	} else if (AS3_NN(mapclass *, param3)->hexmode) {
		graphicsclass_draweditorfloor_hex((graphicsclass *)param2, param4, param3);
		graphicsclass_drawmap_noentities_hex((graphicsclass *)param2, param4, param3);
	} else {
		graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		graphicsclass_drawmap_noentities((graphicsclass *)param2, param4, param3);
	}
	if (AS3_NN(graphicsclass *, param2)->fademode > 0) {
		graphicsclass_drawfade((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->fadeamount);
	}
	graphicsclass_movetotextbuffer((graphicsclass *)param2);
	graphicsclass_print((graphicsclass *)param2, 5, 20, "BRUSH:", 255, 255, 255, false);
	_t1 = gameclass_brushtype((gameclass *)param4), graphicsclass_print((graphicsclass *)param2, 5, 30, _t1, 164, 164, 164, false);
	_t2 = AS3_CAT("HEIGHT: ", as3_num_str(mapclass_height((mapclass *)param3, AS3_NN(gameclass *, param4)->px, AS3_NN(gameclass *, param4)->py))), graphicsclass_print2((graphicsclass *)param2, 260, 5, _t2, 255, 255, 255, false);
	graphicsclass_drawgui((graphicsclass *)param2);
	graphicsclass_render((graphicsclass *)param2, param4);
}

void Main_titlerender(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5)
{
	int32_t _t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	const char *_t12;
	const char *_t13;
	const char *_t14;
	const char *_t15;
	const char *_t16;
	const char *_t17;
	const char *_t18;
	const char *_t19;
	const char *_t20;
	const char *_t21;
	int32_t _t22;
	const char *_t23;
	int32_t _t24;
	const char *_t25;
	int32_t _t26;
	const char *_t27;
	int32_t _t28;
	const char *_t29;
	int32_t _t30;
	const char *_t31;
	int32_t _t32;
	const char *_t33;
	int32_t _t34;
	const char *_t35;
	int32_t _t36;
	const char *_t37;
	int32_t _t38;
	const char *_t39;
	int32_t _t40;
	const char *_t41;
	int32_t _t42;
	const char *_t43;
	int32_t _t44;
	const char *_t45;
	int32_t _t46;
	const char *_t47;
	int32_t _t48;
	const char *_t49;
	int32_t _t50;
	const char *_t51;
	int32_t _t52;
	const char *_t53;
	int32_t _t54;
	const char *_t55;
	int32_t _t56;
	const char *_t57;
	int32_t _t58;
	const char *_t59;
	int32_t _t60;
	const char *_t61;
	const char *_t62;
	const char *_t63;
	const char *_t64;
	const char *_t65;
	const char *_t66;
	const char *_t67;
	const char *_t68;
	const char *_t69;
	const char *_t70;
	const char *_t71;
	const char *_t72;
	const char *_t73;
	const char *_t74;
	const char *_t75;
	AS3_SELF(self);
	graphicsclass_drawbackground_menu((graphicsclass *)param2, param4);
	graphicsclass_drawmergeimage((graphicsclass *)param2, 2, 0, 0);
	if (AS3_NN(gameclass *, param4)->menumode == 0) {
		if (AS3_NN(gameclass *, param4)->newgameplusunlocked == 1) {
			graphicsclass_fillrect((graphicsclass *)param2, 172, AS3_INT((63 + ((Number)(AS3_NN(gameclass *, param4)->menuselection) * 15))), 5, 5, 200, 200, 200);
		} else if (AS3_NN(gameclass *, param4)->menuselection == 0) {
			graphicsclass_fillrect((graphicsclass *)param2, 172, 63, 5, 5, 200, 200, 200);
		} else {
			graphicsclass_fillrect((graphicsclass *)param2, 172, 78, 5, 5, 200, 200, 200);
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 1) {
		graphicsclass_fillrect((graphicsclass *)param2, 49, 59, 102, 82, 200, 200, 200);
		graphicsclass_drawimage_noshade((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)11 + (AS3_NN(gameclass *, param4)->menuselection))), 50, 60);
		graphicsclass_fillrect((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)172 + (AS3_NN(gameclass *, param4)->menulerp))), AS3_INT((63 + ((Number)(AS3_NN(gameclass *, param4)->menuselection) * 15))), 5, 5, 200, 200, 200);
	} else if ((AS3_NN(gameclass *, param4)->menumode == 2) || (AS3_NN(gameclass *, param4)->menumode == 3)) {
		graphicsclass_drawimagecentered((graphicsclass *)param2, 17, (int32_t)(uint32_t)(((int64_t)20 - (AS3_NN(gameclass *, param4)->menulerp))));
		graphicsclass_drawimagecentered((graphicsclass *)param2, 16, (int32_t)(uint32_t)(((int64_t)220 + (AS3_NN(gameclass *, param4)->menulerp))));
		if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 2)) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
				graphicsclass_drawimagecentered((graphicsclass *)param2, 27, AS3_INT((75 - ((Number)(AS3_NN(gameclass *, param4)->menulerp) * 2))));
				graphicsclass_drawimagecentered((graphicsclass *)param2, 28, AS3_INT((85 - ((Number)(AS3_NN(gameclass *, param4)->menulerp) * 2))));
			}
		}
		if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 1)) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)56 - (AS3_NN(gameclass *, param4)->menulerp))), 123, 1);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)24 - (AS3_NN(gameclass *, param4)->menulerp))), 123, 4);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)40 - (AS3_NN(gameclass *, param4)->menulerp))), 131, 1);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)56 - (AS3_NN(gameclass *, param4)->menulerp))), 139, 1);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)24 - (AS3_NN(gameclass *, param4)->menulerp))), 139, 1);
			}
		}
		if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 0)) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)266 + (AS3_NN(gameclass *, param4)->menulerp))), 123, 2);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)234 + (AS3_NN(gameclass *, param4)->menulerp))), 123, 1);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)250 + (AS3_NN(gameclass *, param4)->menulerp))), 131, 1);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)266 + (AS3_NN(gameclass *, param4)->menulerp))), 139, 1);
				graphicsclass_drawtile((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)234 + (AS3_NN(gameclass *, param4)->menulerp))), 139, 1);
			}
		}
		if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 2)) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
				if ((help_slowsine >= 16) && (help_slowsine < 32)) {
					graphicsclass_drawtile((graphicsclass *)param2, 160, (int32_t)(uint32_t)(((int64_t)123 + (AS3_NN(gameclass *, param4)->menulerp))), 2);
				} else {
					graphicsclass_drawtile((graphicsclass *)param2, 160, (int32_t)(uint32_t)(((int64_t)123 + (AS3_NN(gameclass *, param4)->menulerp))), 1);
				}
				if (help_slowsine < 16) {
					graphicsclass_drawtile((graphicsclass *)param2, 128, (int32_t)(uint32_t)(((int64_t)123 + (AS3_NN(gameclass *, param4)->menulerp))), 4);
				} else {
					graphicsclass_drawtile((graphicsclass *)param2, 128, (int32_t)(uint32_t)(((int64_t)123 + (AS3_NN(gameclass *, param4)->menulerp))), 1);
				}
				graphicsclass_drawtile((graphicsclass *)param2, 144, (int32_t)(uint32_t)(((int64_t)131 + (AS3_NN(gameclass *, param4)->menulerp))), 1);
				if ((help_slowsine >= 32) && (help_slowsine < 48)) {
					graphicsclass_drawtile((graphicsclass *)param2, 160, (int32_t)(uint32_t)(((int64_t)139 + (AS3_NN(gameclass *, param4)->menulerp))), 5);
				} else {
					graphicsclass_drawtile((graphicsclass *)param2, 160, (int32_t)(uint32_t)(((int64_t)139 + (AS3_NN(gameclass *, param4)->menulerp))), 1);
				}
				if (help_slowsine >= 48) {
					graphicsclass_drawtile((graphicsclass *)param2, 128, (int32_t)(uint32_t)(((int64_t)139 + (AS3_NN(gameclass *, param4)->menulerp))), 3);
				} else {
					graphicsclass_drawtile((graphicsclass *)param2, 128, (int32_t)(uint32_t)(((int64_t)139 + (AS3_NN(gameclass *, param4)->menulerp))), 1);
				}
			}
		}
		if (AS3_NN(gameclass *, param4)->menuselection == 1) {
			if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 1)) {
				if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
					graphicsclass_drawbox((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)10 - (AS3_NN(gameclass *, param4)->menulerp))), 65, 90, 120, 200, 200, 200);
					graphicsclass_drawbox((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)8 - (AS3_NN(gameclass *, param4)->menulerp))), 63, 94, 124, 200, 200, 200);
				}
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 0) {
			if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 0)) {
				if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
					graphicsclass_drawbox((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)220 + (AS3_NN(gameclass *, param4)->menulerp))), 65, 90, 120, 200, 200, 200);
					graphicsclass_drawbox((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)218 + (AS3_NN(gameclass *, param4)->menulerp))), 63, 94, 124, 200, 200, 200);
				}
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 2) {
			if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 0)) {
				if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
					graphicsclass_drawbox((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)114 + (AS3_NN(gameclass *, param4)->menulerp))), 65, 90, 120, 200, 200, 200);
					graphicsclass_drawbox((graphicsclass *)param2, (int32_t)(uint32_t)(((int64_t)112 + (AS3_NN(gameclass *, param4)->menulerp))), 63, 94, 124, 200, 200, 200);
				}
			}
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 4) {
		graphicsclass_fillrect((graphicsclass *)param2, 0, 0, 320, 240, 255, 255, 255);
	} else if (AS3_NN(gameclass *, param4)->menumode == 5) {
		if (AS3_NN(graphicsclass *, param2)->background >= 3) {
			graphicsclass_fillrect((graphicsclass *)param2, 142, 102, 5, 5, 200, 200, 200);
			graphicsclass_fillrect((graphicsclass *)param2, 142, 102, 5, 5, 200, 200, 200);
		} else if (AS3_NN(gameclass *, param4)->menuselection == 0) {
			graphicsclass_fillrect((graphicsclass *)param2, 142, 97, 5, 5, 200, 200, 200);
		} else {
			graphicsclass_fillrect((graphicsclass *)param2, 142, 107, 5, 5, 200, 200, 200);
		}
	}
	if (AS3_NN(graphicsclass *, param2)->fademode > 0) {
		graphicsclass_drawfade((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->fadeamount);
	}
	graphicsclass_movetotextbuffer((graphicsclass *)param2);
	if ((AS3_NN(gameclass *, param4)->menumode < 2) && (AS3_NN(gameclass *, param4)->menumode >= (-1))) {
		graphicsclass_print4((graphicsclass *)param2, 5, (int32_t)(uint32_t)(((int64_t)155 + (AS3_NN(gameclass *, param4)->menulerp))), "NAYA'S QUEST", 200, 200, 200, false);
		_t1 = (int32_t)(uint32_t)(((int64_t)175 + (AS3_NN(gameclass *, param4)->menulerp))), _t2 = NativeText_lang("Main.titlerender#2", "by Terry Cavanagh"), graphicsclass_print2((graphicsclass *)param2, 15, _t1, _t2, 200, 200, 200, false);
	}
	if (AS3_NN(gameclass *, param4)->menumode == 0) {
		if (AS3_NN(gameclass *, param4)->newgameplusunlocked == 1) {
			if (AS3_NN(gameclass *, param4)->menuselection == 0) {
				if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
					_t3 = NativeText_lang("Main.titlerender#3", "NEW GAME+"), graphicsclass_print((graphicsclass *)param2, 180, 60, _t3, 255, 100, 100, false);
				} else {
					_t4 = NativeText_lang("Main.titlerender#4", "NEW GAME+"), graphicsclass_print((graphicsclass *)param2, 180, 60, _t4, 100, 100, 100, false);
				}
				_t5 = NativeText_lang("Main.titlerender#5", "NORMAL GAME"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t5, 100, 100, 100, false);
				_t6 = NativeText_lang("Main.titlerender#6", "RESTORE GAME"), graphicsclass_print((graphicsclass *)param2, 180, 90, _t6, 100, 100, 100, false);
			} else if (AS3_NN(gameclass *, param4)->menuselection == 1) {
				_t7 = NativeText_lang("Main.titlerender#7", "NEW GAME+"), graphicsclass_print((graphicsclass *)param2, 180, 60, _t7, 170, 100, 100, false);
				if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
					_t8 = NativeText_lang("Main.titlerender#8", "NORMAL GAME"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t8, 200, 200, 200, false);
				} else {
					_t9 = NativeText_lang("Main.titlerender#9", "NORMAL GAME"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t9, 100, 100, 100, false);
				}
				_t10 = NativeText_lang("Main.titlerender#10", "RESTORE GAME"), graphicsclass_print((graphicsclass *)param2, 180, 90, _t10, 100, 100, 100, false);
			} else {
				_t11 = NativeText_lang("Main.titlerender#11", "NEW GAME+"), graphicsclass_print((graphicsclass *)param2, 180, 60, _t11, 170, 100, 100, false);
				_t12 = NativeText_lang("Main.titlerender#12", "NORMAL GAME"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t12, 100, 100, 100, false);
				if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
					_t13 = NativeText_lang("Main.titlerender#13", "RESTORE GAME"), graphicsclass_print((graphicsclass *)param2, 180, 90, _t13, 200, 200, 200, false);
				} else {
					_t14 = NativeText_lang("Main.titlerender#14", "RESTORE GAME"), graphicsclass_print((graphicsclass *)param2, 180, 90, _t14, 100, 100, 100, false);
				}
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 0) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t15 = NativeText_lang("Main.titlerender#15", "NEW GAME"), graphicsclass_print((graphicsclass *)param2, 180, 60, _t15, 200, 200, 200, false);
			} else {
				_t16 = NativeText_lang("Main.titlerender#16", "NEW GAME"), graphicsclass_print((graphicsclass *)param2, 180, 60, _t16, 100, 100, 100, false);
			}
			if (AS3_NN(gameclass *, param4)->saveprogression > 0) {
				_t17 = NativeText_lang("Main.titlerender#17", "RESTORE GAME"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t17, 100, 100, 100, false);
			} else {
				_t18 = NativeText_lang("Main.titlerender#18", "[PRESS Z OR SPACE]"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t18, 100, 100, 100, false);
			}
		} else {
			_t19 = NativeText_lang("Main.titlerender#19", "NEW GAME"), graphicsclass_print((graphicsclass *)param2, 180, 60, _t19, 100, 100, 100, false);
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t20 = NativeText_lang("Main.titlerender#20", "RESTORE GAME"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t20, 200, 200, 200, false);
			} else {
				_t21 = NativeText_lang("Main.titlerender#21", "RESTORE GAME"), graphicsclass_print((graphicsclass *)param2, 180, 75, _t21, 100, 100, 100, false);
			}
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 1) {
		if (AS3_NN(gameclass *, param4)->saveprogression >= 1) {
			_t22 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t23 = NativeText_lang("Main.titlerender#22", "FIRST SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t22, 60, _t23, 100, 100, 100, false);
		}
		if (AS3_NN(gameclass *, param4)->saveprogression >= 2) {
			_t24 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t25 = NativeText_lang("Main.titlerender#23", "SECOND SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t24, 75, _t25, 100, 100, 100, false);
		}
		if (AS3_NN(gameclass *, param4)->saveprogression >= 3) {
			_t26 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t27 = NativeText_lang("Main.titlerender#24", "THIRD SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t26, 90, _t27, 100, 100, 100, false);
		}
		if (AS3_NN(gameclass *, param4)->saveprogression >= 4) {
			_t28 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t29 = NativeText_lang("Main.titlerender#25", "FOURTH SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t28, 105, _t29, 100, 100, 100, false);
		}
		if (AS3_NN(gameclass *, param4)->saveprogression >= 5) {
			_t30 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t31 = NativeText_lang("Main.titlerender#26", "FINAL SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t30, 120, _t31, 100, 100, 100, false);
		}
		if (AS3_NN(gameclass *, param4)->menuselection == 0) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t32 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t33 = NativeText_lang("Main.titlerender#27", "FIRST SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t32, 60, _t33, 200, 200, 200, false);
			} else {
				_t34 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t35 = NativeText_lang("Main.titlerender#28", "FIRST SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t34, 60, _t35, 100, 100, 100, false);
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 1) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t36 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t37 = NativeText_lang("Main.titlerender#29", "SECOND SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t36, 75, _t37, 200, 200, 200, false);
			} else {
				_t38 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t39 = NativeText_lang("Main.titlerender#30", "SECOND SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t38, 75, _t39, 100, 100, 100, false);
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 2) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t40 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t41 = NativeText_lang("Main.titlerender#31", "THIRD SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t40, 90, _t41, 200, 200, 200, false);
			} else {
				_t42 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t43 = NativeText_lang("Main.titlerender#32", "THIRD SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t42, 90, _t43, 100, 100, 100, false);
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 3) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t44 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t45 = NativeText_lang("Main.titlerender#33", "FOURTH SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t44, 105, _t45, 200, 200, 200, false);
			} else {
				_t46 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t47 = NativeText_lang("Main.titlerender#34", "FOURTH SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t46, 105, _t47, 100, 100, 100, false);
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 4) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t48 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t49 = NativeText_lang("Main.titlerender#35", "FINAL SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t48, 120, _t49, 200, 200, 200, false);
			} else {
				_t50 = (int32_t)(uint32_t)(((int64_t)180 + (AS3_NN(gameclass *, param4)->menulerp))), _t51 = NativeText_lang("Main.titlerender#36", "FINAL SAVE POINT"), graphicsclass_print((graphicsclass *)param2, _t50, 120, _t51, 100, 100, 100, false);
			}
		}
	} else if ((AS3_NN(gameclass *, param4)->menumode == 2) || (AS3_NN(gameclass *, param4)->menumode == 3)) {
		if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 1)) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
				_t52 = (int32_t)(uint32_t)(((int64_t)20 - (AS3_NN(gameclass *, param4)->menulerp))), _t53 = NativeText_lang("Main.titlerender#37", "UP IS"), graphicsclass_print((graphicsclass *)param2, _t52, 100, _t53, 200, 200, 200, false);
				_t54 = (int32_t)(uint32_t)(((int64_t)20 - (AS3_NN(gameclass *, param4)->menulerp))), _t55 = NativeText_lang("Main.titlerender#38", "NORTHWEST"), graphicsclass_print((graphicsclass *)param2, _t54, 110, _t55, 200, 200, 200, false);
			}
		}
		if ((AS3_NN(gameclass *, param4)->menuslectiontimer == 0) || (AS3_NN(gameclass *, param4)->menuselection == 0)) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
				_t56 = (int32_t)(uint32_t)(((int64_t)250 + (AS3_NN(gameclass *, param4)->menulerp))), _t57 = NativeText_lang("Main.titlerender#39", "    UP IS"), graphicsclass_print2((graphicsclass *)param2, _t56, 77, _t57, 200, 200, 200, false);
				_t58 = (int32_t)(uint32_t)(((int64_t)250 + (AS3_NN(gameclass *, param4)->menulerp))), _t59 = NativeText_lang("Main.titlerender#40", "NORTHEAST"), graphicsclass_print2((graphicsclass *)param2, _t58, 87, _t59, 200, 200, 200, false);
				_t60 = (int32_t)(uint32_t)(((int64_t)250 + (AS3_NN(gameclass *, param4)->menulerp))), _t61 = NativeText_lang("Main.titlerender#41", "(DEFAULT)"), graphicsclass_print2((graphicsclass *)param2, _t60, 97, _t61, 200, 200, 200, false);
			}
		}
	} else if (AS3_NN(gameclass *, param4)->menumode == 4) {
		if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 8)), 2) == 0) {
			if (AS3_NN(gameclass *, param4)->endingmenubutton <= 0) {
				_t62 = NativeText_lang("Main.titlerender#42", "[Z - MENU]"), graphicsclass_print2((graphicsclass *)param2, 5, 200, _t62, 196, 196, 196, false);
			}
		}
		_t63 = NativeText_lang("Main.titlerender#43", "THE END"), graphicsclass_print((graphicsclass *)param2, 270, 225, _t63, 0, 0, 0, false);
	} else if (AS3_NN(gameclass *, param4)->menumode == 5) {
		_t64 = NativeText_lang("Main.titlerender#44", "GAME OVER"), graphicsclass_print4((graphicsclass *)param2, 20, 36, _t64, 200, 200, 200, false);
		if (AS3_NN(graphicsclass *, param2)->background >= 3) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t65 = NativeText_lang("Main.titlerender#45", "RETRY FROM SAVEPOINT"), graphicsclass_print2((graphicsclass *)param2, 150, 102, _t65, 200, 200, 200, false);
			} else {
				_t66 = NativeText_lang("Main.titlerender#46", "RETRY FROM SAVEPOINT"), graphicsclass_print2((graphicsclass *)param2, 150, 102, _t66, 100, 100, 100, false);
			}
		} else if (AS3_NN(gameclass *, param4)->menuselection == 0) {
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				if (AS3_NN(mapclass *, param3)->previousdoor == AS3_NN(gameclass *, param4)->enterlevel) {
					_t67 = NativeText_lang("Main.titlerender#47", "RETRY FROM CURRENT ROOM"), graphicsclass_print2((graphicsclass *)param2, 150, 97, _t67, 200, 200, 200, false);
				} else {
					_t68 = NativeText_lang("Main.titlerender#48", "RETRY FROM PREVIOUS ROOM"), graphicsclass_print2((graphicsclass *)param2, 150, 97, _t68, 200, 200, 200, false);
				}
			} else if (AS3_NN(mapclass *, param3)->previousdoor == AS3_NN(gameclass *, param4)->enterlevel) {
				_t69 = NativeText_lang("Main.titlerender#49", "RETRY FROM CURRENT ROOM"), graphicsclass_print2((graphicsclass *)param2, 150, 97, _t69, 100, 100, 100, false);
			} else {
				_t70 = NativeText_lang("Main.titlerender#50", "RETRY FROM PREVIOUS ROOM"), graphicsclass_print2((graphicsclass *)param2, 150, 97, _t70, 100, 100, 100, false);
			}
			_t71 = NativeText_lang("Main.titlerender#51", "RETRY FROM SAVEPOINT"), graphicsclass_print2((graphicsclass *)param2, 150, 107, _t71, 100, 100, 100, false);
		} else {
			if (AS3_NN(mapclass *, param3)->previousdoor == AS3_NN(gameclass *, param4)->enterlevel) {
				_t72 = NativeText_lang("Main.titlerender#52", "RETRY FROM CURRENT ROOM"), graphicsclass_print2((graphicsclass *)param2, 150, 97, _t72, 100, 100, 100, false);
			} else {
				_t73 = NativeText_lang("Main.titlerender#53", "RETRY FROM PREVIOUS ROOM"), graphicsclass_print2((graphicsclass *)param2, 150, 97, _t73, 100, 100, 100, false);
			}
			if (as3_mod(as3_floor(((Number)(AS3_NN(gameclass *, param4)->menuslectiontimer) / 4)), 2) == 0) {
				_t74 = NativeText_lang("Main.titlerender#54", "RETRY FROM SAVEPOINT"), graphicsclass_print2((graphicsclass *)param2, 150, 107, _t74, 200, 200, 200, false);
			} else {
				_t75 = NativeText_lang("Main.titlerender#55", "RETRY FROM SAVEPOINT"), graphicsclass_print2((graphicsclass *)param2, 150, 107, _t75, 100, 100, 100, false);
			}
		}
	}
	graphicsclass_render((graphicsclass *)param2, param4);
}

void Main_gamerender(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5)
{
	BitmapData *_t1;
	Any _t2;
	Matrix *_t3;
	ColorTransform *_t4;
	int32_t _t5;
	Number _t6;
	int32_t _t7;
	const char *_t8;
	int32_t _t9;
	const char *_t10;
	int32_t _t11;
	const char *_t12;
	int32_t _t13;
	const char *_t14;
	int32_t _t15;
	const char *_t16;
	AS3_SELF(self);
	if (AS3_NN(graphicsclass *, param2)->background == 3) {
		graphicsclass_fillrect((graphicsclass *)param2, 0, 0, 320, 240, 0, 0, 0);
		graphicsclass_drawbackground((graphicsclass *)param2, param4);
		if (AS3_NN(gameclass *, param4)->showguides) {
			graphicsclass_draweditorfloor_indoor((graphicsclass *)param2, param4, param3);
		}
		graphicsclass_drawmap_indoors((graphicsclass *)param2, param4, param3);
	} else if ((AS3_NN(gameclass *, param4)->scantype == 4) || (((AS3_NN(gameclass *, param4)->newgameplusmode == 1) && (AS3_NN(graphicsclass *, param2)->background < 3)) && (AS3_NN(gameclass *, param4)->enterlevel != 78))) {
		graphicsclass_drawbackground_3drotate((graphicsclass *)param2, param4);
		if (AS3_NN(gameclass *, param4)->showguides) {
			graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		}
		graphicsclass_drawmap_3drotate((graphicsclass *)param2, param4, param3);
	} else if (AS3_NN(gameclass *, param4)->scantype == 2) {
		graphicsclass_drawbackground((graphicsclass *)param2, param4);
		if (AS3_NN(gameclass *, param4)->showguides) {
			graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		}
		graphicsclass_drawmap_3dwiggle((graphicsclass *)param2, param4, param3);
	} else if (AS3_NN(gameclass *, param4)->scantype == 1) {
		graphicsclass_drawbackground_squish((graphicsclass *)param2, param4);
		if (AS3_NN(gameclass *, param4)->showguides) {
			graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		}
		graphicsclass_drawmap_squish((graphicsclass *)param2, param4, param3);
	} else if (AS3_NN(mapclass *, param3)->movingplatforms) {
		graphicsclass_drawbackground((graphicsclass *)param2, param4);
		if (AS3_NN(gameclass *, param4)->showguides) {
			graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		}
		graphicsclass_drawmap_movingplatforms((graphicsclass *)param2, param4, param3);
		graphicsclass_drawentities((graphicsclass *)param2, param4, param5);
	} else if (AS3_NN(mapclass *, param3)->hexmode) {
		graphicsclass_drawbackground_hex((graphicsclass *)param2, param4);
		if (AS3_NN(gameclass *, param4)->showguides) {
			graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		}
		graphicsclass_drawmap_hexmode((graphicsclass *)param2, param4, param3);
		graphicsclass_drawentities((graphicsclass *)param2, param4, param5);
	} else {
		graphicsclass_drawbackground((graphicsclass *)param2, param4);
		if (AS3_NN(gameclass *, param4)->showguides && (AS3_NN(gameclass *, param4)->infrared == 0)) {
			graphicsclass_draweditorfloor((graphicsclass *)param2, param4, param3);
		}
		graphicsclass_drawmap((graphicsclass *)param2, param4, param3);
		graphicsclass_drawentities((graphicsclass *)param2, param4, param5);
	}
	if (AS3_NN(graphicsclass *, param2)->fademode > 0) {
		graphicsclass_drawfade((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->fadeamount);
	}
	if (AS3_NN(gameclass *, param4)->projection) {
		graphicsclass_fillrect((graphicsclass *)param2, 319, 0, 321, 240, 0, 0, 0);
		graphicsclass_fillrect((graphicsclass *)param2, 0, 239, 320, 241, 0, 0, 0);
		graphicsclass_drawontextbuffer((graphicsclass *)param2, 0);
		graphicsclass_drawsidebackground((graphicsclass *)param2, param4, 1);
		if (AS3_NN(graphicsclass *, param2)->fademode > 0) {
			graphicsclass_drawfade((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->fadeamount);
		}
		graphicsclass_fillrect((graphicsclass *)param2, (-1), 0, 1, 240, 0, 0, 0);
		graphicsclass_fillrect((graphicsclass *)param2, 0, 239, 320, 241, 0, 0, 0);
		graphicsclass_drawmap_side2((graphicsclass *)param2, param4, param3);
		graphicsclass_drawontextbuffer((graphicsclass *)param2, 1);
		graphicsclass_drawsidebackground((graphicsclass *)param2, param4, 1);
		if (AS3_NN(graphicsclass *, param2)->fademode > 0) {
			graphicsclass_drawfade((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->fadeamount);
		}
		graphicsclass_fillrect((graphicsclass *)param2, 319, 0, 321, 240, 0, 0, 0);
		graphicsclass_fillrect((graphicsclass *)param2, 0, (-1), 320, 1, 0, 0, 0);
		graphicsclass_drawmap_side1((graphicsclass *)param2, param4, param3);
		graphicsclass_drawontextbuffer((graphicsclass *)param2, 2);
		graphicsclass_drawsidebackground((graphicsclass *)param2, param4, 0);
		if (AS3_NN(graphicsclass *, param2)->fademode > 0) {
			graphicsclass_drawfade((graphicsclass *)param2, AS3_NN(graphicsclass *, param2)->fadeamount);
		}
		graphicsclass_fillrect((graphicsclass *)param2, (-1), 0, 1, 240, 0, 0, 0);
		graphicsclass_fillrect((graphicsclass *)param2, 0, (-1), 320, 1, 0, 0, 0);
		graphicsclass_drawmap_top((graphicsclass *)param2, param4, param3);
		graphicsclass_drawontextbuffer((graphicsclass *)param2, 3);
		Matrix_scale((Matrix *)(AS3_NN(graphicsclass *, param2)->scaleMatrix), 2, 2);
		_t1 = AS3_NN(graphicsclass *, param2)->textbuffer, _t2 = List_get(AS3_NN(graphicsclass *, param2)->images, 2), _t3 = AS3_NN(graphicsclass *, param2)->scaleMatrix, _t4 = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_drawSource(_t1, _t2, true, _t3, false, _t4, "multiply", NULL, false));
		Matrix_identity((Matrix *)(AS3_NN(graphicsclass *, param2)->scaleMatrix));
		graphicsclass_drawgui((graphicsclass *)param2);
		graphicsclass_render((graphicsclass *)param2, param4);
	} else {
		if (AS3_NN(gameclass *, param4)->distort > 0) {
			graphicsclass_distort((graphicsclass *)param2, AS3_NN(gameclass *, param4)->distort);
		}
		graphicsclass_drawmergeimage((graphicsclass *)param2, 2, 0, 0);
		if (AS3_NN(gameclass *, param4)->flashlight > 0) {
			if (AS3_NN(gameclass *, param4)->flashlight < 5) {
				graphicsclass_drawlightfade((graphicsclass *)param2, 225);
			} else {
				graphicsclass_drawlightfade((graphicsclass *)param2, ((Number)((Number)225 * (((int64_t)25 - (AS3_NN(gameclass *, param4)->flashlight)))) / 25));
			}
		}
		if (AS3_NN(gameclass *, param4)->endingfade > 0) {
			graphicsclass_drawlightfade((graphicsclass *)param2, AS3_NN(gameclass *, param4)->endingfade);
		}
		graphicsclass_movetotextbuffer((graphicsclass *)param2);
		if (AS3_NN(gameclass *, param4)->terminalstate >= 1) {
			graphicsclass_drawterminal((graphicsclass *)param2, param4, param3);
		}
		if (AS3_NN(gameclass *, param4)->savemessage > 0) {
			self->i = 0;
			if (AS3_NN(gameclass *, param4)->savemessage < 16) {
				self->i = AS3_INT((-(Number)(AS3_NN(gameclass *, param4)->savemessage)));
				self->j = AS3_INT(as3_mod(AS3_INT(((Number)((AS3_NN(gameclass *, param4)->savemessage - as3_mod(AS3_NN(gameclass *, param4)->savemessage, 2))) / 2)), 2));
			} else {
				self->i = (-16);
				self->j = 0;
			}
			if (self->j == 0) {
				_t5 = AS3_INT((((((((Number)(AS3_NN(mapclass *, param3)->savex) * 16) - ((Number)(AS3_NN(mapclass *, param3)->savey) * 16)) + 160) - 32) + AS3_NN(mapclass *, param3)->xoffset) - 4)), _t7 = AS3_INT(((((((((_t6 = (((Number)(AS3_NN(mapclass *, param3)->savex) * 8) + ((Number)(AS3_NN(mapclass *, param3)->savey) * 8)), (_t6 - ((Number)(mapclass_height((mapclass *)param3, AS3_NN(mapclass *, param3)->savex, AS3_NN(mapclass *, param3)->savey)) * 8))) + 72) - 32) - 4) - 8) + AS3_NN(mapclass *, param3)->yoffset) - self->i) + 2)), _t8 = NativeText_lang("Main.gamerender#2", "GAME SAVED"), graphicsclass_print((graphicsclass *)param2, _t5, _t7, _t8, 255, 255, 255, false);
			}
		}
		if (AS3_NN(gameclass *, param4)->interferemessage > 0) {
			self->i = 0;
			if (AS3_NN(gameclass *, param4)->interferemessage < 16) {
				self->i = AS3_INT((-(Number)(AS3_NN(gameclass *, param4)->interferemessage)));
				self->j = AS3_INT(as3_mod(AS3_INT(((Number)((AS3_NN(gameclass *, param4)->interferemessage - as3_mod(AS3_NN(gameclass *, param4)->interferemessage, 2))) / 2)), 2));
			} else {
				self->i = (-16);
				self->j = 0;
			}
			if (self->j == 0) {
				_t9 = AS3_INT((170 + ((Number)help_glow / 16))), _t10 = NativeText_lang("Main.gamerender#3", "ERROR: TOO MUCH"), graphicsclass_print2((graphicsclass *)param2, 5, _t9, _t10, 128, 128, 128, false);
				_t11 = AS3_INT((180 + ((Number)help_glow / 16))), _t12 = NativeText_lang("Main.gamerender#4", "INTERFERENCE"), graphicsclass_print2((graphicsclass *)param2, 5, _t11, _t12, 128, 128, 128, false);
			} else {
				_t13 = AS3_INT((170 + ((Number)help_glow / 16))), _t14 = NativeText_lang("Main.gamerender#5", "ERROR: TOO MUCH"), graphicsclass_print2((graphicsclass *)param2, 5, _t13, _t14, 200, 200, 200, false);
				_t15 = AS3_INT((180 + ((Number)help_glow / 16))), _t16 = NativeText_lang("Main.gamerender#6", "INTERFERENCE"), graphicsclass_print2((graphicsclass *)param2, 5, _t15, _t16, 200, 200, 200, false);
			}
		}
		graphicsclass_drawgui((graphicsclass *)param2);
		gameclass_drawgui((gameclass *)param4, param3, param2);
		graphicsclass_render((graphicsclass *)param2, param4);
	}
}

void Main_gameinit(Main *self, Event *param1)
{
	Bitmap *_loc2_ = NULL;
	ContextMenu *_loc4_ = NULL;
	ContextMenuItem *_loc3_ = NULL;
	const void *_t1;
	SoundTransform *_t2;
	graphicsclass *_t3;
	graphicsclass *_t4;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc4_ = NULL;
	_loc3_ = NULL;
	V_EventDispatcher_removeEventListener(self, "addedToStage", any_fn(self, (void *)Main_gameinit), false);
	if (Main_sitelock((Main *)self)) {
		_loc4_ = ContextMenu_new();
		_loc3_ = ContextMenuItem_new("Visit distractionware.com", false, true, true);
		V_EventDispatcher_addEventListener(_loc3_, "menuItemSelect", any_fn(self, (void *)Main_visit_distractionware), false, 0, false);
		ContextMenu_hideBuiltInItems((ContextMenu *)_loc4_);
		List_push(AS3_NN(As3List *, AS3_NN(ContextMenu *, _loc4_)->customItems), any_obj(_loc3_));
		AS3_STORE_WB_ANY(self->contextMenu, any_obj(_loc4_));
		entityclass_init((entityclass *)self->obj);
		AS3_STORE_FIELD(KeyPoll *, self, self->key, KeyPoll_new((DisplayObject *)DisplayObject_get_stage((DisplayObject *)self)));
		_t1 = &SoundMixer_class, ((SoundMixer_inited ? (void)0 : SoundMixer_static_init()), SoundMixer_set_soundTransform((_t2 = SoundTransform_new(1, 0))));
		AS3_NN(musicclass *, self->music)->currentsong = (-1);
		AS3_NN(musicclass *, self->music)->musicfade = 0;
		musicclass_initefchannels((musicclass *)self->music);
		AS3_NN(musicclass *, self->music)->currentefchan = 0;
		AS3_NN(musicclass *, self->music)->numplays = 0;
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->musicchan), as3_newv(self->music_0, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->musicchan), as3_newv(self->music_1, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->musicchan), as3_newv(self->music_2, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->musicchan), as3_newv(self->music_3, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->musicchan), as3_newv(self->music_4, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->musicchan), as3_newv(self->music_5, 0, NULL));
		musicclass_play((musicclass *)self->music, AS3_NN(musicclass *, self->music)->MUSIC_MENU);
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_0, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_1, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_2, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_3, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_4, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_5, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_6, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_7, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_8, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_9, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_10, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_11, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_12, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_13, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_14, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_15, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_16, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_17, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_18, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_19, 0, NULL));
		List_push(AS3_NN(As3List *, AS3_NN(musicclass *, self->music)->efchan), as3_newv(self->ef_20, 0, NULL));
		AS3_STORE_FIELD(gameclass *, self, self->game, gameclass_new(self->obj, self->music));
		AS3_NN(gameclass *, self->game)->gamestate = self->TITLEMODE;
		AS3_NN(gameclass *, self->game)->scantype = (-1);
		AS3_NN(gameclass *, self->game)->scanheights = 0;
		mapclass_loadlevel((mapclass *)self->map, 115, self->obj);
		gameclass_placeplayer((gameclass *)self->game, self->map, 4, 6);
		AS3_NN(gameclass *, self->game)->enterlevel = 115;
		AS3_NN(gameclass *, self->game)->enterx = 4;
		AS3_NN(gameclass *, self->game)->entery = 6;
		AS3_NN(gameclass *, self->game)->enterdir = 0;
		AS3_NN(graphicsclass *, self->gfx)->background = 3;
		AS3_NN(gameclass *, self->game)->scantype = (-1);
		AS3_NN(gameclass *, self->game)->jumptype = 0;
		AS3_NN(mapclass *, self->map)->oldschooldoors = false;
		graphicsclass_init((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_tiles, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_maketilearray((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_sprites, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makespritearray((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makebfont((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makebfont2((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont2, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makebfont3((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont2, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makebfont4((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont3, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makebfont5((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont3, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makebfont6((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image0, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image1, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image2, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image3, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image4, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image5, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image6, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image7, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image8, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image9, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image10, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image11, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image12, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image13, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image14, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image15, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image16, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image17, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image18, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image19, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image20, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image21, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image22, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image23, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image24, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image25, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image26, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image27, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_image28, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_addimage((graphicsclass *)self->gfx);
		_t3 = self->gfx, AS3_STORE_FIELD(BitmapData *, AS3_NN(graphicsclass *, _t3), AS3_NN(graphicsclass *, _t3)->buffer, BitmapData_new(320, 240, false, 0));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->gfx);
		V_EventDispatcher_addEventListener(self->_timer, "timer", any_fn(self, (void *)Main_mainloop), false, 0, false);
		Timer_start((Timer *)self->_timer);
	} else {
		graphicsclass_init((graphicsclass *)self->gfx);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->gfx);
		_loc2_ = AS3_ANY_TO(Bitmap *, as3_newv(self->im_bfont, 0, NULL), &Bitmap_class);
		AS3_STORE_WB(BitmapData *, AS3_NN(graphicsclass *, self->gfx)->buffer, Bitmap_get_bitmapData(_loc2_));
		graphicsclass_makebfont((graphicsclass *)self->gfx);
		_t4 = self->gfx, AS3_STORE_FIELD(BitmapData *, AS3_NN(graphicsclass *, _t4), AS3_NN(graphicsclass *, _t4)->buffer, BitmapData_new(320, 240, false, 0));
		V_EventDispatcher_addEventListener(self, "enterFrame", any_fn(self, (void *)Main_lockedloop), false, 0, false);
	}
}

void Main_visit_distractionware(Main *self, Event *param1)
{
	URLRequest *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = URLRequest_new("http://www.distractionware.com");
	pkgfn_navigateToURL_call(_loc2_, "_blank");
}

void Main_visit_sponsor(Main *self, Event *param1)
{
	URLRequest *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = URLRequest_new("http://www.kongregate.com/?gamereferral=dontlookback");
	pkgfn_navigateToURL_call(_loc2_, "_blank");
}

void Main_visit_sponsor_logo(Main *self)
{
	URLRequest *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = URLRequest_new("http://www.kongregate.com/?gamereferral=dontlookback");
	pkgfn_navigateToURL_call(_loc1_, "_blank");
}

void Main_lockedloop(Main *self, Event *param1)
{
	AS3_SELF(self);
	BitmapData_lock((BitmapData *)(AS3_NN(graphicsclass *, self->gfx)->backbuffer));
	graphicsclass_movetotextbuffer((graphicsclass *)self->gfx);
	graphicsclass_normalrender((graphicsclass *)self->gfx);
	BitmapData_unlock((BitmapData *)(AS3_NN(graphicsclass *, self->gfx)->backbuffer), NULL);
	(help_inited ? (void)0 : help_static_init()), help_updateglow();
}

bool Main_sitelock(Main *self)
{
	const char *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = as3_str_toLowerCase(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)DisplayObject_get_stage((DisplayObject *)self)))->url));
	if (((as3_str_indexOf(AS3_NN(const char *, _loc1_), "terrycavanaghgames.com", 0) <= 0) || (as3_str_indexOf(AS3_NN(const char *, _loc1_), "distractionware.com", 0) <= 0)) || (as3_str_search(AS3_NN(const char *, _loc1_), any_str("file://")) != (-1))) {
		return true;
	}
	return true;
	return false;
}

void Main_input(Main *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	if (AS3_NN(gameclass *, self->game)->infocus) {
		AS3_NN(gameclass *, self->game)->mx = AS3_INT(((Number)(DisplayObject_get_mouseX((DisplayObject *)self)) / 2));
		AS3_NN(gameclass *, self->game)->my = AS3_INT(((Number)(DisplayObject_get_mouseY((DisplayObject *)self)) / 2));
		_t2 = AS3_NN(gameclass *, self->game)->gamestate;
		_s1 = (_t2 == self->TITLEMODE) ? 0 : (_t2 == self->GAMEMODE) ? 1 : (_t2 == self->EDITORMODE) ? 2 : (_t2 == self->CLICKTOSTART) ? 3 : -1;
		switch (_s1) {
		case 0:
			Main_titleinput((Main *)self, self->key, self->gfx, self->map, self->game, self->obj, self->music);
			break;
		case 1:
			if (AS3_NN(scriptclass *, self->script)->running) {
				scriptclass_run((scriptclass *)self->script, self->key, self->gfx, self->game, self->map, self->obj, self->music);
			}
			Main_gameinput((Main *)self, self->key, self->gfx, self->map, self->game, self->obj, self->music);
			break;
		case 2:
			Main_editorinput((Main *)self, self->key, self->gfx, self->map, self->game, self->obj, self->music);
			break;
		case 3:
			if (AS3_NN(KeyPoll *, self->key)->click) {
				AS3_NN(gameclass *, self->game)->gamestate = self->TITLEMODE;
			}
			;
		}
	}
}

void Main_logic(Main *self)
{
	const void *_t1;
	SoundTransform *_t2;
	int _s3;
	int32_t _t4;
	const void *_t5;
	SoundTransform *_t6;
	const void *_t7;
	SoundTransform *_t8;
	AS3_SELF(self);
	if (!(AS3_NN(gameclass *, self->game)->infocus)) {
		if (AS3_NN(gameclass *, self->game)->globalsound > 0) {
			AS3_NN(gameclass *, self->game)->globalsound = 0;
			_t1 = &SoundMixer_class, ((SoundMixer_inited ? (void)0 : SoundMixer_static_init()), SoundMixer_set_soundTransform((_t2 = SoundTransform_new(0, 0))));
		}
		musicclass_processmusic((musicclass *)self->music);
		(help_inited ? (void)0 : help_static_init()), help_updateglow();
	} else {
		_t4 = AS3_NN(gameclass *, self->game)->gamestate;
		_s3 = (_t4 == self->TITLEMODE) ? 0 : (_t4 == self->GAMEMODE) ? 1 : (_t4 == self->EDITORMODE) ? 2 : -1;
		switch (_s3) {
		case 0:
			Main_titlelogic((Main *)self, self->key, self->gfx, self->map, self->game, self->obj, self->music);
			break;
		case 1:
			Main_gamelogic((Main *)self, self->key, self->gfx, self->map, self->game, self->obj, self->music);
			break;
		case 2:
			Main_editorlogic((Main *)self, self->key, self->gfx, self->map, self->game, self->obj, self->music);
			;
		}
		musicclass_processmusic((musicclass *)self->music);
		(help_inited ? (void)0 : help_static_init()), help_updateglow();
		if (KeyPoll_isDown((KeyPoll *)self->key, 77) && (AS3_NN(gameclass *, self->game)->mutebutton <= 0)) {
			AS3_NN(gameclass *, self->game)->mutebutton = 8;
			if (AS3_NN(gameclass *, self->game)->muted) {
				AS3_NN(gameclass *, self->game)->muted = false;
			} else {
				AS3_NN(gameclass *, self->game)->muted = true;
			}
		}
		if (AS3_NN(gameclass *, self->game)->mutebutton > 0) {
			AS3_NN(gameclass *, self->game)->mutebutton--;
		}
		if (AS3_NN(gameclass *, self->game)->muted) {
			if (AS3_NN(gameclass *, self->game)->globalsound == 1) {
				AS3_NN(gameclass *, self->game)->globalsound = 0;
				_t5 = &SoundMixer_class, ((SoundMixer_inited ? (void)0 : SoundMixer_static_init()), SoundMixer_set_soundTransform((_t6 = SoundTransform_new(0, 0))));
			}
		}
		if (!(AS3_NN(gameclass *, self->game)->muted) && (AS3_NN(gameclass *, self->game)->globalsound == 0)) {
			AS3_NN(gameclass *, self->game)->globalsound = 1;
			_t7 = &SoundMixer_class, ((SoundMixer_inited ? (void)0 : SoundMixer_static_init()), SoundMixer_set_soundTransform((_t8 = SoundTransform_new(1, 0))));
		}
	}
}

void Main_render(Main *self)
{
	int _s1;
	int32_t _t2;
	const char *_t3;
	AS3_SELF(self);
	BitmapData_lock((BitmapData *)(AS3_NN(graphicsclass *, self->gfx)->backbuffer));
	if (!(AS3_NN(gameclass *, self->game)->infocus)) {
		graphicsclass_normalrender((graphicsclass *)self->gfx);
	} else {
		_t2 = AS3_NN(gameclass *, self->game)->gamestate;
		_s1 = (_t2 == self->TITLEMODE) ? 0 : (_t2 == self->GAMEMODE) ? 1 : (_t2 == self->EDITORMODE) ? 2 : (_t2 == self->CLICKTOSTART) ? 3 : -1;
		switch (_s1) {
		case 0:
			Main_titlerender((Main *)self, self->key, self->gfx, self->map, self->game, self->obj);
			break;
		case 1:
			Main_gamerender((Main *)self, self->key, self->gfx, self->map, self->game, self->obj);
			break;
		case 2:
			Main_editorrender((Main *)self, self->key, self->gfx, self->map, self->game, self->obj);
			break;
		case 3:
			_t3 = NativeText_lang("Main.render#1", "[Click to start]"), graphicsclass_print((graphicsclass *)self->gfx, 5, 115, _t3, AS3_INT((255 - ((Number)help_glow / 2))), AS3_INT((255 - ((Number)help_glow / 2))), AS3_INT((255 - ((Number)help_glow / 2))), true);
			graphicsclass_normalrender((graphicsclass *)self->gfx);
			;
		}
	}
}

void Main_mainloop(Main *self, TimerEvent *param1)
{
	AS3_SELF(self);
	self->_current = as3_getTimer();
	if (self->_last < 0) {
		self->_last = self->_current;
	}
	self->_delta += (self->_current - self->_last);
	self->_last = self->_current;
	if (self->_delta >= self->_rate) {
		self->_delta = as3_mod(self->_delta, self->_skip);
		while (self->_delta >= self->_rate) {
			self->_delta -= self->_rate;
			Main_input((Main *)self);
			Main_logic((Main *)self);
			if (AS3_NN(KeyPoll *, self->key)->hasclicked) {
				AS3_NN(KeyPoll *, self->key)->click = false;
			}
		}
		Main_render((Main *)self);
		TimerEvent_updateAfterEvent((TimerEvent *)param1);
	}
}

bool Main_inited;
void Main_static_init(void)
{
	if (Main_inited)
		return;
	Main_inited = true;
	Sprite_static_init();
}
