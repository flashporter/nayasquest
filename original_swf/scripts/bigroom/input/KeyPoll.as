package bigroom.input
{
   import flash.display.DisplayObject;
   import flash.events.Event;
   import flash.events.KeyboardEvent;
   import flash.events.MouseEvent;
   import flash.utils.ByteArray;
   
   public class KeyPoll
   {
      
      private var states:ByteArray;
      
      private var dispObj:DisplayObject;
      
      public var click:Boolean = false;
      
      public var hasclicked:Boolean = false;
      
      public var press:Boolean = false;
      
      public var onscreen:Boolean = true;
      
      public function KeyPoll(param1:DisplayObject)
      {
         super();
         states = new ByteArray();
         states.writeUnsignedInt(0);
         states.writeUnsignedInt(0);
         states.writeUnsignedInt(0);
         states.writeUnsignedInt(0);
         states.writeUnsignedInt(0);
         states.writeUnsignedInt(0);
         states.writeUnsignedInt(0);
         states.writeUnsignedInt(0);
         dispObj = param1;
         dispObj.addEventListener("keyDown",keyDownListener,false,0,true);
         dispObj.addEventListener("keyUp",keyUpListener,false,0,true);
         dispObj.addEventListener("activate",activateListener,false,0,true);
         dispObj.addEventListener("deactivate",deactivateListener,false,0,true);
         dispObj.addEventListener("mouseDown",mouseDownListener);
         dispObj.addEventListener("mouseUp",mouseUpListener);
         dispObj.addEventListener("mouseOut",mouseOutHandler);
         dispObj.addEventListener("mouseOver",mouseOverHandler);
      }
      
      public function mouseOverHandler(param1:MouseEvent) : void
      {
         onscreen = true;
      }
      
      public function mouseOutHandler(param1:MouseEvent) : void
      {
         onscreen = false;
      }
      
      public function mouseUpListener(param1:MouseEvent) : void
      {
         press = false;
         click = false;
         hasclicked = false;
      }
      
      public function mouseDownListener(param1:MouseEvent) : void
      {
         press = true;
         click = true;
         hasclicked = true;
      }
      
      private function keyDownListener(param1:KeyboardEvent) : void
      {
         var _loc2_:int = param1.keyCode >>> 3;
         var _loc3_:int = states[_loc2_] | 1 << (param1.keyCode & 7);
         states[_loc2_] = _loc3_;
      }
      
      private function keyUpListener(param1:KeyboardEvent) : void
      {
         var _loc2_:int = param1.keyCode >>> 3;
         var _loc3_:int = states[_loc2_] & ~(1 << (param1.keyCode & 7));
         states[_loc2_] = _loc3_;
      }
      
      private function activateListener(param1:Event) : void
      {
         var _loc2_:int = 0;
         _loc2_ = 0;
         while(_loc2_ < 8)
         {
            states[_loc2_] = 0;
            _loc2_++;
         }
      }
      
      private function deactivateListener(param1:Event) : void
      {
         var _loc2_:int = 0;
         _loc2_ = 0;
         while(_loc2_ < 8)
         {
            states[_loc2_] = 0;
            _loc2_++;
         }
      }
      
      public function isDown(param1:uint) : Boolean
      {
         return (states[param1 >>> 3] & 1 << (param1 & 7)) != 0;
      }
      
      public function isUp(param1:uint) : Boolean
      {
         return (states[param1 >>> 3] & 1 << (param1 & 7)) == 0;
      }
   }
}

