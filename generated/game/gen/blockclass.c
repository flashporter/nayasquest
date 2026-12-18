/* blockclass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef blockclass_gcRefs[] = {
	{(uint16_t)offsetof(blockclass, rect), 0},
};
const As3Class blockclass_class = {
	"blockclass", NULL, (void *(*)(void))blockclass_new,
	.gcRefs = blockclass_gcRefs,
	.gcRefCount = 1,
};

blockclass *blockclass_new(void)
{
	blockclass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &blockclass_class;
	blockclass_ctor(self);
	return self;
}

void blockclass_ctor(blockclass *self)
{
	/* super() */ (void)0;
	blockclass_clear((blockclass *)self);
}

void blockclass_clear(blockclass *self)
{
	AS3_SELF(self);
	self->active = false;
	self->type = 0;
	self->trigger = 0;
	self->xp = 0;
	self->yp = 0;
	self->wp = 0;
	self->hp = 0;
	AS3_STORE_FIELD(Rectangle *, self, self->rect, Rectangle_alloc(0, 0, 0, 0));
	self->rect->x = self->xp;
	self->rect->y = self->yp;
	self->rect->width = self->wp;
	self->rect->height = self->hp;
}

void blockclass_rectset(blockclass *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	self->rect->x = param1;
	self->rect->y = param2;
	self->rect->width = param3;
	self->rect->height = param4;
}

void blockclass_static_init(void)
{
}
