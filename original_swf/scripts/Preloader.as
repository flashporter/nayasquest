package
{
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   import flash.ui.ContextMenu;
   import flash.utils.getDefinitionByName;
   
   [SWF(width="640", height="480", backgroundColor="#000000", frameRate="60")]
   public dynamic class Preloader extends MovieClip
   {
      
      public var screenwidth:int;
      
      public var screenheight:int;
      
      public var stagewidth:int;
      
      public var stageheight:int;
      
      public var backcol:int;
      
      public var frontcol:int;
      
      public var loadercol:int;
      
      public var buffer:BitmapData;
      
      public var backbuffer:BitmapData;
      
      public var screenbuffer:BitmapData;
      
      public var screen:Bitmap;
      
      public var temprect:Rectangle;
      
      public var startgame:Boolean;
      
      public var onkong:Boolean;
      
      public var adson:Boolean;
      
      public var bfontlen:Array = [];
      
      public var bfont:Array = [];
      
      public var bfont_rect:Rectangle;
      
      public var tl:Point;
      
      public var tpoint:Point;
      
      public var bfontpos:int;
      
      public var cur:int;
      
      public var ct:ColorTransform;
      
      public var tempstring:String;
      
      public var temp:int;
      
      private var im_bfont:Class = font_png$1a1c739243ab199ceb70fa29d1f9a4911362726442;
      
      public function Preloader()
      {
         var _loc1_:Bitmap = null;
         super();
         onkong = false;
         adson = false;
         screenwidth = 320;
         screenheight = 240;
         stagewidth = 640;
         stageheight = 480;
         backcol = RGB(0,0,0);
         frontcol = RGB(255,255,255);
         loadercol = RGB(255,255,255);
         if(adson)
         {
            if(checksite())
            {
               adson = false;
            }
            else
            {
               adson = true;
            }
         }
         if(onkong)
         {
            kongapi.init(loaderInfo.parameters,stage);
         }
         help.init();
         if(adson)
         {
         }
         var _loc2_:ContextMenu = new ContextMenu();
         _loc2_.hideBuiltInItems();
         this.contextMenu = _loc2_;
         ct = new ColorTransform(0,0,0,1,255,255,255,1);
         temprect = new Rectangle();
         tl = new Point(0,0);
         tpoint = new Point(0,0);
         bfont_rect = new Rectangle(0,0,8,8);
         _loc1_ = new im_bfont();
         buffer = _loc1_.bitmapData;
         makebfont();
         backbuffer = new BitmapData(screenwidth,screenheight,false,0);
         screenbuffer = new BitmapData(screenwidth,screenheight,false,0);
         screen = new Bitmap(screenbuffer);
         screen.width = stagewidth;
         screen.height = stageheight;
         addChild(screen);
         addEventListener("enterFrame",checkFrame);
         startgame = false;
      }
      
      public function visit_distractionware(param1:Event) : void
      {
         var _loc2_:URLRequest = new URLRequest("http://www.distractionware.com");
         navigateToURL(_loc2_,"_blank");
      }
      
      public function visit_sponsor(param1:Event) : void
      {
         var _loc2_:URLRequest = new URLRequest("http://www.kongregate.com/?gamereferral=dontlookback");
         navigateToURL(_loc2_,"_blank");
      }
      
      public function rprint(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false) : void
      {
         print(param1 - len(param3),param2,param3,param4,param5,param6,false);
      }
      
      public function rprintcol(param1:int, param2:int, param3:String, param4:int, param5:Boolean = false) : void
      {
         printcol(param1 - len(param3),param2,param3,param4,false);
      }
      
      public function printcol(param1:int, param2:int, param3:String, param4:int, param5:Boolean = false) : void
      {
         var _loc6_:int = 0;
         ct.color = param4;
         if(param5)
         {
            param1 = (screenwidth - len(param3)) / 2;
         }
         bfontpos = 0;
         _loc6_ = 0;
         while(_loc6_ < param3.length)
         {
            cur = param3.charCodeAt(_loc6_);
            tpoint.x = param1 + bfontpos;
            tpoint.y = param2;
            bfont[cur].colorTransform(bfont_rect,ct);
            backbuffer.copyPixels(bfont[cur],bfont_rect,tpoint);
            bfontpos += bfontlen[cur];
            _loc6_++;
         }
      }
      
      public function print(param1:int, param2:int, param3:String, param4:int, param5:int, param6:int, param7:Boolean = false) : void
      {
         var _loc8_:int = 0;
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
            param1 = (screenwidth - len(param3)) / 2;
         }
         bfontpos = 0;
         _loc8_ = 0;
         while(_loc8_ < param3.length)
         {
            cur = param3.charCodeAt(_loc8_);
            tpoint.x = param1 + bfontpos;
            tpoint.y = param2;
            bfont[cur].colorTransform(bfont_rect,ct);
            backbuffer.copyPixels(bfont[cur],bfont_rect,tpoint);
            bfontpos += bfontlen[cur];
            _loc8_++;
         }
      }
      
      public function checkFrame(param1:Event) : void
      {
         var _loc2_:Number = this.loaderInfo.bytesLoaded / this.loaderInfo.bytesTotal;
         if(_loc2_ >= 1)
         {
            startgame = true;
         }
         backbuffer.fillRect(backbuffer.rect,backcol);
         temp = _loc2_ * (screenwidth - 114);
         fillrect(55,screenheight / 2 - 13,screenwidth - 110,12,frontcol);
         fillrect(57,screenheight / 2 - 11,screenwidth - 114,8,backcol);
         fillrect(57,screenheight / 2 - 11,temp,8,loadercol);
         tempstring = "LOADING...";
         printcol(70,screenheight / 2 + 7,tempstring,frontcol,false);
         tempstring = String(int(_loc2_ * 100)) + "%";
         rprintcol(screenwidth - 70,screenheight / 2 + 7,tempstring,frontcol,false);
         screenbuffer.lock();
         screenbuffer.copyPixels(backbuffer,backbuffer.rect,tl,null,null,false);
         screenbuffer.unlock();
         backbuffer.lock();
         backbuffer.fillRect(backbuffer.rect,0);
         backbuffer.unlock();
         if(currentFrame >= totalFrames)
         {
            if(startgame)
            {
               startup();
            }
         }
      }
      
      private function startup() : void
      {
         removeChild(screen);
         removeEventListener("enterFrame",checkFrame);
         var _loc1_:Class = getDefinitionByName("Main") as Class;
         addChild(new _loc1_() as DisplayObject);
      }
      
      public function checksite() : Boolean
      {
         var _loc1_:String = stage.loaderInfo.url.toLowerCase();
         if(_loc1_.indexOf("distractionware.com") <= 0 && _loc1_.indexOf("flashgamelicense.com") <= 0 && _loc1_.indexOf("kongregate.com") <= 0 && _loc1_.indexOf("chat.kongregate.com") <= 0)
         {
            return false;
         }
         return true;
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
      
      public function fillrect(param1:int, param2:int, param3:int, param4:int, param5:int) : void
      {
         temprect.x = param1;
         temprect.y = param2;
         temprect.width = param3;
         temprect.height = param4;
         backbuffer.fillRect(temprect,param5);
      }
      
      public function RGB(param1:Number, param2:Number, param3:Number) : Number
      {
         return param3 | param2 << 8 | param1 << 16;
      }
      
      public function makebfont() : void
      {
         var _loc3_:Number = NaN;
         var _loc5_:Number = NaN;
         var _loc2_:BitmapData = null;
         var _loc1_:Rectangle = null;
         var _loc4_:int = 0;
         _loc3_ = 0;
         while(_loc3_ < 16)
         {
            _loc5_ = 0;
            while(_loc5_ < 16)
            {
               _loc2_ = new BitmapData(8,8,true,0);
               _loc1_ = new Rectangle(_loc5_ * 8,_loc3_ * 8,8,8);
               _loc2_.copyPixels(buffer,_loc1_,tl);
               bfont.push(_loc2_);
               _loc5_++;
            }
            _loc3_++;
         }
         _loc5_ = 0;
         while(_loc5_ < 256)
         {
            bfontlen.push(6);
            _loc5_++;
         }
         _loc4_ = 0;
         while(_loc4_ < 96)
         {
            bfontlen[_loc4_ + 32] = 8;
            _loc4_++;
         }
      }
   }
}

