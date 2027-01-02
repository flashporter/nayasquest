/* help.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t help_BACKSPACE = 8;
int32_t help_TAB = 9;
int32_t help_ENTER = 13;
int32_t help_COMMAND = 15;
int32_t help_SHIFT = 16;
int32_t help_CONTROL = 17;
int32_t help_ALT = 18;
int32_t help_PAUSE = 19;
int32_t help_CAPS_LOCK = 20;
int32_t help_ESCAPE = 27;
int32_t help_SPACE = 32;
int32_t help_PAGE_UP = 33;
int32_t help_PAGE_DOWN = 34;
int32_t help_END = 35;
int32_t help_HOME = 36;
int32_t help_LEFT = 37;
int32_t help_UP = 38;
int32_t help_RIGHT = 39;
int32_t help_DOWN = 40;
int32_t help_INSERT = 45;
int32_t help_DELETE = 46;
int32_t help_ZERO = 48;
int32_t help_ONE = 49;
int32_t help_TWO = 50;
int32_t help_THREE = 51;
int32_t help_FOUR = 52;
int32_t help_FIVE = 53;
int32_t help_SIX = 54;
int32_t help_SEVEN = 55;
int32_t help_EIGHT = 56;
int32_t help_NINE = 57;
int32_t help_A = 65;
int32_t help_B = 66;
int32_t help_C = 67;
int32_t help_D = 68;
int32_t help_E = 69;
int32_t help_F = 70;
int32_t help_G = 71;
int32_t help_H = 72;
int32_t help_I = 73;
int32_t help_J = 74;
int32_t help_K = 75;
int32_t help_L = 76;
int32_t help_M = 77;
int32_t help_N = 78;
int32_t help_O = 79;
int32_t help_P = 80;
int32_t help_Q = 81;
int32_t help_R = 82;
int32_t help_S = 83;
int32_t help_T = 84;
int32_t help_U = 85;
int32_t help_V = 86;
int32_t help_W = 87;
int32_t help_X = 88;
int32_t help_Y = 89;
int32_t help_Z = 90;
int32_t help_NUM0 = 96;
int32_t help_NUM1 = 97;
int32_t help_NUM2 = 98;
int32_t help_NUM3 = 99;
int32_t help_NUM4 = 100;
int32_t help_NUM5 = 101;
int32_t help_NUM6 = 102;
int32_t help_NUM7 = 103;
int32_t help_NUM8 = 104;
int32_t help_NUM9 = 105;
int32_t help_MULTIPLY = 106;
int32_t help_ADD = 107;
int32_t help_NUMENTER = 108;
int32_t help_SUBTRACT = 109;
int32_t help_DECIMAL = 110;
int32_t help_DIVIDE = 111;
int32_t help_F1 = 112;
int32_t help_F2 = 113;
int32_t help_F3 = 114;
int32_t help_F4 = 115;
int32_t help_F5 = 116;
int32_t help_F6 = 117;
int32_t help_F7 = 118;
int32_t help_F8 = 119;
int32_t help_F9 = 120;
int32_t help_F11 = 122;
int32_t help_F12 = 123;
int32_t help_NUM_LOCK = 144;
int32_t help_SCROLL_LOCK = 145;
int32_t help_COLON = 186;
int32_t help_PLUS = 187;
int32_t help_COMMA = 188;
int32_t help_MINUS = 189;
int32_t help_PERIOD = 190;
int32_t help_BACKSLASH = 191;
int32_t help_TILDE = 192;
int32_t help_LEFT_BRACKET = 219;
int32_t help_SLASH = 220;
int32_t help_RIGHT_BRACKET = 221;
int32_t help_QUOTE = 222;
int32_t help_bfontpos;
int32_t help_cur;
As3List *help_sine;
As3List *help_cosine;
int32_t help_glow;
int32_t help_slowsine;
int32_t help_glowdir;
int32_t help_globaltemp;
int32_t help_globaltemp2;
int32_t help_globaltemp3;
As3List *help_bfontlen;

const As3Class help_class = {
	"help", NULL, (void *(*)(void))help_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

help *help_new(void)
{
	if (!help_inited)
		help_static_init();
	help *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &help_class;
	help_ctor(self);
	return self;
}

void help_ctor(help *self)
{
	/* super() */ (void)0;
}

void help_init(void)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	Number _t3;
	As3List *_t4;
	int32_t _t5;
	Number _t6;
	_loc1_ = 0;
	help_sine = List_new();
	help_cosine = List_new();
	_loc1_ = 0;
	{
		const bool _nwd = help_cosine != help_sine;
		As3NumRw _nw0 = _nwd ? List_numRw(help_sine) : List_numRwAliased();
		As3NumRw _nw1 = _nwd ? List_numRw(help_cosine) : List_numRwAliased();
		while (_loc1_ < 64) {
			_t1 = help_sine, _t2 = _loc1_, _t3 = sin(((Number)(_loc1_ * 6.283) / 64)), List_rwSet(&_nw0, _t1, _t2, _t3);
			_t4 = help_cosine, _t5 = _loc1_, _t6 = cos(((Number)(_loc1_ * 6.283) / 64)), List_rwSet(&_nw1, _t4, _t5, _t6);
			_loc1_++;
		}
	}
	help_glow = 0;
	help_glowdir = 0;
	help_slowsine = 0;
	help_createbfont();
}

int32_t help_opa(int32_t param1)
{
	return AS3_INT(as3_mod((((int64_t)param1 + 32)), 64));
	return 0;
}

const char *help_number(int32_t param1)
{
	switch (param1) {
	case 0:
		return "Zero";
	case 1:
		return "One";
	case 2:
		return "Two";
	case 3:
		return "Three";
	case 4:
		return "Four";
	case 5:
		return "Five";
	case 6:
		return "Six";
	case 7:
		return "Seven";
	case 8:
		return "Eight";
	case 9:
		return "Nine";
	case 10:
		return "Ten";
	case 11:
		return "Eleven";
	case 12:
		return "Twelve";
	case 13:
		return "Thirteen";
	case 14:
		return "Fourteen";
	case 15:
		return "Fifteen";
	case 16:
		return "Sixteen";
	case 17:
		return "Seventeen";
	case 18:
		return "Eighteen";
	case 19:
		return "Nineteen";
	case 20:
		return "Twenty";
	case 21:
		return "Twenty One";
	default:
		return "Some";
		;
	}
	return NULL;
}

void help_removeObject(Any param1, As3List *param2)
{
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc3_ = NULL;
	for (_o1 = any_obj(param2), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		if (any_eq(dyn_index_in(NULL, any_obj(param2), any_str(_loc3_)), param1)) {
			List_spliceDrop(AS3_NN(As3List *, param2), AS3_INT(as3_str_num(_loc3_)), 1, NULL);
			break;
		}
	}
}

const char *help_hexadex(int32_t param1)
{
	if (param1 < 10) {
		return as3_num_str(param1);
	}
	if (param1 == 10) {
		return "A";
	}
	if (param1 == 11) {
		return "B";
	}
	if (param1 == 12) {
		return "C";
	}
	if (param1 == 13) {
		return "D";
	}
	if (param1 == 14) {
		return "E";
	}
	if (param1 == 15) {
		return "F";
	}
	return "G";
	return NULL;
}

void help_updateglow(void)
{
	help_slowsine = (int32_t)(uint32_t)(((int64_t)help_slowsine + 1));
	if (help_slowsine >= 64) {
		help_slowsine = 0;
	}
	if (help_glowdir == 0) {
		help_glow = (int32_t)(uint32_t)(((int64_t)help_glow + 1));
		if (help_glow >= 63) {
			help_glowdir = 1;
		}
	} else {
		help_glow = (int32_t)(uint32_t)(((int64_t)help_glow - 1));
		if (help_glow < 1) {
			help_glowdir = 0;
		}
	}
}

bool help_inbox(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6)
{
	if ((param1 >= param3) && (param1 <= param5)) {
		if ((param2 >= param4) && (param2 <= param6)) {
			return true;
		}
	}
	return false;
	return false;
}

bool help_inboxw(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6)
{
	if ((param1 >= param3) && (param1 <= ((int64_t)param3 + param5))) {
		if ((param2 >= param4) && (param2 <= ((int64_t)param4 + param6))) {
			return true;
		}
	}
	return false;
	return false;
}

const char *help_threedigits(int32_t param1)
{
	if (param1 < 10) {
		return AS3_CAT("00", as3_num_str(param1));
	}
	if (param1 < 100) {
		return AS3_CAT("0", as3_num_str(param1));
	}
	return as3_num_str(param1);
	return NULL;
}

const char *help_thousand(int32_t param1)
{
	int32_t _loc2_ = 0;
	_loc2_ = 0;
	if (param1 < 1000) {
		return AS3_CAT("$", as3_num_str(param1));
	}
	if (param1 < 1000000) {
		return AS3_CAT("$", as3_num_str(((Number)((param1 - as3_mod(param1, 1000))) / 1000)), ",", help_threedigits(AS3_INT(as3_mod(param1, 1000))));
	}
	_loc2_ = AS3_INT(((Number)((param1 - as3_mod(param1, 1000))) / 1000));
	return AS3_CAT("$", as3_num_str(((Number)((_loc2_ - as3_mod(_loc2_, 1000))) / 1000)), ",", help_threedigits(AS3_INT(as3_mod(_loc2_, 1000))), ",", help_threedigits(AS3_INT(as3_mod(param1, 1000))));
	return NULL;
}

int32_t help_len(const char *param1)
{
	int32_t _loc2_ = 0;
	_loc2_ = 0;
	help_bfontpos = 0;
	_loc2_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while (_loc2_ < Text_lengthNN(&_tx1)) {
			help_cur = AS3_INT(Text_codeNN(&_tx1, _loc2_));
			help_bfontpos = AS3_INT(any_to_num(any_add(any_num(help_bfontpos), List_get(help_bfontlen, help_cur))));
			_loc2_++;
		}
	}
	return help_bfontpos;
	return 0;
}

int32_t help_Instr(const char *param1, const char *param2, int32_t param3)
{
	return (int32_t)(uint32_t)(((int64_t)(as3_str_indexOf(AS3_NN(const char *, param1), param2, (Number)(((int64_t)param3 - 1)))) + 1));
	return 0;
}

const char *help_Mid(const char *param1, int32_t param2, int32_t param3)
{
	return as3_str_substr(AS3_NN(const char *, param1), param2, param3);
	return NULL;
}

const char *help_Left(const char *param1, int32_t param2)
{
	return as3_str_substr(AS3_NN(const char *, param1), 0, param2);
	return NULL;
}

const char *help_Right(const char *param1, int32_t param2)
{
	return as3_str_substr(AS3_NN(const char *, param1), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - param2)), param2);
	return NULL;
}

void help_adjustletter(int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	Number _loc4_ = NAN;
	_loc3_ = param1;
	_loc4_ = any_to_num(any_add(List_get(help_bfontlen, _loc3_), any_num(param2)));
	List_setNum(help_bfontlen, _loc3_, _loc4_);
	List_setN(help_bfontlen, (Number)(((int64_t)param1 + 32)), any_add(List_getN(help_bfontlen, (Number)(((int64_t)param1 + 32))), any_num(param2)));
}

void help_adjustcharacter(int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	Number _loc4_ = NAN;
	_loc3_ = param1;
	_loc4_ = any_to_num(any_add(List_get(help_bfontlen, _loc3_), any_num(param2)));
	List_setNum(help_bfontlen, _loc3_, _loc4_);
}

void help_createbfont(void)
{
	int32_t _loc1_ = 0;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	int32_t _t7;
	int32_t _t8;
	_loc1_ = 0;
	_loc1_ = 0;
	while (_loc1_ < 256) {
		List_push(AS3_NN(As3List *, help_bfontlen), any_num(6));
		_loc1_++;
	}
	_t1 = AS3_INT(as3_str_charCodeAt("i", 0)), help_adjustcharacter(_t1, (-4));
	_t2 = AS3_INT(as3_str_charCodeAt("j", 0)), help_adjustcharacter(_t2, (-2));
	_t3 = AS3_INT(as3_str_charCodeAt("l", 0)), help_adjustcharacter(_t3, (-3));
	_t4 = AS3_INT(as3_str_charCodeAt("f", 0)), help_adjustcharacter(_t4, (-1));
	_t5 = AS3_INT(as3_str_charCodeAt("m", 0)), help_adjustcharacter(_t5, 2);
	help_adjustcharacter(AS3_INT(as3_str_charCodeAt("w", 0)), 1);
	_t6 = AS3_INT(as3_str_charCodeAt("'", 0)), help_adjustcharacter(_t6, (-4));
	_t7 = AS3_INT(as3_str_charCodeAt(".", 0)), help_adjustcharacter(_t7, (-2));
	_t8 = AS3_INT(as3_str_charCodeAt(",", 0)), help_adjustcharacter(_t8, (-2));
}

bool help_inited;
void help_static_init(void)
{
	if (help_inited)
		return;
	help_inited = true;
	help_bfontlen = List_new();
}
