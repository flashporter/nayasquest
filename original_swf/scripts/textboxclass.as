package
{
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   
   public class textboxclass extends Sprite
   {
      
      public var line:Array = [];
      
      public var xp:int;
      
      public var yp:int;
      
      public var lw:int;
      
      public var w:int;
      
      public var h:int;
      
      public var numlines:int;
      
      public var dir:int;
      
      public var r:int;
      
      public var g:int;
      
      public var b:int;
      
      public var tr:int;
      
      public var tg:int;
      
      public var tb:int;
      
      public var textrect:Rectangle;
      
      public var active:Boolean;
      
      public var showname:Boolean;
      
      public var tbcursor:int;
      
      public var tbline:int;
      
      public var textboxstate:int;
      
      public var textboxdelay:int;
      
      public var tl:Number;
      
      public var iter:int;
      
      public var max:int;
      
      public function textboxclass()
      {
         super();
         firstcreate();
      }
      
      public function firstcreate() : void
      {
         var _loc1_:String = null;
         iter = 0;
         while(iter < 10)
         {
            _loc1_ = new String();
            _loc1_ = "";
            line.push(_loc1_);
            iter = iter + 1;
         }
         x = 0;
         y = 0;
         w = 0;
         h = 0;
         numlines = 0;
         lw = 0;
         tl = 0;
         active = false;
         showname = true;
         tbcursor = 0;
         tbline = 1;
         textboxstate = 0;
         textboxdelay = 0;
         dir = 0;
      }
      
      public function clear() : void
      {
         iter = 0;
         while(iter < 12)
         {
            line[iter] = "";
            iter = iter + 1;
         }
         textrect = new Rectangle();
         xp = 0;
         yp = 0;
         w = 0;
         h = 0;
         numlines = 1;
         lw = 0;
         tl = 0;
         active = true;
         showname = true;
         tbcursor = 0;
         tbline = 1;
         textboxstate = 0;
         textboxdelay = 0;
         dir = 0;
      }
      
      public function centerx() : void
      {
         resize();
         xp = 160 - w / 2;
         resize();
      }
      
      public function centery() : void
      {
         resize();
         yp = 120 - h / 2;
         resize();
      }
      
      public function adjust() : void
      {
         resize();
         if(xp < 3)
         {
            xp = 3;
         }
         if(yp < 3)
         {
            yp = 3;
         }
         if(xp + w > 317)
         {
            xp = 317 - w;
         }
         if(yp + h > 237)
         {
            yp = 237 - h;
         }
         resize();
      }
      
      public function initcol(param1:int, param2:int, param3:int) : void
      {
         tr = param1;
         tg = param2;
         tb = param3;
         r = 0;
         g = 0;
         b = 0;
         tl = 0.5;
      }
      
      public function setcol(param1:int, param2:int, param3:int) : void
      {
         r = param1;
         g = param2;
         b = param3;
      }
      
      public function update() : void
      {
         if(textboxstate == 1)
         {
            tl += 0.1;
            if(tl >= 1)
            {
               tl = 1;
            }
            setcol(int(tr * tl),int(tg * tl),int(tb * tl));
            textboxdelay += 4;
            if(textboxdelay >= 40)
            {
               textboxdelay = 0;
               textboxstate = textboxstate + 1;
               tbcursor = 0;
               tbline = 0;
            }
         }
         else if(textboxstate == 2)
         {
            textboxdelay = textboxdelay - 1;
            if(textboxdelay <= 0)
            {
               textboxdelay = 0;
               tbcursor += 3;
               if(tbcursor > line[tbline].length)
               {
                  tbline = tbline + 1;
                  tbcursor = 0;
                  if(tbline >= numlines)
                  {
                     textboxstate = textboxstate + 1;
                  }
               }
            }
         }
         else if(textboxstate == 4)
         {
            tl -= 0.1;
            if(tl <= 0.5)
            {
               tl = 0.5;
            }
            setcol(int(tr * tl),int(tg * tl),int(tb * tl));
            textboxdelay += 4;
            if(textboxdelay >= 40 || tl <= 0.5)
            {
               tl = 0.5;
               textboxdelay = 0;
               textboxstate = 5;
               tbcursor = 0;
               tbline = 0;
            }
         }
      }
      
      public function remove() : void
      {
         textboxstate = 3;
         tl = 1;
      }
      
      public function removefast() : void
      {
         textboxstate = 3;
         tl = 0.4;
      }
      
      public function resize() : void
      {
         max = 0;
         iter = 0;
         while(iter < numlines)
         {
            if(help.len(line[iter]) > max)
            {
               max = help.len(line[iter]);
            }
            iter = iter + 1;
         }
         lw = max;
         w = max + 14;
         h = 8 + (numlines - 1) * 10;
      }
      
      public function addline(param1:String) : void
      {
         line[numlines] = param1;
         numlines = numlines + 1;
         resize();
         if(numlines >= 12)
         {
            numlines = 0;
         }
      }
   }
}

