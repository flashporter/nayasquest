package
{
   import flash.display.*;
   import flash.events.*;
   import flash.media.*;
   
   public class musicclass
   {
      
      public var MUSIC_NOISE:int = 0;
      
      public var MUSIC_OUTDOORS:int = 1;
      
      public var MUSIC_STAGE1:int = 2;
      
      public var MUSIC_STAGE2:int = 3;
      
      public var MUSIC_STAGE3:int = 4;
      
      public var MUSIC_MENU:int = 5;
      
      public var musicchan:Array = [];
      
      public var musicchannel:SoundChannel;
      
      public var currentsong:int;
      
      public var musicfade:int;
      
      public var musicfadein:int;
      
      public var temptransform:SoundTransform;
      
      public var currentefchan:int;
      
      public var efchannel:Array = [];
      
      public var efchan:Array = [];
      
      public var numplays:int;
      
      public function musicclass()
      {
         super();
      }
      
      public function play(param1:int) : void
      {
         if(currentsong != param1)
         {
            if(currentsong != -1)
            {
               musicchannel.stop();
               musicchannel.removeEventListener("soundComplete",loopmusic);
            }
            if(param1 != -1)
            {
               currentsong = param1;
               musicchannel = musicchan[currentsong].play(0);
               musicchannel.addEventListener("soundComplete",loopmusic);
            }
            else
            {
               currentsong = -1;
            }
         }
      }
      
      public function loopmusic(param1:Event) : void
      {
         musicchannel.removeEventListener("soundComplete",loopmusic);
         if(currentsong > -1)
         {
            musicchannel = musicchan[currentsong].play();
            musicchannel.addEventListener("soundComplete",loopmusic);
         }
      }
      
      public function stopmusic(param1:Event) : void
      {
         musicchannel.removeEventListener("soundComplete",stopmusic);
         musicchannel.stop();
         currentsong = -1;
      }
      
      public function stop() : void
      {
         musicchannel.removeEventListener("soundComplete",stopmusic);
         musicchannel.stop();
         currentsong = -1;
      }
      
      public function fadeout() : void
      {
         if(musicfade == 0)
         {
            musicfade = 31;
         }
      }
      
      public function processmusicfade() : void
      {
         musicfade = musicfade - 1;
         if(musicfade > 0)
         {
            musicchannel.soundTransform = new SoundTransform(musicfade / 30);
         }
         else
         {
            musicchannel.stop();
            currentsong = -1;
         }
      }
      
      public function processmusicfadein() : void
      {
         musicfadein = musicfadein - 1;
         if(musicfadein > 0)
         {
            musicchannel.soundTransform = new SoundTransform((60 - musicfadein) / 60);
         }
         else
         {
            musicchannel.soundTransform = new SoundTransform(1);
         }
      }
      
      public function processmusic() : void
      {
         if(musicfade > 0)
         {
            processmusicfade();
         }
         if(musicfadein > 0)
         {
            processmusicfadein();
         }
      }
      
      public function initefchannels() : void
      {
         var _loc1_:int = 0;
         _loc1_ = 0;
         while(_loc1_ < 16)
         {
            efchannel.push(new SoundChannel());
            _loc1_++;
         }
      }
      
      public function playef(param1:int, param2:int = 0, param3:Number = 1) : void
      {
         temptransform = new SoundTransform(param3);
         efchannel[currentefchan] = efchan[param1].play(param2);
         efchannel[currentefchan].soundTransform = temptransform;
         currentefchan = currentefchan + 1;
         if(currentefchan > 15)
         {
            currentefchan -= 16;
         }
      }
   }
}

