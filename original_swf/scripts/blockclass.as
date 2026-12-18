package
{
   import flash.geom.Rectangle;
   
   public class blockclass
   {
      
      public var active:Boolean;
      
      public var rect:Rectangle;
      
      public var type:int;
      
      public var trigger:int;
      
      public var xp:int;
      
      public var yp:int;
      
      public var wp:int;
      
      public var hp:int;
      
      public function blockclass()
      {
         super();
         clear();
      }
      
      public function clear() : void
      {
         active = false;
         type = 0;
         trigger = 0;
         xp = 0;
         yp = 0;
         wp = 0;
         hp = 0;
         rect = new Rectangle();
         rect.x = xp;
         rect.y = yp;
         rect.width = wp;
         rect.height = hp;
      }
      
      public function rectset(param1:int, param2:int, param3:int, param4:int) : void
      {
         rect.x = param1;
         rect.y = param2;
         rect.width = param3;
         rect.height = param4;
      }
   }
}

