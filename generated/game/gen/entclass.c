/* entclass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class entclass_class = {
	"entclass", NULL, (void *(*)(void))entclass_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

entclass *entclass_new(void)
{
	entclass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &entclass_class;
	self->xp = NAN;
	self->yp = NAN;
	self->oldxp = NAN;
	self->oldyp = NAN;
	self->ax = NAN;
	self->ay = NAN;
	self->vx = NAN;
	self->vy = NAN;
	self->newxp = NAN;
	self->newyp = NAN;
	entclass_ctor(self);
	return self;
}

void entclass_ctor(entclass *self)
{
	/* super() */ (void)0;
	entclass_clear((entclass *)self);
}

void entclass_clear(entclass *self)
{
	AS3_SELF(self);
	self->active = false;
	self->invis = false;
	self->type = 0;
	self->size = 0;
	self->tile = 0;
	self->rule = 0;
	self->state = 0;
	self->statedelay = 0;
	self->life = 0;
	self->colour = 0;
	self->para = 0;
	self->behave = 0;
	self->animate = 0;
	self->xp = 0;
	self->yp = 0;
	self->ax = 0;
	self->ay = 0;
	self->vx = 0;
	self->vy = 0;
	self->w = 32;
	self->h = 32;
	self->cx = 0;
	self->cy = 0;
	self->newxp = 0;
	self->newyp = 0;
	self->x1 = 0;
	self->y1_ = 0;
	self->x2 = 320;
	self->y2 = 240;
	self->jumping = false;
	self->gravity = false;
	self->onground = 0;
	self->onroof = 0;
	self->jumpframe = 0;
	self->onentity = 0;
	self->harmful = false;
	self->onwall = 0;
	self->onxwall = 0;
	self->onywall = 0;
	self->isplatform = false;
	self->framedelay = 0;
	self->drawframe = 0;
	self->walkingframe = 0;
	self->dir = 0;
	self->actionframe = 0;
}

void entclass_static_init(void)
{
}
