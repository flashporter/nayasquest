/* mapclass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const As3GcRef mapclass_gcRefs[] = {
	{(uint16_t)offsetof(mapclass, contents), 0},
	{(uint16_t)offsetof(mapclass, heightmap), 0},
	{(uint16_t)offsetof(mapclass, objmap), 0},
	{(uint16_t)offsetof(mapclass, backupcontents), 0},
	{(uint16_t)offsetof(mapclass, backupheightmap), 0},
	{(uint16_t)offsetof(mapclass, backupobjmap), 0},
	{(uint16_t)offsetof(mapclass, vmult), 0},
	{(uint16_t)offsetof(mapclass, tmap), 0},
};
const As3Class mapclass_class = {
	"mapclass", NULL, (void *(*)(void))mapclass_new,
	.gcRefs = mapclass_gcRefs,
	.gcRefCount = 8,
};

mapclass *mapclass_new(void)
{
	mapclass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &mapclass_class;
	self->movingplatforms = false;
	self->hexmode = false;
	self->rotationoffset = 0;
	self->oldschooldoors = true;
	mapclass_ctor(self);
	return self;
}

void mapclass_ctor(mapclass *self)
{
	AS3_STORE_FIELD(As3List *, self, self->contents, List_new());
	AS3_STORE_FIELD(As3List *, self, self->heightmap, List_new());
	AS3_STORE_FIELD(As3List *, self, self->objmap, List_new());
	AS3_STORE_FIELD(As3List *, self, self->backupcontents, List_new());
	AS3_STORE_FIELD(As3List *, self, self->backupheightmap, List_new());
	AS3_STORE_FIELD(As3List *, self, self->backupobjmap, List_new());
	AS3_STORE_FIELD(As3List *, self, self->vmult, List_new());
	AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
	/* super() */ (void)0;
	self->i = 0;
	while (self->i < 11) {
		List_push(AS3_NN(As3List *, self->vmult), any_num(AS3_INT(((Number)self->i * 11))));
		self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			List_push(AS3_NN(As3List *, self->contents), any_num(0));
			List_push(AS3_NN(As3List *, self->heightmap), any_num(0));
			List_push(AS3_NN(As3List *, self->objmap), any_num(0));
			List_push(AS3_NN(As3List *, self->backupcontents), any_num(0));
			List_push(AS3_NN(As3List *, self->backupheightmap), any_num(0));
			List_push(AS3_NN(As3List *, self->backupobjmap), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->door = (-1);
	self->previousdoor = (-1);
	self->previousroom = 0;
	self->previousdir = 0;
	self->clear5 = false;
	self->clear6 = false;
	self->clear7 = false;
	self->scriptflag = 0;
	self->savepoint = false;
	self->saveactive = 0;
	self->savex = 0;
	self->savey = 0;
	self->movingplatformdir = 0;
	self->movingplatformstate = 0;
	self->movingplatformdelay = 0;
	self->movingplatformupdate = 0;
}

void mapclass_clearscript(mapclass *self, int32_t param1)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 9) {
		self->i = 0;
		while (self->i < 9) {
			if (mapclass_object((mapclass *)self, self->i, self->j) == param1) {
				mapclass_setobj((mapclass *)self, self->i, self->j, 0);
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	if (param1 == 5) {
		self->clear5 = true;
	}
	if (param1 == 6) {
		self->clear6 = true;
	}
	if (param1 == 7) {
		self->clear7 = true;
	}
}

void mapclass_addsavepoint(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 9) {
		self->i = 0;
		while (self->i < 9) {
			if (mapclass_object((mapclass *)self, self->i, self->j) == 7) {
				self->savepoint = true;
				self->saveactive = 0;
				self->savex = self->i;
				self->savey = self->j;
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

bool mapclass_collide(mapclass *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	if ((((param1 < 0) || (param2 < 0)) || (param1 >= 20)) || (param2 >= 14)) {
		return false;
	}
	if (any_eq(List_index_in(&mapclass_class, self->contents, any_add(any_num(param1), List_get(self->vmult, param2))), any_num(2))) {
		return true;
	}
	return false;
	return false;
}

void mapclass_fillcontent(mapclass *self, As3List *param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 9) {
		_loc2_ = List_new();
		_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx1, &mapclass_class, List_get(param1, self->j), "split", 1, (Any[]){any_str(",")})));
		self->i = 0;
		while (self->i < 9) {
			dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), List_get(_loc2_, self->i));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_fillbackupcontent(mapclass *self, As3List *param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 9) {
		_loc2_ = List_new();
		_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx2, &mapclass_class, List_get(param1, self->j), "split", 1, (Any[]){any_str(",")})));
		self->i = 0;
		while (self->i < 9) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), List_get(_loc2_, self->i));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_fillcontentp20(mapclass *self, As3List *param1, int32_t param2, int32_t param3)
{
	As3List *_loc4_ = NULL;
	As3List *_t1;
	Any _t2;
	int64_t _t3;
	AS3_SELF(self);
	_loc4_ = NULL;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 9) {
		_loc4_ = List_new();
		_loc4_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx3, &mapclass_class, List_get(param1, self->j), "split", 1, (Any[]){any_str(",")})));
		self->i = 0;
		while (self->i < 9) {
			if (any_eq(List_get(_loc4_, self->i), any_num(0))) {
				dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), List_get(_loc4_, self->i));
			} else if (any_eq(List_get(_loc4_, self->i), any_num(1))) {
				dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), any_num(param2));
			} else {
				_t1 = self->contents, _t2 = any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), _t3 = ((int64_t)((int64_t)(AS3_INT(any_to_num(List_get(_loc4_, self->i)))) + param2) - param3), dyn_index_set_in(&mapclass_class, any_obj(_t1), _t2, any_num(_t3));
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_converttooutside(mapclass *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			if (any_to_num(List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j)))) > 0) {
				_loc1_ = any_to_num(any_add(any_num(self->i), List_get(self->vmult, self->j)));
				_loc2_ = any_to_num(any_add(List_getN(self->contents, _loc1_), any_num(19)));
				List_setN(self->contents, _loc1_, any_num(_loc2_));
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_converttoinside(mapclass *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			_loc1_ = any_to_num(any_add(any_num(self->i), List_get(self->vmult, self->j)));
			_loc2_ = (any_to_num(List_getN(self->contents, _loc1_)) - 19);
			List_setN(self->contents, _loc1_, any_num(_loc2_));
			if (any_to_num(List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j)))) < 0) {
				dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_fillheight(mapclass *self, As3List *param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 9) {
		_loc2_ = List_new();
		_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx4, &mapclass_class, List_get(param1, self->j), "split", 1, (Any[]){any_str(",")})));
		self->i = 0;
		while (self->i < 9) {
			dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), List_get(_loc2_, self->i));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_fillbackupheight(mapclass *self, As3List *param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupheightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 9) {
		_loc2_ = List_new();
		_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx5, &mapclass_class, List_get(param1, self->j), "split", 1, (Any[]){any_str(",")})));
		self->i = 0;
		while (self->i < 9) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupheightmap), any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), List_get(_loc2_, self->i));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_fixlevels(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			if (any_eq(List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(0))) {
				dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num((-1)));
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_setupmovingplatforms(mapclass *self)
{
	AS3_SELF(self);
	self->movingplatforms = true;
	self->movingplatformdir = 0;
	self->movingplatformstate = 16;
	self->movingplatformdelay = 0;
	self->movingplatformupdate = 0;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			dyn_index_set_in(&mapclass_class, any_obj(self->backupheightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num((((any_to_num(List_index_in(&mapclass_class, self->heightmap, any_add(any_num(self->i), List_get(self->vmult, self->j)))) - 1)) * 8)));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(2), List_get(self->vmult, 1)), any_num(1));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(7), List_get(self->vmult, 6)), any_num(2));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(3), List_get(self->vmult, 2)), any_num(1));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(4), List_get(self->vmult, 2)), any_num(1));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(5), List_get(self->vmult, 2)), any_num(1));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(3), List_get(self->vmult, 6)), any_num(1));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(4), List_get(self->vmult, 6)), any_num(1));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(5), List_get(self->vmult, 6)), any_num(1));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(2), List_get(self->vmult, 3)), any_num(2));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(2), List_get(self->vmult, 4)), any_num(2));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(2), List_get(self->vmult, 5)), any_num(2));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(6), List_get(self->vmult, 3)), any_num(2));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(6), List_get(self->vmult, 4)), any_num(2));
	dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(6), List_get(self->vmult, 5)), any_num(2));
}

void mapclass_disablemovingplatforms(mapclass *self)
{
	AS3_SELF(self);
	self->movingplatforms = false;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			dyn_index_set_in(&mapclass_class, any_obj(self->backupheightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_adjustmovingplatforms(mapclass *self)
{
	AS3_SELF(self);
	self->movingplatformdir = 0;
	self->movingplatformstate = 16;
	self->movingplatformdelay = 0;
	self->movingplatformupdate = 0;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			if (any_to_num(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j)))) > 0) {
				dyn_index_set_in(&mapclass_class, any_obj(self->backupheightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num((((any_to_num(List_index_in(&mapclass_class, self->heightmap, any_add(any_num(self->i), List_get(self->vmult, self->j)))) - 1)) * 8)));
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

bool mapclass_platformmovingup(mapclass *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1))))), any_num(1))) {
		return (self->movingplatformdir > 0);
	}
	if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1))))), any_num(2))) {
		return (self->movingplatformdir < 0);
	}
	if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1))))), any_num(3))) {
		return (self->movingplatformdir > 0);
	}
	if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1))))), any_num(4))) {
		return (self->movingplatformdir < 0);
	}
	return false;
	return false;
}

void mapclass_removelockeddoors(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 9) {
		self->i = 0;
		while (self->i < 9) {
			if (mapclass_object((mapclass *)self, self->i, self->j) == 8) {
				mapclass_setobj((mapclass *)self, self->i, self->j, 0);
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_updatemovingplatforms(mapclass *self, gameclass *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	AS3_SELF(self);
	self->movingplatformupdate = 0;
	if (self->movingplatformdelay > 0) {
		self->movingplatformdelay = (int32_t)(uint32_t)(((int64_t)self->movingplatformdelay - 1));
	} else {
		self->movingplatformupdate = 1;
		if (as3_mod(self->movingplatformstate, 2) == 0) {
			self->movingplatformupdate = 2;
		}
		if (self->movingplatformstate < 32) {
			self->movingplatformdir = 1;
			self->movingplatformstate = (int32_t)(uint32_t)(((int64_t)self->movingplatformstate + 1));
			self->movingplatformdelay = 3;
		} else if (self->movingplatformstate < 64) {
			self->movingplatformdir = 0;
			self->movingplatformstate = (int32_t)(uint32_t)(((int64_t)self->movingplatformstate + 1));
			self->movingplatformdelay = 3;
		} else if (self->movingplatformstate < 96) {
			self->movingplatformdir = (-1);
			self->movingplatformstate = (int32_t)(uint32_t)(((int64_t)self->movingplatformstate + 1));
			self->movingplatformdelay = 3;
		} else if (self->movingplatformstate < 128) {
			self->movingplatformdir = 0;
			self->movingplatformstate = (int32_t)(uint32_t)(((int64_t)self->movingplatformstate + 1));
			self->movingplatformdelay = 3;
			if (self->movingplatformstate == 128) {
				self->movingplatformstate = 0;
			}
		}
	}
	if (self->movingplatformupdate >= 1) {
		self->j = 0;
		while (self->j < 11) {
			self->i = 0;
			while (self->i < 11) {
				if (any_to_num(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j)))) > 0) {
					if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(1))) {
						if (self->movingplatformupdate == 2) {
							_loc2_ = any_to_num(any_add(any_num(self->i), List_get(self->vmult, self->j)));
							_loc3_ = any_to_num(any_add(List_getN(self->backupheightmap, _loc2_), any_num(self->movingplatformdir)));
							List_setN(self->backupheightmap, _loc2_, any_num(_loc3_));
						}
					} else if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(2))) {
						if (self->movingplatformupdate == 2) {
							_loc3_ = any_to_num(any_add(any_num(self->i), List_get(self->vmult, self->j)));
							_loc2_ = (any_to_num(List_getN(self->backupheightmap, _loc3_)) - self->movingplatformdir);
							List_setN(self->backupheightmap, _loc3_, any_num(_loc2_));
						}
					} else if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(3))) {
						_loc2_ = any_to_num(any_add(any_num(self->i), List_get(self->vmult, self->j)));
						_loc3_ = any_to_num(any_add(List_getN(self->backupheightmap, _loc2_), any_num(self->movingplatformdir)));
						List_setN(self->backupheightmap, _loc2_, any_num(_loc3_));
					} else if (any_eq(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(4))) {
						_loc3_ = any_to_num(any_add(any_num(self->i), List_get(self->vmult, self->j)));
						_loc2_ = (any_to_num(List_getN(self->backupheightmap, _loc3_)) - self->movingplatformdir);
						List_setN(self->backupheightmap, _loc3_, any_num(_loc2_));
					}
				}
				self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
			}
			self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
		}
	}
}

void mapclass_processrotation(mapclass *self, gameclass *param1)
{
	AS3_SELF(self);
	if (AS3_NN(gameclass *, param1)->rotationstate == 1) {
		AS3_NN(gameclass *, param1)->rotationdelay--;
		if (AS3_NN(gameclass *, param1)->rotationdelay <= 0) {
			AS3_NN(gameclass *, param1)->rotationdelay = 5;
			AS3_NN(gameclass *, param1)->rotation3d++;
			if (AS3_NN(gameclass *, param1)->rotation3d == 3) {
				AS3_NN(gameclass *, param1)->rotation3d = (-3);
				mapclass_rotate((mapclass *)self, param1, 1);
				AS3_NN(gameclass *, param1)->rotationstate = 2;
			}
		}
	} else if (AS3_NN(gameclass *, param1)->rotationstate == 2) {
		AS3_NN(gameclass *, param1)->rotationdelay--;
		if (AS3_NN(gameclass *, param1)->rotationdelay <= 0) {
			AS3_NN(gameclass *, param1)->rotationdelay = 5;
			AS3_NN(gameclass *, param1)->rotation3d++;
			if (AS3_NN(gameclass *, param1)->rotation3d == 0) {
				AS3_NN(gameclass *, param1)->rotationstate = 0;
			}
		}
	}
}

void mapclass_rotate(mapclass *self, gameclass *param1, int32_t param2)
{
	AS3_SELF(self);
	if (param2 >= 1) {
		mapclass_rotatemap((mapclass *)self, param1);
	}
	if (param2 >= 2) {
		mapclass_rotatemap((mapclass *)self, param1);
	}
	if (param2 >= 3) {
		mapclass_rotatemap((mapclass *)self, param1);
	}
}

void mapclass_rotatemap(mapclass *self, gameclass *param1)
{
	AS3_SELF(self);
	mapclass_backupcont((mapclass *)self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(((int64_t)10 - self->j)), List_get(self->vmult, self->i)), List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			if (any_eq(List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(2))) {
				dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(5));
			} else if (any_eq(List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(3))) {
				dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(4));
			} else if (any_eq(List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(4))) {
				dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(2));
			} else if (any_eq(List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(5))) {
				dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(3));
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	mapclass_backupheight((mapclass *)self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(((int64_t)10 - self->j)), List_get(self->vmult, self->i)), List_index_in(&mapclass_class, self->backupheightmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	mapclass_backupobjects((mapclass *)self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->objmap), any_add(any_num(((int64_t)10 - self->j)), List_get(self->vmult, self->i)), List_index_in(&mapclass_class, self->backupobjmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			if (any_eq(List_index_in(&mapclass_class, self->objmap, any_add(any_num(self->i), List_get(self->vmult, self->j))), any_num(1))) {
				AS3_NN(gameclass *, param1)->px = (int32_t)(uint32_t)(((int64_t)self->i - 1));
				AS3_NN(gameclass *, param1)->py = (int32_t)(uint32_t)(((int64_t)self->j - 1));
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->rotationoffset = AS3_INT(as3_mod((((int64_t)self->rotationoffset + 1)), 4));
}

void mapclass_backupheight(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupheightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->heightmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_backupcont(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_backupobjects(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupobjmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->objmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_swapmap(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupobjmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->contents, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupcontents), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->backupobjmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupobjmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->heightmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->backupheightmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->backupheightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->backupobjmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_translateplayer(mapclass *self, gameclass *param1)
{
	gameclass *_t1;
	Number _t2;
	AS3_SELF(self);
	if (AS3_NN(gameclass *, param1)->swapmap == 1) {
		if ((AS3_NN(gameclass *, param1)->px == 3) && (AS3_NN(gameclass *, param1)->py == 3)) {
			AS3_NN(gameclass *, param1)->px = 4;
			AS3_NN(gameclass *, param1)->py = 4;
		} else if ((AS3_NN(gameclass *, param1)->px == 5) && (AS3_NN(gameclass *, param1)->py == 6)) {
			AS3_NN(gameclass *, param1)->px = 6;
			AS3_NN(gameclass *, param1)->py = 7;
		} else if ((AS3_NN(gameclass *, param1)->px == 6) && (AS3_NN(gameclass *, param1)->py == 3)) {
			AS3_NN(gameclass *, param1)->px = 7;
			AS3_NN(gameclass *, param1)->py = 4;
		} else if ((AS3_NN(gameclass *, param1)->px == 6) && (AS3_NN(gameclass *, param1)->py == 4)) {
			AS3_NN(gameclass *, param1)->px = 7;
			AS3_NN(gameclass *, param1)->py = 5;
		} else if ((AS3_NN(gameclass *, param1)->px == 6) && (AS3_NN(gameclass *, param1)->py == 5)) {
			AS3_NN(gameclass *, param1)->px = 7;
			AS3_NN(gameclass *, param1)->py = 6;
		} else if ((AS3_NN(gameclass *, param1)->px == 6) && (AS3_NN(gameclass *, param1)->py == 6)) {
			AS3_NN(gameclass *, param1)->px = 7;
			AS3_NN(gameclass *, param1)->py = 7;
		}
	} else if ((AS3_NN(gameclass *, param1)->px == 4) && (AS3_NN(gameclass *, param1)->py == 4)) {
		AS3_NN(gameclass *, param1)->px = 3;
		AS3_NN(gameclass *, param1)->py = 3;
	} else if ((AS3_NN(gameclass *, param1)->px == 6) && (AS3_NN(gameclass *, param1)->py == 7)) {
		AS3_NN(gameclass *, param1)->px = 5;
		AS3_NN(gameclass *, param1)->py = 6;
	} else if ((AS3_NN(gameclass *, param1)->px == 7) && (AS3_NN(gameclass *, param1)->py == 4)) {
		AS3_NN(gameclass *, param1)->px = 6;
		AS3_NN(gameclass *, param1)->py = 3;
	} else if ((AS3_NN(gameclass *, param1)->px == 7) && (AS3_NN(gameclass *, param1)->py == 5)) {
		AS3_NN(gameclass *, param1)->px = 6;
		AS3_NN(gameclass *, param1)->py = 4;
	} else if ((AS3_NN(gameclass *, param1)->px == 7) && (AS3_NN(gameclass *, param1)->py == 6)) {
		AS3_NN(gameclass *, param1)->px = 6;
		AS3_NN(gameclass *, param1)->py = 5;
	} else if ((AS3_NN(gameclass *, param1)->px == 7) && (AS3_NN(gameclass *, param1)->py == 7)) {
		AS3_NN(gameclass *, param1)->px = 6;
		AS3_NN(gameclass *, param1)->py = 6;
	}
	_t1 = param1, (_t2 = ((Number)(mapclass_height((mapclass *)self, AS3_NN(gameclass *, param1)->px, AS3_NN(gameclass *, param1)->py)) * 8), AS3_NN(gameclass *, _t1)->pjump = AS3_INT(_t2), _t2);
}

void mapclass_restoreheight(mapclass *self)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), List_index_in(&mapclass_class, self->backupheightmap, any_add(any_num(self->i), List_get(self->vmult, self->j))));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_levelheight(mapclass *self, int32_t param1)
{
	AS3_SELF(self);
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(param1));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

void mapclass_fillobject(mapclass *self, As3List *param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->j = 0;
	while (self->j < 11) {
		self->i = 0;
		while (self->i < 11) {
			dyn_index_set_in(&mapclass_class, any_obj(self->objmap), any_add(any_num(self->i), List_get(self->vmult, self->j)), any_num(0));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	self->j = 0;
	while (self->j < 9) {
		_loc2_ = List_new();
		_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx6, &mapclass_class, List_get(param1, self->j), "split", 1, (Any[]){any_str(",")})));
		self->i = 0;
		while (self->i < 9) {
			dyn_index_set_in(&mapclass_class, any_obj(self->objmap), any_add(any_num(((int64_t)self->i + 1)), List_getN(self->vmult, (Number)(((int64_t)self->j + 1)))), List_get(_loc2_, self->i));
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
}

int32_t mapclass_collideat(mapclass *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	self->temp = 0;
	self->temp2 = 0;
	if ((((param1 >= (-1)) && (param2 >= (-1))) && (param1 < 10)) && (param2 < 10)) {
		self->temp = AS3_INT(any_to_num(List_index_in(&mapclass_class, self->contents, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1)))))));
		self->temp2 = AS3_INT((any_to_num(List_index_in(&mapclass_class, self->heightmap, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1)))))) * 8));
		self->temp3 = AS3_INT(any_to_num(List_index_in(&mapclass_class, self->objmap, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1)))))));
		if (self->movingplatforms) {
			if (any_to_num(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1)))))) > 0) {
				self->temp2 = AS3_INT(any_to_num(any_add(List_index_in(&mapclass_class, self->backupheightmap, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1))))), any_num(8))));
			}
		}
		self->tempbool = false;
		if (param4 == 0) {
			if (self->temp2 <= param3) {
				self->tempbool = true;
			}
		} else if (param4 == 1) {
			if (self->temp2 >= param3) {
				self->tempbool = true;
			}
			if (self->temp2 <= 8) {
				self->tempbool = true;
			}
		}
		if (self->tempbool) {
			if (((self->temp3 >= 10) && self->oldschooldoors) || ((self->temp3 >= 1000) && !self->oldschooldoors)) {
				if (Math_abs((Number)(((int64_t)param3 - self->temp2))) < 2) {
					self->door = (int32_t)(uint32_t)(((int64_t)self->temp3 - 10));
					return 1;
				}
				return 0;
			}
			if (self->temp3 == 4) {
				return 1;
			}
			if (self->temp3 == 5) {
				return 1;
			}
			if (self->temp3 == 6) {
				return 1;
			}
			if (self->temp3 == 7) {
				return 1;
			}
			if (self->temp3 > 1) {
				return 0;
			}
			if (self->temp >= 20) {
				return 1;
			}
			if (self->temp == 2) {
				return 1;
			}
			if (self->temp == 1) {
				return 1;
			}
			if (self->temp == 0) {
				return 1;
			}
		}
		return 0;
	}
	return 0;
	return 0;
}

void mapclass_setfloor(mapclass *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	param1++;
	param2++;
	dyn_index_set_in(&mapclass_class, any_obj(self->contents), any_add(any_num(param1), List_get(self->vmult, param2)), any_num(((int64_t)param3 + param4)));
}

int32_t mapclass_at(mapclass *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	param1++;
	param2++;
	return AS3_INT(any_to_num(List_index_in(&mapclass_class, self->contents, any_add(any_num(param1), List_get(self->vmult, param2)))));
	return 0;
}

int32_t mapclass_atbackup(mapclass *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	param1++;
	param2++;
	return AS3_INT(any_to_num(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(param1), List_get(self->vmult, param2)))));
	return 0;
}

void mapclass_setheight(mapclass *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	param1++;
	param2++;
	dyn_index_set_in(&mapclass_class, any_obj(self->heightmap), any_add(any_num(param1), List_get(self->vmult, param2)), any_num(param3));
}

int32_t mapclass_trueheight(mapclass *self, int32_t param1, int32_t param2)
{
	int32_t _t1;
	AS3_SELF(self);
	if (self->movingplatforms) {
		if (any_to_num(List_index_in(&mapclass_class, self->backupcontents, any_add(any_num(((int64_t)param1 + 1)), List_getN(self->vmult, (Number)(((int64_t)param2 + 1)))))) > 0) {
			return AS3_INT((((Number)((_t1 = mapclass_heightbackup((mapclass *)self, param1, param2), (_t1 - as3_mod(mapclass_heightbackup((mapclass *)self, param1, param2), 8)))) / 8) + 1));
		}
		return mapclass_height((mapclass *)self, param1, param2);
	}
	return mapclass_height((mapclass *)self, param1, param2);
	return 0;
}

int32_t mapclass_height(mapclass *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	param1++;
	param2++;
	if (any_eq(List_index_in(&mapclass_class, self->contents, any_add(any_num(param1), List_get(self->vmult, param2))), any_num(84))) {
		return (-1);
	}
	return AS3_INT(any_to_num(List_index_in(&mapclass_class, self->heightmap, any_add(any_num(param1), List_get(self->vmult, param2)))));
	return 0;
}

int32_t mapclass_heightbackup(mapclass *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	param1++;
	param2++;
	return AS3_INT(any_to_num(List_index_in(&mapclass_class, self->backupheightmap, any_add(any_num(param1), List_get(self->vmult, param2)))));
	return 0;
}

void mapclass_setobj(mapclass *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	param1++;
	param2++;
	dyn_index_set_in(&mapclass_class, any_obj(self->objmap), any_add(any_num(param1), List_get(self->vmult, param2)), any_num(param3));
}

int32_t mapclass_object(mapclass *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	param1++;
	param2++;
	return AS3_INT(any_to_num(List_index_in(&mapclass_class, self->objmap, any_add(any_num(param1), List_get(self->vmult, param2)))));
	return 0;
}

void mapclass_traceout(mapclass *self)
{
	const char *_loc1_ = NULL;
	const char *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc1_ = "";
	As3_traceOn ? as3_trace("case :") : (void)0;
	As3_traceOn ? as3_trace("  tmap = new Array();") : (void)0;
	_loc1_ = "";
	self->j = 0;
	while (self->j < 9) {
		_loc1_ = "";
		self->i = 0;
		while (self->i < 9) {
			_loc1_ = AS3_CAT(_loc1_, as3_num_str(mapclass_at((mapclass *)self, self->i, self->j)));
			if (self->i != 8) {
				_loc1_ = AS3_CAT(_loc1_, ",");
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		As3_traceOn ? as3_trace(AS3_CAT("  tmap.push(\"", _loc1_, "\");")) : (void)0;
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	As3_traceOn ? as3_trace("  fillcontent(tmap);") : (void)0;
	As3_traceOn ? as3_trace("  ") : (void)0;
	As3_traceOn ? as3_trace("  tmap = new Array();") : (void)0;
	_loc1_ = "";
	self->j = 0;
	while (self->j < 9) {
		_loc1_ = "";
		self->i = 0;
		while (self->i < 9) {
			if (mapclass_height((mapclass *)self, self->i, self->j) < 0) {
				_loc1_ = AS3_CAT(_loc1_, "0");
			} else {
				_loc1_ = AS3_CAT(_loc1_, as3_num_str(mapclass_height((mapclass *)self, self->i, self->j)));
			}
			if (self->i != 8) {
				_loc1_ = AS3_CAT(_loc1_, ",");
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		As3_traceOn ? as3_trace(AS3_CAT("  tmap.push(\"", _loc1_, "\");")) : (void)0;
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	As3_traceOn ? as3_trace("  fillheight(tmap);") : (void)0;
	As3_traceOn ? as3_trace("  ") : (void)0;
	As3_traceOn ? as3_trace("  tmap = new Array();") : (void)0;
	_loc1_ = "";
	self->j = 0;
	while (self->j < 9) {
		_loc1_ = "";
		self->i = 0;
		while (self->i < 9) {
			_loc1_ = AS3_CAT(_loc1_, as3_num_str(mapclass_object((mapclass *)self, self->i, self->j)));
			if (self->i != 8) {
				_loc1_ = AS3_CAT(_loc1_, ",");
			}
			self->i = (int32_t)(uint32_t)(((int64_t)self->i + 1));
		}
		As3_traceOn ? as3_trace(AS3_CAT("  tmap.push(\"", _loc1_, "\");")) : (void)0;
		self->j = (int32_t)(uint32_t)(((int64_t)self->j + 1));
	}
	As3_traceOn ? as3_trace("  fillobject(tmap);") : (void)0;
	As3_traceOn ? as3_trace("  ") : (void)0;
	As3_traceOn ? as3_trace("  fixlevels();") : (void)0;
	if ((self->xoffset != 0) || (self->yoffset != 0)) {
		As3_traceOn ? as3_trace("  ") : (void)0;
		if (self->xoffset != 0) {
			_t1 = AS3_CAT("  xoffset = ", as3_num_str(self->xoffset), ";"), (As3_traceOn ? as3_trace(_t1) : (void)0);
		}
		if (self->yoffset != 0) {
			_t2 = AS3_CAT("  yoffset = ", as3_num_str(self->yoffset), ";"), (As3_traceOn ? as3_trace(_t2) : (void)0);
		}
	}
	As3_traceOn ? as3_trace("break;") : (void)0;
}

void mapclass_loadlevel(mapclass *self, int32_t param1, entityclass *param2)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->xoffset = 0;
	self->yoffset = 0;
	self->savepoint = false;
	self->previousroom = 0;
	_t2 = param1;
	_s1 = (_t2 == (-99)) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : (_t2 == 4) ? 4 : (_t2 == 5) ? 5 : (_t2 == 6) ? 6 : (_t2 == 7) ? 7 : (_t2 == 8) ? 8 : (_t2 == 9) ? 9 : (_t2 == 10) ? 10 : (_t2 == 11) ? 11 : (_t2 == 12) ? 12 : (_t2 == 13) ? 13 : (_t2 == 14) ? 14 : (_t2 == 15) ? 15 : (_t2 == 16) ? 16 : (_t2 == 17) ? 17 : (_t2 == 18) ? 18 : (_t2 == 19) ? 19 : (_t2 == 20) ? 20 : (_t2 == 21) ? 21 : (_t2 == 22) ? 22 : (_t2 == 23) ? 23 : (_t2 == 24) ? 24 : (_t2 == 25) ? 25 : (_t2 == 26) ? 26 : (_t2 == 27) ? 27 : (_t2 == 28) ? 28 : (_t2 == 29) ? 29 : (_t2 == 30) ? 30 : (_t2 == 31) ? 31 : (_t2 == 32) ? 32 : (_t2 == 33) ? 33 : (_t2 == 34) ? 34 : (_t2 == 35) ? 35 : (_t2 == 36) ? 36 : (_t2 == 37) ? 37 : (_t2 == 38) ? 38 : (_t2 == 39) ? 39 : (_t2 == 40) ? 40 : (_t2 == 41) ? 41 : (_t2 == 42) ? 42 : (_t2 == 43) ? 43 : (_t2 == 44) ? 44 : (_t2 == 45) ? 45 : (_t2 == 46) ? 46 : (_t2 == 47) ? 47 : (_t2 == 48) ? 48 : (_t2 == 49) ? 49 : (_t2 == 50) ? 50 : (_t2 == 51) ? 51 : (_t2 == 52) ? 52 : (_t2 == 53) ? 53 : (_t2 == 54) ? 54 : (_t2 == 55) ? 55 : (_t2 == 56) ? 56 : (_t2 == 57) ? 57 : (_t2 == 60) ? 58 : (_t2 == 61) ? 59 : (_t2 == 62) ? 60 : (_t2 == 63) ? 61 : (_t2 == 64) ? 62 : (_t2 == 65) ? 63 : (_t2 == 66) ? 64 : (_t2 == 67) ? 65 : (_t2 == 70) ? 66 : (_t2 == 71) ? 67 : (_t2 == 72) ? 68 : (_t2 == 73) ? 69 : (_t2 == 74) ? 70 : (_t2 == 75) ? 71 : (_t2 == 76) ? 72 : (_t2 == 77) ? 73 : (_t2 == 78) ? 74 : (_t2 == 79) ? 75 : (_t2 == 80) ? 76 : (_t2 == 81) ? 77 : (_t2 == 82) ? 78 : (_t2 == 83) ? 79 : (_t2 == 84) ? 80 : (_t2 == 85) ? 81 : (_t2 == 86) ? 82 : (_t2 == 87) ? 83 : (_t2 == 88) ? 84 : (_t2 == 89) ? 85 : (_t2 == 90) ? 86 : (_t2 == 91) ? 87 : (_t2 == 93) ? 88 : (_t2 == 94) ? 89 : (_t2 == 95) ? 90 : (_t2 == 96) ? 91 : (_t2 == 97) ? 92 : (_t2 == 98) ? 93 : (_t2 == 99) ? 94 : (_t2 == 100) ? 95 : (_t2 == 101) ? 96 : (_t2 == 102) ? 97 : (_t2 == 103) ? 98 : (_t2 == 104) ? 99 : (_t2 == 105) ? 100 : (_t2 == 106) ? 101 : (_t2 == 107) ? 102 : (_t2 == 108) ? 103 : (_t2 == 109) ? 104 : (_t2 == 110) ? 105 : (_t2 == 111) ? 106 : (_t2 == 112) ? 107 : (_t2 == 113) ? 108 : (_t2 == 114) ? 109 : (_t2 == 115) ? 110 : (_t2 == 120) ? 111 : (_t2 == 121) ? 112 : (_t2 == 122) ? 113 : (_t2 == 123) ? 114 : (_t2 == 124) ? 115 : (_t2 == 125) ? 116 : (_t2 == 130) ? 117 : (_t2 == 131) ? 118 : (_t2 == 132) ? 119 : (_t2 == 133) ? 120 : (_t2 == 134) ? 121 : (_t2 == 150) ? 122 : (_t2 == 151) ? 123 : (_t2 == 152) ? 124 : (_t2 == 153) ? 125 : (_t2 == 154) ? 126 : (_t2 == 160) ? 127 : (_t2 == 161) ? 128 : (_t2 == 162) ? 129 : (_t2 == 200) ? 130 : -1;
	switch (_s1) {
	case 0:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 1:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,3,4,5,1,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,1,1,5,1,1,2,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,2,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,2,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 2:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,0,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,5,5,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,51"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 3:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,4,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,1,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,4,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,10,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 4:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,1,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,4,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,4,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,4,1,4,1,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,12,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 5:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,3,2,1,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,2,1,0,7,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,1,0,0,10,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,0,0,0,13,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,7,10,13,16,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,30,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,8,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 6:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,3,4,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,5,5,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,5,6,5,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,4,5,5,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,3,4,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,11"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,10"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 7:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,11,11,11"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,1,1,1,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,3,3,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,1,1,2,5,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,7,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,9,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,100,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 8:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,1,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,3,3,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,1,1,1,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,6,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,7,7,1,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,1,1,7,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,7,7,7,7"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,64"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,4,0,0,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		self->yoffset = 16;
		break;
	case 9:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,7,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,7,6,5,4,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,4,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,1,1,1,1,1,1,6,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,10,10,10,10,9,8,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,36,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,7,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 48;
		break;
	case 10:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,7,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("140,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 11:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,1,1,1,1,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,1,1,1,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("9,1,1,5,4,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("9,9,9,6,9,9,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("9,1,1,7,8,9,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("47,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 12:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,4,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,7,8,9,10,11,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,11,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,45,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 48;
		self->yoffset = 32;
		break;
	case 13:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,2,2,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,6,5,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,9,4,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,12,3,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,6,9,12,15,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,1,5,4,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,2,2,2,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,71,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 24;
		break;
	case 14:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,4,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,9,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,9,9,9,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,9,1,9,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,9,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,6,9,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,26,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 35;
		break;
	case 15:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,1,3,3,3,3,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,11,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,3,3,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 16:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,2,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,1,4,4,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,6,6,6,1,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("66,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 17:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,5,5,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,5,0,7,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,5,5,5,5,5,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,45,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 18:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,12,12,12"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,9,12,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,8,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,43,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 19:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,3,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,5,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,5,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,4,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,6,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,59,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = (-16);
		self->yoffset = 16;
		break;
	case 20:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,1,1,1,16,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,7,10,13,16,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,67,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,8,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,4,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 32;
		self->yoffset = 40;
		break;
	case 21:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,3,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,3,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,3,1,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,5,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,5,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,5,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,52,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 28;
		break;
	case 22:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,1,1,1,1,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,5,5,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,5,5,5,5"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,23"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,4"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 23:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,2,1,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,9,9,9,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,9,1,1,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,9,1,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,1,3,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,1,3,3,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,1,3,3,3,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,3,3,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,17"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,2,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 24;
		break;
	case 24:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,1,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,5,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,5,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,33,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 25:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,3,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,5,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("34,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 26:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,2,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,43"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,6,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,6,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,4,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 27:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,1,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,3,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,0,0,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,3,3,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,0,0,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,7,7,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,6,0,0,0,38,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,2,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 32;
		break;
	case 28:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,4,3,3,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,0,0,0,3,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,3,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,3,0,0,9,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,3,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,60,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 32;
		break;
	case 29:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,6,4,0,0,0,40"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 30:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,3,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,4,4,4,4,4,4,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,3,3,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,2,2,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,5,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,6,6,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,7,7,7,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,58,2,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 31:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,3,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,10,10,10,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,7,10,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,5,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,28,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = (-16);
		self->yoffset = 24;
		break;
	case 32:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,3,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,4,4,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,41,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 33:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,5,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,5,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,1,9,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,9,1,5,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,1,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,5,5,1,5,5,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,27,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("27,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 34:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,0,0,0,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,4,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,6,0,7,0,19"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = (-16);
		self->yoffset = 16;
		break;
	case 35:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,1,4,4,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,4,4,4,1,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,4,1,1,4,4,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,8,1,6"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,4,1,4,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,6,4,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,31,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,8,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,4,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 36:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,26,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 32;
		break;
	case 37:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,5,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,7,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,10,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,13,1,1,1,1,1,1,22"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,16,17,18,19,20,21,22,22"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,22"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,15,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 64;
		self->xoffset = 32;
		break;
	case 38:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,1,1,1,1,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,1,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,1,1,1,1,6,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,5,1,6,6,6,6,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,4,4,1,1,1,1,6,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,8,5,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,8,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,18,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,2,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 16;
		break;
	case 39:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,29,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 32;
		break;
	case 40:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,24,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 41:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,24,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 32;
		break;
	case 42:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,4,4,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,4,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,0,8,8,8,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,0,0,0,0,0,8,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,4,4,4,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,8,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,8,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,8,8,8"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,130,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->previousroom = 1;
		self->yoffset = 40;
		break;
	case 43:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,22,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 0;
		self->yoffset = (-16);
		break;
	case 44:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,30,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 32;
		break;
	case 45:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,1,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,35,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 32;
		self->yoffset = 16;
		break;
	case 46:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,33,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = (-32);
		break;
	case 47:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,17,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 0;
		self->yoffset = (-16);
		break;
	case 48:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,5,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,6,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,60,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 49:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,3,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,5,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,6,6,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,6,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,6,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,6,1,1,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,4,4,4,4,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,5,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,44,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 48;
		break;
	case 50:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("8,8,8,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,7,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,5,5,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,2,41,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 48;
		break;
	case 51:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,3,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("6,6,6,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,6,9,12,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,3,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,60,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 52:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,1,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,7,1,1,1,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,7,1,1,1,1,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,7,7,7,7,7,7,7,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,140,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->previousroom = 1;
		self->yoffset = 24;
		break;
	case 53:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,1,5,1,7,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,5,1,7,1,9,1,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,9,9,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,9"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,23"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 54:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,3,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,1,5,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,7,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,7,7,7"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,35,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 55:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,0,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("16,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("16,16,16,10,16,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("16,1,1,9,18,18,18,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,17,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,10,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,9,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,8,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 48;
		break;
	case 56:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,5,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,13"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,9,1,9,1,13,13"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,13"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,15,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 32;
		self->yoffset = 32;
		break;
	case 57:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,3,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,2,1,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,5,5,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,63,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,2,0,2,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 8;
		break;
	case 58:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,3,5,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,5,7,0,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,7,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,7"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 16;
		break;
	case 59:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,2,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,2,1,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,13,13,13,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,13,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,4,7,10,13,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,16,0,0,0,16,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,15,0,21,0,19,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,14,0,0,0,22,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,13,12,11,10,9,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,13,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,13,13,13,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,62,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,4,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,2,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 64;
		break;
	case 60:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,0,1,2,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("6,6,6,0,6,9,9,9,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,5,0,0,5,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,5,0,9,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,5,0,0,6,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,0,5,5,5"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 61:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,80,80,80,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,80,80,80,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,3,3,3,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,3,3,3,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,3,3,3,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 62:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,3,3,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,3,3,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillbackupcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,7,7,7,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,7,7,7,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillbackupheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 63:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 64:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 65:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,2,3,2,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,1,4,4,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 100, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,9,9,9,8,7,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,9,3,3,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,9,3,3,3,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,3,3,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,3,3,2,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,27,27,23,23,24,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,27,30,0,21,20,33,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,25,31,0,0,0,0,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,25,0,0,0,0,33,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,26,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 24;
		break;
	case 66:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,2,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,80,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,80,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,80,80,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,80,80,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,80,0,80,80,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("81,80,80,80,80,80,0,80,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,80,80,80,80,80,80,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,7,7,7,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,0,0,0,7,0,7,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,7,7,7,7,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,0,6,5,4,3,2,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,81,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		mapclass_backupcont((mapclass *)self);
		mapclass_backupheight((mapclass *)self);
		self->yoffset = 32;
		break;
	case 67:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,2,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,17,17,17"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,17,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,4,7,10,13,0,17,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,0,12,0,17,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,0,11,0,17,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,0,10,13,16,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,82,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = (-12);
		self->yoffset = 56;
		break;
	case 68:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,0,1,2,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,2,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,4,0,0,0,9,9,9,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,6,6,6,0,9,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,6,0,0,0,6,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,6,0,6,0,6,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,6,0,0,0,6,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,6,6,6,0,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,7,7,7,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,0,0,0,0,2,83,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,5,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,0,2,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = (-16);
		self->yoffset = 32;
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 48;
		break;
	case 69:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,2,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,6,6,4,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,6,6,6,6,0,0,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,3,6,6,0,8,0,6"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,2,0,0,0,0,10,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,84,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 70:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,2,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,2,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,11,11,11,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,0,9,0,11,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,7,6,0,11,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,7,6,6,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,7,7,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,85,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,5,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 60;
		break;
	case 71:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,11,11,11"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,9,9,9,9,0,0,11,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,9,0,0,0,0,0,11,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,10,0,0,13,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,0,0,0,0,13,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,13,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,0,0,14,13,13,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,7,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillbackupcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,11,11,11"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,9,9,9,9,0,0,11,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,9,0,0,0,0,0,11,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,0,0,12,0,0,15,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,15,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,0,0,14,0,0,15,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,7,0,0,0,15,15,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillbackupheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,86,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 48;
		break;
	case 72:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,2,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,0,1,2,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,4,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,0,0,6,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,9,0,8,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,7,11,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,8,0,0,0,0,8,8,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,8,6,6,6,0,0,8,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,6,6,0,0,8,8,8"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,87,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,8,0,0,2,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 24;
		self->yoffset = 24;
		break;
	case 73:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,1,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,3,1,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,5,5,0,5,5,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,7,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,9,9,9,0,13,16"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,0,11,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,3,0,0,13,13,13,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,11,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,11,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,11,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,11,11,11,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,8,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,2,88,2,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = (-24);
		self->yoffset = 48;
		break;
	case 74:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,3,1,0,1,2,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,5,5,5,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,3,5,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,5,5,5,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,2,0,2,89,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,5,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 75:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,0,1,2,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,5,0,6,9,9,9,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,5,0,0,5,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,5,0,9,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,9"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,5,0,0,5,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,0,5,5,5"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 76:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,2,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,1,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,10,10,10,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,10,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,5,6,7,8,9,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,4,0,0,0,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,4,3,6,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,4,4,4,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,82,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,4,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,2,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 77:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,12,12,12"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,12,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,3,0,6,0,0,12,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,12,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,12,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,8,0,11,12,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,2,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 48;
		break;
	case 78:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,3,4,5,1,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,1,1,5,1,1,2,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,2,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,2,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,2,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 79:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,4,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,1,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,4,1,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,4,1,1,10,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 80:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,0,0,0,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,3,4,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,5,5,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,5,6,5,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,4,5,5,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,3,4,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,11"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,10"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,2,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 81:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,1,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,11,11,11"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,1,1,1,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,3,3,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,1,1,2,5,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,7,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,9,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,100,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 82:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,1,1,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,3,3,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,1,1,1,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,6,5,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,7,7,1,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,1,1,7,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,7,7,7,7"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,64"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		self->yoffset = 16;
		break;
	case 83:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,7,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,7,6,5,4,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,3,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,4,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,1,1,1,1,1,1,6,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,10,10,10,10,9,8,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,36,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,7,7,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 48;
		break;
	case 84:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,1,7,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,7,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("140,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 85:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,4,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,7,8,9,10,11,11,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,11,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,45,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 48;
		self->yoffset = 32;
		break;
	case 86:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,1,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,1,3,3,3,3,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,11,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,3,3,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 87:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,1,1,1,1,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,5,5,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,5,5,5,5,5"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,23"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,4"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 88:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,4,4,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,5,0,3,0,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,4,4,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,0,2,0,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,3,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,4,0,4,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,4,4,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 89:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,5,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,5,0,5,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,5,0,5,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,5,0,5,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,5,0,5,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,5,0,5,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,5,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 90:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,1,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,1,1,1,1,1,1,1,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,1,1,1,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,0,1,3,3,3,1,0,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,5,5,5,5,5,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,0,1,3,3,3,1,0,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 91:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,5,4,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,6,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,9,8,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,11,10,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,13,12,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,15,14"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,17"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 92:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,2,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,3,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,1,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,1,0,1,0,1,0,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,0,3,0,3,0,3,0,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,3,0,3,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,0,3,0,3,0,3,0,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,3,3,3,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,0,3,0,3,0,3,0,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,3,3,3,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,0,3,0,3,0,3,0,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,3,0,3,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,0,3,0,3,0,3,0,3"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 93:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,2,3,2,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 100, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,10,9,9,8,7,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,10,3,3,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,9,3,3,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,3,3,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,3,3,2,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,27,24,23,23,24,0,0"));
		if (self->scriptflag < 20) {
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,27,30,4,21,20,33,0"));
		} else {
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,27,30,0,21,20,33,0"));
		}
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,25,31,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,25,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,26,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,33,1000,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,33,33,33,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 94:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,2,1,2,3,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 100, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,9,9,3,8,7,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,9,3,3,3,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,10,3,3,2,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,8,3,3,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,27,23,1000,24,24,24,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,26,22,0,0,0,35,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,26,0,0,0,0,28,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,27,20,0,0,0,29,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,1002,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 24;
		break;
	case 95:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,4,2,1,4,4,4,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,1,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,1,8,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,3,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,3,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1001,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1002,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 96:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,4,4,4,4,4,4,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,1,0,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,1,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,8,8,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1001,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1000,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 97:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,4,4,2,1,4,4,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,0,0,0,0,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,1,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,8,1,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,1,1,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,1,1,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1001"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 98:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,4,2,1,4,4,4,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,1,8,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1001"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 99:
		if (self->scriptflag < 20) {
			AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,3,3,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,4,5,4,3,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,7,1,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,6,1,1,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			mapclass_fillcontentp20((mapclass *)self, self->tmap, 300, 1);
			AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,10,10,10,10,10,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,9,9,9,9,9,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,9,4,4,4,4,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,9,4,4,4,4,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,4,3,2,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			mapclass_fillheight((mapclass *)self, self->tmap);
			AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,33,33,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,41,41,41,41,41,0,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,42,41,41,41,41,0,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,40,0,1002,0,0,0,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("33,40,0,0,0,0,50,33,33"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("33,1003,0,0,0,0,0,5,33"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,0,0,0,0,0,33,33"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,33,33,33,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			mapclass_fillobject((mapclass *)self, self->tmap);
			mapclass_fixlevels((mapclass *)self);
			self->yoffset = 32;
		} else {
			AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,3,3,3,3,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,4,5,4,3,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,7,1,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,6,1,1,1,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			mapclass_fillcontentp20((mapclass *)self, self->tmap, 300, 1);
			AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,10,10,10,10,10,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,9,9,9,9,9,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,9,4,4,4,4,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,9,4,4,4,4,4,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,4,3,2,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
			mapclass_fillheight((mapclass *)self, self->tmap);
			AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,33,33,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,41,41,41,41,41,0,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,42,41,41,41,41,0,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,40,0,1002,0,0,0,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("33,40,0,0,0,0,50,33,33"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("33,6,0,0,0,0,0,1001,33"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,0,0,0,0,0,33,33"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,33,33,33,33,0"));
			List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
			mapclass_fillobject((mapclass *)self, self->tmap);
			mapclass_fixlevels((mapclass *)self);
			self->yoffset = 32;
		}
		break;
	case 100:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,3,3,3,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,3,9,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,10,1,1,1,6,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 300, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,10,10,10,10,4,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,9,9,9,9,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,9,4,4,4,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,9,4,3,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,9,4,2,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("42,41,41,41,41,0,1000,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("40,42,41,41,41,0,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("40,40,0,0,0,6,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("40,40,0,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,40,0,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,5,0,51,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,1001,33,33,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 40;
		break;
	case 101:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,3,1,3,3,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,7,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,6,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,8,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 300, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,5,6,1,5,6,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,0,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,1001,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,6,6,0,6,6,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,6,47,6,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,5,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,1002,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 20;
		break;
	case 102:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,3,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,11,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 300, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,7,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,7,1,11,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,2,1,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,33,1002,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,0,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,33,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,1001,5,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,33,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 103:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,2,1,2,5,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,2,2,1,3,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,4,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,2,1,3,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,4,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 311, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,56,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,55,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,54,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 104:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,3,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,3,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,3,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,3,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 340, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,1,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,1,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,2,3,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,2,3,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,2,3,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,1002,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,5,5,5,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,33,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->previousroom = 1;
		self->yoffset = 8;
		break;
	case 105:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,9,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,9,3,9,3,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 300, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,12,5,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,11,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,12,11,12,11,12,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,5,1,5,1,5,5,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,33,33,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,33,0,1001"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,33,33,0,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,0,0,0,0,0,0,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,1000,5,0,0,0,6,6,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,0,0,0,0,0,33,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,33,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 106:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,3,0,3,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,3,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,6,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 300, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,10,1,10,1,10,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,4,10,4,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,4,4,1,4,4,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,4,3,1,3,4,4,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,2,1,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,33,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,0,0,0,0,0,33,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,1001,5,0,0,0,0,1003,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("33,33,0,0,0,0,0,33,33"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,33,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 107:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,2,1,2,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,1,2,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,2,1,2,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,1,2,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,2,1,2,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 311, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,3,3,3,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,3,3,3,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,3,2,2,2,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,1001,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,54,0,0,0,54,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,54,0,0,0,54,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,5,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,1002,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 24;
		break;
	case 108:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,1,2,1,3,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,6,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,8,6,8,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,2,6,2,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,2,1,2,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 311, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,2,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,2,3,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,3,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,2,3,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,2,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,1000,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,0,0,0,0,0,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,54,0,5,0,54,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,33,33,33,1001,33,33,33,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 109:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,4,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,2,4,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 311, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,1001,33,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,55,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,7,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,1000,33,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		mapclass_addsavepoint((mapclass *)self);
		self->yoffset = 16;
		break;
	case 110:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,5,7,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,7,7,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,7,7,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,7,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,2,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 311, 1);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,5,5,5,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,4,4,4,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,3,3,3,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,33,33,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,53,1000,53,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,0,0,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,56,5,0,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,33,33,1001,33,33,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,33,33,33,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->previousroom = 1;
		self->yoffset = 16;
		break;
	case 111:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,5,2,1,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,8,3,8,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,3,3,3,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,2,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,2,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,2,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,5,5,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,5,5,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		mapclass_addsavepoint((mapclass *)self);
		self->yoffset = 16;
		break;
	case 112:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,4,2,1,4,4,4,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,1,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,1,8,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,3,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,3,3,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1001,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,6,6,6,57,6,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,5,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 24;
		break;
	case 113:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,3,0,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,4,2,0,1,1,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,1,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,8,1,2,2,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("8,8,8,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,37,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,6,6,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1000"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,61,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1001,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->xoffset = 16;
		self->yoffset = 20;
		break;
	case 114:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,3,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,4,2,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,4,2,1,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,8,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,8,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,8,8,8,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,8,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,1,6,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1001,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,6,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1000,5,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 115:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,1,0,0,1,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,8,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,1,0,0,1,0,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("8,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1003,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1001,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 116:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,2,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,8,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1003,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		mapclass_addsavepoint((mapclass *)self);
		self->previousroom = 1;
		self->xoffset = 16;
		self->yoffset = 20;
		break;
	case 117:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,20,20,20,20,20,20,20,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,20,0,0,0,0,0,20,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,20,0,0,0,0,0,20,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,20,0,22,20,22,0,20,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,20,0,0,20,0,0,20,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,20,0,0,20,20,20,20,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,20,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,6,5,5,5,5,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,0,0,0,0,0,5,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,0,0,0,0,0,4,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,6,0,8,1,8,0,3,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,1,0,0,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,0,0,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,7,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		mapclass_addsavepoint((mapclass *)self);
		self->yoffset = 16;
		break;
	case 118:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,5,4,4,2,1,4,4,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,3,0,0,0,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,0,0,0,0,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,0,0,1,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,8,1,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,1,1,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,2,1,1,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,2,2,2,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,1001"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,5,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 24;
		break;
	case 119:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,4,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,3,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,8,8,8,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,8,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,8,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,6,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1001,5,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1000,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		break;
	case 120:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,4,4,2,1,4,4,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,8,1,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,6,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1000,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,5,0,0,1001"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 36;
		break;
	case 121:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,4,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,4,4,2,0,0,3,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,4,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,8,1,8,8,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,1,1,8,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,8,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,8,8,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,7,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1001,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1000,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		mapclass_addsavepoint((mapclass *)self);
		self->previousroom = 1;
		self->xoffset = (-4);
		self->yoffset = 28;
		break;
	case 122:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,5,4,6,7,5,6,6,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,5,3,6,3,6,4,6,6"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,3,3,6,3,7,7,6,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("6,5,4,6,6,3,6,6,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,6,4,7,3,6,3,3,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,4,4,3,4,7,4,7,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,7,4,3,3,5,7,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,6,6,4,3,4,4,6"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,3,6,4,3,4,7,4,6"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,2"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 123:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,4,4,2,1,4,2,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,3,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,2,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,8,8,8,4,8,8,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,7,6,5,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,6,6,5,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,5,5,5,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,4,4,4,4,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,8,3,3,3,3,3,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 36;
		break;
	case 124:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,2,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,1,0,0,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,0,1,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,2,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,2,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,8,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,8,0,1,0,0,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("8,0,0,0,1,0,8,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,8,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,0,0,6,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 36;
		break;
	case 125:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,2,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,0,2,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,10,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,11,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,0,7,7,7,6,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,5,5,5,4,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,7,5,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,8,7,5,4,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,0,0,10,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 36;
		break;
	case 126:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,2,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,2,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,2,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,1,1,1,1,1,1"));
		mapclass_fillcontentp20((mapclass *)self, self->tmap, 20, 0);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,6,3,3,5,4,4,6,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,7,4,7,3,6,3,7,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,5,5,3,4,6,7,7,4"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,7,4,7,4,5,6,7,6"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,7,7,6,5,4,3,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("6,4,3,5,4,4,7,4,7"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,7,5,3,4,7,3,4,6"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("3,5,3,4,3,3,5,5,3"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("5,5,3,4,4,3,6,6,6"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 36;
		break;
	case 127:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,0,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,5,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,5,9,5,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,5,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,9,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,9,9,9,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,84,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,5,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 32;
		break;
	case 128:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,0,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,2,1,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,0,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,5,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,3,0,3,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,0,1,0,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,1,1,1,0,0,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,83,2,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,5,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,2,0,2,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		break;
	case 129:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,0,1,2,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,0,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,0,1,0,0,0,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,2,1,0,1,1,1,1,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,4,7,10,13,0,6,6,6"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("4,0,0,0,12,0,0,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("7,0,0,0,11,0,0,6,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("10,0,0,0,10,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("13,12,11,10,0,8,7,6,5"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,8,0,0,0,8"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,7,0,0,0,11"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,6,6,0,6,0,0,0,14"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("6,6,6,0,5,8,11,14,0"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,2,86,2"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,5,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("2,0,2,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 48;
		break;
	case 130:
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,1,1,1,1,1,1,1,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,1,1,1,1,1,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,1,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillcontent((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("1,1,1,1,1,1,1,1,1"));
		mapclass_fillheight((mapclass *)self, self->tmap);
		AS3_STORE_FIELD(As3List *, self, self->tmap, List_new());
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		List_push(AS3_NN(As3List *, self->tmap), any_str("0,0,0,0,0,0,0,0,0"));
		mapclass_fillobject((mapclass *)self, self->tmap);
		mapclass_fixlevels((mapclass *)self);
		self->yoffset = 16;
		;
	}
}

void mapclass_static_init(void)
{
}
