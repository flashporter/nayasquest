package
{
   public class entclass
   {
      
      public var active:Boolean;
      
      public var invis:Boolean;
      
      public var type:int;
      
      public var size:int;
      
      public var tile:int;
      
      public var rule:int;
      
      public var state:int;
      
      public var statedelay:int;
      
      public var behave:int;
      
      public var animate:int;
      
      public var para:int;
      
      public var life:int;
      
      public var colour:int;
      
      public var xp:Number;
      
      public var yp:Number;
      
      public var oldxp:Number;
      
      public var oldyp:Number;
      
      public var ax:Number;
      
      public var ay:Number;
      
      public var vx:Number;
      
      public var vy:Number;
      
      public var cx:int;
      
      public var cy:int;
      
      public var w:int;
      
      public var h:int;
      
      public var newxp:Number;
      
      public var newyp:Number;
      
      public var isplatform:Boolean;
      
      public var x1:int;
      
      public var y1:int;
      
      public var x2:int;
      
      public var y2:int;
      
      public var onentity:int;
      
      public var harmful:Boolean;
      
      public var onwall:int;
      
      public var onxwall:int;
      
      public var onywall:int;
      
      public var jumping:Boolean;
      
      public var gravity:Boolean;
      
      public var onground:int;
      
      public var onroof:int;
      
      public var jumpframe:int;
      
      public var framedelay:int;
      
      public var drawframe:int;
      
      public var walkingframe:int;
      
      public var dir:int;
      
      public var actionframe:int;
      
      public function entclass()
      {
         super();
         clear();
      }
      
      public function clear() : void
      {
         active = false;
         invis = false;
         type = 0;
         size = 0;
         tile = 0;
         rule = 0;
         state = 0;
         statedelay = 0;
         life = 0;
         colour = 0;
         para = 0;
         behave = 0;
         animate = 0;
         xp = 0;
         yp = 0;
         ax = 0;
         ay = 0;
         vx = 0;
         vy = 0;
         w = 32;
         h = 32;
         cx = 0;
         cy = 0;
         newxp = 0;
         newyp = 0;
         x1 = 0;
         y1 = 0;
         x2 = 320;
         y2 = 240;
         jumping = false;
         gravity = false;
         onground = 0;
         onroof = 0;
         jumpframe = 0;
         onentity = 0;
         harmful = false;
         onwall = 0;
         onxwall = 0;
         onywall = 0;
         isplatform = false;
         framedelay = 0;
         drawframe = 0;
         walkingframe = 0;
         dir = 0;
         actionframe = 0;
      }
   }
}

