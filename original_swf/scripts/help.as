package
{
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   
   public class help
   {
      
      public static const BACKSPACE:int = 8;
      
      public static const TAB:int = 9;
      
      public static const ENTER:int = 13;
      
      public static const COMMAND:int = 15;
      
      public static const SHIFT:int = 16;
      
      public static const CONTROL:int = 17;
      
      public static const ALT:int = 18;
      
      public static const PAUSE:int = 19;
      
      public static const CAPS_LOCK:int = 20;
      
      public static const ESCAPE:int = 27;
      
      public static const SPACE:int = 32;
      
      public static const PAGE_UP:int = 33;
      
      public static const PAGE_DOWN:int = 34;
      
      public static const END:int = 35;
      
      public static const HOME:int = 36;
      
      public static const LEFT:int = 37;
      
      public static const UP:int = 38;
      
      public static const RIGHT:int = 39;
      
      public static const DOWN:int = 40;
      
      public static const INSERT:int = 45;
      
      public static const DELETE:int = 46;
      
      public static const ZERO:int = 48;
      
      public static const ONE:int = 49;
      
      public static const TWO:int = 50;
      
      public static const THREE:int = 51;
      
      public static const FOUR:int = 52;
      
      public static const FIVE:int = 53;
      
      public static const SIX:int = 54;
      
      public static const SEVEN:int = 55;
      
      public static const EIGHT:int = 56;
      
      public static const NINE:int = 57;
      
      public static const A:int = 65;
      
      public static const B:int = 66;
      
      public static const C:int = 67;
      
      public static const D:int = 68;
      
      public static const E:int = 69;
      
      public static const F:int = 70;
      
      public static const G:int = 71;
      
      public static const H:int = 72;
      
      public static const I:int = 73;
      
      public static const J:int = 74;
      
      public static const K:int = 75;
      
      public static const L:int = 76;
      
      public static const M:int = 77;
      
      public static const N:int = 78;
      
      public static const O:int = 79;
      
      public static const P:int = 80;
      
      public static const Q:int = 81;
      
      public static const R:int = 82;
      
      public static const S:int = 83;
      
      public static const T:int = 84;
      
      public static const U:int = 85;
      
      public static const V:int = 86;
      
      public static const W:int = 87;
      
      public static const X:int = 88;
      
      public static const Y:int = 89;
      
      public static const Z:int = 90;
      
      public static const NUM0:int = 96;
      
      public static const NUM1:int = 97;
      
      public static const NUM2:int = 98;
      
      public static const NUM3:int = 99;
      
      public static const NUM4:int = 100;
      
      public static const NUM5:int = 101;
      
      public static const NUM6:int = 102;
      
      public static const NUM7:int = 103;
      
      public static const NUM8:int = 104;
      
      public static const NUM9:int = 105;
      
      public static const MULTIPLY:int = 106;
      
      public static const ADD:int = 107;
      
      public static const NUMENTER:int = 108;
      
      public static const SUBTRACT:int = 109;
      
      public static const DECIMAL:int = 110;
      
      public static const DIVIDE:int = 111;
      
      public static const F1:int = 112;
      
      public static const F2:int = 113;
      
      public static const F3:int = 114;
      
      public static const F4:int = 115;
      
      public static const F5:int = 116;
      
      public static const F6:int = 117;
      
      public static const F7:int = 118;
      
      public static const F8:int = 119;
      
      public static const F9:int = 120;
      
      public static const F11:int = 122;
      
      public static const F12:int = 123;
      
      public static const NUM_LOCK:int = 144;
      
      public static const SCROLL_LOCK:int = 145;
      
      public static const COLON:int = 186;
      
      public static const PLUS:int = 187;
      
      public static const COMMA:int = 188;
      
      public static const MINUS:int = 189;
      
      public static const PERIOD:int = 190;
      
      public static const BACKSLASH:int = 191;
      
      public static const TILDE:int = 192;
      
      public static const LEFT_BRACKET:int = 219;
      
      public static const SLASH:int = 220;
      
      public static const RIGHT_BRACKET:int = 221;
      
      public static const QUOTE:int = 222;
      
      public static var bfontpos:int;
      
      public static var cur:int;
      
      public static var sine:Array;
      
      public static var cosine:Array;
      
      public static var glow:int;
      
      public static var slowsine:int;
      
      public static var glowdir:int;
      
      public static var globaltemp:int;
      
      public static var globaltemp2:int;
      
      public static var globaltemp3:int;
      
      public static var bfontlen:Array = [];
      
      public function help()
      {
         super();
      }
      
      public static function init() : void
      {
         var _loc1_:int = 0;
         sine = [];
         cosine = [];
         _loc1_ = 0;
         while(_loc1_ < 64)
         {
            sine[_loc1_] = Math.sin(_loc1_ * 6.283 / 64);
            cosine[_loc1_] = Math.cos(_loc1_ * 6.283 / 64);
            _loc1_++;
         }
         glow = 0;
         glowdir = 0;
         slowsine = 0;
         createbfont();
      }
      
      public static function opa(param1:int) : int
      {
         return (param1 + 32) % 64;
      }
      
      public static function number(param1:int) : String
      {
         switch(param1)
         {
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
         }
      }
      
      public static function removeObject(param1:Object, param2:Array) : void
      {
         var _loc3_:String = null;
         for(_loc3_ in param2)
         {
            if(param2[_loc3_] == param1)
            {
               param2.splice(_loc3_,1);
               break;
            }
         }
      }
      
      public static function hexadex(param1:int) : String
      {
         if(param1 < 10)
         {
            return String(param1);
         }
         if(param1 == 10)
         {
            return "A";
         }
         if(param1 == 11)
         {
            return "B";
         }
         if(param1 == 12)
         {
            return "C";
         }
         if(param1 == 13)
         {
            return "D";
         }
         if(param1 == 14)
         {
            return "E";
         }
         if(param1 == 15)
         {
            return "F";
         }
         return "G";
      }
      
      public static function updateglow() : void
      {
         slowsine = slowsine + 1;
         if(slowsine >= 64)
         {
            slowsine = 0;
         }
         if(glowdir == 0)
         {
            glow = glow + 1;
            if(glow >= 63)
            {
               glowdir = 1;
            }
         }
         else
         {
            glow = glow - 1;
            if(glow < 1)
            {
               glowdir = 0;
            }
         }
      }
      
      public static function inbox(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int) : Boolean
      {
         if(param1 >= param3 && param1 <= param5)
         {
            if(param2 >= param4 && param2 <= param6)
            {
               return true;
            }
         }
         return false;
      }
      
      public static function inboxw(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int) : Boolean
      {
         if(param1 >= param3 && param1 <= param3 + param5)
         {
            if(param2 >= param4 && param2 <= param4 + param6)
            {
               return true;
            }
         }
         return false;
      }
      
      public static function threedigits(param1:int) : String
      {
         if(param1 < 10)
         {
            return "00" + String(param1);
         }
         if(param1 < 100)
         {
            return "0" + String(param1);
         }
         return String(param1);
      }
      
      public static function thousand(param1:int) : String
      {
         var _loc2_:int = 0;
         if(param1 < 1000)
         {
            return "$" + String(param1);
         }
         if(param1 < 1000000)
         {
            return "$" + String((param1 - param1 % 1000) / 1000) + "," + threedigits(param1 % 1000);
         }
         _loc2_ = (param1 - param1 % 1000) / 1000;
         return "$" + String((_loc2_ - _loc2_ % 1000) / 1000) + "," + threedigits(_loc2_ % 1000) + "," + threedigits(param1 % 1000);
      }
      
      public static function len(param1:String) : int
      {
         var _loc2_:int = 0;
         bfontpos = 0;
         _loc2_ = 0;
         while(_loc2_ < param1.length)
         {
            cur = param1.charCodeAt(_loc2_);
            bfontpos += bfontlen[cur];
            _loc2_++;
         }
         return bfontpos;
      }
      
      public static function Instr(param1:String, param2:String, param3:int = 1) : int
      {
         return param1.indexOf(param2,param3 - 1) + 1;
      }
      
      public static function Mid(param1:String, param2:int = 0, param3:int = 1) : String
      {
         return param1.substr(param2,param3);
      }
      
      public static function Left(param1:String, param2:int = 1) : String
      {
         return param1.substr(0,param2);
      }
      
      public static function Right(param1:String, param2:int = 1) : String
      {
         return param1.substr(param1.length - param2,param2);
      }
      
      public static function adjustletter(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen[_loc3_] + param2;
         bfontlen[_loc3_] = _loc4_;
         bfontlen[param1 + 32] += param2;
      }
      
      public static function adjustcharacter(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen[_loc3_] + param2;
         bfontlen[_loc3_] = _loc4_;
      }
      
      public static function createbfont() : void
      {
         var _loc1_:int = 0;
         _loc1_ = 0;
         while(_loc1_ < 256)
         {
            bfontlen.push(6);
            _loc1_++;
         }
         adjustcharacter("i".charCodeAt(0),-4);
         adjustcharacter("j".charCodeAt(0),-2);
         adjustcharacter("l".charCodeAt(0),-3);
         adjustcharacter("f".charCodeAt(0),-1);
         adjustcharacter("m".charCodeAt(0),2);
         adjustcharacter("w".charCodeAt(0));
         adjustcharacter("\'".charCodeAt(0),-4);
         adjustcharacter(".".charCodeAt(0),-2);
         adjustcharacter(",".charCodeAt(0),-2);
      }
   }
}

