/* bigroom/input/KeyPoll.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef KeyPoll_gcRefs[] = {
	{(uint16_t)offsetof(KeyPoll, states), 0},
	{(uint16_t)offsetof(KeyPoll, dispObj), 0},
};
const As3Class KeyPoll_class = {
	"KeyPoll", NULL, NULL,
	.gcRefs = KeyPoll_gcRefs,
	.gcRefCount = 2,
	.qualified = "bigroom.input::KeyPoll",
};

KeyPoll *KeyPoll_new(DisplayObject *param1)
{
	KeyPoll *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &KeyPoll_class;
	self->click = false;
	self->hasclicked = false;
	self->press = false;
	self->onscreen = true;
	KeyPoll_ctor(self, param1);
	return self;
}

void KeyPoll_ctor(KeyPoll *self, DisplayObject *param1)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(As3Bytes *, self, self->states, As3Bytes_new());
	As3Bytes_writeUnsignedInt(self->states, 0);
	As3Bytes_writeUnsignedInt(self->states, 0);
	As3Bytes_writeUnsignedInt(self->states, 0);
	As3Bytes_writeUnsignedInt(self->states, 0);
	As3Bytes_writeUnsignedInt(self->states, 0);
	As3Bytes_writeUnsignedInt(self->states, 0);
	As3Bytes_writeUnsignedInt(self->states, 0);
	As3Bytes_writeUnsignedInt(self->states, 0);
	AS3_STORE_FIELD(DisplayObject *, self, self->dispObj, param1);
	V_EventDispatcher_addEventListener(self->dispObj, "keyDown", any_fn(self, (void *)KeyPoll_keyDownListener), false, 0, true);
	V_EventDispatcher_addEventListener(self->dispObj, "keyUp", any_fn(self, (void *)KeyPoll_keyUpListener), false, 0, true);
	V_EventDispatcher_addEventListener(self->dispObj, "activate", any_fn(self, (void *)KeyPoll_activateListener), false, 0, true);
	V_EventDispatcher_addEventListener(self->dispObj, "deactivate", any_fn(self, (void *)KeyPoll_deactivateListener), false, 0, true);
	V_EventDispatcher_addEventListener(self->dispObj, "mouseDown", any_fn(self, (void *)KeyPoll_mouseDownListener), false, 0, false);
	V_EventDispatcher_addEventListener(self->dispObj, "mouseUp", any_fn(self, (void *)KeyPoll_mouseUpListener), false, 0, false);
	V_EventDispatcher_addEventListener(self->dispObj, "mouseOut", any_fn(self, (void *)KeyPoll_mouseOutHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->dispObj, "mouseOver", any_fn(self, (void *)KeyPoll_mouseOverHandler), false, 0, false);
}

void KeyPoll_mouseOverHandler(KeyPoll *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->onscreen = true;
}

void KeyPoll_mouseOutHandler(KeyPoll *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->onscreen = false;
}

void KeyPoll_mouseUpListener(KeyPoll *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->press = false;
	self->click = false;
	self->hasclicked = false;
}

void KeyPoll_mouseDownListener(KeyPoll *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->press = true;
	self->click = true;
	self->hasclicked = true;
}

void KeyPoll_keyDownListener(KeyPoll *self, KeyboardEvent *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(AS3_SHR((int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode), 3));
	_loc3_ = (As3Bytes_get(self->states, _loc2_) | ((int32_t)((uint32_t)1 << ((((int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) & 7)) & 31))));
	As3Bytes_set(self->states, _loc2_, _loc3_);
}

void KeyPoll_keyUpListener(KeyPoll *self, KeyboardEvent *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(AS3_SHR((int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode), 3));
	_loc3_ = (As3Bytes_get(self->states, _loc2_) & (~(((int32_t)((uint32_t)1 << ((((int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) & 7)) & 31))))));
	As3Bytes_set(self->states, _loc2_, _loc3_);
}

void KeyPoll_activateListener(KeyPoll *self, Event *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc2_ = 0;
	while (_loc2_ < 8) {
		As3Bytes_set(self->states, _loc2_, 0);
		_loc2_++;
	}
}

void KeyPoll_deactivateListener(KeyPoll *self, Event *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc2_ = 0;
	while (_loc2_ < 8) {
		As3Bytes_set(self->states, _loc2_, 0);
		_loc2_++;
	}
}

bool KeyPoll_isDown(KeyPoll *self, uint32_t param1)
{
	AS3_SELF(self);
	return (((As3Bytes_get(self->states, (int32_t)(AS3_SHR((int32_t)(param1), 3))) & ((int32_t)((uint32_t)1 << ((((int32_t)(param1) & 7)) & 31))))) != 0);
	return false;
}

bool KeyPoll_isUp(KeyPoll *self, uint32_t param1)
{
	AS3_SELF(self);
	return (((As3Bytes_get(self->states, (int32_t)(AS3_SHR((int32_t)(param1), 3))) & ((int32_t)((uint32_t)1 << ((((int32_t)(param1) & 7)) & 31))))) == 0);
	return false;
}

void KeyPoll_static_init(void)
{
}
