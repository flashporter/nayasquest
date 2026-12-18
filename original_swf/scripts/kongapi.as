package
{
   import flash.display.Loader;
   import flash.display.Stage;
   import flash.events.Event;
   import flash.net.URLRequest;
   import flash.system.Security;
   
   public class kongapi
   {
      
      public static var service:*;
      
      public static var loadcomplete:Boolean;
      
      public static var haskey:Boolean;
      
      public static var loggedin:int;
      
      public static var boughtgame:Boolean;
      
      public static var notboughtgame:Boolean;
      
      public static var apitimeout:int;
      
      public function kongapi()
      {
         super();
      }
      
      public static function init(param1:Object, param2:Stage) : void
      {
         loadcomplete = false;
         apitimeout = 60;
         loggedin = 0;
         var _loc3_:String = param1.api_path || "http://www.kongregate.com/flash/API_AS3_Local.swf";
         Security.allowDomain(_loc3_);
         var _loc5_:URLRequest = new URLRequest(_loc3_);
         var _loc4_:Loader = new Loader();
         _loc4_.contentLoaderInfo.addEventListener("complete",loaded);
         _loc4_.load(_loc5_);
         param2.addChild(_loc4_);
      }
      
      private static function loaded(param1:Event) : void
      {
         loadcomplete = true;
         service = param1.target.content;
         service.services.connect();
      }
      
      public static function guestcheck() : void
      {
         service.services.addEventListener("login",onKongregateInPageLogin);
      }
      
      public static function onKongregateInPageLogin(param1:Event) : void
      {
         if(loggedin == 0)
         {
            loggedin = 1;
         }
      }
      
      public static function submit(param1:String, param2:int) : void
      {
         if(loadcomplete)
         {
            service.stats.submit(param1,param2);
         }
      }
      
      public static function getusername() : String
      {
         if(loadcomplete)
         {
            return service.services.getUsername();
         }
         return "Guest";
      }
      
      public static function isguest() : Boolean
      {
         if(loadcomplete)
         {
            return service.services.isGuest();
         }
         return true;
      }
   }
}

