package
{
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   
   public class gameclass extends Sprite
   {
      
      public var GAMEMODE:int = 0;
      
      public var TITLEMODE:int = 1;
      
      public var CLICKTOSTART:int = 2;
      
      public var FOCUSMODE:int = 3;
      
      public var EDITORMODE:int = 4;
      
      public var BLOCK:Number = 0;
      
      public var TRIGGER:Number = 1;
      
      public var DAMAGE:Number = 2;
      
      public var RIGHT:int = 0;
      
      public var DOWN:int = 1;
      
      public var UP:int = 2;
      
      public var LEFT:int = 3;
      
      public var HEXUP:int = 4;
      
      public var HEXDOWN:int = 5;
      
      public var FRAME_RIGHT:int = 0;
      
      public var FRAME_DOWN:int = 1;
      
      public var FRAME_UP:int = 2;
      
      public var FRAME_LEFT:int = 3;
      
      public var FRAME_TRUERIGHT:int = 8;
      
      public var FRAME_TRUEDOWN:int = 9;
      
      public var FRAME_TRUEUP:int = 10;
      
      public var FRAME_TRUELEFT:int = 11;
      
      public var loadscript:String = "";
      
      public var state:int;
      
      public var statedelay:int;
      
      public var i:int;
      
      public var j:int;
      
      public var hascontrol:Boolean;
      
      public var jumpheld:Boolean;
      
      public var jumppressed:int;
      
      public var gamestate:int;
      
      public var advancetext:Boolean;
      
      public var pausescript:Boolean;
      
      public var mx:int;
      
      public var my:int;
      
      public var screenshake:int;
      
      public var flashlight:int;
      
      public var test:Boolean;
      
      public var teststring:String;
      
      public var tempstring:String;
      
      public var keydelay:int;
      
      public var infocus:Boolean;
      
      public var paused:Boolean;
      
      public var muted:Boolean;
      
      public var mutebutton:int;
      
      public var globalsound:int;
      
      public var deathseq:int;
      
      public var completestop:Boolean;
      
      public var px:int;
      
      public var py:int;
      
      public var pxoff:int;
      
      public var pyoff:int;
      
      public var pjump:int;
      
      public var jumpdelay:int;
      
      public var transitionframe:int = 0;
      
      public var transitiontime:int = 0;
      
      public var pdir:int;
      
      public var jumpmode:int;
      
      public var jumptype:int;
      
      public var hmove:int;
      
      public var vmove:int;
      
      public var doordir:int = 0;
      
      public var launchheight:int;
      
      public var jumptimeout:int;
      
      public var jumptimeoutdelay:int = -1;
      
      public var slidecheck:Boolean;
      
      public var panim1:int;
      
      public var realx:int;
      
      public var realy:int;
      
      public var jumping:int;
      
      public var pframe:int;
      
      public var pframedelay:int;
      
      public var pmovedelay:int;
      
      public var infrared:int;
      
      public var irpressed:int;
      
      public var infraredrequested:Boolean = false;
      
      public var press_up:Boolean;
      
      public var press_down:Boolean;
      
      public var press_left:Boolean;
      
      public var press_right:Boolean;
      
      public var press_action:Boolean;
      
      public var press_map:Boolean;
      
      public var keypriority:int = 0;
      
      public var scansirendelay:int;
      
      public var cubeframe:int;
      
      public var cubedelay:int;
      
      public var collectedcube:int;
      
      public var cubex:int;
      
      public var cubey:int;
      
      public var cubejump:int;
      
      public var showplayer:Boolean;
      
      public var enterx:int;
      
      public var entery:int;
      
      public var enterdir:int;
      
      public var enterlevel:int;
      
      public var cubesfound:int;
      
      public var cubesroom:int;
      
      public var levelnum:int;
      
      public var talktimer:int = 0;
      
      public var ondeath:Boolean = false;
      
      public var onscan:Boolean = false;
      
      public var starx:Array = [];
      
      public var stary:Array = [];
      
      public var starspeed:Array = [];
      
      public var startype:Array = [];
      
      public var guiupglow:int = 0;
      
      public var guidownglow:int = 0;
      
      public var guileftglow:int = 0;
      
      public var guirightglow:int = 0;
      
      public var guizglow:int = 0;
      
      public var guixglow:int = 0;
      
      public var guitrinketglow:int = 0;
      
      public var guilevelglow:int = 0;
      
      public var menumode:int;
      
      public var menuselection:int;
      
      public var menuslectiontimer:int;
      
      public var menulerp:int;
      
      public var orientation:int;
      
      public var tabheld:Boolean = false;
      
      public var brush:int = 1;
      
      public var savemessage:int = 0;
      
      public var interferemessage:int = 0;
      
      public var isosave:SharedObject;
      
      public var saveprogression:int;
      
      public var hint:int;
      
      public var doorkludge:Boolean = false;
      
      public var doorkludgenum:int;
      
      public var doorkludgex:int;
      
      public var doorkludgey:int;
      
      public var scriptmovecheck:Boolean = true;
      
      public var lives:int;
      
      public var numlives:int = 3;
      
      public var heartbeattime:int = 0;
      
      public var restorelives:int = 0;
      
      public var gameoverdelay:int = 0;
      
      public var movecheck:Boolean = false;
      
      public var mechanickeydelay:int = 0;
      
      public var scantype:int = 0;
      
      public var squish:Number = 0;
      
      public var squishstate:int = 0;
      
      public var squishlevel:int = 0;
      
      public var squishpx:int = 0;
      
      public var squishpy:int = 0;
      
      public var disappearingfloor:Boolean = false;
      
      public var disappearingfloordelay:int = 0;
      
      public var showguides:Boolean = false;
      
      public var projection:Boolean = false;
      
      public var projstate:int = 0;
      
      public var rotationstate:int = 0;
      
      public var rotationdelay:int = 0;
      
      public var rotation3d:int = 0;
      
      public var terminalstate:int = 0;
      
      public var terminaldelay:int = 0;
      
      public var termline:int;
      
      public var termtext:String;
      
      public var swapmap:int = 0;
      
      public var distort:int;
      
      public var gravitydir:int = 0;
      
      public var gravityoffset:int = 0;
      
      public var gravityfloor:int;
      
      public var scanheights:int = 0;
      
      public var diagonalmovement:Boolean = false;
      
      public var diagonaldir:int = 0;
      
      public var hexdir:int = 0;
      
      public var hexrotatedelay:int = 0;
      
      public var MECHANIC_NORMAL:int = 0;
      
      public var MECHANIC_NONE:int = 1;
      
      public var MECHANIC_SQUISH:int = 2;
      
      public var MECHANIC_PROJECTION:int = 3;
      
      public var MECHANIC_3DROTATE:int = 4;
      
      public var MECHANIC_SWITCH:int = 5;
      
      public var MECHANIC_GRAVITYFLIP:int = 6;
      
      public var MECHANIC_TERMINAL:int = 7;
      
      public var MECHANIC_HEXGRID:int = 8;
      
      public var MECHANIC_DIAGONAL:int = 9;
      
      public var MECHANIC_MOVINGPLATFORM:int = 10;
      
      public var MECHANIC_DISAPPEARINGFLOOR:int = 11;
      
      public var endingstate:int;
      
      public var endingstatedelay:int;
      
      public var endingfade:int;
      
      public var endingfadedelay:int = 0;
      
      public var endingmove:int = 0;
      
      public var endingmenubutton:int;
      
      public var editorenabled:Boolean = false;
      
      public var resetheld:int = 0;
      
      public var newgameplusmode:int = 0;
      
      public var newgameplusunlocked:int = 0;
      
      public var tempdir:int = 0;
      
      public function gameclass(param1:entityclass, param2:musicclass)
      {
         super();
         infocus = true;
         paused = false;
         muted = false;
         globalsound = 1;
         addEventListener("deactivate",windowNotActive);
         addEventListener("activate",windowActive);
         gamestate = GAMEMODE;
         completestop = false;
         hascontrol = true;
         jumpheld = false;
         jumppressed = 0;
         menumode = 0;
         menuselection = 0;
         menuslectiontimer = 0;
         menulerp = 0;
         keydelay = 0;
         irpressed = 0;
         scansirendelay = 0;
         cubeframe = 0;
         cubedelay = 0;
         showplayer = true;
         orientation = 0;
         hint = 0;
         cubesfound = 0;
         cubesroom = 0;
         levelnum = 1;
         realx = 0;
         realy = 0;
         enterx = 0;
         entery = 0;
         enterdir = 0;
         enterlevel = 0;
         lives = numlives;
         jumping = 0;
         infrared = 0;
         hmove = 0;
         vmove = 0;
         pdir = 0;
         pjump = 8;
         jumpmode = 0;
         pframedelay = 0;
         pframe = 0;
         pmovedelay = 0;
         deathseq = -1;
         isosave = SharedObject.getLocal("isosave");
         saveprogression = 0;
         if(isosave.data.saveexists == undefined)
         {
            isosave.data.saveexists = 2;
            isosave.data.orientation = 0;
            isosave.data.newgameplusunlocked = 0;
            isosave.data.saveprogression = 0;
            isosave.data.newgameplusmode = 0;
            isosave.flush();
            isosave.close();
         }
         else
         {
            if(isosave.data.saveexists == 1)
            {
               isosave.data.saveexists = 2;
               newgameplusunlocked = 1;
               isosave.data.newgameplusunlocked = newgameplusunlocked;
               isosave.data.newgameplusmode = 0;
               isosave.flush();
            }
            isosave.close();
            loadgame();
            if(saveprogression > 0)
            {
               menuselection = 1;
            }
            if(newgameplusunlocked == 1)
            {
               menuselection = 2;
            }
         }
         i = 0;
         while(i < 80)
         {
            starx.push(int(Math.random() * 40) * 8);
            stary.push(int(Math.random() * 240));
            starspeed.push(int(Math.random() * 4) + 1);
            startype.push(int(Math.random() * 2));
            i = i + 1;
         }
         test = false;
         teststring = "TEST = True";
         state = 1;
         statedelay = 0;
         updatestate(param1,param2);
      }
      
      public function savegame() : void
      {
         isosave = SharedObject.getLocal("isosave");
         isosave.data.saveexists = 2;
         isosave.data.saveprogression = saveprogression;
         isosave.data.orientation = orientation;
         isosave.data.newgameplusunlocked = newgameplusunlocked;
         isosave.data.newgameplusmode = newgameplusmode;
         isosave.flush();
         isosave.close();
      }
      
      public function restoresave(param1:int, param2:graphicsclass, param3:mapclass, param4:entityclass, param5:musicclass) : void
      {
         param5.play(param5.MUSIC_OUTDOORS);
         switch(param1 - -1)
         {
            case 0:
               param3.loadlevel(109,param4);
               placeplayer(param3,4,6);
               enterlevel = 109;
               enterx = 4;
               entery = 6;
               enterdir = UP;
               pdir = UP;
               param2.background = 3;
               scantype = -1;
               param3.scriptflag = 0;
               break;
            case 1:
               param3.loadlevel(114,param4);
               placeplayer(param3,4,4);
               enterlevel = 114;
               enterx = 4;
               entery = 4;
               enterdir = UP;
               pdir = UP;
               param2.background = 3;
               scantype = 0;
               param3.scriptflag = 24;
               break;
            case 2:
               param3.loadlevel(120,param4);
               placeplayer(param3,4,4);
               enterlevel = 120;
               enterx = 4;
               entery = 4;
               enterdir = UP;
               pdir = UP;
               param2.background = 4;
               scantype = 0;
               param3.scriptflag = 25;
               break;
            case 3:
               param3.loadlevel(125,param4);
               placeplayer(param3,4,4);
               enterlevel = 125;
               enterx = 4;
               entery = 4;
               enterdir = UP;
               pdir = UP;
               param2.background = 4;
               scantype = 0;
               param3.scriptflag = 33;
               break;
            case 4:
               param3.loadlevel(130,param4);
               placeplayer(param3,1,2);
               enterlevel = 130;
               enterx = 1;
               entery = 2;
               enterdir = UP;
               pdir = UP;
               param2.background = 5;
               scantype = 0;
               param3.scriptflag = 40;
               break;
            case 5:
               param3.loadlevel(134,param4);
               placeplayer(param3,3,2);
               enterlevel = 134;
               enterx = 3;
               entery = 2;
               enterdir = UP;
               pdir = UP;
               param2.background = 5;
               scantype = 0;
               param3.scriptflag = 44;
         }
         jumptype = 0;
         param3.oldschooldoors = false;
         lives = numlives;
         restorelives = 1;
         param2.fademode = 3;
      }
      
      public function restoreprevious(param1:graphicsclass, param2:mapclass, param3:entityclass, param4:musicclass) : void
      {
         param2.door = param2.previousdoor;
         doordir = param2.previousdir;
         param2.previousroom = 1;
         param2.rotationoffset = 0;
         deathseq = -1;
         changeroom(param2,param3,param1,param4);
         param1.fademode = 3;
         setmusic(param1,param4);
      }
      
      public function setmusic(param1:graphicsclass, param2:musicclass) : void
      {
         if(param1.background == 0)
         {
            param2.play(param2.MUSIC_STAGE1);
         }
         if(param1.background == 1)
         {
            param2.play(param2.MUSIC_STAGE2);
         }
         if(param1.background == 2)
         {
            param2.play(param2.MUSIC_STAGE3);
         }
         if(param1.background >= 3)
         {
            param2.play(param2.MUSIC_OUTDOORS);
         }
      }
      
      public function loadgame() : void
      {
         isosave = SharedObject.getLocal("isosave");
         if(isosave.data.saveprogression > saveprogression)
         {
            saveprogression = isosave.data.saveprogression;
         }
         orientation = isosave.data.orientation;
         newgameplusunlocked = isosave.data.newgameplusunlocked;
         newgameplusmode = isosave.data.newgameplusmode;
         isosave.flush();
         isosave.close();
      }
      
      public function windowNotActive(param1:Event) : void
      {
         infocus = false;
      }
      
      public function windowActive(param1:Event) : void
      {
         infocus = true;
      }
      
      public function changedir(param1:int) : void
      {
         if(pdir == LEFT)
         {
            if(param1 == UP)
            {
               transitionframe = FRAME_TRUEUP;
            }
            if(param1 == DOWN)
            {
               transitionframe = FRAME_TRUELEFT;
            }
            if(param1 == RIGHT)
            {
               transitionframe = FRAME_DOWN;
            }
         }
         else if(pdir == RIGHT)
         {
            if(param1 == UP)
            {
               transitionframe = FRAME_TRUERIGHT;
            }
            if(param1 == DOWN)
            {
               transitionframe = FRAME_TRUEDOWN;
            }
            if(param1 == LEFT)
            {
               transitionframe = FRAME_DOWN;
            }
         }
         else if(pdir == UP)
         {
            if(param1 == RIGHT)
            {
               transitionframe = FRAME_TRUERIGHT;
            }
            if(param1 == DOWN)
            {
               transitionframe = FRAME_RIGHT;
            }
            if(param1 == LEFT)
            {
               transitionframe = FRAME_TRUEUP;
            }
         }
         else if(pdir == DOWN)
         {
            if(param1 == UP)
            {
               transitionframe = FRAME_LEFT;
            }
            if(param1 == RIGHT)
            {
               transitionframe = FRAME_TRUEDOWN;
            }
            if(param1 == LEFT)
            {
               transitionframe = FRAME_TRUELEFT;
            }
         }
         transitiontime = 4;
         pdir = param1;
         keydelay = 15;
      }
      
      public function updatestate(param1:entityclass, param2:musicclass) : void
      {
         statedelay = statedelay - 1;
         if(statedelay <= 0)
         {
            statedelay = 0;
         }
         if(statedelay <= 0)
         {
            switch(state)
            {
               case 0:
            }
         }
      }
      
      public function getgravityfloor(param1:mapclass) : void
      {
         gravityfloor = 0;
         j = -1;
         while(j < 10)
         {
            i = -1;
            while(i < 10)
            {
               if(param1.height(i,j) > gravityfloor)
               {
                  gravityfloor = param1.height(i,j);
               }
               i = i + 1;
            }
            j = j + 1;
         }
         gravityfloor += 5;
      }
      
      public function playerflip(param1:mapclass) : void
      {
         var _loc2_:int = 0;
         if(jumpmode == 1)
         {
            gravityoffset += 4;
            jumping = 1;
            _loc2_ = px * 8 + py * 8 - pjump + 40 - pxoff - pyoff + param1.yoffset;
            if(gravitydir == 0)
            {
               if(_loc2_ - gravityoffset <= -40)
               {
                  jumpmode = 2;
                  gravitydir = 1;
                  gravityoffset = 240 - _loc2_;
               }
            }
            else if(_loc2_ + gravityoffset >= 240)
            {
               jumpmode = 2;
               gravitydir = 0;
               gravityoffset = _loc2_ + 40;
            }
         }
         else if(jumpmode == 2)
         {
            gravityoffset -= 4;
            jumping = 1;
            if(gravityoffset <= 0)
            {
               gravityoffset = 0;
               jumpmode = 0;
            }
         }
         else if(gravitydir == 0)
         {
            jumping = 0;
            if(pxoff == 0 && pyoff == 0)
            {
               if(vmove == 1)
               {
                  if(pjump > param1.height(px,py - 1) * 8)
                  {
                     jumping = 1;
                     pjump = pjump - 1;
                  }
               }
               else if(hmove == 1)
               {
                  if(pjump > param1.height(px - 1,py) * 8)
                  {
                     jumping = 1;
                     pjump = pjump - 1;
                  }
               }
               else if(pjump > param1.height(px,py) * 8)
               {
                  jumping = 1;
                  pjump = pjump - 1;
               }
            }
         }
         else
         {
            jumping = 0;
            if(pxoff == 0 && pyoff == 0 && deathseq == -1)
            {
               if(vmove == 1)
               {
                  if(pjump < param1.height(px,py - 1) * 8 || param1.height(px,py - 1) <= 1)
                  {
                     jumping = 1;
                     pjump = pjump + 1;
                  }
               }
               else if(hmove == 1)
               {
                  if(pjump < param1.height(px - 1,py) * 8 || param1.height(px - 1,py) <= 1)
                  {
                     jumping = 1;
                     pjump = pjump + 1;
                  }
               }
               else if(pjump < param1.height(px,py) * 8 || param1.height(px,py) <= 1)
               {
                  jumping = 1;
                  pjump = pjump + 1;
               }
            }
         }
      }
      
      public function playerjump(param1:mapclass) : void
      {
         if(jumpmode >= 40)
         {
            jumpmode = 0;
         }
         else if(jumpmode >= 26)
         {
            jumpmode = jumpmode + 1;
         }
         else if(jumpmode >= 1)
         {
            pjump += 1;
            jumpmode = jumpmode + 1;
            jumping = 2;
         }
         else
         {
            jumping = 0;
            if(pxoff == 0 && pyoff == 0)
            {
               if(vmove == 1)
               {
                  if(pjump > param1.height(px,py - 1) * 8)
                  {
                     jumping = 1;
                     pjump = pjump - 1;
                  }
               }
               else if(hmove == 1)
               {
                  if(pjump > param1.height(px - 1,py) * 8)
                  {
                     jumping = 1;
                     pjump = pjump - 1;
                  }
               }
               else if(pjump > param1.height(px,py) * 8)
               {
                  jumping = 1;
                  pjump = pjump - 1;
               }
            }
         }
      }
      
      public function playerjump_movingplatforms(param1:mapclass) : void
      {
         var _loc2_:Boolean = false;
         var _loc3_:int = 0;
         _loc2_ = false;
         if(jumpmode >= 40)
         {
            jumpmode = 0;
         }
         else if(jumpmode >= 26)
         {
            jumpmode = jumpmode + 1;
         }
         else if(jumpmode >= 1)
         {
            pjump += 1;
            jumpmode = jumpmode + 1;
            jumping = 2;
         }
         else
         {
            jumping = 0;
            if(pxoff == 0 && pyoff == 0)
            {
               if(vmove == 1)
               {
                  if(param1.atbackup(px,py - 1) > 0)
                  {
                     _loc3_ = param1.heightbackup(px,py - 1) + 8;
                     _loc2_ = true;
                  }
                  else
                  {
                     _loc3_ = param1.height(px,py - 1) * 8;
                  }
                  if(pjump > _loc3_)
                  {
                     if(!(_loc2_ && Math.abs(pjump - _loc3_) < 3))
                     {
                        jumping = 1;
                     }
                     pjump = pjump - 1;
                  }
                  else if(_loc2_ && Math.abs(pjump - _loc3_) < 3)
                  {
                     if(param1.platformmovingup(px,py))
                     {
                        pjump = _loc3_;
                     }
                  }
               }
               else if(hmove == 1)
               {
                  if(param1.atbackup(px - 1,py) > 0)
                  {
                     _loc3_ = param1.heightbackup(px - 1,py) + 8;
                     _loc2_ = true;
                  }
                  else
                  {
                     _loc3_ = param1.height(px - 1,py) * 8;
                  }
                  if(pjump > _loc3_)
                  {
                     if(!(_loc2_ && Math.abs(pjump - _loc3_) < 3))
                     {
                        jumping = 1;
                     }
                     pjump = pjump - 1;
                  }
                  else if(_loc2_ && Math.abs(pjump - _loc3_) < 3)
                  {
                     if(param1.platformmovingup(px,py))
                     {
                        pjump = _loc3_;
                     }
                  }
               }
               else
               {
                  if(param1.atbackup(px,py) > 0)
                  {
                     _loc3_ = param1.heightbackup(px,py) + 8;
                     _loc2_ = true;
                  }
                  else
                  {
                     _loc3_ = param1.height(px,py) * 8;
                  }
                  if(pjump > _loc3_)
                  {
                     if(!(_loc2_ && Math.abs(pjump - _loc3_) < 3))
                     {
                        jumping = 1;
                     }
                     pjump = pjump - 1;
                  }
                  else if(_loc2_ && Math.abs(pjump - _loc3_) < 3)
                  {
                     if(param1.platformmovingup(px,py))
                     {
                        pjump = _loc3_;
                     }
                  }
               }
            }
         }
      }
      
      public function changeroom(param1:mapclass, param2:entityclass, param3:graphicsclass, param4:musicclass) : void
      {
         var _loc5_:int = 0;
         if(param1.door > -1 && param3.fademode == 0)
         {
            param3.fademode = 1;
            param4.playef(1,0);
            infrared = 0;
            if(scantype == 3)
            {
               projection = false;
               projstate = 0;
            }
            else if(scantype == 5)
            {
               param3.background = 2;
            }
         }
         if(param1.door > -1 && param3.fademode == 2 && deathseq == -1)
         {
            if(lives < numlives && restorelives == 0)
            {
               restorelives = 1;
            }
            jumping = 0;
            jumpmode = 0;
            levelnum = levelnum + 1;
            guilevelglow = 30;
            cubesfound += cubesroom;
            cubesroom = 0;
            savemessage = 0;
            interferemessage = 0;
            if(param1.previousroom == 1)
            {
               param1.previousdoor = param1.door;
               param1.previousdir = doordir;
            }
            else
            {
               param1.previousdoor = enterlevel;
               param1.previousdir = enterdir;
            }
            param3.fademode = 3;
            if(param1.door >= 990)
            {
               param1.oldschooldoors = false;
               param1.door += 10;
               _loc5_ = param1.door;
               switch(enterlevel)
               {
                  case 98:
                     if(param1.door == 1000)
                     {
                        param1.door = 99;
                     }
                     break;
                  case 99:
                     if(param1.door == 1000)
                     {
                        param1.door = 98;
                     }
                     if(param1.door == 1002)
                     {
                        param1.door = 104;
                     }
                     break;
                  case 100:
                     if(param1.door == 1000)
                     {
                        param1.door = 101;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 103;
                     }
                     if(param1.door == 1002)
                     {
                        param1.door = 99;
                     }
                     break;
                  case 101:
                     if(param1.door == 1000)
                     {
                        param1.door = 100;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 102;
                     }
                     break;
                  case 102:
                     if(param1.door == 1000)
                     {
                        param1.door = 103;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 101;
                     }
                     break;
                  case 103:
                     if(param1.door == 1000)
                     {
                        param1.door = 102;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 100;
                     }
                     break;
                  case 104:
                     if(param1.door == 1001)
                     {
                        param1.door = 107;
                     }
                     if(param1.door == 1002)
                     {
                        param1.door = 99;
                        doordir = UP;
                        pdir = UP;
                     }
                     if(param1.door == 1003)
                     {
                        param1.door = 111;
                     }
                     break;
                  case 105:
                     if(param1.door == 1000)
                     {
                        param1.door = 110;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 106;
                     }
                     break;
                  case 106:
                     if(param1.door == 1001)
                     {
                        param1.door = 105;
                     }
                     if(param1.door == 1002)
                     {
                        param1.door = 109;
                     }
                     break;
                  case 107:
                     if(param1.door == 1001)
                     {
                        param1.door = 104;
                     }
                     if(param1.door == 1002)
                     {
                        param1.door = 112;
                     }
                     break;
                  case 109:
                     if(param1.door == 1002)
                     {
                        param1.door = 106;
                     }
                     break;
                  case 110:
                     if(param1.door == 1000)
                     {
                        param1.door = 105;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 111;
                     }
                     break;
                  case 111:
                     if(param1.door == 1001)
                     {
                        param1.door = 110;
                     }
                     if(param1.door == 1003)
                     {
                        param1.door = 104;
                     }
                     break;
                  case 112:
                     if(param1.door == 1002)
                     {
                        param1.door = 107;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 113;
                     }
                     break;
                  case 113:
                     if(param1.door == 1001)
                     {
                        param1.door = 112;
                     }
                     if(param1.door == 1000)
                     {
                        param1.door = 114;
                     }
                     break;
                  case 114:
                     if(param1.door == 1000)
                     {
                        param1.door = 113;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 115;
                     }
                     break;
                  case 115:
                     if(param1.door == 1001)
                     {
                        param1.door = 114;
                     }
                     if(param1.door == 1000)
                     {
                        param1.door = 27;
                     }
                     break;
                  case 120:
                     if(param1.door == 1000)
                     {
                        param1.door = 121;
                     }
                     break;
                  case 121:
                     if(param1.door == 1000)
                     {
                        param1.door = 120;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 122;
                     }
                     break;
                  case 122:
                     if(param1.door == 1000)
                     {
                        param1.door = 123;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 121;
                     }
                     break;
                  case 123:
                     if(param1.door == 1000)
                     {
                        param1.door = 122;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 124;
                     }
                     break;
                  case 124:
                     if(param1.door == 1003)
                     {
                        param1.door = 125;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 123;
                     }
                     break;
                  case 125:
                     if(param1.door == 1000)
                     {
                        param1.door = 14;
                     }
                     if(param1.door == 1003)
                     {
                        param1.door = 124;
                     }
                     break;
                  case 130:
                     if(param1.door == 1000)
                     {
                        param1.door = 131;
                     }
                     break;
                  case 131:
                     if(param1.door == 1000)
                     {
                        param1.door = 130;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 132;
                     }
                     break;
                  case 132:
                     if(param1.door == 1000)
                     {
                        param1.door = 133;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 131;
                     }
                     break;
                  case 133:
                     if(param1.door == 1000)
                     {
                        param1.door = 132;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 134;
                     }
                     break;
                  case 134:
                     if(param1.door == 1000)
                     {
                        param1.door = 70;
                     }
                     if(param1.door == 1001)
                     {
                        param1.door = 133;
                     }
                     break;
                  case 27:
                     param1.door = 27;
                     break;
                  case 14:
                     param1.door = 14;
                     break;
                  case 70:
                     param1.door = 70;
               }
               enterlevel = param1.door;
               param1.loadlevel(param1.door,param2);
               param1.clear5 = false;
               param1.clear6 = false;
               param1.clear7 = false;
               if(enterlevel == 27)
               {
                  placeplayer(param1,3,8);
               }
               else if(enterlevel == 14)
               {
                  placeplayer(param1,4,7);
               }
               else if(enterlevel == 70)
               {
                  changemechanic(MECHANIC_DISAPPEARINGFLOOR,param1);
                  placeplayer(param1,0,6);
               }
               else
               {
                  placeplayeratdoor(param1,_loc5_);
               }
               switch(param1.door)
               {
                  case 99:
                     param3.background = 3;
                     showguides = true;
                     break;
                  case 100:
                     param3.background = 4;
                     showguides = false;
                     break;
                  case 101:
                     param3.background = 5;
                     showguides = false;
                     break;
                  case 102:
                     param3.background = 5;
                     showguides = false;
                     break;
                  case 103:
                     param3.background = 4;
                     showguides = false;
                     break;
                  case 27:
                     param3.background = 0;
                     showguides = false;
                     param1.oldschooldoors = true;
                     break;
                  case 14:
                     param3.background = 1;
                     showguides = false;
                     param1.oldschooldoors = true;
                     break;
                  case 70:
                     param3.background = 2;
                     showguides = false;
                     param1.oldschooldoors = true;
               }
            }
            else
            {
               if(newgameplusmode == 1)
               {
                  if(param1.door == 72)
                  {
                     param1.door = 161;
                  }
                  if(param1.door == 73)
                  {
                     param1.door = 160;
                  }
                  if(param1.door == 75)
                  {
                     param1.door = 162;
                  }
               }
               enterlevel = param1.door;
               if(enterlevel == 130)
               {
                  param3.background = 5;
               }
               else if(enterlevel == 120)
               {
                  param3.background = 4;
               }
               param1.loadlevel(param1.door,param2);
               param1.clear5 = false;
               param1.clear6 = false;
               param1.clear7 = false;
               switch(param1.door)
               {
                  case 27:
                     placeplayer(param1,3,8);
                     break;
                  case 28:
                     placeplayer(param1,0,1);
                     break;
                  case 50:
                     placeplayer(param1,1,0);
                     break;
                  case 31:
                     placeplayer(param1,4,2);
                     break;
                  case 18:
                     placeplayer(param1,7,4);
                     break;
                  case 33:
                     placeplayer(param1,7,0);
                     break;
                  case 17:
                     placeplayer(param1,7,7);
                     break;
                  case 35:
                     placeplayer(param1,0,4);
                     break;
                  case 21:
                     placeplayer(param1,7,7);
                     break;
                  case 42:
                     placeplayer(param1,7,8);
                     break;
                  case 120:
                     placeplayer(param1,4,7);
                     break;
                  case 14:
                     placeplayer(param1,4,7);
                     break;
                  case 16:
                     placeplayer(param1,8,5);
                     break;
                  case 56:
                     placeplayer(param1,8,7);
                     break;
                  case 5:
                     placeplayer(param1,0,7);
                     break;
                  case 20:
                     placeplayer(param1,1,8);
                     break;
                  case 57:
                     placeplayer(param1,5,8);
                     break;
                  case 53:
                     placeplayer(param1,1,0);
                     break;
                  case 13:
                     placeplayer(param1,0,7);
                     break;
                  case 61:
                     placeplayer(param1,2,8);
                     break;
                  case 52:
                     placeplayer(param1,7,2);
                     break;
                  case 130:
                     placeplayer(param1,1,7);
                     break;
                  case 70:
                     changemechanic(MECHANIC_DISAPPEARINGFLOOR,param1);
                     placeplayer(param1,0,6);
                     break;
                  case 71:
                     changemechanic(MECHANIC_GRAVITYFLIP,param1);
                     placeplayer(param1,2,7);
                     break;
                  case 72:
                     changemechanic(MECHANIC_MOVINGPLATFORM,param1);
                     placeplayer(param1,6,8);
                     break;
                  case 73:
                     changemechanic(MECHANIC_HEXGRID,param1);
                     placeplayer(param1,1,7);
                     break;
                  case 74:
                     changemechanic(MECHANIC_DIAGONAL,param1);
                     placeplayer(param1,2,6);
                     break;
                  case 75:
                     changemechanic(MECHANIC_SWITCH,param1);
                     placeplayer(param1,1,7);
                     break;
                  case 76:
                     changemechanic(MECHANIC_SQUISH,param1);
                     placeplayer(param1,7,8);
                     break;
                  case 77:
                     changemechanic(MECHANIC_PROJECTION,param1);
                     placeplayer(param1,1,4);
                     break;
                  case 78:
                     changemechanic(MECHANIC_3DROTATE,param1);
                     placeplayer(param1,2,1);
                     break;
                  case 79:
                     changemechanic(MECHANIC_TERMINAL,param1);
                     placeplayer(param1,7,8);
                     break;
                  case 80:
                     changemechanic(MECHANIC_NORMAL,param1);
                     placeplayer(param1,4,7);
                     break;
                  case 160:
                     changemechanic(MECHANIC_NORMAL,param1);
                     placeplayer(param1,4,8);
                     break;
                  case 161:
                     changemechanic(MECHANIC_NORMAL,param1);
                     placeplayer(param1,4,8);
                     break;
                  case 162:
                     changemechanic(MECHANIC_NORMAL,param1);
                     placeplayer(param1,1,8);
               }
            }
            param1.door = -1;
            if(param3.activetb > -1)
            {
               param3.textbox[param3.activetb].textboxstate = 4;
            }
            if(newgameplusmode == 1 && param1.door != 162)
            {
               while(param1.rotationoffset > 0)
               {
                  param1.rotationoffset--;
                  doordir = anticlockwise(doordir);
               }
            }
            else if(param1.door == 162)
            {
               doordir = UP;
            }
            enterdir = doordir;
            if(doordir == UP)
            {
               pyoff = 1;
               vmove = 1;
               keydelay = 4;
               pmovedelay = 2;
               pdir = UP;
               doordir = UP;
            }
            else if(doordir == DOWN)
            {
               py = py + 1;
               pyoff = 7;
               vmove = 2;
               keydelay = 4;
               pmovedelay = 2;
               pdir = DOWN;
               doordir = DOWN;
            }
            else if(doordir == LEFT)
            {
               pxoff = 1;
               hmove = 1;
               keydelay = 4;
               pmovedelay = 2;
               pdir = LEFT;
               doordir = LEFT;
            }
            else if(doordir == RIGHT)
            {
               px = px + 1;
               pxoff = 7;
               hmove = 2;
               keydelay = 4;
               pmovedelay = 2;
               pdir = RIGHT;
               doordir = RIGHT;
            }
            setmusic(param3,param4);
         }
      }
      
      public function updatebackground(param1:graphicsclass) : void
      {
         if(param1.background >= 3)
         {
            i = 0;
            while(i < 80)
            {
               var _loc2_:int = i;
               var _loc3_:Number = stary[_loc2_] + starspeed[i] / 2;
               stary[_loc2_] = _loc3_;
               if(stary[i] > 240)
               {
                  starx[i] = int(Math.random() * 80) * 4;
                  stary[i] = -10 - int(Math.random() * 50);
                  starspeed[i] = int(Math.random() * 4) + 1;
                  startype[i] = int(Math.random() * 2);
               }
               i = i + 1;
            }
         }
      }
      
      public function getcompassframe() : int
      {
         if(transitiontime > 0)
         {
            if(transitionframe == FRAME_TRUEDOWN)
            {
               return 24;
            }
            if(transitionframe == FRAME_TRUEUP)
            {
               return 25;
            }
            if(transitionframe == FRAME_TRUELEFT)
            {
               return 26;
            }
            if(transitionframe == FRAME_TRUERIGHT)
            {
               return 23;
            }
            if(transitionframe == FRAME_RIGHT)
            {
               return 20;
            }
            if(transitionframe == FRAME_DOWN)
            {
               return 19;
            }
            if(transitionframe == FRAME_UP)
            {
               return 22;
            }
            if(transitionframe == FRAME_LEFT)
            {
               return 21;
            }
         }
         else
         {
            if(pdir == RIGHT)
            {
               return 20;
            }
            if(pdir == DOWN)
            {
               return 19;
            }
            if(pdir == UP)
            {
               return 22;
            }
            if(pdir == LEFT)
            {
               return 21;
            }
         }
         return 0;
      }
      
      public function getcompassframe_diag() : int
      {
         if(pdir == RIGHT)
         {
            return 22;
         }
         if(pdir == DOWN)
         {
            return 20;
         }
         if(pdir == UP)
         {
            return 21;
         }
         if(pdir == LEFT)
         {
            return 19;
         }
         return 0;
      }
      
      public function updateguianimations() : void
      {
         if(squishstate == 0)
         {
            cubeframe = help.glow / 8;
         }
         if(guiupglow > 0)
         {
            guiupglow = guiupglow - 1;
         }
         if(guidownglow > 0)
         {
            guidownglow = guidownglow - 1;
         }
         if(guileftglow > 0)
         {
            guileftglow = guileftglow - 1;
         }
         if(guirightglow > 0)
         {
            guirightglow = guirightglow - 1;
         }
         if(guizglow > 0)
         {
            guizglow = guizglow - 1;
         }
         if(guixglow > 0)
         {
            guixglow = guixglow - 1;
         }
         if(guilevelglow > 0)
         {
            guilevelglow = guilevelglow - 1;
         }
         if(guitrinketglow > 0)
         {
            guitrinketglow = guitrinketglow - 1;
         }
      }
      
      public function drawgui(param1:mapclass, param2:graphicsclass) : void
      {
         if(!(gameoverdelay > 0 || endingfade > 128))
         {
            if(infrared == 1)
            {
               if(param1.hexmode)
               {
                  param2.drawtbimage(9,265,205,200 + help.glow / 4,100,0,false);
                  param2.drawtbimage(10,257,197,200 + help.glow / 4 + guiupglow,100 + guiupglow * 2,0,false);
                  param2.print2(252,216,"LEFT",200 + help.glow / 4 + guileftglow,100 + guileftglow * 2,0);
                  param2.print(285,225,"RIGHT",200 + help.glow / 4 + guirightglow,100 + guirightglow * 2,0);
               }
               else if(diagonalmovement)
               {
                  if(orientation == 2)
                  {
                     param2.drawtbimage(getcompassframe_diag(),265,191,200 + help.glow / 4,100,0,false);
                  }
                  else
                  {
                     param2.drawtbimage(0,270,193,200 + help.glow / 4,100,0,false);
                     param2.drawtbimage(5,279,183,200 + help.glow / 4 + guileftglow,100 + guileftglow * 2,0,false);
                     param2.drawtbimage(6,272,226,200 + help.glow / 4 + guirightglow,100 + guirightglow * 2,0,false);
                     param2.drawtbimage(7,260,194,200 + help.glow / 4 + guiupglow,100 + guiupglow * 2,0,false);
                     param2.drawtbimage(8,305,191,200 + help.glow / 4 + guidownglow,100 + guidownglow * 2,0,false);
                  }
               }
               else if(orientation == 0)
               {
                  param2.drawtbimage(0,255,211,200 + help.glow / 4,100,0);
                  param2.print(255,199,"LEFT",200 + help.glow / 4 + guileftglow,100 + guileftglow * 2,0);
                  param2.print(285,227,"RIGHT",200 + help.glow / 4 + guirightglow,100 + guirightglow * 2,0);
                  param2.print2(294,193,"UP",200 + help.glow / 4 + guiupglow,100 + guiupglow * 2,0);
                  param2.print2(255,217,"DOWN",200 + help.glow / 4 + guidownglow,100 + guidownglow * 2,0);
               }
               else if(orientation == 1)
               {
                  param2.drawtbimage(0,255,211,200 + help.glow / 4,100,0);
                  param2.print(259,197,"UP",200 + help.glow / 4 + guileftglow,100 + guileftglow * 2,0);
                  param2.print(289,225,"DOWN",200 + help.glow / 4 + guirightglow,100 + guirightglow * 2,0);
                  param2.print2(284,188,"RIGHT",200 + help.glow / 4 + guiupglow,100 + guiupglow * 2,0);
                  param2.print2(255,217,"LEFT",200 + help.glow / 4 + guidownglow,100 + guidownglow * 2,0);
               }
               else if(orientation == 2)
               {
                  param2.drawtbimage(getcompassframe(),255,211,200 + help.glow / 4,100,0);
               }
               param2.print2(5,194,"Z - JUMP",200 + help.glow / 4 + guizglow,100 + guizglow * 2,0);
               if(scantype < 2)
               {
                  if(newgameplusmode == 1)
                  {
                     param2.print2(5,205,"X - SPIN",200 + help.glow / 4 + guixglow,100 + guixglow * 2,0);
                  }
                  else
                  {
                     param2.print2(5,205,"X - SCAN",200 + help.glow / 4 + guixglow,100 + guixglow * 2,0);
                  }
               }
               else
               {
                  param2.print2(5,205,"X - ???",200 + help.glow / 4 + guixglow,100 + guixglow * 2,0);
               }
               if(param2.background < 3)
               {
                  param2.print3(5,12," " + String(lives),200 + help.glow / 4 + guitrinketglow,100 + guitrinketglow * 2,0);
                  param2.print(11,30,"LIVES",200 + help.glow / 4 + guitrinketglow,100 + guitrinketglow * 2,0);
               }
            }
            else if(param2.background == 0)
            {
               if(orientation == 0)
               {
                  param2.drawtbimage(0,255,211,0,100,200 + help.glow / 4);
                  param2.print(255,199,"LEFT",0,100 + guileftglow * 2,200 + help.glow / 4 + guileftglow);
                  param2.print(285,227,"RIGHT",0,100 + guirightglow * 2,200 + help.glow / 4 + guirightglow);
                  param2.print2(294,193,"UP",0,100 + guiupglow * 2,200 + help.glow / 4 + guiupglow);
                  param2.print2(255,217,"DOWN",0,100 + guidownglow * 2,200 + help.glow / 4 + guidownglow);
               }
               else if(orientation == 1)
               {
                  param2.drawtbimage(0,255,211,0,100,200 + help.glow / 4);
                  param2.print(259,197,"UP",0,100 + guileftglow * 2,200 + help.glow / 4 + guileftglow);
                  param2.print(289,225,"DOWN",0,100 + guirightglow * 2,200 + help.glow / 4 + guirightglow);
                  param2.print2(284,188,"RIGHT",0,100 + guiupglow * 2,200 + help.glow / 4 + guiupglow);
                  param2.print2(255,217,"LEFT",0,100 + guidownglow * 2,200 + help.glow / 4 + guidownglow);
               }
               else if(orientation == 2)
               {
                  param2.drawtbimage(getcompassframe(),255,211,0,100,200 + help.glow / 4);
               }
               param2.print2(5,194,"Z - JUMP",0,100 + guizglow * 2,200 + help.glow / 4 + guizglow);
               if(scantype > 0)
               {
                  param2.print2(5,205,"X - ???",0,100 + guixglow * 2,200 + help.glow / 4 + guixglow);
               }
               else if(newgameplusmode == 1)
               {
                  param2.print2(5,205,"X - SPIN",0,100 + guixglow * 2,200 + help.glow / 4 + guixglow);
               }
               else
               {
                  param2.print2(5,205,"X - SCAN",0,100 + guixglow * 2,200 + help.glow / 4 + guixglow);
               }
               param2.print3(5,12," " + String(lives),0,100 + guitrinketglow * 2,200 + help.glow / 4 + guitrinketglow);
               param2.print(11,30,"LIVES",0,100 + guitrinketglow * 2,200 + help.glow / 4 + guitrinketglow);
            }
            else if(param2.background == 1)
            {
               if(orientation == 0)
               {
                  param2.drawtbimage(0,255,211,20 + guilevelglow * 2,200 + help.glow / 4,0);
                  param2.print(255,199,"LEFT",20 + guileftglow * 2,200 + help.glow / 4 + guileftglow,0);
                  param2.print(285,227,"RIGHT",20 + guirightglow * 2,200 + help.glow / 4 + guirightglow,0);
                  param2.print2(294,193,"UP",20 + guiupglow * 2,200 + help.glow / 4 + guiupglow,0);
                  param2.print2(255,217,"DOWN",20 + guidownglow * 2,200 + help.glow / 4 + guidownglow,0);
               }
               else if(orientation == 1)
               {
                  param2.drawtbimage(0,255,211,20 + guilevelglow * 2,200 + help.glow / 4,0);
                  param2.print(259,197,"UP",20 + guileftglow * 2,200 + help.glow / 4 + guileftglow,0);
                  param2.print(289,225,"DOWN",20 + guirightglow * 2,200 + help.glow / 4 + guirightglow,0);
                  param2.print2(284,188,"RIGHT",20 + guiupglow * 2,200 + help.glow / 4 + guiupglow,0);
                  param2.print2(255,217,"LEFT",20 + guidownglow * 2,200 + help.glow / 4 + guidownglow,0);
               }
               else if(orientation == 2)
               {
                  param2.drawtbimage(getcompassframe(),255,211,20 + guilevelglow * 2,200 + help.glow / 4,0);
               }
               param2.print2(5,194,"Z - JUMP",20 + guizglow * 2,200 + help.glow / 4 + guizglow,0);
               if(newgameplusmode == 1)
               {
                  param2.print2(5,205,"X - SPIN",20 + guixglow * 2,200 + help.glow / 4 + guixglow,0);
               }
               else
               {
                  param2.print2(5,205,"X - SCAN",20 + guixglow * 2,200 + help.glow / 4 + guixglow,0);
               }
               param2.print3(5,12," " + String(lives),20 + guitrinketglow * 2,200 + help.glow / 4 + guitrinketglow,0);
               param2.print(11,30,"LIVES",20 + guitrinketglow * 2,200 + help.glow / 4 + guitrinketglow,0);
            }
            else if(param2.background == 2)
            {
               if(param1.hexmode)
               {
                  param2.drawtbimage(9,265,205,200 + help.glow / 4,0,100,false);
                  param2.drawtbimage(10,257,197,200 + help.glow / 4 + guiupglow,0,100 + guiupglow * 2,false);
                  param2.print2(252,216,"LEFT",200 + help.glow / 4 + guileftglow,0,100 + guileftglow * 2);
                  param2.print(285,225,"RIGHT",200 + help.glow / 4 + guirightglow,0,100 + guirightglow * 2);
               }
               else if(diagonalmovement)
               {
                  if(orientation == 2)
                  {
                     param2.drawtbimage(getcompassframe_diag(),265,191,200 + help.glow / 4,0,100,false);
                  }
                  else
                  {
                     param2.drawtbimage(0,270,193,200 + help.glow / 4,0,100,false);
                     param2.drawtbimage(5,279,183,200 + help.glow / 4 + guiupglow,0,100 + guiupglow * 2,false);
                     param2.drawtbimage(6,272,226,200 + help.glow / 4 + guidownglow,0,100 + guidownglow * 2,false);
                     param2.drawtbimage(7,260,194,200 + help.glow / 4 + guileftglow,0,100 + guileftglow * 2,false);
                     param2.drawtbimage(8,305,191,200 + help.glow / 4 + guirightglow,0,100 + guirightglow * 2,false);
                  }
               }
               else if(scantype == 1)
               {
                  if(squishstate == 0)
                  {
                     if(orientation == 0)
                     {
                        param2.drawtbimage(0,255,211,200 + help.glow / 4,0,100);
                        param2.print(255,199,"LEFT",200 + help.glow / 4 + guileftglow,0,100 + guileftglow * 2);
                        param2.print(285,227,"RIGHT",200 + help.glow / 4 + guirightglow,0,100 + guirightglow * 2);
                        param2.print2(294,193,"UP",200 + help.glow / 4 + guiupglow,0,100 + guiupglow * 2);
                        param2.print2(255,217,"DOWN",200 + help.glow / 4 + guidownglow,0,100 + guidownglow * 2);
                     }
                     else if(orientation == 1)
                     {
                        param2.drawtbimage(0,255,211,200 + help.glow / 4,0,100);
                        param2.print(259,197,"UP",200 + help.glow / 4 + guileftglow,0,100 + guileftglow * 2);
                        param2.print(289,225,"DOWN",200 + help.glow / 4 + guirightglow,0,100 + guirightglow * 2);
                        param2.print2(284,188,"RIGHT",200 + help.glow / 4 + guiupglow,0,100 + guiupglow * 2);
                        param2.print2(255,217,"LEFT",200 + help.glow / 4 + guidownglow,0,100 + guidownglow * 2);
                     }
                     else if(orientation == 2)
                     {
                        param2.drawtbimage(getcompassframe(),255,211,200 + help.glow / 4,0,100);
                     }
                  }
                  else
                  {
                     param2.drawtbimage(18,255,211,200 + help.glow / 4,0,100);
                  }
               }
               else if(orientation == 0)
               {
                  param2.drawtbimage(0,255,211,200 + help.glow / 4,0,100);
                  param2.print(255,199,"LEFT",200 + help.glow / 4 + guileftglow,0,100 + guileftglow * 2);
                  param2.print(285,227,"RIGHT",200 + help.glow / 4 + guirightglow,0,100 + guirightglow * 2);
                  param2.print2(294,193,"UP",200 + help.glow / 4 + guiupglow,0,100 + guiupglow * 2);
                  param2.print2(255,217,"DOWN",200 + help.glow / 4 + guidownglow,0,100 + guidownglow * 2);
               }
               else if(orientation == 1)
               {
                  param2.drawtbimage(0,255,211,200 + help.glow / 4,0,100);
                  param2.print(259,197,"UP",200 + help.glow / 4 + guileftglow,0,100 + guileftglow * 2);
                  param2.print(289,225,"DOWN",200 + help.glow / 4 + guirightglow,0,100 + guirightglow * 2);
                  param2.print2(284,188,"RIGHT",200 + help.glow / 4 + guiupglow,0,100 + guiupglow * 2);
                  param2.print2(255,217,"LEFT",200 + help.glow / 4 + guidownglow,0,100 + guidownglow * 2);
               }
               else if(orientation == 2)
               {
                  param2.drawtbimage(getcompassframe(),255,211,200 + help.glow / 4,0,100);
               }
               param2.print2(5,194,"Z - JUMP",200 + help.glow / 4 + guizglow,0,100 + guizglow * 2);
               if(scantype > 0)
               {
                  param2.print2(5,205,"X - ???",200 + help.glow / 4 + guixglow,0,100 + guixglow * 2);
               }
               else if(newgameplusmode == 1)
               {
                  param2.print2(5,205,"X - SPIN",200 + help.glow / 4 + guixglow,0,100 + guixglow * 2);
               }
               else
               {
                  param2.print2(5,205,"X - SCAN",200 + help.glow / 4 + guixglow,0,100 + guixglow * 2);
               }
               param2.print3(5,12," " + String(lives),200 + help.glow / 4 + guitrinketglow,0,100 + guitrinketglow * 2);
               param2.print(11,30,"LIVES",200 + help.glow / 4 + guitrinketglow,0,100 + guitrinketglow * 2);
            }
            else if(param2.background == 3)
            {
               if(orientation == 0)
               {
                  param2.drawtbimage(0,255,211,160 + help.glow / 4,160 + help.glow / 4,160 + help.glow / 4);
                  param2.print(255,199,"LEFT",160 + help.glow / 4 + guileftglow,160 + help.glow / 4 + guileftglow,160 + help.glow / 4 + guileftglow);
                  param2.print(285,227,"RIGHT",160 + help.glow / 4 + guirightglow,160 + help.glow / 4 + guirightglow,160 + help.glow / 4 + guirightglow);
                  param2.print2(294,193,"UP",160 + help.glow / 4 + guiupglow,160 + help.glow / 4 + guiupglow,160 + help.glow / 4 + guiupglow);
                  param2.print2(255,217,"DOWN",160 + help.glow / 4 + guidownglow,160 + help.glow / 4 + guidownglow,160 + help.glow / 4 + guidownglow);
               }
               else if(orientation == 1)
               {
                  param2.drawtbimage(0,255,211,160 + help.glow / 4,160 + help.glow / 4,160 + help.glow / 4);
                  param2.print(259,197,"UP",160 + help.glow / 4 + guileftglow,160 + help.glow / 4 + guileftglow,160 + help.glow / 4 + guileftglow);
                  param2.print(289,225,"DOWN",160 + help.glow / 4 + guirightglow,160 + help.glow / 4 + guirightglow,160 + help.glow / 4 + guirightglow);
                  param2.print2(284,188,"RIGHT",160 + help.glow / 4 + guiupglow,160 + help.glow / 4 + guiupglow,160 + help.glow / 4 + guiupglow);
                  param2.print2(255,217,"LEFT",160 + help.glow / 4 + guidownglow,160 + help.glow / 4 + guidownglow,160 + help.glow / 4 + guidownglow);
               }
               else if(orientation == 2)
               {
                  param2.drawtbimage(getcompassframe(),255,211,160 + help.glow / 4,160 + help.glow / 4,160 + help.glow / 4);
               }
               param2.print2(5,194,"Z - JUMP",160 + help.glow / 4 + guizglow,160 + help.glow / 4 + guizglow,160 + help.glow / 4 + guizglow);
               if(scantype > -1)
               {
                  if(newgameplusmode == 1)
                  {
                     param2.print2(5,205,"X - SPIN",160 + help.glow / 4 + guixglow,160 + help.glow / 4 + guixglow,160 + help.glow / 4 + guixglow);
                  }
                  else
                  {
                     param2.print2(5,205,"X - SCAN",160 + help.glow / 4 + guixglow,160 + help.glow / 4 + guixglow,160 + help.glow / 4 + guixglow);
                  }
               }
               else
               {
                  param2.print2(5,203,"[OR SPACE]",160 + help.glow / 4 + guizglow,160 + help.glow / 4 + guizglow,160 + help.glow / 4 + guizglow);
               }
            }
            else if(param2.background == 4)
            {
               if(orientation == 0)
               {
                  param2.drawtbimage(0,255,211,125,0,200 + help.glow / 4);
                  param2.print(255,199,"LEFT",125,0,200 + help.glow / 4 + guileftglow);
                  param2.print(285,227,"RIGHT",125,0,200 + help.glow / 4 + guirightglow);
                  param2.print2(294,193,"UP",125,0,200 + help.glow / 4 + guiupglow);
                  param2.print2(255,217,"DOWN",125,0,200 + help.glow / 4 + guidownglow);
               }
               else if(orientation == 1)
               {
                  param2.drawtbimage(0,255,211,125,0,200 + help.glow / 4);
                  param2.print(259,197,"UP",125,0,200 + help.glow / 4 + guileftglow);
                  param2.print(289,225,"DOWN",125,0,200 + help.glow / 4 + guirightglow);
                  param2.print2(284,188,"RIGHT",125,0,200 + help.glow / 4 + guiupglow);
                  param2.print2(255,217,"LEFT",125,0,200 + help.glow / 4 + guidownglow);
               }
               else if(orientation == 2)
               {
                  param2.drawtbimage(getcompassframe(),255,211,125,0,200 + help.glow / 4);
               }
               param2.print2(5,194,"Z - JUMP",125,0,200 + help.glow / 4 + guizglow);
               if(newgameplusmode == 1)
               {
                  param2.print2(5,205,"X - SPIN",62,0,100);
               }
               else
               {
                  param2.print2(5,205,"X - SCAN",62,0,100);
               }
            }
            else if(param2.background == 5)
            {
               if(orientation == 0)
               {
                  param2.drawtbimage(0,255,211,200 + help.glow / 4,0,0);
                  param2.print(255,199,"LEFT",200 + help.glow / 4 + guileftglow,0,0);
                  param2.print(285,227,"RIGHT",200 + help.glow / 4 + guirightglow,0,0);
                  param2.print2(294,193,"UP",200 + help.glow / 4 + guiupglow,0,0);
                  param2.print2(255,217,"DOWN",200 + help.glow / 4 + guidownglow,0,0);
               }
               else if(orientation == 1)
               {
                  param2.drawtbimage(0,255,211,200 + help.glow / 4,0,0);
                  param2.print(259,197,"UP",200 + help.glow / 4 + guileftglow,0,0);
                  param2.print(289,225,"DOWN",200 + help.glow / 4 + guirightglow,0,0);
                  param2.print2(284,188,"RIGHT",200 + help.glow / 4 + guiupglow,0,0);
                  param2.print2(255,217,"LEFT",200 + help.glow / 4 + guidownglow,0,0);
               }
               else if(orientation == 2)
               {
                  param2.drawtbimage(getcompassframe(),255,211,200 + help.glow / 4,0,0);
               }
               param2.print2(5,194,"Z - JUMP",200 + help.glow / 4 + guizglow,0,0);
               if(newgameplusmode == 1)
               {
                  param2.print2(5,205,"X - SPIN",100,0,0);
               }
               else
               {
                  param2.print2(5,205,"X - SCAN",100,0,0);
               }
            }
         }
      }
      
      public function start(param1:entityclass, param2:musicclass) : void
      {
         param1.createentity(40,20,0);
      }
      
      public function findfloor(param1:mapclass) : void
      {
         j = 0;
         loop0:
         while(j < 9)
         {
            i = 0;
            while(true)
            {
               if(i >= 9)
               {
                  j = j + 1;
                  continue loop0;
               }
               if(param1.at(i,j) == 1 && param1.object(i,j) == 0)
               {
                  break;
               }
               i = i + 1;
            }
            px = i;
            py = j;
            pxoff = 0;
            pyoff = 0;
            hmove = 0;
            vmove = 0;
            param1.setobj(i,j,1);
            pjump = param1.height(px,py) * 8;
            realx = px;
            realy = py;
            enterx = px;
            entery = py;
            return;
         }
      }
      
      public function placeplayer(param1:mapclass, param2:int, param3:int) : void
      {
         px = param2;
         py = param3;
         pxoff = 0;
         pyoff = 0;
         hmove = 0;
         vmove = 0;
         param1.setobj(param2,param3,1);
         pjump = param1.height(px,py) * 8;
         realx = px;
         realy = py;
         enterx = px;
         entery = py;
      }
      
      public function placeplayeratdoor(param1:mapclass, param2:int) : void
      {
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               if(param1.object(i - 1,j - 1) == param2)
               {
                  _loc4_ = i;
                  _loc3_ = j;
               }
               i = i + 1;
            }
            j = j + 1;
         }
         doorkludge = true;
         doorkludgex = _loc4_ - 1;
         doorkludgey = _loc3_ - 1;
         doorkludgenum = param1.object(_loc4_ - 1,_loc3_ - 1);
         placeplayer(param1,_loc4_ - 1,_loc3_ - 1);
      }
      
      public function movedist(param1:int, param2:int, param3:int, param4:int) : Boolean
      {
         if(Math.abs(param1 - param3) + Math.abs(param2 - param4) <= 2)
         {
            return true;
         }
         return false;
      }
      
      public function diagonalmovedist(param1:int, param2:int, param3:int, param4:int) : Boolean
      {
         if(Math.abs(param1 - param3) + Math.abs(param2 - param4) <= 4)
         {
            return true;
         }
         return false;
      }
      
      public function quickswitchlevel(param1:int, param2:int, param3:int, param4:mapclass, param5:entityclass) : void
      {
         param4.loadlevel(param3,param5);
         placeplayer(param4,param1,param2);
         endingmove = 1;
      }
      
      public function moveplayer(param1:graphicsclass, param2:mapclass) : void
      {
         j = 0;
         while(j < 9)
         {
            i = 0;
            while(i < 9)
            {
               if(param2.object(i,j) == 1)
               {
                  param2.setobj(i,j,0);
               }
               i = i + 1;
            }
            j = j + 1;
         }
         if(param2.object(px,py) == 4)
         {
            infrared = 0;
            collectedcube = 1;
            cubex = px;
            cubey = py;
            cubejump = param2.height(cubex,cubey) * 8;
         }
         else if(param2.object(px,py) == 5)
         {
            param2.clearscript(5);
            if(param1.activetb > -1)
            {
               param1.textbox[param1.activetb].textboxstate = 4;
            }
            switch(enterlevel)
            {
               case 109:
                  loadscript = "opening1";
                  break;
               case 106:
                  loadscript = "opening2";
                  break;
               case 105:
                  loadscript = "opening3";
                  break;
               case 110:
                  loadscript = "opening5";
                  break;
               case 111:
                  loadscript = "opening7";
                  break;
               case 104:
                  loadscript = "opening8";
                  break;
               case 107:
                  loadscript = "opening10";
                  break;
               case 112:
                  loadscript = "opening11";
                  break;
               case 113:
                  loadscript = "opening12";
                  break;
               case 115:
                  loadscript = "opening13";
                  break;
               case 27:
                  loadscript = "one1";
                  break;
               case 28:
                  loadscript = "one3";
                  break;
               case 50:
                  loadscript = "one4";
                  break;
               case 31:
                  loadscript = "one5";
                  break;
               case 120:
                  loadscript = "intermission1_1";
                  break;
               case 121:
                  loadscript = "intermission1_3";
                  break;
               case 122:
                  loadscript = "intermission1_5";
                  break;
               case 123:
                  loadscript = "intermission1_7";
                  break;
               case 124:
                  loadscript = "intermission1_9";
                  break;
               case 16:
                  loadscript = "two1";
                  break;
               case 56:
                  loadscript = "two2";
                  break;
               case 20:
                  loadscript = "two3";
                  break;
               case 130:
                  loadscript = "intermission2_1";
                  break;
               case 131:
                  loadscript = "intermission2_2";
                  break;
               case 132:
                  loadscript = "intermission2_3";
                  break;
               case 133:
                  loadscript = "intermission2_5";
                  break;
               case 70:
                  loadscript = "final1";
                  break;
               case 72:
                  loadscript = "final3";
                  break;
               case 73:
                  loadscript = "final4";
                  break;
               case 74:
                  loadscript = "final5";
                  break;
               case 75:
                  loadscript = "final6";
                  break;
               case 76:
                  loadscript = "final7";
                  break;
               case 77:
                  loadscript = "final8";
                  break;
               case 78:
                  loadscript = "final9";
                  break;
               case 79:
                  loadscript = "final10";
                  break;
               case 161:
                  loadscript = "final3";
                  break;
               case 160:
                  loadscript = "final4";
                  break;
               case 162:
                  loadscript = "final6";
            }
         }
         else if(param2.object(px,py) == 6)
         {
            param2.clearscript(6);
            if(param1.activetb > -1)
            {
               param1.textbox[param1.activetb].textboxstate = 4;
            }
            switch(enterlevel)
            {
               case 106:
                  loadscript = "opening2_2";
                  break;
               case 105:
                  loadscript = "opening4";
                  break;
               case 110:
                  loadscript = "opening6";
                  break;
               case 104:
                  loadscript = "opening9";
                  break;
               case 27:
                  loadscript = "one2";
                  break;
               case 120:
                  loadscript = "intermission1_2";
                  break;
               case 121:
                  loadscript = "intermission1_4";
                  break;
               case 122:
                  loadscript = "intermission1_6";
                  break;
               case 123:
                  loadscript = "intermission1_8";
                  break;
               case 132:
                  loadscript = "intermission2_4";
            }
         }
         else if(param2.object(px,py) == 7)
         {
            param2.clearscript(7);
            if(enterlevel != 79)
            {
               if(param1.activetb > -1)
               {
                  param1.textbox[param1.activetb].textboxstate = 4;
               }
            }
            switch(enterlevel)
            {
               case 114:
                  loadscript = "savepoint1";
                  break;
               case 120:
                  loadscript = "savepoint2";
                  break;
               case 125:
                  loadscript = "savepoint3";
                  break;
               case 130:
                  loadscript = "savepoint4";
                  break;
               case 134:
                  loadscript = "savepoint5";
                  break;
               case 79:
                  loadscript = "ending";
            }
         }
         param2.setobj(px,py,1);
      }
      
      public function dodiagonalmove(param1:mapclass, param2:int) : void
      {
         switch(param2)
         {
            case LEFT:
               doordir = LEFT;
               pdir = LEFT;
               if(param1.collideat(px - 1,py + 1,pjump,gravitydir) == 1)
               {
                  if(diagonalmovedist(px - 1,py + 1,realx,realy))
                  {
                     pxoff = 1;
                     hmove = 1;
                     py = py + 1;
                     pyoff = 7;
                     vmove = 2;
                     keydelay = 4;
                     pmovedelay = 2;
                  }
               }
               break;
            case RIGHT:
               doordir = RIGHT;
               pdir = RIGHT;
               if(param1.collideat(px + 1,py - 1,pjump,gravitydir) == 1)
               {
                  if(diagonalmovedist(px + 1,py - 1,realx,realy))
                  {
                     pyoff = 1;
                     vmove = 1;
                     px = px + 1;
                     pxoff = 7;
                     hmove = 2;
                     keydelay = 4;
                     pmovedelay = 2;
                  }
               }
               break;
            case UP:
               doordir = UP;
               pdir = UP;
               if(param1.collideat(px - 1,py - 1,pjump,gravitydir) == 1)
               {
                  if(diagonalmovedist(px - 1,py - 1,realx,realy))
                  {
                     pxoff = 1;
                     hmove = 1;
                     pyoff = 1;
                     vmove = 1;
                     keydelay = 4;
                     pmovedelay = 2;
                  }
               }
               break;
            case DOWN:
               doordir = DOWN;
               pdir = DOWN;
               if(param1.collideat(px + 1,py + 1,pjump,gravitydir) == 1)
               {
                  if(diagonalmovedist(px + 1,py + 1,realx,realy))
                  {
                     px = px + 1;
                     pxoff = 7;
                     hmove = 2;
                     py = py + 1;
                     pyoff = 7;
                     vmove = 2;
                     keydelay = 4;
                     pmovedelay = 2;
                  }
               }
         }
      }
      
      public function domove(param1:mapclass, param2:int) : void
      {
         if(diagonalmovement)
         {
            dodiagonalmove(param1,param2);
         }
         else
         {
            switch(param2)
            {
               case LEFT:
                  doordir = LEFT;
                  pdir = LEFT;
                  if(param1.collideat(px - 1,py,pjump,gravitydir) == 1)
                  {
                     if(param1.at(px,py) == 80 && jumping == 0)
                     {
                        param1.setfloor(px,py,81);
                     }
                     if(movedist(px - 1,py,realx,realy))
                     {
                        launchheight = param1.trueheight(px,py);
                        pxoff = 1;
                        hmove = 1;
                        keydelay = 4;
                        pmovedelay = 2;
                     }
                  }
                  break;
               case RIGHT:
                  doordir = RIGHT;
                  pdir = RIGHT;
                  if(param1.collideat(px + 1,py,pjump,gravitydir) == 1)
                  {
                     if(param1.at(px,py) == 80 && jumping == 0)
                     {
                        param1.setfloor(px,py,81);
                     }
                     if(movedist(px + 1,py,realx,realy))
                     {
                        launchheight = param1.trueheight(px,py);
                        px = px + 1;
                        pxoff = 7;
                        hmove = 2;
                        keydelay = 4;
                        pmovedelay = 2;
                     }
                  }
                  break;
               case UP:
                  doordir = UP;
                  pdir = UP;
                  if(param1.collideat(px,py - 1,pjump,gravitydir) == 1)
                  {
                     if(param1.at(px,py) == 80 && jumping == 0)
                     {
                        param1.setfloor(px,py,81);
                     }
                     if(movedist(px,py - 1,realx,realy))
                     {
                        launchheight = param1.trueheight(px,py);
                        pyoff = 1;
                        vmove = 1;
                        keydelay = 4;
                        pmovedelay = 2;
                     }
                  }
                  break;
               case DOWN:
                  doordir = DOWN;
                  pdir = DOWN;
                  if(param1.collideat(px,py + 1,pjump,gravitydir) == 1)
                  {
                     if(param1.at(px,py) == 80 && jumping == 0)
                     {
                        param1.setfloor(px,py,81);
                     }
                     if(movedist(px,py + 1,realx,realy))
                     {
                        launchheight = param1.trueheight(px,py);
                        py = py + 1;
                        pyoff = 7;
                        vmove = 2;
                        keydelay = 4;
                        pmovedelay = 2;
                     }
                  }
                  break;
               case HEXUP:
                  doordir = 0;
                  pdir = 2;
                  if(param1.collideat(px - 1,py - 1,pjump,gravitydir) == 1)
                  {
                     if(diagonalmovedist(px - 1,py - 1,realx,realy))
                     {
                        pxoff = 1;
                        hmove = 1;
                        pyoff = 1;
                        vmove = 1;
                        keydelay = 4;
                        pmovedelay = 2;
                     }
                  }
                  break;
               case HEXDOWN:
                  doordir = 1;
                  pdir = 1;
                  if(param1.collideat(px + 1,py + 1,pjump,gravitydir) == 1)
                  {
                     if(diagonalmovedist(px + 1,py + 1,realx,realy))
                     {
                        px = px + 1;
                        pxoff = 7;
                        hmove = 2;
                        py = py + 1;
                        pyoff = 7;
                        vmove = 2;
                        keydelay = 4;
                        pmovedelay = 2;
                     }
                  }
            }
         }
      }
      
      public function brushtype() : String
      {
         switch(brush)
         {
            case 0:
               return "1: BLANK";
            case 1:
               return "2: FLOOR";
            case 2:
               return "3: DOOR >";
            case 3:
               return "4: DOOR <";
            case 4:
               return "5: DOOR ^";
            case 5:
               return "6: DOOR V";
            case 6:
               return "7: PILLAR";
            case 7:
               return "8: TRINKET";
            case 8:
               return "9: LOCK";
            default:
               return "???";
         }
      }
      
      public function tohexdir(param1:int) : int
      {
         if(param1 == 0)
         {
            return 2;
         }
         if(param1 == 1)
         {
            return 4;
         }
         if(param1 == 2)
         {
            return 1;
         }
         if(param1 == 3)
         {
            return 5;
         }
         if(param1 == HEXUP)
         {
            return 0;
         }
         if(param1 == HEXDOWN)
         {
            return 3;
         }
         return 0;
      }
      
      public function fromhexdir(param1:int) : int
      {
         if(param1 == 0)
         {
            return 10;
         }
         if(param1 == 1)
         {
            return 2;
         }
         if(param1 == 2)
         {
            return 0;
         }
         if(param1 == 3)
         {
            return 9;
         }
         if(param1 == 4)
         {
            return 1;
         }
         if(param1 == 5)
         {
            return 3;
         }
         return 0;
      }
      
      public function clockwise(param1:int) : int
      {
         if(param1 == UP)
         {
            return RIGHT;
         }
         if(param1 == RIGHT)
         {
            return DOWN;
         }
         if(param1 == DOWN)
         {
            return LEFT;
         }
         if(param1 == LEFT)
         {
            return UP;
         }
         return UP;
      }
      
      public function anticlockwise(param1:int) : int
      {
         if(param1 == UP)
         {
            return LEFT;
         }
         if(param1 == RIGHT)
         {
            return UP;
         }
         if(param1 == DOWN)
         {
            return RIGHT;
         }
         if(param1 == LEFT)
         {
            return DOWN;
         }
         return UP;
      }
      
      public function changemechanic(param1:int, param2:mapclass) : void
      {
         param2.hexmode = false;
         param2.movingplatforms = false;
         disappearingfloor = false;
         diagonalmovement = false;
         scantype = 0;
         jumptype = 0;
         gravitydir = 0;
         projstate = 0;
         projection = false;
         showguides = false;
         if(newgameplusmode == 1)
         {
            if(param1 == MECHANIC_3DROTATE)
            {
               param1 = MECHANIC_NORMAL;
            }
            if(param1 == MECHANIC_SQUISH)
            {
               param1 = MECHANIC_NORMAL;
            }
            if(param1 == MECHANIC_PROJECTION)
            {
               param1 = MECHANIC_NORMAL;
            }
            if(param1 == MECHANIC_TERMINAL)
            {
               param1 = MECHANIC_NORMAL;
            }
         }
         switch(param1)
         {
            case MECHANIC_NONE:
               scantype = -1;
               break;
            case MECHANIC_NORMAL:
               scantype = 0;
               break;
            case MECHANIC_SQUISH:
               scantype = 1;
               break;
            case MECHANIC_PROJECTION:
               scantype = 3;
               break;
            case MECHANIC_3DROTATE:
               scantype = 4;
               break;
            case MECHANIC_SWITCH:
               scantype = 5;
               showguides = true;
               doordir = UP;
               pdir = UP;
               break;
            case MECHANIC_GRAVITYFLIP:
               jumptype = 1;
               getgravityfloor(param2);
               break;
            case MECHANIC_TERMINAL:
               scantype = 6;
               doordir = UP;
               pdir = UP;
               break;
            case MECHANIC_HEXGRID:
               param2.disablemovingplatforms();
               param2.hexmode = true;
               hexdir = 1;
               break;
            case MECHANIC_DIAGONAL:
               diagonalmovement = true;
               showguides = true;
               break;
            case MECHANIC_MOVINGPLATFORM:
               param2.movingplatforms = true;
               param2.setupmovingplatforms();
               break;
            case MECHANIC_DISAPPEARINGFLOOR:
               disappearingfloor = true;
         }
      }
      
      public function disablescanner(param1:musicclass) : void
      {
         if(infrared == 1)
         {
            param1.playef(15);
            infrared = 0;
         }
      }
      
      public function enablescanner(param1:musicclass) : void
      {
         if(infrared == 0)
         {
            param1.playef(14);
            infrared = 1;
         }
      }
   }
}

