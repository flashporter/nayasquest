/* textboxclass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT textboxclass_gvt = {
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
static const As3GcRef textboxclass_gcRefs[] = {
	{(uint16_t)offsetof(textboxclass, _listeners), 1},
	{(uint16_t)offsetof(textboxclass, _dispatchTarget), 1},
	{(uint16_t)offsetof(textboxclass, name), 0},
	{(uint16_t)offsetof(textboxclass, _mask), 0},
	{(uint16_t)offsetof(textboxclass, _maskOwner), 0},
	{(uint16_t)offsetof(textboxclass, _parent), 0},
	{(uint16_t)offsetof(textboxclass, loadedBy), 0},
	{(uint16_t)offsetof(textboxclass, blendMode), 0},
	{(uint16_t)offsetof(textboxclass, ownFilters), 0},
	{(uint16_t)offsetof(textboxclass, scrollRect), 0},
	{(uint16_t)offsetof(textboxclass, opaqueBackground), 1},
	{(uint16_t)offsetof(textboxclass, accessibilityProperties), 1},
	{(uint16_t)offsetof(textboxclass, scale9Grid), 0},
	{(uint16_t)offsetof(textboxclass, _clipBd), 0},
	{(uint16_t)offsetof(textboxclass, _filterBd), 0},
	{(uint16_t)offsetof(textboxclass, _filterSrcBd), 0},
	{(uint16_t)offsetof(textboxclass, _filterLocBd), 0},
	{(uint16_t)offsetof(textboxclass, _cacheBd), 0},
	{(uint16_t)offsetof(textboxclass, _ct), 0},
	{(uint16_t)offsetof(textboxclass, nativeProjection), 1},
	{(uint16_t)offsetof(textboxclass, _hitBox), 0},
	{(uint16_t)offsetof(textboxclass, holder), 0},
	{(uint16_t)offsetof(textboxclass, focusRect), 1},
	{(uint16_t)offsetof(textboxclass, contextMenu), 1},
	{(uint16_t)offsetof(textboxclass, accessibilityImplementation), 0},
	{(uint16_t)offsetof(textboxclass, _children), 0},
	{(uint16_t)offsetof(textboxclass, _outline), 0},
	{(uint16_t)offsetof(textboxclass, _still), 0},
	{(uint16_t)offsetof(textboxclass, hitArea), 0},
	{(uint16_t)offsetof(textboxclass, _soundTransform), 0},
	{(uint16_t)offsetof(textboxclass, _graphics), 0},
	{(uint16_t)offsetof(textboxclass, _dropTarget), 0},
	{(uint16_t)offsetof(textboxclass, line), 0},
	{(uint16_t)offsetof(textboxclass, textrect), 0},
};
const As3Class textboxclass_class = {
	"textboxclass", &Sprite_class, (void *(*)(void))textboxclass_new,
	.gvt = &textboxclass_gvt,
	.gcRefs = textboxclass_gcRefs,
	.gcRefCount = 34,
};

textboxclass *textboxclass_new(void)
{
	if (!textboxclass_inited)
		textboxclass_static_init();
	textboxclass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &textboxclass_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->tl = NAN;
	textboxclass_ctor(self);
	return self;
}

void textboxclass_ctor(textboxclass *self)
{
	AS3_STORE_FIELD(As3List *, self, self->line, List_new());
	SUPER(Sprite_ctor((Sprite *)self));
	textboxclass_firstcreate((textboxclass *)self);
}

void textboxclass_firstcreate(textboxclass *self)
{
	const char *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	self->iter = 0;
	while (self->iter < 10) {
		_loc1_ = "";
		_loc1_ = "";
		List_push(AS3_NN(As3List *, self->line), any_str(_loc1_));
		self->iter = (int32_t)(uint32_t)(((int64_t)self->iter + 1));
	}
	as3_shown_num(&self->x, offsetof(textboxclass, x), 0);
	as3_shown_num(&self->y, offsetof(textboxclass, y), 0);
	self->w = 0;
	self->h = 0;
	self->numlines = 0;
	self->lw = 0;
	self->tl = 0;
	self->active = false;
	self->showname = true;
	self->tbcursor = 0;
	self->tbline = 1;
	self->textboxstate = 0;
	self->textboxdelay = 0;
	self->dir = 0;
}

void textboxclass_clear(textboxclass *self)
{
	AS3_SELF(self);
	self->iter = 0;
	while (self->iter < 12) {
		List_set(self->line, self->iter, any_str(""));
		self->iter = (int32_t)(uint32_t)(((int64_t)self->iter + 1));
	}
	AS3_STORE_FIELD(Rectangle *, self, self->textrect, Rectangle_alloc(0, 0, 0, 0));
	self->xp = 0;
	self->yp = 0;
	self->w = 0;
	self->h = 0;
	self->numlines = 1;
	self->lw = 0;
	self->tl = 0;
	self->active = true;
	self->showname = true;
	self->tbcursor = 0;
	self->tbline = 1;
	self->textboxstate = 0;
	self->textboxdelay = 0;
	self->dir = 0;
}

void textboxclass_centerx(textboxclass *self)
{
	AS3_SELF(self);
	textboxclass_resize((textboxclass *)self);
	self->xp = AS3_INT((160 - ((Number)self->w / 2)));
	textboxclass_resize((textboxclass *)self);
}

void textboxclass_centery(textboxclass *self)
{
	AS3_SELF(self);
	textboxclass_resize((textboxclass *)self);
	self->yp = AS3_INT((120 - ((Number)self->h / 2)));
	textboxclass_resize((textboxclass *)self);
}

void textboxclass_adjust(textboxclass *self)
{
	AS3_SELF(self);
	textboxclass_resize((textboxclass *)self);
	if (self->xp < 3) {
		self->xp = 3;
	}
	if (self->yp < 3) {
		self->yp = 3;
	}
	if (((int64_t)self->xp + self->w) > 317) {
		self->xp = (int32_t)(uint32_t)(((int64_t)317 - self->w));
	}
	if (((int64_t)self->yp + self->h) > 237) {
		self->yp = (int32_t)(uint32_t)(((int64_t)237 - self->h));
	}
	textboxclass_resize((textboxclass *)self);
}

void textboxclass_initcol(textboxclass *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	self->tr = param1;
	self->tg = param2;
	self->tb = param3;
	self->r = 0;
	self->g = 0;
	self->b = 0;
	self->tl = 0.5;
}

void textboxclass_setcol(textboxclass *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	self->r = param1;
	self->g = param2;
	self->b = param3;
}

void textboxclass_update(textboxclass *self)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	AS3_SELF(self);
	if (self->textboxstate == 1) {
		self->tl += 0.1;
		if (self->tl >= 1) {
			self->tl = 1;
		}
		_t1 = AS3_INT((self->tr * self->tl)), _t2 = AS3_INT((self->tg * self->tl)), textboxclass_setcol((textboxclass *)self, _t1, _t2, AS3_INT((self->tb * self->tl)));
		self->textboxdelay += 4;
		if (self->textboxdelay >= 40) {
			self->textboxdelay = 0;
			self->textboxstate = (int32_t)(uint32_t)(((int64_t)self->textboxstate + 1));
			self->tbcursor = 0;
			self->tbline = 0;
		}
	} else if (self->textboxstate == 2) {
		self->textboxdelay = (int32_t)(uint32_t)(((int64_t)self->textboxdelay - 1));
		if (self->textboxdelay <= 0) {
			self->textboxdelay = 0;
			self->tbcursor += 3;
			if (self->tbcursor > dyn_length_num(&_dx1, NULL, List_get(self->line, self->tbline))) {
				self->tbline = (int32_t)(uint32_t)(((int64_t)self->tbline + 1));
				self->tbcursor = 0;
				if (self->tbline >= self->numlines) {
					self->textboxstate = (int32_t)(uint32_t)(((int64_t)self->textboxstate + 1));
				}
			}
		}
	} else if (self->textboxstate == 4) {
		self->tl -= 0.1;
		if (self->tl <= 0.5) {
			self->tl = 0.5;
		}
		_t3 = AS3_INT((self->tr * self->tl)), _t4 = AS3_INT((self->tg * self->tl)), textboxclass_setcol((textboxclass *)self, _t3, _t4, AS3_INT((self->tb * self->tl)));
		self->textboxdelay += 4;
		if ((self->textboxdelay >= 40) || (self->tl <= 0.5)) {
			self->tl = 0.5;
			self->textboxdelay = 0;
			self->textboxstate = 5;
			self->tbcursor = 0;
			self->tbline = 0;
		}
	}
}

void textboxclass_remove(textboxclass *self)
{
	AS3_SELF(self);
	self->textboxstate = 3;
	self->tl = 1;
}

void textboxclass_removefast(textboxclass *self)
{
	AS3_SELF(self);
	self->textboxstate = 3;
	self->tl = 0.4;
}

void textboxclass_resize(textboxclass *self)
{
	AS3_SELF(self);
	self->max = 0;
	self->iter = 0;
	while (self->iter < self->numlines) {
		if (((help_inited ? (void)0 : help_static_init()), help_len(any_coerce_str(List_get(self->line, self->iter)))) > self->max) {
			self->max = ((help_inited ? (void)0 : help_static_init()), help_len(any_coerce_str(List_get(self->line, self->iter))));
		}
		self->iter = (int32_t)(uint32_t)(((int64_t)self->iter + 1));
	}
	self->lw = self->max;
	self->w = (int32_t)(uint32_t)(((int64_t)self->max + 14));
	self->h = AS3_INT((8 + ((Number)(((int64_t)self->numlines - 1)) * 10)));
}

void textboxclass_addline(textboxclass *self, const char *param1)
{
	AS3_SELF(self);
	List_set(self->line, self->numlines, any_str(param1));
	self->numlines = (int32_t)(uint32_t)(((int64_t)self->numlines + 1));
	textboxclass_resize((textboxclass *)self);
	if (self->numlines >= 12) {
		self->numlines = 0;
	}
}

bool textboxclass_inited;
void textboxclass_static_init(void)
{
	if (textboxclass_inited)
		return;
	textboxclass_inited = true;
	Sprite_static_init();
}
