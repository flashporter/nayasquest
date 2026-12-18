package
{
   import flash.display.*;
   import flash.events.*;
   import flash.filters.ShaderFilter;
   import flash.geom.*;
   import flash.net.*;
   import flash.text.*;
   
   public class graphicsclass extends Sprite
   {
      
      public var tblendmode:String;
      
      public var backgrounds:Array = [];
      
      public var images:Array = [];
      
      public var tiles:Array = [];
      
      public var sprites:Array = [];
      
      public var ct:ColorTransform;
      
      public var tiles_rect:Rectangle;
      
      public var sprites_rect:Rectangle;
      
      public var bfont_rect:Rectangle;
      
      public var skewed_bfont_rect:Rectangle;
      
      public var bfontmask_rect:Rectangle;
      
      public var images_rect:Rectangle;
      
      public var tl:Point;
      
      public var trect:Rectangle;
      
      public var tpoint:Point;
      
      public var tbuffer:BitmapData;
      
      public var tbuffer2:BitmapData;
      
      public var tbuffer3:BitmapData;
      
      public var i:int;
      
      public var j:int;
      
      public var k:int;
      
      public var l:int;
      
      public var m:int;
      
      public var imagebuf:BitmapData;
      
      public var tmpbuffer:BitmapData;
      
      public var currentfont:String;
      
      public var fontheight:int;
      
      public var fontwidth:int;
      
      public var bfont:Array = [];
      
      public var bfontlen:Array = [];
      
      public var bfontpos:int;
      
      public var cur:int;
      
      public var bfont2:Array = [];
      
      public var bfontlen2:Array = [];
      
      public var bfontpos2:int;
      
      public var bfont3:Array = [];
      
      public var bfontlen3:Array = [];
      
      public var bfontpos3:int;
      
      public var bfont4:Array = [];
      
      public var bfontlen4:Array = [];
      
      public var bfontpos4:int;
      
      public var bfont5:Array = [];
      
      public var bfontlen5:Array = [];
      
      public var bfontpos5:int;
      
      public var bfont6:Array = [];
      
      public var bfontlen6:Array = [];
      
      public var bfontpos6:int;
      
      public var temp:int;
      
      public var temp2:int;
      
      public var temp3:int;
      
      public var alphamult:uint;
      
      public var stemp:String;
      
      public var buffer:BitmapData;
      
      public var textboxbuffer:BitmapData;
      
      public var tempstring:String;
      
      public var actualx:int;
      
      public var actualy:int;
      
      public var compareheight:int;
      
      public var compareheight2:int;
      
      public var temptile:BitmapData;
      
      public var templetter:BitmapData;
      
      public var templetter3:BitmapData;
      
      public var backbuffer:BitmapData;
      
      public var textbuffer:BitmapData;
      
      public var textbufferscreen:Bitmap;
      
      public var fadebuffer:BitmapData;
      
      public var screenbuffer:BitmapData;
      
      public var screen:Bitmap;
      
      public var activetb:int;
      
      public var ntextbox:int;
      
      public var textbox:Array = [];
      
      public var txname:String;
      
      public var keepname:Boolean;
      
      public var nameactive:Boolean;
      
      public var stringbreak:String;
      
      public var stringbreakcounter:int;
      
      public var stringbreakline:int;
      
      public var speaker:String;
      
      public var speakernum:int;
      
      public var activenpc:int;
      
      public var activenpcscript:String;
      
      public var linewidth:int;
      
      public var reddotx:int = 0;
      
      public var reddoty:int = 0;
      
      public var boxcol:int = 0;
      
      public var bigbuffer:BitmapData;
      
      public var bigbufferscreen:Bitmap;
      
      public var scaleMatrix:Matrix = new Matrix();
      
      public var tempshape:Shape = new Shape();
      
      public var shapematrix:Matrix = new Matrix();
      
      public var backgroundstate:int;
      
      public var backgrounddelay:int;
      
      public var backgroundstate2:int;
      
      public var background:int;
      
      public var fademode:int;
      
      public var fadeamount:int;
      
      public var normalfont:Font;
      
      public var normalfontdata:TextFormat;
      
      public var fontposition:Matrix;
      
      public var globaltext:TextField;
      
      public var tmpline:String;
      
      public var pbfilter1:ShaderFilter;
      
      public var r1:int;
      
      public var r2:int;
      
      public var g1:int;
      
      public var g2:int;
      
      public var b1:int;
      
      public var b2:int;
      
      public function graphicsclass()
      {
         super();
      }
      
      public function init() : void
      {
         var _loc1_:textboxclass = null;
         tiles_rect = new Rectangle(0,0,32,32);
         sprites_rect = new Rectangle(0,0,64,64);
         trect = new Rectangle();
         tpoint = new Point();
         tbuffer = new BitmapData(1,1,true);
         tl = new Point(0,0);
         ct = new ColorTransform(0,0,0,1,255,255,255,1);
         fadeamount = 255;
         fademode = 3;
         currentfont = "retroville";
         fontwidth = 8;
         fontheight = 8;
         if(currentfont == "terminal")
         {
            fontheight = 12;
         }
         if(currentfont == "casual")
         {
            fontheight = 16;
         }
         if(currentfont == "2xcrypt")
         {
            fontwidth = 16;
            fontheight = 16;
         }
         bfont_rect = new Rectangle(0,0,fontwidth,fontheight);
         skewed_bfont_rect = new Rectangle(0,0,fontwidth,fontheight * 2);
         backgroundstate = 0;
         backgrounddelay = 0;
         backgroundstate2 = 0;
         imagebuf = new BitmapData(320,240,true,0);
         templetter = new BitmapData(6,12,true,0);
         templetter3 = new BitmapData(24,48,true,0);
         bigbuffer = new BitmapData(320,240,true,0);
         bigbufferscreen = new Bitmap(bigbuffer);
         bigbufferscreen.width = 640;
         bigbufferscreen.height = 480;
         scaleMatrix = new Matrix();
         normalfont = new NormalTTF();
         normalfontdata = new TextFormat();
         normalfontdata.font = normalfont.fontName;
         normalfontdata.size = 20;
         globaltext = new TextField();
         globaltext.autoSize = "left";
         globaltext.defaultTextFormat = normalfontdata;
         globaltext.embedFonts = true;
         fontposition = new Matrix();
         i = 0;
         while(i < 30)
         {
            _loc1_ = new textboxclass();
            textbox.push(_loc1_);
            i = i + 1;
         }
         ntextbox = 0;
         txname = "";
         activetb = -1;
         backbuffer = new BitmapData(320,240,false,0);
         textbuffer = new BitmapData(640,480,false,0);
         fadebuffer = new BitmapData(320,240,false,0);
         screenbuffer = new BitmapData(640,480,false,0);
         textboxbuffer = new BitmapData(320,240,false,0);
         temptile = new BitmapData(32,32,false,0);
         screen = new Bitmap(screenbuffer);
         screen.width = 640;
         screen.height = 480;
         addChild(screen);
      }
      
      public function RGB(param1:Number, param2:Number, param3:Number) : Number
      {
         return param3 | param2 << 8 | param1 << 16;
      }
      
      public function RGBA(param1:Number, param2:Number, param3:Number) : Number
      {
         return 4278190080 + (param3 | param2 << 8 | param1 << 16);
      }
      
      public function distort(param1:int) : void
      {
         tmpbuffer = new BitmapData(320,5,false,0);
         param1 /= 4;
         j = 0;
         while(j < 48)
         {
            tmpbuffer.copyPixels(backbuffer,new Rectangle(0,j * 5,320,5),tl);
            tmpbuffer.scroll(Math.random() * (param1 * 2) - param1,0);
            backbuffer.copyPixels(tmpbuffer,tmpbuffer.rect,new Point(0,j * 5));
            j = j + 1;
         }
      }
      
      public function drawsidebackground(param1:gameclass, param2:int) : void
      {
         switch(param2)
         {
            case 0:
               fillrect(0,0,320,240,64 + help.glow / 16,0,32 + help.glow / 32);
               break;
            case 1:
               fillrect(0,0,320,240,64 + help.glow / 16,0,32 + help.glow / 32);
               i = 0;
               while(i < 10)
               {
                  drawline(0,i * 32 + backgroundstate,320,i * 32 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
               i = 0;
               while(i < 10)
               {
                  drawline(i * 32,0,i * 32,240,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
         }
      }
      
      public function drawbackground_menu(param1:gameclass) : void
      {
         backgrounddelay = backgrounddelay - 1;
         if(backgrounddelay <= 0)
         {
            backgrounddelay = 2;
            backgroundstate = (backgroundstate + 63) % 64;
         }
         fillrect(0,0,320,240,16,16,16);
         i = 0;
         while(i < 10)
         {
            drawline(320,i * 64 + backgroundstate,0,i * 64 + backgroundstate,32,32,32);
            i = i + 1;
         }
         i = 0;
         while(i < 6)
         {
            drawline(i * 64,0,i * 64,240,32,32,32);
            i = i + 1;
         }
      }
      
      public function drawbackground(param1:gameclass) : void
      {
         var _loc2_:int = 0;
         if(param1.infrared == 1)
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 30) % 32;
            }
            fillrect(0,0,320,240,64 + help.glow / 16,32,0);
            i = 0;
            while(i < 20)
            {
               drawline(320,i * 32 + backgroundstate,0,i * 32 - 160 + backgroundstate,80 + help.glow / 8,40,0);
               i = i + 1;
            }
            i = 0;
            while(i < 12)
            {
               drawline(i * 32 + backgroundstate,0,i * 32 + backgroundstate,240,80 + help.glow / 8,40,0);
               i = i + 1;
            }
         }
         else if(background == 0)
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 1) % 32;
            }
            fillrect(0,0,320,240,0,32,64 + help.glow / 16);
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,160,i * 32 - 80 + backgroundstate,0,40,80 + help.glow / 8);
               drawline(320,i * 32 + backgroundstate,160,i * 32 - 80 + backgroundstate,0,40,80 + help.glow / 8);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32,0,i * 32,240,0,40,80 + help.glow / 8);
               i = i + 1;
            }
         }
         else if(background == 1)
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 2) % 32;
            }
            fillrect(0,0,320,240,7,64 + help.glow / 16,0);
            i = -3;
            while(i < 8)
            {
               drawline(0,i * 32 + backgroundstate,160,i * 32 + 80 + backgroundstate,8,80 + help.glow / 8,0);
               drawline(320,i * 32 + backgroundstate,160,i * 32 + 80 + backgroundstate,8,80 + help.glow / 8,0);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32,0,i * 32,240,8,80 + help.glow / 8,0);
               i = i + 1;
            }
         }
         else if(background == 2)
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 1) % 32;
               if(backgroundstate == 0)
               {
                  backgroundstate2 = (backgroundstate2 + 1) % 2;
               }
            }
            fillrect(0,0,320,240,64 + help.glow / 16,0,32 + help.glow / 32);
            if(backgroundstate2 == 0)
            {
               i = 0;
               while(i < 13)
               {
                  drawline(0,i * 32 + backgroundstate,320,i * 32 - 160 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
               i = 0;
               while(i < 12)
               {
                  drawline(i * 32 - 16 + backgroundstate,0,i * 32 + 16 - backgroundstate,240,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
            }
            else
            {
               i = 0;
               while(i < 13)
               {
                  drawline(0,i * 32 + backgroundstate,320,i * 32 - 160 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
               i = 0;
               while(i < 12)
               {
                  drawline(i * 32 + 16 - backgroundstate,0,i * 32 - 16 + backgroundstate,240,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
            }
         }
         else if(background == 7)
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 1) % 32;
            }
            fillrect(0,0,320,240,64 + help.glow / 16,64 + help.glow / 16,64 + help.glow / 16);
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,160,i * 32 - 80 + backgroundstate,80 + help.glow / 8,80 + help.glow / 8,80 + help.glow / 8);
               drawline(320,i * 32 + backgroundstate,160,i * 32 - 80 + backgroundstate,80 + help.glow / 8,80 + help.glow / 8,80 + help.glow / 8);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32,0,i * 32,240,80 + help.glow / 8,80 + help.glow / 8,80 + help.glow / 8);
               i = i + 1;
            }
         }
         if(background == 3 && param1.infrared == 0)
         {
            if(param1.newgameplusmode == 0)
            {
               drawbackground_menu(param1);
            }
            else
            {
               i = 0;
               while(i < 6)
               {
                  fillrect(Math.random() * 320,0,2,240,32,32,32);
                  i = i + 1;
               }
               i = 0;
               while(i < 80)
               {
                  if(param1.startype[i] == 0)
                  {
                     drawcoloredimg(param1.starx[i],param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4);
                  }
                  else
                  {
                     drawcoloredimg(param1.starx[i],param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4);
                  }
                  i = i + 1;
               }
            }
         }
         else if(background == 4)
         {
            i = 0;
            while(i < 6)
            {
               fillrect(Math.random() * 320,0,2,240,20,0,32);
               i = i + 1;
            }
         }
         else if(background == 5)
         {
            i = 0;
            while(i < 6)
            {
               fillrect(Math.random() * 320,0,2,240,32,0,0);
               i = i + 1;
            }
         }
         else if(background == 6)
         {
            i = 0;
            while(i < 6)
            {
               fillrect(Math.random() * 320,0,2,240,32,32,0);
               i = i + 1;
            }
         }
         if(background == 4)
         {
            i = 0;
            while(i < 80)
            {
               if(param1.startype[i] == 0)
               {
                  drawcoloredimg(param1.starx[i],param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
               }
               else
               {
                  drawcoloredimg(param1.starx[i],param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
               }
               i = i + 1;
            }
         }
         else if(background == 5)
         {
            i = 0;
            while(i < 80)
            {
               if(param1.startype[i] == 0)
               {
                  drawcoloredimg(param1.starx[i],240 - param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
               }
               else
               {
                  drawcoloredimg(param1.starx[i],240 - param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
               }
               i = i + 1;
            }
         }
         else if(background == 6)
         {
            i = 0;
            while(i < 80)
            {
               _loc2_ = 128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4;
               if(param1.startype[i] == 0)
               {
                  drawcoloredimg(param1.starx[i],240 - param1.stary[i],3,_loc2_,_loc2_,0);
               }
               else
               {
                  drawcoloredimg(param1.starx[i],240 - param1.stary[i],4,_loc2_,_loc2_,0);
               }
               i = i + 1;
            }
         }
      }
      
      public function drawbackground_squish(param1:gameclass) : void
      {
         if(param1.squishstate >= 1)
         {
            fillrect(0,0,320,240,64,0,32);
            if(backgroundstate2 == 0)
            {
               i = 0;
               while(i < 13)
               {
                  drawline(0,i * 32 + backgroundstate,320,i * 32 - 160 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
               i = 0;
               while(i < 12)
               {
                  drawline(i * 32 - 16 + backgroundstate,0,i * 32 + 16 - backgroundstate,240,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
            }
            else
            {
               i = 0;
               while(i < 13)
               {
                  drawline(0,i * 32 + backgroundstate,320,i * 32 - 160 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
               i = 0;
               while(i < 12)
               {
                  drawline(i * 32 + 16 - backgroundstate,0,i * 32 - 16 + backgroundstate,240,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
            }
         }
         else
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 1) % 32;
               if(backgroundstate == 0)
               {
                  backgroundstate2 = (backgroundstate2 + 1) % 2;
               }
            }
            fillrect(0,0,320,240,64 + help.glow / 16,0,32 + help.glow / 32);
            if(backgroundstate2 == 0)
            {
               i = 0;
               while(i < 13)
               {
                  drawline(0,i * 32 + backgroundstate,320,i * 32 - 160 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
               i = 0;
               while(i < 12)
               {
                  drawline(i * 32 - 16 + backgroundstate,0,i * 32 + 16 - backgroundstate,240,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
            }
            else
            {
               i = 0;
               while(i < 13)
               {
                  drawline(0,i * 32 + backgroundstate,320,i * 32 - 160 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
               i = 0;
               while(i < 12)
               {
                  drawline(i * 32 + 16 - backgroundstate,0,i * 32 - 16 + backgroundstate,240,80 + help.glow / 8,0,40 + help.glow / 16);
                  i = i + 1;
               }
            }
         }
         if(background == 3)
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 2;
               backgroundstate = (backgroundstate + 63) % 64;
            }
            fillrect(0,0,320,240,16,16,16);
            i = 0;
            while(i < 10)
            {
               drawline(320,i * 64 + backgroundstate,0,i * 64 + backgroundstate,32,32,32);
               i = i + 1;
            }
            i = 0;
            while(i < 6)
            {
               drawline(i * 64,0,i * 64,240,32,32,32);
               i = i + 1;
            }
         }
         else if(background == 4)
         {
            i = 0;
            while(i < 6)
            {
               fillrect(Math.random() * 320,0,2,240,20,0,32);
               i = i + 1;
            }
         }
         else if(background == 5)
         {
            i = 0;
            while(i < 6)
            {
               fillrect(Math.random() * 320,0,2,240,32,0,0);
               i = i + 1;
            }
         }
         if(background == 4)
         {
            i = 0;
            while(i < 80)
            {
               if(param1.startype[i] == 0)
               {
                  drawcoloredimg(param1.starx[i],param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
               }
               else
               {
                  drawcoloredimg(param1.starx[i],param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
               }
               i = i + 1;
            }
         }
         else if(background == 5)
         {
            i = 0;
            while(i < 80)
            {
               if(param1.startype[i] == 0)
               {
                  drawcoloredimg(param1.starx[i],240 - param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
               }
               else
               {
                  drawcoloredimg(param1.starx[i],240 - param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
               }
               i = i + 1;
            }
         }
      }
      
      public function drawbackground_hex(param1:gameclass) : void
      {
         if(param1.infrared == 1)
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 30) % 32;
            }
            fillrect(0,0,320,240,64 + help.glow / 16,32,0);
            i = 0;
            while(i < 20)
            {
               drawline(320,i * 32 + backgroundstate,0,i * 32 - 160 + backgroundstate,80 + help.glow / 8,40,0);
               i = i + 1;
            }
            i = 0;
            while(i < 12)
            {
               drawline(i * 32 + backgroundstate,0,i * 32 + backgroundstate,240,80 + help.glow / 8,40,0);
               i = i + 1;
            }
         }
         else
         {
            backgrounddelay = backgrounddelay - 1;
            if(backgrounddelay <= 0)
            {
               backgrounddelay = 0;
               backgroundstate = (backgroundstate + 1) % 32;
            }
            fillrect(0,0,320,240,64 + help.glow / 16,0,32 + help.glow / 32);
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,98,i * 32 - 40 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
               drawline(98,i * 32 - 40 + backgroundstate,222,i * 32 - 40 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
               drawline(320,i * 32 + backgroundstate,222,i * 32 - 40 + backgroundstate,80 + help.glow / 8,0,40 + help.glow / 16);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32,0,i * 32,240,80 + help.glow / 8,0,40 + help.glow / 16);
               i = i + 1;
            }
         }
      }
      
      public function drawbackground_3drotate(param1:gameclass) : void
      {
         var _loc2_:int = 0;
         _loc2_ = param1.rotation3d;
         backgrounddelay = backgrounddelay - 1;
         if(backgrounddelay <= 0)
         {
            backgrounddelay = 0;
            backgroundstate = (backgroundstate + 1) % 32;
         }
         if(background == 0)
         {
            r1 = 0;
            g1 = 32;
            b1 = 64 + help.glow / 16;
            r2 = 0;
            g2 = 40;
            b2 = 80 + help.glow / 8;
         }
         else if(background == 1)
         {
            r1 = 7;
            g1 = 64 + help.glow / 16;
            b1 = 0;
            r2 = 8;
            g2 = 80 + help.glow / 8;
            b2 = 0;
         }
         else if(background == 2)
         {
            r1 = 64 + help.glow / 16;
            g1 = 0;
            b1 = 32 + help.glow / 32;
            r2 = 80 + help.glow / 8;
            g2 = 0;
            b2 = 40 + help.glow / 16;
         }
         fillrect(0,0,320,240,r1,g1,b1);
         if(_loc2_ == -2)
         {
            i = 0;
            while(i < 10)
            {
               drawline(320,i * 32 + backgroundstate,-80,i * 32 - 80 + backgroundstate,r2,g2,b2);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32 + 15,0,i * 32 + 15,240,r2,g2,b2);
               i = i + 1;
            }
         }
         else if(_loc2_ == -1)
         {
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,60,i * 32 - 80 + backgroundstate,r2,g2,b2);
               drawline(320,i * 32 + backgroundstate,60,i * 32 - 80 + backgroundstate,r2,g2,b2);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32 - 4,0,i * 32 - 4,240,r2,g2,b2);
               i = i + 1;
            }
         }
         else if(_loc2_ == 0)
         {
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,160,i * 32 - 80 + backgroundstate,r2,g2,b2);
               drawline(320,i * 32 + backgroundstate,160,i * 32 - 80 + backgroundstate,r2,g2,b2);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32,0,i * 32,240,r2,g2,b2);
               i = i + 1;
            }
         }
         else if(_loc2_ == 1)
         {
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,240,i * 32 - 80 + backgroundstate,r2,g2,b2);
               drawline(320,i * 32 + backgroundstate,240,i * 32 - 80 + backgroundstate,r2,g2,b2);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32 + 15,0,i * 32 + 15,240,r2,g2,b2);
               i = i + 1;
            }
         }
         else if(_loc2_ == 2)
         {
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,400,i * 32 - 80 + backgroundstate,r2,g2,b2);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32 + 15,0,i * 32 + 15,240,r2,g2,b2);
               i = i + 1;
            }
         }
         else if(_loc2_ == -3 || _loc2_ == 3)
         {
            i = 0;
            while(i < 10)
            {
               drawline(0,i * 32 + backgroundstate,320,i * 32 + backgroundstate,r2,g2,b2);
               i = i + 1;
            }
            i = 0;
            while(i < 10)
            {
               drawline(i * 32,0,i * 32,240,r2,g2,b2);
               i = i + 1;
            }
         }
      }
      
      public function updatetextbox(param1:gameclass, param2:musicclass) : void
      {
         i = 0;
         while(i < ntextbox)
         {
            textbox[i].update();
            if(textbox[i].textboxstate == 2)
            {
               if(textbox[i].textboxdelay <= 0)
               {
                  param1.talktimer--;
                  if(param1.talktimer <= 0)
                  {
                     if(boxcol == 0)
                     {
                        param2.playef(4);
                        param1.talktimer = 2;
                     }
                  }
               }
            }
            else if(textbox[i].textboxstate == 5)
            {
               activetb = -1;
               textbox[i].textboxstate = 0;
               textbox[i].active = false;
               param1.pausescript = false;
            }
            i = i + 1;
         }
      }
      
      public function createtextbox(param1:String, param2:int, param3:int, param4:int = 255, param5:int = 255, param6:int = 255) : void
      {
         if(ntextbox == 0)
         {
            m = 0;
            ntextbox = ntextbox + 1;
         }
         else
         {
            m = ntextbox;
            ntextbox = ntextbox + 1;
         }
         if(m < 20)
         {
            textbox[m].clear();
            textbox[m].line[0] = param1;
            textbox[m].xp = param2;
            if(param2 == -1)
            {
               textbox[m].xp = 160 - (param1.length / 2 + 1) * 8;
            }
            textbox[m].yp = param3;
            textbox[m].initcol(param4,param5,param6);
            textbox[m].resize();
         }
      }
      
      public function textboxcleanup() : void
      {
         i = ntextbox - 1;
         while(i >= 0 && !textbox[i].active)
         {
            ntextbox = ntextbox - 1;
            i = i - 1;
         }
      }
      
      public function textboxcenter() : void
      {
         textbox[m].centerx();
         textbox[m].centery();
      }
      
      public function textboxcenterx() : void
      {
         textbox[m].centerx();
      }
      
      public function textboxwidth() : int
      {
         return textbox[m].w;
      }
      
      public function textboxmove(param1:int, param2:int) : void
      {
         textbox[m].xp += param1;
         textbox[m].yp += param2;
      }
      
      public function textboxmoveto(param1:int) : void
      {
         textbox[m].xp = param1;
      }
      
      public function textboxcentery() : void
      {
         textbox[m].centery();
      }
      
      public function textboxadjust() : void
      {
         textbox[m].adjust();
      }
      
      public function textboxposition(param1:int, param2:int, param3:int) : void
      {
         textbox[m].resize();
         textbox[m].xp = param1;
         textbox[m].yp = param2;
         textbox[m].dir = param3;
         textbox[m].adjust();
      }
      
      public function addline(param1:String, param2:String) : void
      {
         tmpline = param2;
         txname = param1;
         stringbreak = "";
         stringbreakcounter = 0;
         stringbreakline = 0;
         while(stringbreakcounter < len(param2))
         {
            stringbreak += help.Mid(param2,stringbreakcounter);
            if(len(stringbreak) >= linewidth)
            {
               while(help.Mid(stringbreak,stringbreak.length - 1) != " ")
               {
                  stringbreak = help.Mid(stringbreak,0,stringbreak.length - 1);
                  stringbreakcounter = stringbreakcounter - 1;
               }
               textbox[m].addline(stringbreak);
               stringbreakline = stringbreakline + 1;
               stringbreak = "";
            }
            stringbreakcounter = stringbreakcounter + 1;
         }
         if(len(stringbreak) > 0)
         {
            textbox[m].addline(stringbreak);
            stringbreakline = stringbreakline + 1;
            stringbreak = "";
         }
      }
      
      public function starttextbox() : void
      {
         textbox[m].textboxstate = 1;
         activetb = m;
      }
      
      public function textboxtimer(param1:int) : void
      {
         textbox[m].timer = param1;
      }
      
      public function textboxremove() : void
      {
         i = 0;
         while(i < ntextbox)
         {
            textbox[i].remove();
            i = i + 1;
         }
      }
      
      public function textboxremovefast() : void
      {
         i = 0;
         while(i < ntextbox)
         {
            textbox[i].removefast();
            i = i + 1;
         }
      }
      
      public function textboxactive() : void
      {
         i = 0;
         while(i < ntextbox)
         {
            if(m != i)
            {
               textbox[i].remove();
            }
            i = i + 1;
         }
      }
      
      public function drawtextbox(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int, param8:Number) : void
      {
         alphamult = 255 * param8;
         settrect(0,0,param3,param4 - 32);
         textboxbuffer.fillRect(trect,RGB(3,37,65));
         settrect(0,0,2,param4 - 32);
         textboxbuffer.fillRect(trect,RGB(0,0,0));
         settrect(param3 - 2,0,2,param4 - 32);
         textboxbuffer.fillRect(trect,RGB(0,0,0));
         settrect(2,0,2,param4 - 32);
         textboxbuffer.fillRect(trect,RGB(31,105,255));
         settrect(param3 - 4,0,2,param4 - 32);
         textboxbuffer.fillRect(trect,RGB(31,105,255));
         settrect(0,0,param3,param4 - 32);
         settpoint(param1,param2 + 16);
         backbuffer.merge(textboxbuffer,trect,tpoint,alphamult,alphamult,alphamult,alphamult);
         settrect(0,0,param3 - 32,16);
         textboxbuffer.fillRect(trect,RGB(3,37,65));
         settrect(0,0,param3 - 32,2);
         textboxbuffer.fillRect(trect,RGB(0,0,0));
         settrect(0,2,param3 - 32,2);
         textboxbuffer.fillRect(trect,RGB(31,105,255));
         settrect(0,0,param3 - 32,16);
         settpoint(param1 + 16,param2);
         backbuffer.merge(textboxbuffer,trect,tpoint,alphamult,alphamult,alphamult,alphamult);
         settrect(0,0,param3 - 32,16);
         textboxbuffer.fillRect(trect,RGB(3,37,65));
         settrect(0,14,param3 - 32,2);
         textboxbuffer.fillRect(trect,RGB(0,0,0));
         settrect(0,12,param3 - 32,2);
         textboxbuffer.fillRect(trect,RGB(31,105,255));
         settrect(0,0,param3 - 32,16);
         settpoint(param1 + 16,param2 + param4 - 16);
         backbuffer.merge(textboxbuffer,trect,tpoint,alphamult,alphamult,alphamult,alphamult);
         settrect(param1,param2,16,16);
         temptile.copyPixels(backbuffer,trect,tl);
         settpoint(param1,param2);
         backbuffer.copyPixels(temptile,temptile.rect,tpoint);
         settrect(param1 + param3 - 16,param2,16,16);
         temptile.copyPixels(backbuffer,trect,tl);
         settpoint(param1 + param3 - 16,param2);
         backbuffer.copyPixels(temptile,temptile.rect,tpoint);
         settrect(param1,param2 + param4 - 16,16,16);
         temptile.copyPixels(backbuffer,trect,tl);
         settpoint(param1,param2 + param4 - 16);
         backbuffer.copyPixels(temptile,temptile.rect,tpoint);
         settrect(param1 + param3 - 16,param2 + param4 - 16,16,16);
         temptile.copyPixels(backbuffer,trect,tl);
         settpoint(param1 + param3 - 16,param2 + param4 - 16);
         backbuffer.copyPixels(temptile,temptile.rect,tpoint);
      }
      
      public function drawgui() : void
      {
         textboxcleanup();
         i = 0;
         while(i < ntextbox)
         {
            if(textbox[i].active)
            {
               if(textbox[i].dir == 0)
               {
                  drawisobox(textbox[i].xp + (1 - textbox[i].tl) * 50,textbox[i].yp + (1 - textbox[i].tl) * 12,int((textbox[i].w - (1 - textbox[i].tl) * 100) / 5),int((textbox[i].h - (1 - textbox[i].tl) * 24) / 5),0);
                  if(textbox[i].showname && textbox[i].textboxstate < 4)
                  {
                     j = 0;
                     while(j < textbox[i].numlines)
                     {
                        if(j != 0)
                        {
                           tbprint(j,textbox[i].tbline,textbox[i].tbcursor,textbox[i].xp + 4,textbox[i].yp - 8,textbox[i].line[j],255,255,255);
                        }
                        j = j + 1;
                     }
                  }
               }
               else
               {
                  drawisobox(textbox[i].xp + (1 - textbox[i].tl) * 50,textbox[i].yp + (1 - textbox[i].tl) * 12,int((textbox[i].w - (1 - textbox[i].tl) * 100) / 5),int((textbox[i].h - (1 - textbox[i].tl) * 24) / 5),1);
                  if(textbox[i].showname && textbox[i].textboxstate < 4)
                  {
                     j = 0;
                     while(j < textbox[i].numlines)
                     {
                        if(j != 0)
                        {
                           tbprint2(j,textbox[i].tbline,textbox[i].tbcursor,textbox[i].xp + 4,textbox[i].yp - 4,textbox[i].line[j],255,255,255);
                        }
                        j = j + 1;
                     }
                  }
               }
            }
            i = i + 1;
         }
      }
      
      public function maketilearray() : void
      {
         var _loc3_:Number = NaN;
         var _loc4_:Number = NaN;
         var _loc2_:BitmapData = null;
         var _loc1_:Rectangle = null;
         _loc3_ = 0;
         while(_loc3_ < 30)
         {
            _loc4_ = 0;
            while(_loc4_ < 20)
            {
               _loc2_ = new BitmapData(32,32,true,0);
               _loc1_ = new Rectangle(_loc4_ * 32,_loc3_ * 32,32,32);
               _loc2_.copyPixels(buffer,_loc1_,tl);
               tiles.push(_loc2_);
               _loc4_++;
            }
            _loc3_++;
         }
      }
      
      public function settrect(param1:int, param2:int, param3:int, param4:int) : void
      {
         trect.x = param1;
         trect.y = param2;
         trect.width = param3;
         trect.height = param4;
      }
      
      public function settpoint(param1:int, param2:int) : void
      {
         tpoint.x = param1;
         tpoint.y = param2;
      }
      
      public function makespritearray() : void
      {
         var _loc3_:Number = NaN;
         var _loc4_:Number = NaN;
         var _loc2_:BitmapData = null;
         var _loc1_:Rectangle = null;
         _loc3_ = 0;
         while(_loc3_ < 30)
         {
            _loc4_ = 0;
            while(_loc4_ < 20)
            {
               _loc2_ = new BitmapData(64,64,true,0);
               _loc1_ = new Rectangle(_loc4_ * 64,_loc3_ * 64,64,64);
               _loc2_.copyPixels(buffer,_loc1_,tl);
               sprites.push(_loc2_);
               _loc4_++;
            }
            _loc3_++;
         }
      }
      
      public function addimage() : void
      {
         var _loc1_:BitmapData = new BitmapData(buffer.width,buffer.height,true,0);
         _loc1_.copyPixels(buffer,new Rectangle(0,0,buffer.width,buffer.height),tl);
         images.push(_loc1_);
      }
      
      public function addbackground() : void
      {
         var _loc1_:BitmapData = new BitmapData(160,144,true,0);
         _loc1_.copyPixels(buffer,backbuffer.rect,tl);
         backgrounds.push(_loc1_);
      }
      
      public function drawline(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int) : void
      {
         tempshape.graphics.clear();
         tempshape.graphics.lineStyle(1,RGB(param5,param6,param7));
         tempshape.graphics.lineTo(param3 - param1,param4 - param2);
         shapematrix.translate(param1,param2);
         backbuffer.draw(tempshape,shapematrix);
         shapematrix.translate(-param1,-param2);
      }
      
      public function drawbox(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int) : void
      {
         settrect(param1,param2,param3,1);
         backbuffer.fillRect(trect,RGB(param5,param6,param7));
         settrect(param1,param2 + param4 - 1,param3,1);
         backbuffer.fillRect(trect,RGB(param5,param6,param7));
         settrect(param1,param2,1,param4);
         backbuffer.fillRect(trect,RGB(param5,param6,param7));
         settrect(param1 + param3 - 1,param2,1,param4);
         backbuffer.fillRect(trect,RGB(param5,param6,param7));
      }
      
      public function fillrect(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int) : void
      {
         settrect(param1,param2,param3,param4);
         backbuffer.fillRect(trect,RGBA(param5,param6,param7));
      }
      
      public function setcolreal(param1:int) : void
      {
         ct.color = param1;
      }
      
      public function drawcoloredimg(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int) : void
      {
         if(param4 >= 0 && param5 >= 0 && param6 >= 0)
         {
            tpoint.x = param1;
            tpoint.y = param2;
            setcolreal(RGB(param4,param5,param6));
            images[param3].colorTransform(images[param3].rect,ct);
            backbuffer.copyPixels(images[param3],images[param3].rect,tpoint);
         }
      }
      
      public function drawimage(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int) : void
      {
         ct.color = RGB(param4,param5,param6);
         imagebuf.fillRect(imagebuf.rect,RGB(0,0,0));
         imagebuf.copyPixels(images[param1],images[param1].rect,tl);
         imagebuf.colorTransform(images[param1].rect,ct);
         backbuffer.copyPixels(imagebuf,images[param1].rect,new Point(param2,param3));
      }
      
      public function drawimagecentered(param1:int, param2:int) : void
      {
         backbuffer.copyPixels(images[param1],images[param1].rect,new Point((320 - images[param1].width) / 2,param2));
      }
      
      public function drawimage_noshade(param1:int, param2:int, param3:int) : void
      {
         backbuffer.copyPixels(images[param1],images[param1].rect,new Point(param2,param3));
      }
      
      public function drawtbimage(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:Boolean = true) : void
      {
         param2 *= 2;
         param3 *= 2;
         ct.color = RGB(param4,param5,param6);
         if(param7)
         {
            fontposition.identity();
            fontposition.rotate(5.7594166666666675);
            skew(36,0);
            fontposition.translate(param2,param3);
            textbuffer.draw(images[param1],fontposition,ct);
         }
         else
         {
            fontposition.identity();
            fontposition.translate(param2,param3);
            textbuffer.draw(images[param1],fontposition,ct);
         }
      }
      
      public function drawmergeimage(param1:int, param2:int, param3:int) : void
      {
         backbuffer.draw(images[param1],null,null,"multiply");
      }
      
      public function drawentities(param1:gameclass, param2:entityclass) : void
      {
         i = 0;
         while(i < param2.nentity)
         {
            param2.animateentities(param1,i);
            if(param2.entities[i].active)
            {
               if(param2.entities[i].size == 1)
               {
                  j = 0;
                  while(j < 2)
                  {
                     k = 0;
                     while(k < 2)
                     {
                        backbuffer.copyPixels(sprites[param2.entities[i].drawframe + j + k * 20],sprites_rect,new Point(param2.entities[i].xp + j * 16,param2.entities[i].yp + k * 16));
                        k = k + 1;
                     }
                     j = j + 1;
                  }
               }
               else if(param2.entities[i].size == 2)
               {
                  if(!param2.entities[i].invis && param2.entities[i].active)
                  {
                     backbuffer.copyPixels(tiles[param2.entities[i].drawframe],tiles_rect,new Point(param2.entities[i].xp,param2.entities[i].yp));
                     backbuffer.copyPixels(tiles[param2.entities[i].drawframe + 20],tiles_rect,new Point(param2.entities[i].xp,param2.entities[i].yp + 16));
                  }
               }
               else if(!param2.entities[i].invis)
               {
                  backbuffer.copyPixels(tiles[param2.entities[i].drawframe],tiles_rect,new Point(param2.entities[i].xp + 160,param2.entities[i].yp + 50));
               }
            }
            i = i + 1;
         }
      }
      
      public function drawbuffertile(param1:int, param2:int, param3:int) : void
      {
         buffer.copyPixels(tiles[param3],tiles_rect,new Point(param1,param2));
      }
      
      public function drawtile(param1:int, param2:int, param3:int) : void
      {
         backbuffer.copyPixels(tiles[param3],tiles_rect,new Point(param1,param2));
      }
      
      public function drawtbtile(param1:int, param2:int, param3:int) : void
      {
         textbuffer.copyPixels(tiles[param3],tiles_rect,new Point(param1,param2));
      }
      
      public function drawsprite(param1:int, param2:int, param3:int) : void
      {
         backbuffer.copyPixels(sprites[param3],sprites_rect,new Point(param1,param2));
      }
      
      public function drawfade(param1:Number) : void
      {
         fadebuffer.fillRect(fadebuffer.rect,0);
         param1 /= 255;
         alphamult = 255 * param1;
         backbuffer.merge(fadebuffer,fadebuffer.rect,tl,alphamult,alphamult,alphamult,alphamult);
      }
      
      public function drawlightfade(param1:Number) : void
      {
         fadebuffer.fillRect(fadebuffer.rect,16777215);
         param1 /= 255;
         alphamult = 255 * param1;
         backbuffer.merge(fadebuffer,fadebuffer.rect,tl,alphamult,alphamult,alphamult,alphamult);
      }
      
      public function drawisobox(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int = 0) : void
      {
         param6 = boxcol;
         var _loc7_:int = 0;
         var _loc8_:int = 0;
         if(param6 > 0)
         {
            param6 = 20;
         }
         if(param5 == 0)
         {
            _loc8_ = 0;
            while(_loc8_ < param4)
            {
               _loc7_ = 0;
               while(_loc7_ < param3)
               {
                  drawtbtile(param1 * 2 + _loc7_ * 10,param2 * 2 + _loc8_ * 10 - _loc7_ * 5,99 + param6);
                  _loc7_++;
               }
               _loc8_++;
            }
         }
         else
         {
            _loc8_ = 0;
            while(_loc8_ < param4)
            {
               _loc7_ = 0;
               while(_loc7_ < param3)
               {
                  drawtbtile(param1 * 2 + _loc7_ * 10,param2 * 2 + _loc8_ * 10 + _loc7_ * 5,98 + param6);
                  _loc7_++;
               }
               _loc8_++;
            }
         }
      }
      
      public function terminal(param1:gameclass, param2:String = "null") : void
      {
         if(param2 == "null")
         {
            param2 = param1.termtext;
         }
         print2(70,15 + param1.termline * 10 + param1.terminaldelay * 20,param2,255,128,128);
         param1.termline++;
      }
      
      public function drawterminal(param1:gameclass, param2:mapclass) : void
      {
         drawisobox(67,9 + param1.terminaldelay * 20,35,25,1);
         drawisobox(67,9 + param1.terminaldelay * 20,35,25,1);
         param1.termline = 0;
         terminal(param1,"   *** SYSTEM TERMINAL ***  ");
         terminal(param1,"");
         j = 0;
         while(j < 9)
         {
            param1.termtext = "          ";
            i = 0;
            while(i < 9)
            {
               if(param1.px == i && param1.py == j)
               {
                  param1.termtext += "X";
               }
               else if(param2.height(i,j) == -1)
               {
                  param1.termtext += "-";
               }
               else
               {
                  param1.termtext += help.hexadex(param2.height(i,j));
               }
               if(i != 8)
               {
                  param1.termtext += ",";
               }
               i = i + 1;
            }
            if(j == 8)
            {
               param1.termtext += "]";
            }
            else
            {
               param1.termtext += ",";
            }
            terminal(param1);
            j = j + 1;
         }
         if(help.slowsine % 32 >= 16)
         {
            terminal(param1,"READY_");
         }
         else
         {
            terminal(param1,"READY");
         }
         print2(70,35 + param1.terminaldelay * 20,"HEIGHT = [",255,128,128);
      }
      
      public function draweditorfloor(param1:gameclass, param2:mapclass) : void
      {
         if(background > 3)
         {
            drawoutsideeditorfloor(param1,param2);
         }
         else
         {
            j = -1;
            while(j < 10)
            {
               i = -1;
               while(i < 10)
               {
                  k = param2.height(i,j) - 1;
                  temp = param2.at(i,j);
                  temp = 87;
                  if(temp > -1)
                  {
                     if(temp == 87)
                     {
                        temp2 = param2.at(i,j);
                        temp3 = 16 + background;
                        if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,temp3);
                        }
                        else if(i == -1 || j == -1 || i == 9 || j == 9)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,40 + temp3);
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,20 + temp3);
                        }
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function draweditorfloor_indoor(param1:gameclass, param2:mapclass) : void
      {
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               temp = 87;
               if(temp > -1)
               {
                  if(temp == 87)
                  {
                     temp2 = param2.at(i,j);
                     temp3 = 109;
                     if(temp2 > 0)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,temp3);
                     }
                     else if(i == -1 || j == -1 || i == 9 || j == 9)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,40 + temp3);
                     }
                     else
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,20 + temp3);
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function draweditorfloor_hex(param1:gameclass, param2:mapclass) : void
      {
         if(background > 3)
         {
            drawoutsideeditorfloor(param1,param2);
         }
         else
         {
            j = -1;
            while(j < 10)
            {
               i = -1;
               while(i < 10)
               {
                  k = param2.height(i,j) - 1;
                  temp = param2.at(i,j);
                  temp = 87;
                  if(temp > -1)
                  {
                     if(temp == 87)
                     {
                        temp2 = param2.at(i,j);
                        temp3 = 16 + background;
                        if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 + 50 + 58 + param2.yoffset,110);
                        }
                        else if(i == -1 || j == -1 || i == 9 || j == 9)
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 + 50 + 58 + param2.yoffset,150);
                        }
                        else
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 + 50 + 58 + param2.yoffset,130);
                        }
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function drawoutsideeditorfloor(param1:gameclass, param2:mapclass) : void
      {
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               temp = 87;
               if(temp > -1)
               {
                  if(temp == 87)
                  {
                     temp2 = param2.at(i,j);
                     temp3 = 16 + background - 4;
                     if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,temp3);
                     }
                     else if(i == -1 || j == -1 || i == 9 || j == 9)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,40 + temp3);
                     }
                     else
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,20 + temp3);
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_noentities(param1:gameclass, param2:mapclass) : void
      {
         if(background > 3)
         {
            if(background == 4)
            {
               i = 0;
               while(i < 80)
               {
                  if(param1.startype[i] == 0)
                  {
                     drawcoloredimg(param1.starx[i],param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
                  }
                  else
                  {
                     drawcoloredimg(param1.starx[i],param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
                  }
                  i = i + 1;
               }
            }
            else if(background == 5)
            {
               i = 0;
               while(i < 80)
               {
                  if(param1.startype[i] == 0)
                  {
                     drawcoloredimg(param1.starx[i],240 - param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
                  }
                  else
                  {
                     drawcoloredimg(param1.starx[i],240 - param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
                  }
                  i = i + 1;
               }
            }
            drawoutsidemap_noentities(param1,param2);
         }
         else
         {
            j = -1;
            while(j < 10)
            {
               i = -1;
               while(i < 10)
               {
                  k = param2.height(i,j) - 1;
                  temp = param2.at(i,j);
                  if(param1.infrared == 1)
                  {
                     if(i == param1.px || j == param1.py)
                     {
                        temp = 87;
                     }
                     else
                     {
                        temp = -1;
                     }
                  }
                  if(temp > -1)
                  {
                     if(k == param2.height(i,j) - 1)
                     {
                        temp2 = param2.at(i,j);
                        if(param2.at(i,j) == 1)
                        {
                           if(param2.movingplatforms)
                           {
                              if(temp == 87)
                              {
                                 if(param2.atbackup(i,j) == 0)
                                 {
                                    drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                                 }
                                 else
                                 {
                                    drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - param2.heightbackup(i,j) + 50 + param2.yoffset,temp);
                                 }
                              }
                              else if(param2.atbackup(i,j) == 0)
                              {
                                 drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + background * 5);
                              }
                              else
                              {
                                 drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - param2.heightbackup(i,j) + 50 + param2.yoffset,temp + background * 5);
                              }
                           }
                           else if(temp == 87)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + background * 5);
                           }
                        }
                        else if(temp2 >= 2 && temp2 < 6)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + 86);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + background * 5);
                           }
                        }
                     }
                  }
                  temp = 0;
                  if(param1.px == i && param1.py == j)
                  {
                     temp = 1;
                  }
                  if(temp > 0)
                  {
                     k = param2.height(i,j);
                     if(temp == 1)
                     {
                        temp2 = 19;
                        if(help.slowsine > 32)
                        {
                           temp2 = 39;
                        }
                        if(param2.movingplatforms)
                        {
                           if(param2.atbackup(i,j) == 0)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 + 40 + 11 - param1.pxoff - param1.pyoff + param2.yoffset - k * 8,temp2);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - 8 + 40 + 11 - param1.pxoff - param1.pyoff + param2.yoffset - param2.heightbackup(i,j),temp2);
                           }
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 + 40 + 11 - param1.pxoff - param1.pyoff + param2.yoffset - k * 8,temp2);
                        }
                     }
                  }
                  temp = param2.object(i,j);
                  if(temp > 0)
                  {
                     k = param2.height(i,j);
                     if(temp == 4)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                           }
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                     }
                     else if(!(temp >= 5 && temp <= 7))
                     {
                        if(temp == 2)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,1 + background);
                           }
                        }
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function drawmap_noentities_hex(param1:gameclass, param2:mapclass) : void
      {
         if(background > 3)
         {
            if(background == 4)
            {
               i = 0;
               while(i < 80)
               {
                  if(param1.startype[i] == 0)
                  {
                     drawcoloredimg(param1.starx[i],param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
                  }
                  else
                  {
                     drawcoloredimg(param1.starx[i],param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,192 - (5 - param1.starspeed[i]) * 75 - param1.stary[i] / 4);
                  }
                  i = i + 1;
               }
            }
            else if(background == 5)
            {
               i = 0;
               while(i < 80)
               {
                  if(param1.startype[i] == 0)
                  {
                     drawcoloredimg(param1.starx[i],240 - param1.stary[i],3,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
                  }
                  else
                  {
                     drawcoloredimg(param1.starx[i],240 - param1.stary[i],4,128 - (5 - param1.starspeed[i]) * 50 - param1.stary[i] / 4,0,0);
                  }
                  i = i + 1;
               }
            }
            drawoutsidemap_noentities(param1,param2);
         }
         else
         {
            j = -1;
            while(j < 10)
            {
               i = -1;
               while(i < 10)
               {
                  k = param2.height(i,j) - 1;
                  temp = param2.at(i,j);
                  if(param1.infrared == 1)
                  {
                     if(i == param1.px || j == param1.py)
                     {
                        temp = 87;
                     }
                     else
                     {
                        temp = -1;
                     }
                  }
                  if(temp > -1)
                  {
                     if(k == param2.height(i,j) - 1)
                     {
                        temp2 = param2.at(i,j);
                        if(param2.at(i,j) == 1)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,86);
                           }
                           else
                           {
                              drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,85);
                           }
                        }
                        else if(temp2 >= 2 && temp2 < 6)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,86);
                           }
                           else
                           {
                              drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,85);
                           }
                        }
                     }
                  }
                  temp = 0;
                  if(param1.px == i && param1.py == j)
                  {
                     temp = 1;
                  }
                  if(temp > 0)
                  {
                     k = param2.height(i,j);
                     if(temp == 1)
                     {
                        temp2 = 131;
                        if(help.slowsine > 32)
                        {
                           temp2 = 151;
                        }
                        drawtile(i * 22 - j * 22 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 5 + j * 5 + 50 + 40 + 11 - param1.pxoff - param1.pyoff + param2.yoffset - k * 5 - 2,temp2);
                     }
                  }
                  temp = param2.object(i,j);
                  if(temp > 0)
                  {
                     k = param2.height(i,j);
                     if(temp == 4)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                           }
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                     }
                     else if(!(temp >= 5 && temp <= 7))
                     {
                        if(temp == 2)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 22 - j * 22 + 160 - 32 + param2.xoffset,i * 5 + j * 5 + 88 - 32 + param2.yoffset,4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 22 - j * 22 + 160 - 32 + param2.xoffset,i * 5 + j * 5 + 88 - 32 + param2.yoffset,1 + background);
                           }
                        }
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function drawmap7(param1:gameclass, param2:mapclass) : void
      {
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(param1.infrared == 1)
               {
                  if(i == param1.px || j == param1.py)
                  {
                     temp = 87;
                  }
                  else
                  {
                     temp = -1;
                  }
               }
               if(temp > -1)
               {
                  if(temp == 87)
                  {
                     temp2 = param2.at(i,j);
                     if(temp2 == 1 || temp2 >= 2 && temp2 < 6 || temp2 >= 80 && temp2 < 84)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,92);
                        if(param1.scanheights == 1)
                        {
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                        }
                     }
                  }
                  if(k == param2.height(i,j) - 1)
                  {
                     temp2 = param2.at(i,j);
                     if(param2.at(i,j) == 1)
                     {
                        if(temp == 87)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 140 - 1);
                        }
                     }
                     else if(param2.at(i,j) >= 80 && param2.at(i,j) < 84)
                     {
                        if(temp == 87)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,param2.at(i,j));
                        }
                     }
                     else if(temp2 >= 2 && temp2 < 6)
                     {
                        if(temp == 87)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + 86);
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + 140 - 1);
                        }
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     temp2 = 160 + param1.pdir * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + param1.pdir * 10;
                        }
                        else
                        {
                           temp2 = 160 + param1.pdir * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                        if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                        {
                           temp2 = temp2 + 1;
                        }
                     }
                     else if(param1.jumping == 1)
                     {
                        temp2 = 160 + param1.pdir * 10 + 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.jumpdelay > 0)
                     {
                        temp2 = 160 + param1.pdir * 10 + 6;
                     }
                     if(param1.transitiontime > 0)
                     {
                        temp2 = 160 + param1.transitionframe * 10;
                     }
                     if(param1.showplayer)
                     {
                        actualx = param1.px;
                        actualy = param1.py;
                        compareheight = param2.height(param1.px,param1.py);
                        if(param1.pxoff != 0)
                        {
                           if(param2.height(param1.px - 1,param1.py) > compareheight)
                           {
                              actualx = actualx - 1;
                           }
                        }
                        if(param1.pyoff != 0)
                        {
                           if(param2.height(param1.px,param1.py - 1) > compareheight)
                           {
                              actualy = actualy - 1;
                           }
                        }
                        if(param1.jumptype == 0 || param1.gravitydir == 0)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param2.height(actualx,actualy) * 8 + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17,113);
                        }
                        if(param1.diagonalmovement)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2 + 80);
                        }
                        else if(param1.jumptype == 0)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                        else if(param1.gravitydir == 0)
                        {
                           if(param1.gravityoffset > 0)
                           {
                              temp2 = 167 + param1.pdir * 10;
                           }
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump - param1.gravityoffset + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                     }
                     if(param1.collectedcube == 1)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                     }
                     else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                     }
                  }
                  else if(temp < 10)
                  {
                     if(temp == 4)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                           }
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                     }
                     else if(!(temp >= 5 && temp <= 7))
                     {
                        if(temp == 8)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,8);
                              }
                           }
                           else if(param1.collectedcube >= 2)
                           {
                              if(param1.collectedcube < 5)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,5 + background + (param1.collectedcube - 2) * 4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,5 + background);
                           }
                        }
                        else if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,4);
                           }
                        }
                        else
                        {
                           drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,17);
                        }
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap(param1:gameclass, param2:mapclass) : void
      {
         if(background > 3)
         {
            if(background == 7)
            {
               drawmap7(param1,param2);
            }
            else
            {
               drawoutsidemap(param1,param2);
            }
         }
         else
         {
            j = -1;
            while(j < 10)
            {
               i = -1;
               while(i < 10)
               {
                  if(param1.jumptype == 1)
                  {
                     if(param1.gravitydir == 1)
                     {
                        temp = param2.object(i,j);
                        if(temp == 1)
                        {
                           temp2 = 200 + param1.pdir * 10;
                           if(param1.jumping == 0)
                           {
                              if(param1.pxoff == 0 && param1.pyoff == 0)
                              {
                                 temp2 = 200 + param1.pdir * 10;
                              }
                              else
                              {
                                 temp2 = 200 + param1.pdir * 10 + param1.pframe + 1;
                              }
                           }
                           if(param1.jumping == 2)
                           {
                              temp2 += 4;
                           }
                           if(param2.at(i,j) == 0 && param1.jumping == 1)
                           {
                              temp2 = 203 + param1.pdir * 10;
                           }
                           if(param1.deathseq > -1)
                           {
                              temp2 = 203 + param1.pdir * 10;
                           }
                           if(param1.gravityoffset > 0)
                           {
                              temp2 = 207 + param1.pdir * 10;
                           }
                           if(param1.showplayer)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + param1.gravityoffset + 40 + 44 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                           }
                        }
                     }
                  }
                  k = param2.height(i,j) - 1;
                  temp = param2.at(i,j);
                  if(param1.infrared == 1)
                  {
                     if(i == param1.px || j == param1.py)
                     {
                        temp = 87;
                     }
                     else
                     {
                        temp = -1;
                     }
                  }
                  if(temp > -1)
                  {
                     if(temp == 87)
                     {
                        temp2 = param2.at(i,j);
                        if(temp2 == 1 || temp2 >= 2 && temp2 < 6 || temp2 >= 80 && temp2 < 84)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,92);
                           if(param1.scanheights == 1)
                           {
                              drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                              drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                              drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                              drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                           }
                        }
                     }
                     if(k == param2.height(i,j) - 1)
                     {
                        temp2 = param2.at(i,j);
                        if(param2.at(i,j) == 1)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + background * 5);
                           }
                        }
                        else if(param2.at(i,j) >= 80 && param2.at(i,j) < 84)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,param2.at(i,j));
                           }
                        }
                        else if(temp2 >= 2 && temp2 < 6)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + 86);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + background * 5);
                           }
                        }
                     }
                  }
                  temp = param2.object(i,j);
                  if(temp > 0)
                  {
                     k = param2.height(i,j);
                     if(temp == 1)
                     {
                        temp2 = 160 + param1.pdir * 10;
                        if(param1.jumping == 0)
                        {
                           if(param1.pxoff == 0 && param1.pyoff == 0)
                           {
                              temp2 = 160 + param1.pdir * 10;
                           }
                           else
                           {
                              temp2 = 160 + param1.pdir * 10 + param1.pframe + 1;
                           }
                        }
                        if(param1.jumping == 2)
                        {
                           temp2 += 4;
                           if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                           {
                              temp2 = temp2 + 1;
                           }
                        }
                        else if(param1.jumping == 1)
                        {
                           temp2 = 160 + param1.pdir * 10 + 4;
                        }
                        if(param2.at(i,j) == 0 && param1.jumping == 1)
                        {
                           temp2 = 163 + param1.pdir * 10;
                        }
                        if(param1.deathseq > -1)
                        {
                           temp2 = 163 + param1.pdir * 10;
                        }
                        if(param1.jumpdelay > 0)
                        {
                           temp2 = 160 + param1.pdir * 10 + 6;
                        }
                        if(param1.transitiontime > 0 && !param1.diagonalmovement)
                        {
                           temp2 = 160 + param1.transitionframe * 10;
                        }
                        if(param1.showplayer)
                        {
                           actualx = param1.px;
                           actualy = param1.py;
                           compareheight = param2.height(param1.px,param1.py);
                           if(param1.pxoff != 0)
                           {
                              if(param2.height(param1.px - 1,param1.py) > compareheight)
                              {
                                 actualx = actualx - 1;
                              }
                           }
                           if(param1.pyoff != 0)
                           {
                              if(param2.height(param1.px,param1.py - 1) > compareheight)
                              {
                                 actualy = actualy - 1;
                              }
                           }
                           if(param1.jumptype == 0 || param1.gravitydir == 0)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param2.height(actualx,actualy) * 8 + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17,113);
                           }
                           if(param1.diagonalmovement)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2 + 80);
                           }
                           else if(param1.jumptype == 0)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                           }
                           else if(param1.gravitydir == 0)
                           {
                              if(param1.gravityoffset > 0)
                              {
                                 temp2 = 167 + param1.pdir * 10;
                              }
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump - param1.gravityoffset + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                           }
                        }
                        if(param1.collectedcube == 1)
                        {
                           drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                        else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                        {
                           drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                        }
                     }
                     else if(temp < 10)
                     {
                        if(temp == 4)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                              }
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94 + background * 20);
                           }
                        }
                        else if(!(temp >= 5 && temp <= 7))
                        {
                           if(temp == 8)
                           {
                              if(param1.infrared == 1)
                              {
                                 if(i == param1.px || j == param1.py)
                                 {
                                    drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,8);
                                 }
                              }
                              else if(param1.collectedcube >= 2)
                              {
                                 if(param1.collectedcube < 5)
                                 {
                                    drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,5 + background + (param1.collectedcube - 2) * 4);
                                 }
                              }
                              else
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,5 + background);
                              }
                           }
                           else if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,1 + background);
                           }
                        }
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function drawmap_indoors(param1:gameclass, param2:mapclass) : void
      {
         var _loc3_:int = 0;
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(param1.infrared == 1)
               {
                  if(i == param1.px || j == param1.py)
                  {
                     temp = 87;
                  }
                  else
                  {
                     temp = -1;
                  }
               }
               if(temp > -1)
               {
                  if(temp == 87)
                  {
                     temp2 = param2.at(i,j);
                     if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,92);
                        if(param1.scanheights == 1)
                        {
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                        }
                     }
                  }
                  if(k == param2.height(i,j) - 1)
                  {
                     temp2 = param2.at(i,j);
                     _loc3_ = 0;
                     while(_loc3_ < k)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - _loc3_ * 8 + 50 + param2.yoffset,temp2 + 20);
                        _loc3_++;
                     }
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2);
                     if(temp2 == 102)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - (k - 3) * 8 + 50 - 32 + param2.yoffset,32);
                     }
                     else if(temp2 == 104)
                     {
                        if(param1.infrared == 0)
                        {
                           drawsprite(i * 16 - (j - 1) * 16 + 160 - 32 + param2.xoffset,i * 8 + (j - 1) * 8 - (k + 1) * 8 + 50 - 32 + param2.yoffset,34);
                        }
                     }
                     else if(temp2 == 303)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - (k - 2) * 8 + 50 - 28 + param2.yoffset,43);
                     }
                     else if(temp2 == 304)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - (k - 3) * 8 + 50 - 24 + param2.yoffset,44);
                     }
                     else if(temp2 == 308)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - (k - 2) * 8 + 50 - 28 + param2.yoffset,48);
                     }
                     else if(temp2 == 309)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - (k - 3) * 8 + 50 - 24 + param2.yoffset,49);
                     }
                     else if(temp2 == 310)
                     {
                        if(param1.infrared == 0)
                        {
                           drawsprite(i * 16 - (j - 1) * 16 + 160 - 32 + param2.xoffset,i * 8 + (j - 1) * 8 - (k + 1) * 8 + 50 - 32 + param2.yoffset,52);
                        }
                     }
                  }
               }
               if(param2.savepoint)
               {
                  if(param2.savex == i && param2.savey == j)
                  {
                     if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           if(param2.saveactive == 0)
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 - 8 + param2.yoffset,38 + (int(help.slowsine > 32 ? 1 : 0)));
                           }
                           else if(param2.saveactive == 1)
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 - 8 + param2.yoffset,58 + (int(help.slowsine > 32 ? 1 : 0)));
                           }
                        }
                     }
                     else if(param2.saveactive == 0)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 - 8 + param2.yoffset,38 + (int(help.slowsine > 32 ? 1 : 0)));
                     }
                     else if(param2.saveactive == 1)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 - 8 + param2.yoffset,58 + (int(help.slowsine > 32 ? 1 : 0)));
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     temp2 = 160 + param1.pdir * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + param1.pdir * 10;
                        }
                        else
                        {
                           temp2 = 160 + param1.pdir * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                        if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                        {
                           temp2 = temp2 + 1;
                        }
                     }
                     else if(param1.jumping == 1)
                     {
                        temp2 = 160 + param1.pdir * 10 + 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.jumpdelay > 0)
                     {
                        temp2 = 160 + param1.pdir * 10 + 6;
                     }
                     if(param1.transitiontime > 0)
                     {
                        temp2 = 160 + param1.transitionframe * 10;
                     }
                     if(param1.showplayer)
                     {
                        actualx = param1.px;
                        actualy = param1.py;
                        compareheight = param2.height(param1.px,param1.py);
                        if(param1.pxoff != 0)
                        {
                           if(param2.height(param1.px - 1,param1.py) > compareheight)
                           {
                              actualx = actualx - 1;
                           }
                        }
                        if(param1.pyoff != 0)
                        {
                           if(param2.height(param1.px,param1.py - 1) > compareheight)
                           {
                              actualy = actualy - 1;
                           }
                        }
                        drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param2.height(actualx,actualy) * 8 + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17,113);
                        if(param1.diagonalmovement)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2 + 80);
                        }
                        else if(param1.jumptype == 0)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                        else if(param1.gravitydir == 0)
                        {
                           if(param1.gravityoffset > 0)
                           {
                              temp2 = 167 + param1.pdir;
                           }
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump - param1.gravityoffset + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                     }
                     if(param1.collectedcube == 1)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94);
                     }
                     else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube);
                     }
                  }
                  else if(temp == 4)
                  {
                     if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                        }
                     }
                     else
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94);
                     }
                  }
                  else if(temp < 1000 && temp >= 10)
                  {
                     if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 + param2.yoffset,temp);
                        }
                     }
                     else
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 + param2.yoffset,temp);
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_hexmode(param1:gameclass, param2:mapclass) : void
      {
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(param1.infrared == 1)
               {
                  if(i == param1.px || j == param1.py)
                  {
                     temp = 87;
                  }
                  else if(param1.px - i == param1.py - j)
                  {
                     temp = 87;
                  }
                  else
                  {
                     temp = -1;
                  }
               }
               if(temp > -1)
               {
                  if(temp == 87)
                  {
                     temp2 = param2.at(i,j);
                     if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 + 108 + param2.yoffset,112);
                        if(param1.scanheights == 1)
                        {
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                        }
                     }
                  }
                  if(k == param2.height(i,j) - 1)
                  {
                     temp2 = param2.at(i,j);
                     if(param2.at(i,j) == 1)
                     {
                        if(temp == 87)
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,86);
                        }
                        else
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,85);
                        }
                     }
                     else if(temp2 >= 2 && temp2 < 6)
                     {
                        if(temp == 87)
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,86);
                        }
                        else
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 + param2.xoffset,i * 5 + j * 5 - k * 5 + 100 + param2.yoffset,85);
                        }
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     temp2 = 160 + param1.fromhexdir(param1.hexdir) * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + param1.fromhexdir(param1.hexdir) * 10;
                        }
                        else
                        {
                           temp2 = 160 + param1.fromhexdir(param1.hexdir) * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                        if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                        {
                           temp2 = temp2 + 1;
                        }
                     }
                     else if(param1.jumping == 1)
                     {
                        temp2 = 160 + param1.fromhexdir(param1.hexdir) * 10 + 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + param1.fromhexdir(param1.hexdir) * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + param1.fromhexdir(param1.hexdir) * 10;
                     }
                     if(param1.jumpdelay > 0)
                     {
                        temp2 = 160 + param1.fromhexdir(param1.hexdir) * 10 + 6;
                     }
                     if(param1.showplayer)
                     {
                        actualx = param1.px;
                        actualy = param1.py;
                        compareheight = param2.height(param1.px,param1.py);
                        if(param1.pxoff != 0)
                        {
                           if(param2.height(param1.px - 1,param1.py) > compareheight)
                           {
                              actualx = actualx - 1;
                           }
                        }
                        if(param1.pyoff != 0)
                        {
                           if(param2.height(param1.px,param1.py - 1) > compareheight)
                           {
                              actualy = actualy - 1;
                           }
                        }
                        drawtile(i * 22 - j * 22 + 160 - 16 - param1.pxoff * 2.75 + param1.pyoff * 2.75 + param2.xoffset,i * 5 + j * 5 - param2.height(actualx,actualy) * 5 + 88 - param1.pxoff * 0.625 - param1.pyoff * 0.625 + param2.yoffset + 17,113);
                        if(param1.diagonalmovement)
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 - param1.pxoff * 2.75 + param1.pyoff * 2.75 + param2.xoffset,i * 5 + j * 5 - param1.pjump * 0.625 + 88 - param1.pxoff * 0.625 - param1.pyoff * 0.625 + param2.yoffset,temp2 + 80);
                        }
                        else if(param1.jumptype == 0)
                        {
                           drawtile(i * 22 - j * 22 + 160 - 16 - param1.pxoff * 2.75 + param1.pyoff * 2.75 + param2.xoffset,i * 5 + j * 5 - param1.pjump * 0.625 + 88 - param1.pxoff * 0.625 - param1.pyoff * 0.625 + param2.yoffset,temp2);
                        }
                        else if(param1.gravitydir == 0)
                        {
                           if(param1.gravityoffset > 0)
                           {
                              temp2 = 167 + param1.pdir;
                           }
                           drawtile(i * 22 - j * 22 + 160 - 16 - param1.pxoff * 2.75 + param1.pyoff * 2.75 + param2.xoffset,i * 5 + j * 5 - param1.pjump * 0.625 - param1.gravityoffset + 88 - param1.pxoff * 0.625 - param1.pyoff * 0.625 + param2.yoffset,temp2);
                        }
                     }
                     if(param1.collectedcube == 1)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                     }
                     else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                     }
                  }
                  else if(temp < 10)
                  {
                     if(temp == 4)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                           }
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                     }
                     else if(!(temp >= 5 && temp <= 7))
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawsprite(i * 22 - j * 22 + 160 - 32 + param2.xoffset,i * 5 + j * 5 + 88 - 32 + param2.yoffset,4);
                           }
                        }
                        else
                        {
                           drawsprite(i * 22 - j * 22 + 160 - 32 + param2.xoffset,i * 5 + j * 5 + 88 - 32 + param2.yoffset,1 + background);
                        }
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_movingplatforms(param1:gameclass, param2:mapclass) : void
      {
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(param1.infrared == 1)
               {
                  if(i == param1.px || j == param1.py)
                  {
                     temp = 87;
                  }
                  else
                  {
                     temp = -1;
                  }
               }
               if(temp > -1)
               {
                  if(temp == 87)
                  {
                     temp2 = param2.at(i,j);
                     if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,92);
                        if(param1.scanheights == 1)
                        {
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 + 58 + param2.yoffset + 20,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 31,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 20,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 15,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                           drawline(i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 + 58 + param2.yoffset + 28,i * 16 - j * 16 + 160 - 16 + param2.xoffset + 16,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 28,157,109,15);
                        }
                     }
                  }
                  if(k == param2.height(i,j) - 1)
                  {
                     temp2 = param2.at(i,j);
                     if(param2.at(i,j) == 1)
                     {
                        if(temp == 87)
                        {
                           if(param2.atbackup(i,j) == 0)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - param2.heightbackup(i,j) + 50 + param2.yoffset,temp);
                           }
                        }
                        else if(param2.atbackup(i,j) == 0)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + background * 5);
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - param2.heightbackup(i,j) + 50 + param2.yoffset,temp + background * 5);
                        }
                     }
                     else if(temp2 >= 2 && temp2 < 6)
                     {
                        if(temp == 87)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + 86);
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp2 + background * 5);
                        }
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     temp2 = 160 + param1.pdir * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + param1.pdir * 10;
                        }
                        else
                        {
                           temp2 = 160 + param1.pdir * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                        if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                        {
                           temp2 = temp2 + 1;
                        }
                     }
                     else if(param1.jumping == 1)
                     {
                        temp2 = 160 + param1.pdir * 10 + 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.jumpdelay > 0)
                     {
                        temp2 = 160 + param1.pdir * 10 + 6;
                     }
                     if(param1.transitiontime > 0)
                     {
                        temp2 = 160 + param1.transitionframe * 10;
                     }
                     if(param1.showplayer)
                     {
                        actualx = param1.px;
                        actualy = param1.py;
                        if(param2.atbackup(param1.px,param1.py) > 0)
                        {
                           compareheight = param2.heightbackup(param1.px,param1.py) + 8;
                        }
                        else
                        {
                           compareheight = param2.height(param1.px,param1.py);
                        }
                        if(param2.atbackup(param1.px - 1,param1.py) > 0)
                        {
                           compareheight2 = param2.heightbackup(param1.px - 1,param1.py) + 8;
                        }
                        else
                        {
                           compareheight2 = param2.height(param1.px - 1,param1.py);
                        }
                        if(param1.pxoff != 0)
                        {
                           if(compareheight2 > compareheight)
                           {
                              actualx = actualx - 1;
                           }
                        }
                        if(param2.atbackup(param1.px,param1.py - 1) > 0)
                        {
                           compareheight2 = param2.heightbackup(param1.px,param1.py - 1) + 8;
                        }
                        else
                        {
                           compareheight2 = param2.height(param1.px,param1.py - 1);
                        }
                        if(param1.pyoff != 0)
                        {
                           if(compareheight2 > compareheight)
                           {
                              actualy = actualy - 1;
                           }
                        }
                        if(param2.atbackup(actualx,actualy) > 0)
                        {
                           compareheight = param2.heightbackup(actualx,actualy) + 8;
                        }
                        else
                        {
                           compareheight = param2.height(actualx,actualy) * 8;
                        }
                        drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - compareheight + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17,113);
                        if(param1.diagonalmovement)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2 + 80);
                        }
                        else if(param1.jumptype == 0)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                        else if(param1.gravitydir == 0)
                        {
                           if(param1.gravityoffset > 0)
                           {
                              temp2 = 167 + param1.pdir;
                           }
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump - param1.gravityoffset + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                     }
                     if(param1.collectedcube == 1)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                     }
                     else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                     }
                  }
                  else if(temp < 10)
                  {
                     if(temp == 4)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                           }
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                     }
                     else if(!(temp >= 5 && temp <= 7))
                     {
                        if(temp == 8)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,8);
                              }
                           }
                           else if(param1.collectedcube >= 2)
                           {
                              if(param1.collectedcube < 5)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,5 + background + (param1.collectedcube - 2) * 4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,5 + background);
                           }
                        }
                        else if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,4);
                           }
                        }
                        else
                        {
                           drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,1 + background);
                        }
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_3drotate(param1:gameclass, param2:mapclass) : void
      {
         var _loc6_:int = 0;
         var _loc4_:int = 0;
         var _loc8_:int = 0;
         var _loc9_:int = 0;
         var _loc3_:int = 0;
         var _loc7_:int = 0;
         var _loc5_:int = 0;
         _loc6_ = param1.rotation3d;
         if(_loc6_ == -3)
         {
            _loc5_ = -89;
            _loc7_ = 10;
            _loc3_ = 21;
            _loc8_ = 0;
            _loc4_ = 0;
            _loc9_ = 14;
         }
         if(_loc6_ == -2)
         {
            _loc5_ = -56;
            _loc7_ = 0;
            _loc3_ = 20;
            _loc8_ = 6;
            _loc4_ = 4;
            _loc9_ = 12;
         }
         if(_loc6_ == -1)
         {
            _loc5_ = -33;
            _loc7_ = 0;
            _loc3_ = 18;
            _loc8_ = 10;
            _loc4_ = 6;
            _loc9_ = 10;
         }
         if(_loc6_ == 0)
         {
            _loc5_ = 0;
            _loc7_ = 0;
            _loc3_ = 16;
            _loc8_ = 16;
            _loc4_ = 8;
            _loc9_ = 8;
         }
         if(_loc6_ == 1)
         {
            _loc5_ = 33;
            _loc7_ = 0;
            _loc3_ = 10;
            _loc8_ = 18;
            _loc4_ = 10;
            _loc9_ = 6;
         }
         if(_loc6_ == 2)
         {
            _loc5_ = 56;
            _loc7_ = 0;
            _loc3_ = 6;
            _loc8_ = 20;
            _loc4_ = 12;
            _loc9_ = 4;
         }
         if(_loc6_ == 3)
         {
            _loc5_ = 89;
            _loc7_ = 10;
            _loc3_ = 0;
            _loc8_ = 21;
            _loc4_ = 14;
            _loc9_ = 0;
         }
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               if(param1.jumptype == 1)
               {
                  if(param1.gravitydir == 1)
                  {
                     temp = param2.object(i,j);
                     if(temp == 1)
                     {
                        temp2 = 200 + param1.pdir * 10;
                        if(param1.jumping == 0)
                        {
                           if(param1.pxoff == 0 && param1.pyoff == 0)
                           {
                              temp2 = 200 + param1.pdir * 10;
                           }
                           else
                           {
                              temp2 = 200 + param1.pdir * 10 + param1.pframe + 1;
                           }
                        }
                        if(param1.jumping == 2)
                        {
                           temp2 += 4;
                        }
                        if(param2.at(i,j) == 0 && param1.jumping == 1)
                        {
                           temp2 = 203 + param1.pdir * 10;
                        }
                        if(param1.deathseq > -1)
                        {
                           temp2 = 203 + param1.pdir * 10;
                        }
                        if(param1.gravityoffset > 0)
                        {
                           temp2 = 207 + param1.pdir * 10;
                        }
                        if(param1.showplayer)
                        {
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - param1.pjump + param1.gravityoffset + 40 + 44 - param1.pxoff - param1.pyoff + param2.yoffset + _loc7_,temp2);
                        }
                     }
                  }
               }
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(param1.infrared == 1)
               {
                  if(i == param1.px || j == param1.py)
                  {
                     temp = 87;
                  }
                  else
                  {
                     temp = -1;
                  }
               }
               if(temp > -1)
               {
                  if(k == param2.height(i,j) - 1)
                  {
                     temp2 = param2.at(i,j);
                     if(param2.at(i,j) == 1)
                     {
                        if(param2.movingplatforms)
                        {
                           if(param2.atbackup(i,j) == 0)
                           {
                              drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 + param2.yoffset + _loc7_,383 + background * 40 + _loc6_);
                           }
                           else
                           {
                              drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - param2.heightbackup(i,j) + 50 + param2.yoffset + _loc7_,383 + background * 40 + _loc6_);
                           }
                        }
                        else
                        {
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 + param2.yoffset + _loc7_,383 + background * 40 + _loc6_);
                        }
                     }
                     else if(param2.at(i,j) >= 80 && param2.at(i,j) < 84)
                     {
                        if(temp == 87)
                        {
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 + param2.yoffset + _loc7_,383 + background * 40 + _loc6_);
                        }
                        else if(_loc6_ == 0)
                        {
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 + param2.yoffset + _loc7_,param2.at(i,j));
                        }
                        else if(param2.at(i,j) == 80)
                        {
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 + param2.yoffset + _loc7_,383 + background * 40 + _loc6_);
                        }
                     }
                     else if(temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 + param2.yoffset + _loc7_,383 + (temp2 - 1) * 7 + background * 40 + _loc6_);
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     temp2 = 160 + param1.pdir * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + param1.pdir * 10;
                        }
                        else
                        {
                           temp2 = 160 + param1.pdir * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                        if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                        {
                           temp2 = temp2 + 1;
                        }
                     }
                     else if(param1.jumping == 1)
                     {
                        temp2 = 160 + param1.pdir * 10 + 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.jumpdelay > 0)
                     {
                        temp2 = 160 + param1.pdir * 10 + 6;
                     }
                     if(param1.transitiontime > 0 && !param1.diagonalmovement)
                     {
                        temp2 = 160 + param1.transitionframe * 10;
                     }
                     if(param1.showplayer)
                     {
                        actualx = param1.px;
                        actualy = param1.py;
                        compareheight = param2.height(param1.px,param1.py);
                        if(param2.movingplatforms)
                        {
                           if(param2.atbackup(param1.px,param1.py) > 0)
                           {
                              compareheight = param2.heightbackup(param1.px,param1.py) + 8;
                           }
                           else
                           {
                              compareheight = param2.height(param1.px,param1.py);
                           }
                           if(param2.atbackup(param1.px - 1,param1.py) > 0)
                           {
                              compareheight2 = param2.heightbackup(param1.px - 1,param1.py) + 8;
                           }
                           else
                           {
                              compareheight2 = param2.height(param1.px - 1,param1.py);
                           }
                           if(param1.pxoff != 0)
                           {
                              if(compareheight2 > compareheight)
                              {
                                 actualx = actualx - 1;
                              }
                           }
                           if(param2.atbackup(param1.px,param1.py - 1) > 0)
                           {
                              compareheight2 = param2.heightbackup(param1.px,param1.py - 1) + 8;
                           }
                           else
                           {
                              compareheight2 = param2.height(param1.px,param1.py - 1);
                           }
                           if(param1.pyoff != 0)
                           {
                              if(compareheight2 > compareheight)
                              {
                                 actualy = actualy - 1;
                              }
                           }
                           if(param2.atbackup(actualx,actualy) > 0)
                           {
                              compareheight = param2.heightbackup(actualx,actualy) + 8;
                           }
                           else
                           {
                              compareheight = param2.height(actualx,actualy) * 8;
                           }
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - compareheight + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17 + _loc7_,113);
                        }
                        else
                        {
                           if(param1.pxoff != 0)
                           {
                              if(param2.height(param1.px - 1,param1.py) > compareheight)
                              {
                                 actualx = actualx - 1;
                              }
                           }
                           if(param1.pyoff != 0)
                           {
                              if(param2.height(param1.px,param1.py - 1) > compareheight)
                              {
                                 actualy = actualy - 1;
                              }
                           }
                           if(param1.jumptype == 0 || param1.gravitydir == 0)
                           {
                              drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - param2.height(actualx,actualy) * 8 + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17 + _loc7_,113);
                           }
                        }
                        if(param1.diagonalmovement)
                        {
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset + _loc7_,temp2 + 80);
                        }
                        else if(param1.jumptype == 0)
                        {
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset + _loc7_,temp2);
                        }
                        else if(param1.gravitydir == 0)
                        {
                           if(param1.gravityoffset > 0)
                           {
                              temp2 = 167 + param1.pdir * 10;
                           }
                           drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - param1.pjump + 40 - param1.gravityoffset - param1.pxoff - param1.pyoff + param2.yoffset + _loc7_,temp2);
                        }
                     }
                     if(param1.collectedcube == 1)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                     }
                     else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                     }
                  }
                  else if(temp == 8)
                  {
                     if(_loc6_ != 0)
                     {
                        drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,100 + background);
                     }
                     else if(param2.rotationoffset % 2 == 0)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,8);
                           }
                        }
                        else if(param1.collectedcube >= 2)
                        {
                           if(param1.collectedcube < 5)
                           {
                              drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,5 + background + (param1.collectedcube - 2) * 4);
                           }
                        }
                        else
                        {
                           drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,5 + background);
                        }
                     }
                     else if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,83);
                        }
                     }
                     else if(param1.collectedcube >= 2)
                     {
                        if(param1.collectedcube < 5)
                        {
                           drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,80 + background + (param1.collectedcube - 2) * 4);
                        }
                     }
                     else
                     {
                        drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,80 + background);
                     }
                  }
                  else if(temp < 10)
                  {
                     if(temp == 4)
                     {
                        drawtile(i * _loc3_ - j * _loc8_ + 160 - 16 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe + _loc7_,94 + background * 20);
                     }
                     else if(!(temp >= 5 && temp <= 7))
                     {
                        drawsprite(i * _loc3_ - j * _loc8_ + 160 - 32 + param2.xoffset + _loc5_,i * _loc4_ + j * _loc9_ - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc7_,1 + background);
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_side1(param1:gameclass, param2:mapclass) : void
      {
         var _loc5_:int = 0;
         var _loc3_:int = 24;
         var _loc4_:int = 30;
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(temp > -1)
               {
                  if(k == param2.height(i,j) - 1)
                  {
                     temp2 = param2.at(i,j);
                     if(temp2 >= 1)
                     {
                        drawtile(i * 20 + 82 - 16 + param2.xoffset + _loc3_,-k * 8 + 32 + 64 + param2.yoffset + _loc4_,138);
                     }
                     else if(temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(i * 20 + 82 - 16 + param2.xoffset + _loc3_,-k * 8 + 32 + 64 + param2.yoffset + _loc4_,138);
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     _loc5_ = param1.pdir;
                     if(_loc5_ == 0)
                     {
                        _loc5_ = 8;
                     }
                     if(_loc5_ == 1)
                     {
                        _loc5_ = 9;
                     }
                     if(_loc5_ == 2)
                     {
                        _loc5_ = 10;
                     }
                     if(_loc5_ == 3)
                     {
                        _loc5_ = 11;
                     }
                     temp2 = 160 + _loc5_ * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + _loc5_ * 10;
                        }
                        else
                        {
                           temp2 = 160 + _loc5_ * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + _loc5_ * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + _loc5_ * 10;
                     }
                     if(param1.showplayer)
                     {
                        drawtile(i * 20 + 82 - 16 - param1.pxoff * 2 + param2.xoffset + _loc3_,84 + param2.yoffset - param1.pjump + _loc4_,temp2);
                     }
                  }
                  else if(temp == 4)
                  {
                     if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           drawtile(i * 20 + 82 - 16 + param2.xoffset + _loc3_,_loc4_ + -k * 8 + 32 + 64 - 12 + param2.yoffset - param1.cubeframe,93);
                        }
                     }
                     else
                     {
                        drawtile(i * 20 + 82 - 16 + param2.xoffset + _loc3_,_loc4_ + -k * 8 + 32 + 64 - 12 + param2.yoffset - param1.cubeframe,94 + background * 20);
                     }
                  }
                  else if(!(temp >= 5 && temp <= 7))
                  {
                     if(temp == 8)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(_loc3_ + i * 20 + 82 - 16 + param2.xoffset,_loc4_ + -k * 8 + 32 + 64 - 12 + param2.yoffset,52);
                           }
                        }
                        else if(param1.collectedcube >= 2)
                        {
                           if(param1.collectedcube < 5)
                           {
                              drawtile(_loc3_ + i * 20 + 82 - 16 + param2.xoffset,_loc4_ + -k * 8 + 32 + 64 - 12 + param2.yoffset,52 + (param1.collectedcube - 2));
                           }
                        }
                        else
                        {
                           drawtile(_loc3_ + i * 20 + 82 - 16 + param2.xoffset,_loc4_ + -k * 8 + 32 + 64 - 12 + param2.yoffset,52);
                        }
                     }
                     else if(temp < 10)
                     {
                        drawsprite(_loc3_ + i * 20 + 82 - 32 + param2.xoffset,_loc4_ + -k * 8 + 64 - 6 + param2.yoffset,1 + background);
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_side2(param1:gameclass, param2:mapclass) : void
      {
         var _loc5_:int = 0;
         var _loc3_:int = -16;
         var _loc4_:int = 30;
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(j,i) - 1;
               temp = param2.at(j,i);
               if(temp > -1)
               {
                  if(k == param2.height(j,i) - 1)
                  {
                     temp2 = param2.at(j,i);
                     if(temp2 >= 1)
                     {
                        drawtile(-i * 20 + 82 + 200 - 16 + param2.xoffset + _loc3_,-k * 8 + 32 + 64 + param2.yoffset + _loc4_,138);
                     }
                     else if(temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(-i * 20 + 82 + 200 - 16 + param2.xoffset + _loc3_,-k * 8 + 32 + 64 + param2.yoffset + _loc4_,138);
                     }
                  }
               }
               temp = param2.object(j,i);
               if(temp > 0)
               {
                  k = param2.height(j,i);
                  if(temp == 1)
                  {
                     _loc5_ = param1.pdir;
                     if(_loc5_ == 3)
                     {
                        _loc5_ = 10;
                     }
                     if(_loc5_ == 0)
                     {
                        _loc5_ = 9;
                     }
                     if(_loc5_ == 1)
                     {
                        _loc5_ = 11;
                     }
                     if(_loc5_ == 2)
                     {
                        _loc5_ = 8;
                     }
                     temp2 = 160 + _loc5_ * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + _loc5_ * 10;
                        }
                        else
                        {
                           temp2 = 160 + _loc5_ * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                     }
                     if(param2.at(j,i) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + _loc5_ * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + _loc5_ * 10;
                     }
                     if(param1.showplayer)
                     {
                        drawtile(-i * 20 + 82 + 200 - 16 + param1.pyoff * 2 + param2.xoffset + _loc3_,84 + param2.yoffset - param1.pjump + _loc4_,temp2);
                     }
                  }
                  else if(temp == 4)
                  {
                     if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           drawtile(-i * 20 + 82 + 200 - 16 + param2.xoffset + _loc3_,84 + param2.yoffset + -k * 8 - param1.cubeframe + _loc4_,93);
                        }
                     }
                     else
                     {
                        drawtile(-i * 20 + 82 + 200 - 16 + param2.xoffset + _loc3_,84 + param2.yoffset + -k * 8 - param1.cubeframe + _loc4_,94 + background * 20);
                     }
                  }
                  else if(!(temp >= 5 && temp <= 7))
                  {
                     if(temp == 8)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(-i * 20 + 82 + 200 - 16 + param2.xoffset + _loc3_,84 + param2.yoffset + -k * 8 + _loc4_,32);
                           }
                        }
                        else if(param1.collectedcube >= 2)
                        {
                           if(param1.collectedcube < 5)
                           {
                              drawtile(-i * 20 + 82 + 200 - 16 + param2.xoffset + _loc3_,84 + param2.yoffset + -k * 8 + _loc4_,32 + (param1.collectedcube - 2));
                           }
                        }
                        else
                        {
                           drawtile(-i * 20 + 82 + 200 - 16 + param2.xoffset + _loc3_,84 + param2.yoffset + -k * 8 + _loc4_,32);
                        }
                     }
                     else
                     {
                        drawsprite(-i * 20 + 82 + 200 - 32 + param2.xoffset + _loc3_,-k * 8 + 64 - 6 + param2.yoffset + _loc4_,1 + background);
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_top(param1:gameclass, param2:mapclass) : void
      {
         var _loc5_:int = 0;
         var _loc3_:int = 24;
         var _loc4_:int = -10;
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(temp > -1)
               {
                  if(k == param2.height(i,j) - 1)
                  {
                     temp2 = param2.at(i,j);
                     if(temp2 == 1)
                     {
                        drawtile(_loc3_ + i * 20 + 82 - 16 + param2.xoffset,_loc4_ + j * 20 - 8 + param2.yoffset,139);
                     }
                     else if(temp2 >= 2 && temp2 < 6)
                     {
                        drawtile(_loc3_ + i * 20 + 82 - 16 + param2.xoffset,_loc4_ + j * 20 - 8 + param2.yoffset,154 + temp2);
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     _loc5_ = param1.pdir;
                     if(_loc5_ == 1)
                     {
                        _loc5_ = 9;
                     }
                     if(_loc5_ == 2)
                     {
                        _loc5_ = 10;
                     }
                     if(_loc5_ == 3)
                     {
                        _loc5_ = 11;
                     }
                     if(_loc5_ == 0)
                     {
                        _loc5_ = 8;
                     }
                     temp2 = 160 + _loc5_ * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + _loc5_ * 10;
                        }
                        else
                        {
                           temp2 = 160 + _loc5_ * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + _loc5_ * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + _loc5_ * 10;
                     }
                     if(param1.showplayer)
                     {
                        drawtile(_loc3_ + i * 20 + 82 - 16 - param1.pxoff * 2 + param2.xoffset,_loc4_ + j * 20 - 24 - param1.pyoff * 2 + param2.yoffset,temp2);
                     }
                  }
                  else if(temp == 4)
                  {
                     if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           drawtile(_loc3_ + i * 20 + 82 - 16 + param2.xoffset,_loc4_ + j * 20 - 24 + param2.yoffset - param1.cubeframe,93);
                        }
                     }
                     else
                     {
                        drawtile(_loc3_ + i * 20 + 82 - 16 + param2.xoffset,_loc4_ + j * 20 - 24 + param2.yoffset - param1.cubeframe,94 + background * 20);
                     }
                  }
                  else if(!(temp >= 5 && temp <= 7))
                  {
                     if(temp == 8)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(_loc3_ + i * 20 + 82 - 18 + param2.xoffset,_loc4_ + j * 20 - 24 + param2.yoffset,52);
                           }
                        }
                        else if(param1.collectedcube >= 2)
                        {
                           if(param1.collectedcube < 5)
                           {
                              drawtile(_loc3_ + i * 20 + 82 - 18 + param2.xoffset,_loc4_ + j * 20 - 24 + param2.yoffset,52 + (param1.collectedcube - 2));
                           }
                        }
                        else
                        {
                           drawtile(_loc3_ + i * 20 + 82 - 18 + param2.xoffset,_loc4_ + j * 20 - 24 + param2.yoffset,52);
                        }
                     }
                     else if(temp < 10)
                     {
                        drawsprite(_loc3_ + i * 20 + 82 - 32 + param2.xoffset,_loc4_ + j * 20 - 8 - 32 - 4 + param2.yoffset,1 + background);
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawmap_squish(param1:gameclass, param2:mapclass) : void
      {
         var _loc3_:Number = NaN;
         if(background > 3)
         {
            drawoutsidemap(param1,param2);
         }
         else
         {
            j = -1;
            while(j < 10)
            {
               i = -1;
               while(i < 10)
               {
                  k = param2.height(i,j) - 1;
                  temp = param2.at(i,j);
                  if(param1.infrared == 1)
                  {
                     if(i == param1.px || j == param1.py)
                     {
                        temp = 87;
                     }
                     else
                     {
                        temp = -1;
                     }
                  }
                  if(temp > -1)
                  {
                     if(temp == 87)
                     {
                        temp2 = param2.at(i,j);
                        if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,92);
                        }
                     }
                     if(k == param2.height(i,j) - 1)
                     {
                        _loc3_ = 0;
                        if(param1.squishstate > 0)
                        {
                           _loc3_ = (k + 1 - param1.squishlevel) * 8 * param1.squish;
                        }
                        temp2 = param2.at(i,j);
                        if(param2.at(i,j) == 1)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + _loc3_,temp);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + _loc3_,temp + background * 5);
                           }
                        }
                        else if(temp2 >= 2 && temp2 < 6)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + _loc3_,temp2 + 86);
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + _loc3_,temp2 + background * 5);
                           }
                        }
                     }
                  }
                  temp = param2.object(i,j);
                  if(temp > 0)
                  {
                     k = param2.height(i,j);
                     _loc3_ = 0;
                     if(param1.squishstate > 0)
                     {
                        _loc3_ = (k - param1.squishlevel) * 8 * param1.squish;
                     }
                     if(temp == 1)
                     {
                        temp2 = 160 + param1.pdir * 10;
                        if(param1.jumping == 0)
                        {
                           if(param1.pxoff == 0 && param1.pyoff == 0)
                           {
                              temp2 = 160 + param1.pdir * 10;
                           }
                           else
                           {
                              temp2 = 160 + param1.pdir * 10 + param1.pframe + 1;
                           }
                        }
                        if(param1.jumping == 2)
                        {
                           temp2 += 4;
                           if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                           {
                              temp2 = temp2 + 1;
                           }
                        }
                        else if(param1.jumping == 1)
                        {
                           temp2 = 160 + param1.pdir * 10 + 4;
                        }
                        if(param2.at(i,j) == 0 && param1.jumping == 1)
                        {
                           temp2 = 163 + param1.pdir * 10;
                        }
                        if(param1.deathseq > -1)
                        {
                           temp2 = 163 + param1.pdir * 10;
                        }
                        if(param1.jumpdelay > 0)
                        {
                           temp2 = 160 + param1.pdir * 10 + 6;
                        }
                        if(param1.transitiontime > 0)
                        {
                           temp2 = 160 + param1.transitionframe * 10;
                        }
                        if(param1.showplayer)
                        {
                           actualx = param1.px;
                           actualy = param1.py;
                           compareheight = param2.height(param1.px,param1.py);
                           if(param1.pxoff != 0)
                           {
                              if(param2.height(param1.px - 1,param1.py) > compareheight)
                              {
                                 actualx = actualx - 1;
                              }
                           }
                           if(param1.pyoff != 0)
                           {
                              if(param2.height(param1.px,param1.py - 1) > compareheight)
                              {
                                 actualy = actualy - 1;
                              }
                           }
                           if(param1.jumptype == 0 || param1.gravitydir == 0)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param2.height(actualx,actualy) * 8 + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17,113);
                           }
                           if(param1.diagonalmovement)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2 + 80);
                           }
                           else if(param1.jumptype == 0)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                           }
                           else if(param1.gravitydir == 0)
                           {
                              if(param1.gravityoffset > 0)
                              {
                                 temp2 = 167 + param1.pdir * 10;
                              }
                              drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump - param1.gravityoffset + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                           }
                        }
                        if(param1.collectedcube == 1)
                        {
                           drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                        else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                        {
                           drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                        }
                     }
                     else if(temp == 4)
                     {
                        if(param1.infrared == 1)
                        {
                           if(i == param1.px || j == param1.py)
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe + _loc3_,93);
                           }
                        }
                        else
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe + _loc3_,94 + background * 20);
                        }
                     }
                     else if(!(temp >= 5 && temp <= 7))
                     {
                        if(temp == 8)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc3_,8);
                              }
                           }
                           else if(param1.collectedcube >= 2)
                           {
                              if(param1.collectedcube < 5)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc3_,5 + background + (param1.collectedcube - 2) * 4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc3_,5 + background);
                           }
                        }
                        else if(temp < 10)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc3_,4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset + _loc3_,1 + background);
                           }
                        }
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function drawmap_3dwiggle(param1:gameclass, param2:mapclass) : void
      {
         var _loc4_:Number = NaN;
         var _loc3_:Number = NaN;
         if(background > 3)
         {
            drawoutsidemap(param1,param2);
         }
         else
         {
            j = -1;
            while(j < 10)
            {
               i = -1;
               while(i < 10)
               {
                  k = param2.height(i,j) - 1;
                  temp = param2.at(i,j);
                  if(param1.infrared == 1)
                  {
                     if(i == param1.px || j == param1.py)
                     {
                        temp = 87;
                     }
                     else
                     {
                        temp = -1;
                     }
                  }
                  if(temp > -1)
                  {
                     if(temp == 87)
                     {
                        temp2 = param2.at(i,j);
                        if(temp2 == 1 || temp2 >= 2 && temp2 < 6)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 + 58 + param2.yoffset,92);
                        }
                     }
                     if(k == param2.height(i,j) - 1)
                     {
                        _loc4_ = 0;
                        _loc3_ = 0;
                        if(param1.squishstate > 0)
                        {
                           _loc4_ = 16 + -8 * param1.squish;
                           _loc3_ = 8 + 0 * param1.squish;
                        }
                        else
                        {
                           _loc4_ = 16;
                           _loc3_ = 8;
                        }
                        temp2 = param2.at(i,j);
                        if(param2.at(i,j) == 1)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * _loc4_ - j * _loc4_ + 160 - 16 + param2.xoffset,i * _loc3_ + j * _loc3_ - k * 8 + 50 + param2.yoffset,temp);
                           }
                           else
                           {
                              drawtile(i * _loc4_ - j * _loc4_ + 160 - 16 + param2.xoffset,i * _loc3_ + j * _loc3_ - k * 8 + 50 + param2.yoffset,temp + background * 5);
                           }
                        }
                        else if(temp2 >= 2 && temp2 < 6)
                        {
                           if(temp == 87)
                           {
                              drawtile(i * _loc4_ - j * _loc4_ + 160 - 16 + param2.xoffset,i * _loc3_ + j * _loc3_ - k * 8 + 50 + param2.yoffset,temp2 + 86);
                           }
                           else
                           {
                              drawtile(i * _loc4_ - j * _loc4_ + 160 - 16 + param2.xoffset,i * _loc3_ + j * _loc3_ - k * 8 + 50 + param2.yoffset,temp2 + background * 5);
                           }
                        }
                     }
                  }
                  temp = param2.object(i,j);
                  if(temp > 0)
                  {
                     k = param2.height(i,j);
                     if(temp == 1)
                     {
                        temp2 = 100 + param1.pdir * 5;
                        if(param1.jumping == 0)
                        {
                           if(param1.pxoff == 0 && param1.pyoff == 0)
                           {
                              temp2 = 100 + param1.pdir * 5;
                           }
                           else
                           {
                              temp2 = 100 + param1.pdir * 5 + param1.pframe + 1;
                           }
                        }
                        if(param1.jumping == 2)
                        {
                           temp2 += 4;
                        }
                        if(param2.at(i,j) == 0 && param1.jumping == 1)
                        {
                           temp2 = 103 + param1.pdir * 5;
                        }
                        if(param1.deathseq > -1)
                        {
                           temp2 = 103 + param1.pdir * 5;
                        }
                        if(param1.showplayer)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                        if(param1.collectedcube == 1)
                        {
                           drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                        }
                        else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                        {
                           drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                        }
                     }
                     else if(temp < 10)
                     {
                        if(temp == 4)
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                              }
                           }
                           else
                           {
                              drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94 + background * 20);
                           }
                        }
                        else if(!(temp >= 5 && temp <= 7))
                        {
                           if(param1.infrared == 1)
                           {
                              if(i == param1.px || j == param1.py)
                              {
                                 drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,4);
                              }
                           }
                           else
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 + param2.yoffset,1 + background);
                           }
                        }
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function drawoutsidemap(param1:gameclass, param2:mapclass) : void
      {
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(background == 6)
               {
                  if(temp == 20)
                  {
                     temp = 20 + (temp - 20 + k) % 2;
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 40);
                  }
                  else if(temp == 22)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 40);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 4 + 40);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 5 + 40);
                  }
                  else if(temp == 23)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 40);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 5 + 40);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 6 + 40);
                  }
                  else if(temp == 24)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 40);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 6 + 40);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 7 + 40);
                  }
                  else if(temp == 25)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 40);
                  }
               }
               else if(background == 5)
               {
                  if(temp == 20)
                  {
                     temp = 20 + (temp - 20 + k) % 2;
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                  }
                  else if(temp == 22)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 4 + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 5 + 20);
                  }
                  else if(temp == 23)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 5 + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 6 + 20);
                  }
                  else if(temp == 24)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 6 + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 7 + 20);
                  }
                  else if(temp == 25)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                  }
               }
               else if(temp == 20)
               {
                  temp = 20 + (temp - 20 + k) % 2;
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
               }
               else if(temp == 22)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 4);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 5);
               }
               else if(temp == 23)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 5);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 6);
               }
               else if(temp == 24)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 6);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 7);
               }
               else if(temp == 25)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
               }
               if(param2.savepoint)
               {
                  if(param2.savex == i && param2.savey == j)
                  {
                     if(param2.saveactive == 0)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 - 8 + param2.yoffset,38 + (int(help.slowsine > 32 ? 1 : 0)));
                     }
                     else if(param2.saveactive == 1)
                     {
                        drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 - 4 - 8 + param2.yoffset,58 + (int(help.slowsine > 32 ? 1 : 0)));
                     }
                  }
               }
               temp = param2.object(i,j);
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     temp2 = 160 + param1.pdir * 10;
                     if(param1.jumping == 0)
                     {
                        if(param1.pxoff == 0 && param1.pyoff == 0)
                        {
                           temp2 = 160 + param1.pdir * 10;
                        }
                        else
                        {
                           temp2 = 160 + param1.pdir * 10 + param1.pframe + 1;
                        }
                     }
                     if(param1.jumping == 2)
                     {
                        temp2 += 4;
                        if((param1.panim1 - param1.panim1 % 12) / 12 % 2 == 1)
                        {
                           temp2 = temp2 + 1;
                        }
                     }
                     else if(param1.jumping == 1)
                     {
                        temp2 = 160 + param1.pdir * 10 + 4;
                     }
                     if(param2.at(i,j) == 0 && param1.jumping == 1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.deathseq > -1)
                     {
                        temp2 = 163 + param1.pdir * 10;
                     }
                     if(param1.jumpdelay > 0)
                     {
                        temp2 = 160 + param1.pdir * 10 + 6;
                     }
                     if(param1.transitiontime > 0)
                     {
                        temp2 = 160 + param1.transitionframe * 10;
                     }
                     if(param1.showplayer)
                     {
                        actualx = param1.px;
                        actualy = param1.py;
                        compareheight = param2.height(param1.px,param1.py);
                        if(param1.pxoff != 0)
                        {
                           if(param2.height(param1.px - 1,param1.py) > compareheight)
                           {
                              actualx = actualx - 1;
                           }
                        }
                        if(param1.pyoff != 0)
                        {
                           if(param2.height(param1.px,param1.py - 1) > compareheight)
                           {
                              actualy = actualy - 1;
                           }
                        }
                        drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param2.height(actualx,actualy) * 8 + 40 - param1.pxoff - param1.pyoff + param2.yoffset + 17,113);
                        if(param1.diagonalmovement)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2 + 80);
                        }
                        else if(param1.jumptype == 0)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                        else if(param1.gravitydir == 0)
                        {
                           if(param1.gravityoffset > 0)
                           {
                              temp2 = 167 + param1.pdir;
                           }
                           drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 - param1.pjump - param1.gravityoffset + 40 - param1.pxoff - param1.pyoff + param2.yoffset,temp2);
                        }
                     }
                     if(param1.collectedcube == 1)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,94 + background * 20);
                     }
                     else if(param1.collectedcube >= 2 && param1.collectedcube < 6)
                     {
                        drawtile(param1.cubex * 16 - param1.cubey * 16 + 160 - 16 + param2.xoffset,param1.cubex * 8 + param1.cubey * 8 - param1.cubejump + 42 + param2.yoffset - param1.cubeframe,92 + param1.collectedcube + background * 20);
                     }
                  }
                  else if(temp == 4)
                  {
                     if(param1.infrared == 1)
                     {
                        if(i == param1.px || j == param1.py)
                        {
                           drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,93);
                        }
                     }
                     else
                     {
                        drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - (param2.height(i,j) + 1) * 8 + 50 + param2.yoffset - param1.cubeframe,94);
                     }
                  }
                  else if(temp != 5)
                  {
                     if(temp != 6)
                     {
                        if(temp != 7)
                        {
                           if(temp < 900 && temp >= 10)
                           {
                              drawsprite(i * 16 - j * 16 + 160 - 32 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 - 32 + param2.yoffset,temp);
                           }
                        }
                     }
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function drawoutsidemap_noentities(param1:gameclass, param2:mapclass) : void
      {
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               k = param2.height(i,j) - 1;
               temp = param2.at(i,j);
               if(background == 5)
               {
                  if(temp == 20)
                  {
                     temp = 20 + (temp - 20 + k) % 2;
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                  }
                  else if(temp == 22)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 4 + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 5 + 20);
                  }
                  else if(temp == 23)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 5 + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 6 + 20);
                  }
                  else if(temp == 24)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 6 + 20);
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 7 + 20);
                  }
                  else if(temp == 25)
                  {
                     drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp + 20);
                  }
               }
               else if(temp == 20)
               {
                  temp = 20 + (temp - 20 + k) % 2;
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
               }
               else if(temp == 22)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 4);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 5);
               }
               else if(temp == 23)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 5);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 6);
               }
               else if(temp == 24)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 32,temp + 6);
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset + 64,temp + 7);
               }
               else if(temp == 25)
               {
                  drawtile(i * 16 - j * 16 + 160 - 16 + param2.xoffset,i * 8 + j * 8 - k * 8 + 50 + param2.yoffset,temp);
               }
               temp = 0;
               if(param1.px == i && param1.py == j)
               {
                  temp = 1;
               }
               if(temp > 0)
               {
                  k = param2.height(i,j);
                  if(temp == 1)
                  {
                     temp2 = 19;
                     if(help.slowsine > 32)
                     {
                        temp2 = 39;
                     }
                     drawtile(i * 16 - j * 16 + 160 - 16 - param1.pxoff * 2 + param1.pyoff * 2 + param2.xoffset,i * 8 + j * 8 + 40 + 11 - param1.pxoff - param1.pyoff + param2.yoffset - k * 8,temp2);
                  }
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function adjustletter(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen[_loc3_] + param2;
         bfontlen[_loc3_] = _loc4_;
         bfontlen[param1 + 32] += param2;
      }
      
      public function adjustcharacter(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen[_loc3_] + param2;
         bfontlen[_loc3_] = _loc4_;
      }
      
      public function adjust2character(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen2[_loc3_] + param2;
         bfontlen2[_loc3_] = _loc4_;
      }
      
      public function adjust3character(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen3[_loc3_] + param2 * 3;
         bfontlen3[_loc3_] = _loc4_;
      }
      
      public function adjust4character(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen4[_loc3_] + param2 * 3;
         bfontlen4[_loc3_] = _loc4_;
      }
      
      public function adjust5character(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen5[_loc3_] + param2 * 1.5;
         bfontlen5[_loc3_] = _loc4_;
      }
      
      public function adjust6character(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = param1;
         var _loc4_:Number = bfontlen6[_loc3_] + param2 * 1.5;
         bfontlen6[_loc3_] = _loc4_;
      }
      
      public function makebfont() : void
      {
         j = 0;
         while(j < 16)
         {
            i = 0;
            while(i < 16)
            {
               tbuffer = new BitmapData(fontwidth * 4,fontheight * 4,true,0);
               tbuffer2 = new BitmapData(fontwidth * 4,fontheight * 4,true,0);
               tbuffer3 = new BitmapData(fontwidth,fontheight * 2,true,0);
               settrect(i * fontwidth,j * fontheight,fontwidth,fontheight);
               tbuffer.copyPixels(buffer,trect,new Point(0,8));
               fontposition.identity();
               fontposition.rotate(5.819366065151164);
               skew(-26.565051177078,0);
               tbuffer2.draw(tbuffer,fontposition);
               tbuffer3.copyPixels(tbuffer2,new Rectangle(0,6,8,16),tl);
               bfont.push(tbuffer3);
               i = i + 1;
            }
            j = j + 1;
         }
         i = 0;
         while(i < 256)
         {
            bfontlen.push(8);
            i = i + 1;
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
      
      public function makebfont2() : void
      {
         j = 0;
         while(j < 16)
         {
            i = 0;
            while(i < 16)
            {
               tbuffer = new BitmapData(fontwidth * 4,fontheight * 4,true,0);
               tbuffer2 = new BitmapData(fontwidth * 4,fontheight * 4,true,0);
               tbuffer3 = new BitmapData(fontwidth,fontheight * 2,true,0);
               settrect(i * fontwidth,j * fontheight,fontwidth,fontheight);
               tbuffer.copyPixels(buffer,trect,new Point(0,0));
               fontposition.identity();
               fontposition.rotate(0.46363393484883636);
               skew(26.565051177078,0);
               tbuffer2.draw(tbuffer,fontposition);
               tbuffer3.copyPixels(tbuffer2,new Rectangle(0,0,8,16),tl);
               bfont2.push(tbuffer3);
               i = i + 1;
            }
            j = j + 1;
         }
         i = 0;
         while(i < 256)
         {
            bfontlen2.push(8);
            i = i + 1;
         }
         adjust2character("i".charCodeAt(0),-4);
         adjust2character("j".charCodeAt(0),-2);
         adjust2character("l".charCodeAt(0),-3);
         adjust2character("f".charCodeAt(0),-1);
         adjust2character("m".charCodeAt(0),2);
         adjust2character("w".charCodeAt(0));
         adjust2character("\'".charCodeAt(0),-4);
         adjust2character(".".charCodeAt(0),-2);
         adjust2character(",".charCodeAt(0),-2);
      }
      
      public function makebfont3() : void
      {
         j = 0;
         while(j < 16)
         {
            i = 0;
            while(i < 16)
            {
               tbuffer = new BitmapData(fontwidth * 4 * 3,fontheight * 4 * 3,true,0);
               tbuffer2 = new BitmapData(fontwidth * 4 * 3,fontheight * 4 * 3,true,0);
               tbuffer3 = new BitmapData(fontwidth * 3,fontheight * 2 * 3,true,0);
               settrect(i * fontwidth * 3,j * fontheight * 3,fontwidth * 3,fontheight * 3);
               tbuffer.copyPixels(buffer,trect,new Point(0,24));
               fontposition.identity();
               fontposition.rotate(5.819366065151164);
               skew(-26.565051177078,0);
               tbuffer2.draw(tbuffer,fontposition);
               tbuffer3.copyPixels(tbuffer2,new Rectangle(0,18,24,48),tl);
               bfont3.push(tbuffer3);
               i = i + 1;
            }
            j = j + 1;
         }
         i = 0;
         while(i < 256)
         {
            bfontlen3.push(24);
            i = i + 1;
         }
         adjust3character("i".charCodeAt(0),-4);
         adjust3character("j".charCodeAt(0),-2);
         adjust3character("l".charCodeAt(0),-3);
         adjust3character("f".charCodeAt(0),-1);
         adjust3character("m".charCodeAt(0),2);
         adjust3character("w".charCodeAt(0));
         adjust3character("\'".charCodeAt(0),-4);
         adjust3character(".".charCodeAt(0),-2);
         adjust3character(",".charCodeAt(0),-2);
      }
      
      public function makebfont4() : void
      {
         j = 0;
         while(j < 16)
         {
            i = 0;
            while(i < 16)
            {
               tbuffer = new BitmapData(fontwidth * 4 * 3,fontheight * 4 * 3,true,0);
               tbuffer2 = new BitmapData(fontwidth * 4 * 3,fontheight * 4 * 3,true,0);
               tbuffer3 = new BitmapData(fontwidth * 3,fontheight * 2 * 3,true,0);
               settrect(i * fontwidth * 3,j * fontheight * 3,fontwidth * 3,fontheight * 3);
               tbuffer.copyPixels(buffer,trect,new Point(0,0));
               fontposition.identity();
               fontposition.rotate(0.46363393484883636);
               skew(26.565051177078,0);
               tbuffer2.draw(tbuffer,fontposition);
               tbuffer3.copyPixels(tbuffer2,new Rectangle(0,0,24,48),tl);
               bfont4.push(tbuffer3);
               i = i + 1;
            }
            j = j + 1;
         }
         i = 0;
         while(i < 256)
         {
            bfontlen4.push(24);
            i = i + 1;
         }
         adjust4character("i".charCodeAt(0),-4);
         adjust4character("j".charCodeAt(0),-2);
         adjust4character("l".charCodeAt(0),-3);
         adjust4character("f".charCodeAt(0),-1);
         adjust4character("m".charCodeAt(0),2);
         adjust4character("w".charCodeAt(0));
         adjust4character("\'".charCodeAt(0),-4);
         adjust4character(".".charCodeAt(0),-2);
         adjust4character(",".charCodeAt(0),-2);
      }
      
      public function makebfont5() : void
      {
         j = 0;
         while(j < 16)
         {
            i = 0;
            while(i < 16)
            {
               tbuffer = new BitmapData(fontwidth * 8,fontheight * 8,true,0);
               tbuffer2 = new BitmapData(fontwidth * 8,fontheight * 8,true,0);
               tbuffer3 = new BitmapData(12,24,true,0);
               settrect(i * 12,j * 12,12,12);
               tbuffer.copyPixels(buffer,trect,new Point(0,12));
               fontposition.identity();
               fontposition.rotate(5.819366065151164);
               skew(-26.565051177078,0);
               tbuffer2.draw(tbuffer,fontposition);
               tbuffer3.copyPixels(tbuffer2,new Rectangle(0,9,12,24),tl);
               bfont5.push(tbuffer3);
               i = i + 1;
            }
            j = j + 1;
         }
         i = 0;
         while(i < 256)
         {
            bfontlen5.push(12);
            i = i + 1;
         }
         adjust5character("i".charCodeAt(0),-4);
         adjust5character("j".charCodeAt(0),-2);
         adjust5character("l".charCodeAt(0),-3);
         adjust5character("f".charCodeAt(0),-1);
         adjust5character("m".charCodeAt(0),2);
         adjust5character("w".charCodeAt(0));
         adjust3character("\'".charCodeAt(0),-4);
         adjust3character(".".charCodeAt(0),-2);
         adjust3character(",".charCodeAt(0),-2);
      }
      
      public function makebfont6() : void
      {
         j = 0;
         while(j < 16)
         {
            i = 0;
            while(i < 16)
            {
               tbuffer = new BitmapData(fontwidth * 8,fontheight * 8,true,0);
               tbuffer2 = new BitmapData(fontwidth * 8,fontheight * 8,true,0);
               tbuffer3 = new BitmapData(12,24,true,0);
               settrect(i * 12,j * 12,12,12);
               tbuffer.copyPixels(buffer,trect,new Point(0,0));
               fontposition.identity();
               fontposition.rotate(0.46363393484883636);
               skew(26.565051177078,0);
               tbuffer2.draw(tbuffer,fontposition);
               tbuffer3.copyPixels(tbuffer2,new Rectangle(0,0,12,24),tl);
               bfont6.push(tbuffer3);
               i = i + 1;
            }
            j = j + 1;
         }
         i = 0;
         while(i < 256)
         {
            bfontlen6.push(12);
            i = i + 1;
         }
         adjust6character("i".charCodeAt(0),-4);
         adjust6character("j".charCodeAt(0),-2);
         adjust6character("l".charCodeAt(0),-3);
         adjust6character("f".charCodeAt(0),-1);
         adjust6character("m".charCodeAt(0),2);
         adjust6character("w".charCodeAt(0));
         adjust6character("\'".charCodeAt(0),-4);
         adjust6character(".".charCodeAt(0),-2);
         adjust6character(",".charCodeAt(0),-2);
      }
      
      public function tbprint(param1:int, param2:int, param3:int, param4:int, param5:int, param6:String, param7:int, param8:int, param9:int) : void
      {
         if(param4 == -1)
         {
            param4 = 160 - len(param6) / 2;
         }
         if(param1 < param2)
         {
            print(param4,param5 + param1 * 10,param6,param7,param8,param9);
         }
         else if(param1 == param2)
         {
            tempstring = "";
            j = 0;
            while(j < param6.length)
            {
               if(param3 > j)
               {
                  tempstring += param6.charAt(j);
               }
               j = j + 1;
            }
            print(param4,param5 + param1 * 10,tempstring,param7 * 0.75,param8 * 0.75,param9 * 0.75);
         }
      }
      
      public function tbprint2(param1:int, param2:int, param3:int, param4:int, param5:int, param6:String, param7:int, param8:int, param9:int) : void
      {
         if(param4 == -1)
         {
            param4 = 160 - len(param6) / 2;
         }
         if(param1 < param2)
         {
            print2(param4,param5 + param1 * 10,param6,param7,param8,param9);
         }
         else if(param1 == param2)
         {
            tempstring = "";
            j = 0;
            while(j < param6.length)
            {
               if(param3 > j)
               {
                  tempstring += param6.charAt(j);
               }
               j = j + 1;
            }
            print2(param4,param5 + param1 * 10,tempstring,param7 * 0.75,param8 * 0.75,param9 * 0.75);
         }
      }
      
      public function rprint(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int) : void
      {
         param1 -= len(param3);
         print(param1,param2,param3,param4,param5,param6,false);
      }
      
      public function skew(param1:Number, param2:Number) : void
      {
         var _loc3_:Matrix = new Matrix();
         _loc3_.b = param2 * 3.141592653589793 / 180;
         _loc3_.c = param1 * 3.141592653589793 / 180;
         _loc3_.concat(fontposition);
         fontposition = _loc3_;
      }
      
      public function print3(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false) : void
      {
         var _loc8_:int = 0;
         param1 *= 2;
         param2 *= 2;
         if(param4 < 0)
         {
            param4 = 0;
         }
         if(param5 < 0)
         {
            param5 = 0;
         }
         if(param6 < 0)
         {
            param6 = 0;
         }
         if(param4 > 255)
         {
            param4 = 255;
         }
         if(param5 > 255)
         {
            param5 = 255;
         }
         if(param6 > 255)
         {
            param6 = 255;
         }
         ct.color = RGB(param4,param5,param6);
         if(param7)
         {
            param1 = 160 - len(param3) / 2;
         }
         bfontpos3 = 0;
         _loc8_ = 0;
         while(_loc8_ < param3.length)
         {
            cur = param3.charCodeAt(_loc8_);
            templetter3.fillRect(templetter3.rect,0);
            templetter3.copyPixels(bfont3[cur],bfont3[cur].rect,tl);
            templetter3.colorTransform(bfont3[cur].rect,ct);
            textbuffer.copyPixels(templetter3,bfont3[cur].rect,new Point(param1 + bfontpos3,param2 - bfontpos3 / 2));
            bfontpos3 += bfontlen3[cur];
            _loc8_++;
         }
      }
      
      public function print4(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false) : void
      {
         var _loc8_:int = 0;
         param1 *= 2;
         param2 *= 2;
         if(param4 < 0)
         {
            param4 = 0;
         }
         if(param5 < 0)
         {
            param5 = 0;
         }
         if(param6 < 0)
         {
            param6 = 0;
         }
         if(param4 > 255)
         {
            param4 = 255;
         }
         if(param5 > 255)
         {
            param5 = 255;
         }
         if(param6 > 255)
         {
            param6 = 255;
         }
         ct.color = RGB(param4,param5,param6);
         if(param7)
         {
            param1 = 160 - len(param3) / 2;
         }
         bfontpos4 = 0;
         _loc8_ = 0;
         while(_loc8_ < param3.length)
         {
            cur = param3.charCodeAt(_loc8_);
            templetter3.fillRect(templetter3.rect,0);
            templetter3.copyPixels(bfont4[cur],bfont4[cur].rect,tl);
            templetter3.colorTransform(bfont4[cur].rect,ct);
            textbuffer.copyPixels(templetter3,bfont4[cur].rect,new Point(param1 + bfontpos4,param2 + bfontpos4 / 2));
            bfontpos4 += bfontlen4[cur];
            _loc8_++;
         }
      }
      
      public function print(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false) : void
      {
         var _loc8_:int = 0;
         param1 *= 2;
         param2 *= 2;
         if(param4 < 0)
         {
            param4 = 0;
         }
         if(param5 < 0)
         {
            param5 = 0;
         }
         if(param6 < 0)
         {
            param6 = 0;
         }
         if(param4 > 255)
         {
            param4 = 255;
         }
         if(param5 > 255)
         {
            param5 = 255;
         }
         if(param6 > 255)
         {
            param6 = 255;
         }
         ct.color = RGB(param4,param5,param6);
         if(param7)
         {
            param1 = 320 - len(param3) / 2;
         }
         bfontpos5 = 0;
         _loc8_ = 0;
         while(_loc8_ < param3.length)
         {
            cur = param3.charCodeAt(_loc8_);
            templetter3.fillRect(templetter3.rect,0);
            templetter3.copyPixels(bfont5[cur],bfont5[cur].rect,tl);
            templetter3.colorTransform(bfont5[cur].rect,ct);
            textbuffer.copyPixels(templetter3,bfont5[cur].rect,new Point(param1 + bfontpos5,param2 - bfontpos5 / 2));
            bfontpos5 += bfontlen5[cur];
            _loc8_++;
         }
      }
      
      public function print2(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false) : void
      {
         var _loc8_:int = 0;
         param1 *= 2;
         param2 *= 2;
         if(param4 < 0)
         {
            param4 = 0;
         }
         if(param5 < 0)
         {
            param5 = 0;
         }
         if(param6 < 0)
         {
            param6 = 0;
         }
         if(param4 > 255)
         {
            param4 = 255;
         }
         if(param5 > 255)
         {
            param5 = 255;
         }
         if(param6 > 255)
         {
            param6 = 255;
         }
         ct.color = RGB(param4,param5,param6);
         if(param7)
         {
            param1 = 320 - len(param3) / 2;
         }
         bfontpos6 = 0;
         _loc8_ = 0;
         while(_loc8_ < param3.length)
         {
            cur = param3.charCodeAt(_loc8_);
            templetter3.fillRect(templetter3.rect,0);
            templetter3.copyPixels(bfont6[cur],bfont6[cur].rect,tl);
            templetter3.colorTransform(bfont6[cur].rect,ct);
            textbuffer.copyPixels(templetter3,bfont6[cur].rect,new Point(param1 + bfontpos6,param2 + bfontpos6 / 2));
            bfontpos6 += bfontlen6[cur];
            _loc8_++;
         }
      }
      
      public function rbigprint(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false, param8:Number = 2) : void
      {
         param1 -= len(param3) * param8;
         bigprint(param1,param2,param3,param4,param5,param6,param7,param8);
      }
      
      public function rprint4(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false, param8:Number = 2) : void
      {
         param1 -= len(param3) * 2 * param8;
         print4(param1,param2,param3,param4,param5,param6,param7);
      }
      
      public function bigprint(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false, param8:Number = 2) : void
      {
         param1 *= 2;
         param2 *= 2;
         if(param4 < 0)
         {
            param4 = 0;
         }
         if(param5 < 0)
         {
            param5 = 0;
         }
         if(param6 < 0)
         {
            param6 = 0;
         }
         if(param4 > 255)
         {
            param4 = 255;
         }
         if(param5 > 255)
         {
            param5 = 255;
         }
         if(param6 > 255)
         {
            param6 = 255;
         }
         ct.color = RGB(param4,param5,param6);
         scaleMatrix.scale(param8,param8);
         bigbuffer.fillRect(bigbuffer.rect,0);
         ct.color = RGB(param4,param5,param6);
         if(param8 == 2)
         {
            if(param7)
            {
               param1 = 160 - len(param3);
            }
         }
         else if(param8 == 3)
         {
            if(param7)
            {
               param1 = 160 - len(param3) / 2 * 3;
            }
         }
         else if(param8 == 4)
         {
            if(param7)
            {
               param1 = 160 - len(param3) * 2;
            }
         }
         else if(param7)
         {
            param1 = 160 - len(param3) / 2 * param8;
         }
         bfontpos = 0;
         i = 0;
         while(i < param3.length)
         {
            cur = param3.charCodeAt(i);
            templetter.fillRect(templetter.rect,0);
            templetter.copyPixels(bfont5[cur],bfont5[cur].rect,tl);
            templetter.colorTransform(bfont5[cur].rect,ct);
            bigbuffer.copyPixels(templetter,bfont5[cur].rect,new Point(bfontpos5,200 - bfontpos5 / 2));
            bfontpos5 += bfontlen5[cur];
            i = i + 1;
         }
         scaleMatrix.translate(param1,param2 - 400);
         textbuffer.draw(bigbufferscreen,scaleMatrix);
         scaleMatrix.identity();
      }
      
      public function len(param1:String) : int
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
      
      public function processfade() : void
      {
         if(fademode == 1)
         {
            fadeamount += 12;
            if(fadeamount >= 255)
            {
               fadeamount = 255;
               fademode = 2;
            }
         }
         else if(fademode == 3)
         {
            fadeamount -= 12;
            if(fadeamount <= 0)
            {
               fadeamount = 0;
               fademode = 0;
            }
         }
      }
      
      public function flashlight() : void
      {
         backbuffer.fillRect(backbuffer.rect,9383213);
      }
      
      public function screenshake() : void
      {
         screenbuffer.lock();
         screenbuffer.copyPixels(backbuffer,backbuffer.rect,tl,null,null,false);
         screenbuffer.copyPixels(backbuffer,backbuffer.rect,new Point(Math.random() * 5 - 3,Math.random() * 5 - 3),null,null,false);
         screenbuffer.unlock();
         backbuffer.lock();
         backbuffer.fillRect(backbuffer.rect,0);
         backbuffer.unlock();
      }
      
      public function drawontextbuffer(param1:int) : void
      {
         switch(param1)
         {
            case 0:
               tpoint.setTo(0,0);
               break;
            case 1:
               tpoint.setTo(320,0);
               break;
            case 2:
               tpoint.setTo(0,240);
               break;
            case 3:
               tpoint.setTo(320,240);
               break;
            default:
               tpoint.setTo(0,0);
         }
         textbuffer.copyPixels(backbuffer,backbuffer.rect,tpoint);
      }
      
      public function movetotextbuffer() : void
      {
         scaleMatrix.scale(2,2);
         textbuffer.draw(backbuffer,scaleMatrix);
         scaleMatrix.identity();
      }
      
      public function normalrender() : void
      {
         screenbuffer.lock();
         screenbuffer.copyPixels(textbuffer,textbuffer.rect,tl,null,null,false);
         screenbuffer.unlock();
         backbuffer.lock();
         backbuffer.fillRect(backbuffer.rect,0);
         backbuffer.unlock();
      }
      
      public function render(param1:gameclass) : void
      {
         if(param1.test)
         {
            print2(5,5,param1.teststring,196,196,196,false);
         }
         if(param1.flashlight > 0)
         {
            param1.flashlight--;
            flashlight();
         }
         if(param1.screenshake > 0)
         {
            param1.screenshake--;
            screenshake();
         }
         else
         {
            normalrender();
         }
      }
   }
}

