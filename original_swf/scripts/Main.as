package
{
   import bigroom.input.KeyPoll;
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.media.*;
   import flash.net.*;
   import flash.ui.ContextMenu;
   import flash.ui.ContextMenuItem;
   import flash.utils.Timer;
   import flash.utils.getTimer;
   
   public class Main extends Sprite
   {
      
      public static var BLOCK:Number = 0;
      
      public static var TRIGGER:Number = 1;
      
      public static var DAMAGE:Number = 2;
      
      public static const TARGET_FPS:Number = 60;
      
      public var GAMEMODE:int = 0;
      
      public var TITLEMODE:int = 1;
      
      public var CLICKTOSTART:int = 2;
      
      public var FOCUSMODE:int = 3;
      
      public var EDITORMODE:int = 4;
      
      public var gfx:graphicsclass = new graphicsclass();
      
      public var music:musicclass = new musicclass();
      
      public var map:mapclass = new mapclass();
      
      public var game:gameclass;
      
      public var obj:entityclass = new entityclass();
      
      public var key:KeyPoll;
      
      public var script:scriptclass = new scriptclass();
      
      public var slogo:MovieClip;
      
      public var logoposition:Matrix;
      
      public var pixel:uint;
      
      public var pixel2:uint;
      
      public var pi:uint;
      
      public var pj:uint;
      
      public var i:int;
      
      public var j:int;
      
      public var k:int;
      
      public var temp:int;
      
      private var _rate:Number = 16.666666666666668;
      
      private var _skip:Number = _rate * 10;
      
      private var _last:Number = -1;
      
      private var _current:Number = 0;
      
      private var _delta:Number = 0;
      
      private var _timer:Timer = new Timer(4);
      
      private var im_tiles:Class = tiles_png;
      
      private var im_sprites:Class = sprites_png$7e7f53ed9ef3a92dd5e1275fdceaa6ab538199569;
      
      private var im_bfont:Class = font_png;
      
      private var im_bfont2:Class = hugefont_png;
      
      private var im_bfont3:Class = midfont_png;
      
      private var im_image0:Class = compass_png$71e9fdac3843215fc95a99869cc33231102458221;
      
      private var im_image1:Class = keys_png;
      
      private var im_image2:Class = shadowsmall_png$6ff5c859743c461c8fb2351f336c44c1126041402;
      
      private var im_image3:Class = §0_png$e37076a02e9c28e32123393a7c07bab3557694579§;
      
      private var im_image4:Class = §1_png$2e17f55c4eda402aa966dee38af0b1b7554669708§;
      
      private var im_image5:Class = up_png;
      
      private var im_image6:Class = down_png$b4428d5154a5d56b43643beba7c3b82b1856389061;
      
      private var im_image7:Class = left_png$5dd500aedb09774a16445b915e348f9e2113634082;
      
      private var im_image8:Class = right_png$b21feb95abdedd8328775c4ea4e3c077422812775;
      
      private var im_image9:Class = compassrotate_png;
      
      private var im_image10:Class = forward_png;
      
      private var im_image11:Class = save1_png;
      
      private var im_image12:Class = save2_png;
      
      private var im_image13:Class = save3_png;
      
      private var im_image14:Class = save4_png;
      
      private var im_image15:Class = save5_png;
      
      private var im_image16:Class = presstab_png;
      
      private var im_image17:Class = chooseorientation_png$bc549fcf1c736ea272b4063878e8f0e3693528996;
      
      private var im_image18:Class = nomove_png$05c00ed7ab2f82bf2c16e3beb4e46ef91138607285;
      
      private var im_image19:Class = c_west_png$f4123a2da525df490741f41b314c2c5a220822078;
      
      private var im_image20:Class = c_south_png$976ae69a48ecda460fb6f32c487312d91984970444;
      
      private var im_image21:Class = c_north_png;
      
      private var im_image22:Class = c_east_png$e3ec6e8374065f5da26d222118afb7f41854369420;
      
      private var im_image23:Class = c_se_png$724cc41012dc20af19e8f26f8782f086751772889;
      
      private var im_image24:Class = c_sw_png$f37d889d940e7138c3748142820e8330734040043;
      
      private var im_image25:Class = c_ne_png$cd95e81d0868341af0a9daffa930bb36356966454;
      
      private var im_image26:Class = c_nw_png$dbc2715ea58bc527bf035e5cbfabac16343427264;
      
      private var im_image27:Class = upisforward_png;
      
      private var im_image28:Class = arrowsrotate_png$c11b743e0e044ee8d5419c28466a8952257961088;
      
      private var music_0:Class = §1_ noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271§;
      
      private var music_1:Class = §2_slow, outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a-45745042§;
      
      private var music_2:Class = §3_early level _mp3$4a81e739042a6fdbc7c9e78abb5cf197-547544006§;
      
      private var music_3:Class = §4_med level_mp3$493f83c495055b709e2aa28beec42ab1594352978§;
      
      private var music_4:Class = §5_main theme_mp3$e1816df4daca202d6f21cd2a28d388c0399275987§;
      
      private var music_5:Class = §6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863§;
      
      private var ef_0:Class = jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114;
      
      private var ef_1:Class = door_mp3$cf16615dd56f91a924d02d3e8c7d47741819683450;
      
      private var ef_2:Class = death_mp3;
      
      private var ef_3:Class = cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203;
      
      private var ef_4:Class = talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160;
      
      private var ef_5:Class = squishin_mp3;
      
      private var ef_6:Class = squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239;
      
      private var ef_7:Class = flip_mp3;
      
      private var ef_8:Class = flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901;
      
      private var ef_9:Class = save_mp3;
      
      private var ef_10:Class = recover_mp3$6983f95eb0084b2d83214efde5e6064e1803897162;
      
      private var ef_11:Class = beat_mp3$3330ffb00728331925c5d9b363f921b51693447794;
      
      private var ef_12:Class = select_mp3;
      
      private var ef_13:Class = bleep_mp3;
      
      private var ef_14:Class = click_mp3$b84377170c8eb943d2a7cb3daae27b5c2034769134;
      
      private var ef_15:Class = clickoff_mp3;
      
      private var ef_16:Class = scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659;
      
      private var ef_17:Class = switch_mp3$57c25c153ccfeb8d4e40ffe66e3f3656223429552;
      
      private var ef_18:Class = rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841;
      
      private var ef_19:Class = projection_mp3;
      
      private var ef_20:Class = terminal_mp3$3ced2004cf8f3fe358f19cc1bb83a7e71554194472;
      
      public function Main()
      {
         super();
         if(stage)
         {
            init();
         }
         else
         {
            addEventListener("addedToStage",gameinit);
         }
      }
      
      public function editorlogic(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass, param6:musicclass) : void
      {
         if(param3.movingplatforms)
         {
            param3.updatemovingplatforms(param4);
         }
         param4.updatebackground(param2);
         param2.processfade();
      }
      
      public function titlelogic(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass, param6:musicclass) : void
      {
         if(param4.endingmenubutton > 0)
         {
            param4.endingmenubutton--;
         }
         if(param4.menuslectiontimer > 0)
         {
            param4.menuslectiontimer--;
            if(param4.menuslectiontimer == 0)
            {
               if(param4.menumode == 0)
               {
                  if(param4.newgameplusunlocked == 1)
                  {
                     if(param4.menuselection == 0)
                     {
                        param4.menumode = -1;
                        param4.newgameplusmode = 1;
                        param3.rotationoffset = 0;
                     }
                     else if(param4.menuselection == 1)
                     {
                        param4.menumode = -1;
                        param4.newgameplusmode = 0;
                        param3.rotationoffset = 0;
                     }
                     else if(param4.menuselection == 2)
                     {
                        param4.menumode = 1;
                        param4.menuselection = param4.saveprogression - 1;
                     }
                  }
                  else if(param4.menuselection == 0)
                  {
                     param4.menumode = -1;
                  }
                  else if(param4.menuselection == 1)
                  {
                     param4.menumode = 1;
                     param4.menuselection = param4.saveprogression - 1;
                  }
               }
               else if(param4.menumode == 1)
               {
                  param4.loadgame();
                  param2.fademode = 1;
               }
               else if(param4.menumode == 2)
               {
                  if(param4.menuselection == 0)
                  {
                     param4.menumode = 3;
                     param4.orientation = 0;
                  }
                  else if(param4.menuselection == 1)
                  {
                     param4.menumode = 3;
                     param4.orientation = 1;
                  }
                  else if(param4.menuselection == 2)
                  {
                     param4.menumode = 3;
                     param4.orientation = 2;
                  }
               }
               else if(param4.menumode == 4)
               {
                  param4.menumode = 0;
                  param4.menulerp = 0;
                  param4.menuselection = 2;
               }
               else if(param4.menumode == 5)
               {
                  if(param4.menuselection == 1 || param2.background >= 3)
                  {
                     param4.menumode = 1;
                     param4.menulerp = 0;
                     param4.menuselection = param4.saveprogression - 1;
                  }
                  else if(param4.menuselection == 0)
                  {
                     param2.fademode = 1;
                  }
               }
            }
         }
         if(param4.menumode == -2)
         {
            if(param2.fademode == 2)
            {
               if(param4.menulerp > 0)
               {
                  param4.menulerp -= 5;
               }
               if(param4.menulerp < 0)
               {
                  param4.menulerp = 0;
               }
               if(param4.menulerp == 0)
               {
                  param4.gamestate = param4.GAMEMODE;
                  param4.restoresave(-1,param2,param3,param5,param6);
               }
            }
         }
         else if(param4.menumode == -1)
         {
            param4.menulerp += 5;
            if(param4.menulerp >= 120)
            {
               param4.menumode = 2;
            }
         }
         else if(param4.menumode == 1)
         {
            if(param2.fademode == 2)
            {
               param4.menulerp += 5;
               if(param4.menulerp >= 120)
               {
                  param4.gamestate = param4.GAMEMODE;
                  param4.restoresave(param4.menuselection,param2,param3,param5,param6);
                  param3.saveactive = 1;
               }
            }
         }
         else if(param4.menumode == 2)
         {
            if(param4.menulerp > 0)
            {
               param4.menulerp -= 5;
            }
            if(param4.menulerp < 0)
            {
               param4.menulerp = 0;
            }
         }
         else if(param4.menumode == 3)
         {
            param4.menulerp += 5;
            if(param4.menulerp >= 120)
            {
               param4.menumode = -2;
               param2.fademode = 1;
            }
         }
         else if(param4.menumode == 5)
         {
            param4.gameoverdelay = 0;
            if(param2.fademode == 2)
            {
               if(param4.menulerp > 0)
               {
                  param4.menulerp -= 5;
               }
               if(param4.menulerp < 0)
               {
                  param4.menulerp = 0;
               }
               if(param4.menulerp == 0)
               {
                  param4.gamestate = param4.GAMEMODE;
                  param4.restoreprevious(param2,param3,param5,param6);
               }
            }
         }
         param4.updatebackground(param2);
         param2.processfade();
      }
      
      public function gamelogic(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass, param6:musicclass) : void
      {
         var _loc7_:Number = NaN;
         if(param4.endingmenubutton > 0)
         {
            param4.endingmenubutton--;
         }
         if(param4.endingstate > 0)
         {
            param4.endingstatedelay--;
            if(param4.endingstatedelay < 0)
            {
               if(param4.endingstate == 1)
               {
                  param4.endingstatedelay = 0;
                  if(param4.newgameplusmode == 1)
                  {
                     if(param3.rotationoffset == 0)
                     {
                        if(param4.px == 0 && param4.py == 1)
                        {
                           param4.endingstate = 2;
                        }
                     }
                     else if(param3.rotationoffset == 1)
                     {
                        if(param4.px == 7 && param4.py == 0)
                        {
                           param4.endingstate = 2;
                        }
                     }
                     else if(param3.rotationoffset == 2)
                     {
                        if(param4.px == 8 && param4.py == 7)
                        {
                           param4.endingstate = 2;
                        }
                     }
                     else if(param3.rotationoffset == 3)
                     {
                        if(param4.px == 1 && param4.py == 8)
                        {
                           param4.endingstate = 2;
                        }
                     }
                  }
                  else if(param4.px == 1 && param4.py < 1)
                  {
                     param4.endingstate = 2;
                  }
               }
               else if(param4.endingstate == 2)
               {
                  param6.fadeout();
                  param4.terminalstate = 0;
                  param4.jumping = 0;
                  param4.jumpmode = 0;
                  param4.quickswitchlevel(4,6,82,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 3)
               {
                  param4.quickswitchlevel(7,7,85,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 4)
               {
                  param4.quickswitchlevel(5,5,91,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
                  if(param2.activetb > -1)
                  {
                     param2.textbox[param2.activetb].textboxstate = 4;
                  }
               }
               else if(param4.endingstate == 5)
               {
                  param4.quickswitchlevel(7,7,87,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 6)
               {
                  param4.quickswitchlevel(4,6,88,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 7)
               {
                  param4.quickswitchlevel(1,7,89,param3,param5);
                  param4.endingstatedelay = 50;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 8)
               {
                  param4.endingstatedelay = 10;
                  param4.endingstate++;
               }
               else if(param4.endingstate == 9)
               {
                  param4.quickswitchlevel(3,8,80,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 10)
               {
                  param2.background = 6;
                  param4.quickswitchlevel(5,5,151,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 11)
               {
                  param4.quickswitchlevel(1,8,152,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 12)
               {
                  param4.quickswitchlevel(3,5,153,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 13)
               {
                  param4.quickswitchlevel(7,3,154,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 14)
               {
                  param2.background = 7;
                  param4.quickswitchlevel(3,4,93,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 15)
               {
                  param4.quickswitchlevel(1,7,94,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 16)
               {
                  param4.quickswitchlevel(4,8,83,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 17)
               {
                  param4.quickswitchlevel(4,8,90,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 18)
               {
                  param4.quickswitchlevel(1,8,81,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 19)
               {
                  param4.quickswitchlevel(4,3,97,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 20)
               {
                  param4.quickswitchlevel(1,4,86,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 21)
               {
                  param4.quickswitchlevel(6,6,95,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 22)
               {
                  param4.quickswitchlevel(5,5,96,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 23)
               {
                  param4.quickswitchlevel(7,8,150,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate == 24)
               {
                  param4.quickswitchlevel(2,8,84,param3,param5);
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1);
               }
               else if(param4.endingstate >= 25 && param4.endingstate <= 35)
               {
                  _loc7_ = (10 - (35 - param4.endingstate)) / 10;
                  param4.endingstatedelay = 60;
                  param4.endingstate++;
                  param6.playef(1,0,1 - _loc7_);
               }
               else if(param4.endingstate == 36)
               {
                  param4.endingstate = 37;
                  param4.endingstatedelay = 60;
               }
               else if(param4.endingstate == 37)
               {
                  param4.loadscript = "ending1";
                  param4.endingstate++;
                  param4.endingstatedelay = 200;
               }
               else if(param4.endingstate == 38)
               {
                  if(param2.activetb > -1)
                  {
                     param2.textbox[param2.activetb].textboxstate = 4;
                  }
                  param4.endingstate++;
                  param4.endingstatedelay = 30;
               }
               else if(param4.endingstate == 39)
               {
                  param4.loadscript = "ending2";
                  param4.endingstate++;
                  param4.endingstatedelay = 200;
               }
               else if(param4.endingstate == 40)
               {
                  if(param2.activetb > -1)
                  {
                     param2.textbox[param2.activetb].textboxstate = 4;
                  }
                  param4.endingstate++;
                  param4.endingstatedelay = 30;
               }
               else if(param4.endingstate == 41)
               {
                  param4.loadscript = "ending3";
                  param4.endingstate++;
                  param4.endingstatedelay = 200;
               }
               else if(param4.endingstate == 42)
               {
                  if(param2.activetb > -1)
                  {
                     param2.textbox[param2.activetb].textboxstate = 4;
                  }
                  param4.endingstate++;
                  param4.endingstatedelay = 120;
               }
               else if(param4.endingstate == 43)
               {
                  param6.play(param6.MUSIC_MENU);
                  param4.gamestate = param4.TITLEMODE;
                  param4.showplayer = true;
                  param4.lives = param4.numlives;
                  param4.menumode = 4;
                  param4.endingstate = 0;
                  param4.endingstatedelay = 0;
                  param4.endingfade = 0;
                  param4.endingmenubutton = 300;
                  param4.newgameplusunlocked = 1;
                  param4.savegame();
               }
            }
            if(param4.endingstate >= 2)
            {
               if(param4.hmove == 0 && param4.vmove == 0)
               {
                  if(param4.endingmove == 1)
                  {
                     param4.domove(param3,param4.UP);
                     param4.endingmove = 0;
                  }
               }
               param4.endingfadedelay--;
               if(param4.endingfadedelay <= 0 || param4.endingstate >= 24)
               {
                  param4.endingfadedelay = 5;
                  param4.endingfade++;
                  if(param4.endingfade > 255)
                  {
                     param4.endingfade = 255;
                  }
               }
            }
         }
         if(param4.lives <= 1)
         {
            if(param4.heartbeattime <= 0 && param4.endingstate < 2)
            {
               if(param4.deathseq == -1)
               {
                  param6.playef(11,0,0.4);
               }
               param4.guitrinketglow = 30;
               param4.heartbeattime = 90;
            }
            else
            {
               param4.heartbeattime--;
            }
         }
         else
         {
            param4.heartbeattime = 0;
         }
         if(param4.restorelives > 0)
         {
            if(param4.restorelives == 1)
            {
               if(param4.lives < param4.numlives)
               {
                  param4.lives++;
                  param6.playef(10,0,0.3);
                  param4.guitrinketglow = 30;
                  param4.restorelives = 2;
               }
               else
               {
                  param4.restorelives = 0;
               }
            }
            else if(param4.restorelives >= 25)
            {
               param4.restorelives = 1;
            }
            else
            {
               param4.restorelives++;
            }
         }
         param4.panim1++;
         if(param4.panim1 > 512)
         {
            param4.panim1 = 0;
         }
         if(param4.transitiontime > 0)
         {
            param4.transitiontime--;
         }
         if(param4.savemessage > 0)
         {
            param4.savemessage--;
         }
         if(param4.interferemessage > 0)
         {
            param4.interferemessage--;
         }
         if(param4.jumptimeout > 0)
         {
            param4.jumptimeout--;
            if(param4.jumptimeout == 0)
            {
               if(param4.jumpdelay > 0)
               {
                  param4.jumpdelay = 0;
               }
            }
         }
         if(param4.terminalstate == 1)
         {
            if(param4.terminaldelay > 0)
            {
               param4.terminaldelay--;
            }
         }
         else if(param4.terminalstate == 2)
         {
            if(param4.terminaldelay < 15)
            {
               param4.terminaldelay++;
               if(param4.terminaldelay == 15)
               {
                  param4.terminaldelay = 0;
                  param4.terminalstate = 0;
               }
            }
         }
         if(param3.movingplatforms)
         {
            param3.updatemovingplatforms(param4);
         }
         if(param4.doorkludge)
         {
            if(param3.object(param4.doorkludgex,param4.doorkludgey) != 1)
            {
               param3.setobj(param4.doorkludgex,param4.doorkludgey,param4.doorkludgenum);
               param4.doorkludge = false;
            }
         }
         if(param4.disappearingfloor)
         {
            param4.disappearingfloordelay--;
            if(param4.disappearingfloordelay < 0)
            {
               param4.disappearingfloordelay = 4;
               j = 0;
               while(j < 9)
               {
                  i = 0;
                  while(i < 9)
                  {
                     if(param3.at(i,j) > 80 && param3.at(i,j) < 84)
                     {
                        param3.setfloor(i,j,param3.at(i,j) + 1);
                        if(param3.at(i,j) == 84)
                        {
                           param3.setfloor(i,j,0);
                           param3.setheight(i,j,-1);
                        }
                     }
                     i = i + 1;
                  }
                  j = j + 1;
               }
            }
         }
         if(param4.distort > 0)
         {
            param4.distort--;
         }
         param4.updatestate(param5,param6);
         param4.updatebackground(param2);
         if(param4.loadscript != "")
         {
            script.load(param3,param4,param4.loadscript);
            param4.loadscript = "";
         }
         param2.updatetextbox(param4,param6);
         param4.updateguianimations();
         param2.processfade();
         if(param4.scantype == 1)
         {
            if(param4.squishstate == 1)
            {
               param4.squish += 0.05;
               if(param4.squish > 1)
               {
                  param4.squish = 1;
                  param4.squishstate = 2;
                  param3.backupheight();
                  param3.levelheight(param4.squishlevel);
               }
            }
            else if(param4.squishstate == 3)
            {
               param4.squish = 1;
               param3.restoreheight();
               param4.pjump = param3.height(param4.px,param4.py) * 8;
               param4.squishstate = 4;
            }
            else if(param4.squishstate == 4)
            {
               param4.squish -= 0.05;
               if(param4.squish < 0)
               {
                  param4.squish = 0;
                  param4.squishstate = 0;
               }
            }
         }
         else if(param4.scantype == 2)
         {
            if(param4.squishstate == 1)
            {
               param4.squish += 0.05;
               if(param4.squish > 1)
               {
                  param4.squish = 1;
                  param4.squishstate = 2;
               }
            }
            else if(param4.squishstate == 3)
            {
               param4.squish = 1;
               param4.squishstate = 4;
            }
            else if(param4.squishstate == 4)
            {
               param4.squish -= 0.05;
               if(param4.squish < 0)
               {
                  param4.squish = 0;
                  param4.squishstate = 0;
               }
            }
         }
         else if(param4.scantype == 4 || param4.newgameplusmode == 1 && param2.background < 3)
         {
            param3.processrotation(param4);
         }
         if(param4.collectedcube == 1)
         {
            if(Math.abs(param4.cubejump - param4.pjump) < 6)
            {
               param4.collectedcube = 2;
               param6.playef(3);
               param4.cubesroom++;
            }
         }
         else if(param4.collectedcube >= 2)
         {
            param4.cubedelay--;
            if(param4.cubedelay <= 0)
            {
               param4.cubedelay = 8;
               param4.collectedcube++;
               if(param4.collectedcube == 4)
               {
                  if(param4.enterlevel == 98)
                  {
                     param4.loadscript = "letter";
                  }
               }
               if(param4.collectedcube == 6)
               {
                  param3.removelockeddoors();
                  param4.collectedcube = 0;
               }
            }
         }
         if(param3.movingplatforms)
         {
            param4.playerjump_movingplatforms(param3);
            if(param4.pjump <= -8 && param4.deathseq == -1)
            {
               param4.deathseq = 30;
            }
         }
         else if(param4.jumptype == 0)
         {
            param4.playerjump(param3);
            if(param4.pjump <= -8 && param4.deathseq == -1)
            {
               param4.deathseq = 30;
            }
         }
         else if(param4.jumptype == 1)
         {
            param4.playerflip(param3);
            if(param4.gravitydir == 0)
            {
               if(param4.pjump <= -8 && param4.deathseq == -1)
               {
                  param4.deathseq = 30;
               }
            }
            else if(param4.pjump >= param4.gravityfloor * 8 && param4.deathseq == -1)
            {
               param4.deathseq = 30;
            }
         }
         if(param4.deathseq != -1)
         {
            if(param4.ondeath)
            {
               param4.ondeath = false;
               if(param2.activetb > -1)
               {
                  param2.textbox[param2.activetb].textboxstate = 4;
               }
            }
            param4.deathseq--;
            param4.disablescanner(param6);
            param4.showplayer = false;
            if(param4.deathseq == 29)
            {
               param6.playef(2);
            }
            if(param4.deathseq == 25)
            {
               param4.showplayer = true;
            }
            if(param4.deathseq == 20)
            {
               param4.showplayer = true;
            }
            if(param4.deathseq == 16)
            {
               param4.showplayer = true;
            }
            if(param4.deathseq == 14)
            {
               param4.showplayer = true;
            }
            if(param4.deathseq == 12)
            {
               param4.showplayer = true;
            }
            if(param4.deathseq < 10)
            {
               param4.showplayer = true;
            }
            if(param4.deathseq == 0)
            {
               if(param2.background < 3)
               {
                  param4.lives--;
                  if(param4.lives == 1)
                  {
                     param4.heartbeattime = 0;
                  }
               }
               if(param4.lives <= 0)
               {
                  param4.lives = 0;
                  param4.deathseq = 1;
                  param4.showplayer = false;
                  if(param4.gameoverdelay == 0)
                  {
                     if(param2.activetb > -1)
                     {
                        param2.textbox[param2.activetb].textboxstate = 4;
                     }
                     param4.hint = Math.random() * 4;
                     param4.menuselection = 0;
                     param4.gameoverdelay = 120;
                     param6.fadeout();
                     param4.terminalstate = 0;
                     param4.projstate = 0;
                  }
                  else
                  {
                     param4.gameoverdelay--;
                     if(param4.gameoverdelay == 3)
                     {
                        param2.fademode = 1;
                        param6.play(param6.MUSIC_NOISE);
                     }
                     if(param4.gameoverdelay == 1)
                     {
                        param4.gameoverdelay = 2;
                     }
                  }
               }
               else
               {
                  param3.rotationoffset = 0;
                  param4.cubesroom = 0;
                  param4.disablescanner(param6);
                  param4.showplayer = false;
                  param3.loadlevel(param4.enterlevel,param5);
                  if(param3.clear5)
                  {
                     param3.clearscript(5);
                  }
                  if(param3.clear6)
                  {
                     param3.clearscript(6);
                  }
                  if(param3.clear7)
                  {
                     param3.clearscript(7);
                  }
                  param4.placeplayer(param3,param4.enterx,param4.entery);
                  if(param3.hexmode)
                  {
                     param4.hexdir = 1;
                  }
                  if(param4.scantype == 5)
                  {
                     param2.background = 2;
                     param4.swapmap = 0;
                  }
                  param4.deathseq = -2;
                  if(!param3.savepoint)
                  {
                     if(param4.enterdir == param4.UP)
                     {
                        param4.pyoff = 1;
                        param4.vmove = 1;
                        param4.keydelay = 4;
                        param4.pmovedelay = 2;
                        param4.pdir = param4.UP;
                        param4.doordir = param4.UP;
                     }
                     else if(param4.enterdir == param4.DOWN)
                     {
                        param4.py++;
                        param4.pyoff = 7;
                        param4.vmove = 2;
                        param4.keydelay = 4;
                        param4.pmovedelay = 2;
                        param4.pdir = param4.DOWN;
                        param4.doordir = param4.DOWN;
                     }
                     else if(param4.enterdir == param4.LEFT)
                     {
                        param4.pxoff = 1;
                        param4.hmove = 1;
                        param4.keydelay = 4;
                        param4.pmovedelay = 2;
                        param4.pdir = param4.LEFT;
                        param4.doordir = param4.LEFT;
                     }
                     else if(param4.enterdir == param4.RIGHT)
                     {
                        param4.px++;
                        param4.pxoff = 7;
                        param4.hmove = 2;
                        param4.keydelay = 4;
                        param4.pmovedelay = 2;
                        param4.pdir = param4.RIGHT;
                        param4.doordir = param4.RIGHT;
                     }
                  }
                  else
                  {
                     param3.saveactive = 1;
                  }
               }
            }
            if(param4.deathseq <= -2)
            {
               param4.showplayer = false;
               param4.deathseq--;
               if(param4.deathseq == -5)
               {
                  if(param4.disappearingfloor)
                  {
                     j = 0;
                     while(j < 9)
                     {
                        i = 0;
                        while(i < 9)
                        {
                           if(param3.atbackup(i,j) == 80)
                           {
                              param3.setfloor(i,j,80);
                              param3.setheight(i,j,param3.heightbackup(i,j));
                           }
                           i = i + 1;
                        }
                        j = j + 1;
                     }
                  }
                  param4.showplayer = true;
               }
               if(param4.deathseq == -10)
               {
                  param4.showplayer = true;
               }
               if(param4.deathseq <= -15)
               {
                  param4.showplayer = true;
               }
               if(param4.deathseq == -19)
               {
                  param4.showplayer = true;
               }
               if(param4.deathseq == -22)
               {
                  param4.showplayer = true;
               }
               if(param4.deathseq == -25)
               {
                  param4.showplayer = true;
               }
               if(param4.deathseq == -28)
               {
                  param4.showplayer = true;
               }
               if(param4.deathseq <= -30)
               {
                  param4.showplayer = true;
               }
               if(param4.deathseq <= -40)
               {
                  param4.deathseq = -1;
               }
            }
         }
         else if(!param4.completestop)
         {
            i = 0;
            while(i < param5.nentity)
            {
               param5.updateentities(i,param4,param6);
               param5.updateentitylogic(i,param4);
               param5.entitymapcollision(i,param3);
               i = i + 1;
            }
            param5.entitycollisioncheck(param2,param4,param3,param6);
         }
         param5.cleanup();
         param4.changeroom(param3,param5,param2,param6);
         if(param4.gameoverdelay == 2)
         {
            if(param2.fademode == 2)
            {
               param4.gamestate = param4.TITLEMODE;
               param4.showplayer = true;
               param4.lives = param4.numlives;
               param4.menumode = 5;
               param2.fademode = 3;
               if(param4.scantype == 5)
               {
                  param2.background = 2;
                  param4.swapmap = 0;
               }
            }
         }
      }
      
      public function editorinput(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass, param6:musicclass) : void
      {
         param4.press_up = false;
         param4.press_down = false;
         param4.press_left = false;
         param4.press_right = false;
         param4.press_action = false;
         param4.press_map = false;
         if(param1.isDown(37) || param1.isDown(65))
         {
            param4.press_left = true;
         }
         if(param1.isDown(39) || param1.isDown(68))
         {
            param4.press_right = true;
         }
         if(param1.isDown(38) || param1.isDown(87))
         {
            param4.press_up = true;
         }
         if(param1.isDown(40) || param1.isDown(83))
         {
            param4.press_down = true;
         }
         if(param1.isDown(90) || param1.isDown(32) || param1.isDown(86))
         {
            param4.press_action = true;
         }
         if(param1.isDown(13))
         {
            param4.press_map = true;
         }
         if(param4.press_left || param4.press_right)
         {
            if(param4.press_up || param4.press_down)
            {
               if(param4.keypriority == 1)
               {
                  param4.keypriority = 4;
               }
               else if(param4.keypriority == 2)
               {
                  param4.keypriority = 3;
               }
               else if(param4.keypriority == 0)
               {
                  param4.keypriority = 3;
               }
            }
            else
            {
               param4.keypriority = 1;
            }
         }
         else if(param4.press_up || param4.press_down)
         {
            param4.keypriority = 2;
         }
         else
         {
            param4.keypriority = 0;
         }
         if(param4.keypriority == 3)
         {
            param4.press_up = false;
            param4.press_down = false;
         }
         else if(param4.keypriority == 4)
         {
            param4.press_left = false;
            param4.press_right = false;
         }
         if(param4.keydelay > 0)
         {
            param4.keydelay--;
            if(param1.isDown(116) && param4.keydelay > 30)
            {
               param4.keydelay = 4;
            }
         }
         else
         {
            if(param1.isDown(16))
            {
               if(param2.textbox[0].active)
               {
                  if(param1.isDown(73))
                  {
                     param2.textbox[0].yp -= 4;
                     param4.keydelay = 4;
                  }
                  else if(param1.isDown(75))
                  {
                     param2.textbox[0].yp += 4;
                     param4.keydelay = 4;
                  }
                  else if(param1.isDown(74))
                  {
                     param2.textbox[0].xp -= 4;
                     param4.keydelay = 4;
                  }
                  else if(param1.isDown(76))
                  {
                     param2.textbox[0].xp += 4;
                     param4.keydelay = 4;
                  }
                  else if(param1.isDown(79))
                  {
                     param2.textbox[0].dir = 1 - param2.textbox[0].dir;
                     param4.keydelay = 12;
                  }
                  else if(param1.isDown(85))
                  {
                     param2.linewidth += 10;
                     param2.textbox[0].active = false;
                     param2.ntextbox = 0;
                     param2.createtextbox(param2.txname,0,0,23,21,89);
                     param2.addline(param2.txname,param2.tmpline);
                     param2.textboxposition(param2.reddotx,param2.reddoty,0);
                     param2.starttextbox();
                     param4.keydelay = 4;
                  }
                  else if(param1.isDown(89))
                  {
                     param2.linewidth -= 10;
                     param2.textbox[0].active = false;
                     param2.ntextbox = 0;
                     param2.createtextbox(param2.txname,0,0,23,21,89);
                     param2.addline(param2.txname,param2.tmpline);
                     param2.textboxposition(param2.reddotx,param2.reddoty,0);
                     param2.starttextbox();
                     param4.keydelay = 4;
                  }
               }
            }
            else if(param1.isDown(73))
            {
               param3.yoffset -= 4;
               param4.keydelay = 4;
            }
            else if(param1.isDown(75))
            {
               param3.yoffset += 4;
               param4.keydelay = 4;
            }
            else if(param1.isDown(74))
            {
               param3.xoffset -= 4;
               param4.keydelay = 4;
            }
            else if(param1.isDown(76))
            {
               param3.xoffset += 4;
               param4.keydelay = 4;
            }
            if(param4.press_left)
            {
               param4.px--;
               param4.keydelay = 4;
            }
            else if(param4.press_right)
            {
               param4.px++;
               param4.keydelay = 4;
            }
            if(param4.press_up)
            {
               param4.py--;
               param4.keydelay = 4;
            }
            else if(param4.press_down)
            {
               param4.py++;
               param4.keydelay = 4;
            }
            if(param4.px < 0)
            {
               param4.px = 0;
            }
            if(param4.px >= 9)
            {
               param4.px = 8;
            }
            if(param4.py < 0)
            {
               param4.py = 0;
            }
            if(param4.py >= 9)
            {
               param4.py = 8;
            }
            if(param1.isDown(82))
            {
               j = 0;
               while(j < 9)
               {
                  i = 0;
                  while(i < 9)
                  {
                     param3.setfloor(i,j,1);
                     param3.setheight(i,j,3 + int(Math.random() * 5));
                     i = i + 1;
                  }
                  j = j + 1;
               }
            }
            if(param1.isDown(88))
            {
               param4.keydelay = 4;
               if(param3.at(param4.px,param4.py) == 0)
               {
                  param3.setheight(param4.px,param4.py,0);
               }
               else
               {
                  param3.setheight(param4.px,param4.py,param3.height(param4.px,param4.py) - 1);
                  if(param3.height(param4.px,param4.py) < 0)
                  {
                     param3.setheight(param4.px,param4.py,0);
                  }
               }
            }
            else if(param1.isDown(67))
            {
               param4.keydelay = 4;
               if(param3.at(param4.px,param4.py) == 0)
               {
                  param3.setheight(param4.px,param4.py,0);
               }
               else
               {
                  param3.setheight(param4.px,param4.py,param3.height(param4.px,param4.py) + 1);
                  if(param3.height(param4.px,param4.py) > 40)
                  {
                     param3.setheight(param4.px,param4.py,40);
                  }
               }
            }
            else if(param1.isDown(83))
            {
               param4.keydelay = 4;
               param3.setheight(param4.px,param4.py,0);
            }
            else if(param1.isDown(90) || param1.isDown(32))
            {
               if(param4.brush == 0)
               {
                  param3.setfloor(param4.px,param4.py,param4.brush);
                  param3.setheight(param4.px,param4.py,0);
                  param3.setobj(param4.px,param4.py,0);
               }
               else if(param4.brush == 6)
               {
                  param3.setobj(param4.px,param4.py,2);
               }
               else if(param4.brush == 7)
               {
                  param3.setobj(param4.px,param4.py,4);
               }
               else if(param4.brush == 8)
               {
                  param3.setobj(param4.px,param4.py,8);
               }
               else
               {
                  param3.setfloor(param4.px,param4.py,param4.brush,param2.background >= 4 ? 19 : 0);
                  if(param3.height(param4.px,param4.py) < 1)
                  {
                     param3.setheight(param4.px,param4.py,1);
                  }
                  param3.setobj(param4.px,param4.py,0);
               }
            }
            else if(param1.isDown(188))
            {
               param4.brush--;
               param4.keydelay = 4;
            }
            else if(param1.isDown(190))
            {
               param4.brush++;
               param4.keydelay = 4;
            }
            else if(param1.isDown(116))
            {
               param3.traceout();
               param4.keydelay = 100;
            }
            if(param1.isDown(112))
            {
               param4.pjump = param3.height(param4.px,param4.py) * 8;
               param4.gamestate = 0;
            }
            if(param1.isDown(49))
            {
               if(param2.background >= 4)
               {
                  param3.converttoinside();
               }
               param2.background = 0;
            }
            else if(param1.isDown(50))
            {
               if(param2.background >= 4)
               {
                  param3.converttoinside();
               }
               param2.background = 1;
            }
            else if(param1.isDown(51))
            {
               if(param2.background >= 4)
               {
                  param3.converttoinside();
               }
               param2.background = 2;
            }
            else if(param1.isDown(52))
            {
               if(param2.background < 4)
               {
                  param3.converttooutside();
               }
               param2.background = 4;
            }
            else if(param1.isDown(53))
            {
               if(param2.background < 4)
               {
                  param3.converttooutside();
               }
               param2.background = 5;
            }
            else if(param1.isDown(54))
            {
               if(param2.background < 4)
               {
                  param3.converttooutside();
               }
               param2.background = 6;
            }
            if(param4.brush == -1)
            {
               param4.brush = 8;
            }
            if(param4.brush == 9)
            {
               param4.brush = 0;
            }
         }
      }
      
      public function titleinput(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass, param6:musicclass) : void
      {
         param4.press_up = false;
         param4.press_down = false;
         param4.press_left = false;
         param4.press_right = false;
         param4.press_action = false;
         param4.press_map = false;
         if(param1.isDown(37) || param1.isDown(65))
         {
            param4.press_left = true;
         }
         if(param1.isDown(39) || param1.isDown(68))
         {
            param4.press_right = true;
         }
         if(param1.isDown(38) || param1.isDown(87))
         {
            param4.press_up = true;
         }
         if(param1.isDown(40) || param1.isDown(83))
         {
            param4.press_down = true;
         }
         if(param1.isDown(90) || param1.isDown(32) || param1.isDown(86) || param1.isDown(13) || param1.isDown(88))
         {
            param4.press_action = true;
         }
         if(param1.isDown(13))
         {
            param4.press_map = true;
         }
         if(param4.menumode == 0)
         {
            if(param4.newgameplusunlocked)
            {
               if(param4.keydelay <= 0 && param4.menuslectiontimer == 0)
               {
                  if(param4.press_down || param4.press_right)
                  {
                     param4.keydelay = 16;
                     param4.menuselection++;
                     param6.playef(13);
                  }
                  else if(param4.press_up || param4.press_left)
                  {
                     param4.keydelay = 16;
                     param4.menuselection--;
                     param6.playef(13);
                  }
                  if(param4.menuselection < 0)
                  {
                     param4.menuselection += 3;
                  }
                  if(param4.menuselection >= 3)
                  {
                     param4.menuselection -= 3;
                  }
                  if(param4.press_action)
                  {
                     param4.keydelay = 16;
                     param6.playef(12);
                     param4.menuslectiontimer = 30;
                  }
               }
               else
               {
                  param4.keydelay--;
                  if(!param4.press_up && !param4.press_down && !param4.press_left && !param4.press_right && !param4.press_action)
                  {
                     param4.keydelay = 0;
                  }
               }
            }
            else if(param4.keydelay <= 0 && param4.menuslectiontimer == 0)
            {
               if(param4.press_up || param4.press_down || param4.press_left || param4.press_right)
               {
                  param4.keydelay = 16;
                  if(param4.saveprogression > 0)
                  {
                     param4.menuselection = 1 - param4.menuselection;
                  }
                  param6.playef(13);
               }
               if(param4.press_action)
               {
                  param4.keydelay = 16;
                  param6.playef(12);
                  param4.menuslectiontimer = 30;
               }
               if(param1.isDown(82))
               {
                  param4.resetheld++;
                  if(param4.resetheld > 60)
                  {
                     if(param4.saveprogression > 0)
                     {
                        param4.saveprogression = 0;
                        param4.menuselection = 0;
                        param4.savegame();
                        param6.playef(2);
                     }
                  }
               }
               else
               {
                  param4.resetheld = 0;
               }
            }
            else
            {
               param4.keydelay--;
               if(!param4.press_up && !param4.press_down && !param4.press_left && !param4.press_right && !param4.press_action)
               {
                  param4.keydelay = 0;
               }
            }
         }
         else if(param4.menumode == 1)
         {
            if(param4.keydelay <= 0 && param4.menuslectiontimer == 0)
            {
               if(param4.press_down || param4.press_right)
               {
                  param4.keydelay = 16;
                  param4.menuselection++;
                  param6.playef(13);
               }
               else if(param4.press_up || param4.press_left)
               {
                  param4.keydelay = 16;
                  param4.menuselection--;
                  param6.playef(13);
               }
               if(param4.press_action)
               {
                  param4.keydelay = 16;
                  param6.playef(12);
                  param4.menuslectiontimer = 30;
               }
            }
            else
            {
               param4.keydelay--;
               if(!param4.press_up && !param4.press_down && !param4.press_left && !param4.press_right && !param4.press_action)
               {
                  param4.keydelay = 0;
               }
            }
            if(param4.menuselection < 0)
            {
               param4.menuselection += param4.saveprogression;
            }
            if(param4.menuselection >= param4.saveprogression)
            {
               param4.menuselection -= param4.saveprogression;
            }
         }
         else if(param4.menumode == 2)
         {
            if(param4.keydelay <= 0 && param4.menuslectiontimer == 0)
            {
               if(param4.press_down || param4.press_right)
               {
                  param4.keydelay = 16;
                  param4.menuselection++;
                  param6.playef(13);
               }
               else if(param4.press_up || param4.press_left)
               {
                  param4.keydelay = 16;
                  param4.menuselection--;
                  param6.playef(13);
               }
               if(param4.menuselection < 0)
               {
                  param4.menuselection += 3;
               }
               if(param4.menuselection >= 3)
               {
                  param4.menuselection -= 3;
               }
               if(param4.press_action)
               {
                  param4.keydelay = 16;
                  param6.playef(12);
                  param4.menuslectiontimer = 30;
               }
            }
            else
            {
               param4.keydelay--;
               if(!param4.press_up && !param4.press_down && !param4.press_left && !param4.press_right && !param4.press_action)
               {
                  param4.keydelay = 0;
               }
            }
         }
         else if(param4.menumode == 4)
         {
            if(param4.press_action)
            {
               param4.keydelay = 16;
               param6.playef(12);
               param4.menuslectiontimer = 30;
            }
         }
         else if(param4.menumode == 5)
         {
            if(param4.keydelay <= 0 && param4.menuslectiontimer == 0)
            {
               if(param4.press_up || param4.press_down || param4.press_left || param4.press_right)
               {
                  param4.keydelay = 16;
                  if(param4.saveprogression > 0)
                  {
                     param4.menuselection = 1 - param4.menuselection;
                  }
                  param6.playef(13);
               }
               if(param4.press_action)
               {
                  param4.keydelay = 16;
                  param6.playef(12);
                  param4.menuslectiontimer = 30;
               }
            }
            else
            {
               param4.keydelay--;
               if(!param4.press_up && !param4.press_down && !param4.press_left && !param4.press_right && !param4.press_action)
               {
                  param4.keydelay = 0;
               }
            }
         }
      }
      
      public function gameinput(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass, param6:musicclass) : void
      {
         if(param1.isDown(9))
         {
            if(!param4.tabheld)
            {
               param6.playef(12);
               param4.orientation = (param4.orientation + 1) % 3;
               param4.tabheld = true;
            }
         }
         else
         {
            param4.tabheld = false;
         }
         if(param1.isDown(113) && param4.editorenabled)
         {
            param4.gamestate = 4;
         }
         param4.press_up = false;
         param4.press_down = false;
         param4.press_left = false;
         param4.press_right = false;
         param4.press_action = false;
         param4.press_map = false;
         if(param4.orientation == 0 || param3.hexmode || param4.diagonalmovement || param4.orientation == 2)
         {
            if(param1.isDown(37) || param1.isDown(65))
            {
               param4.press_left = true;
            }
            if(param1.isDown(39) || param1.isDown(68))
            {
               param4.press_right = true;
            }
            if(param1.isDown(38) || param1.isDown(87))
            {
               param4.press_up = true;
            }
            if(param1.isDown(40) || param1.isDown(83))
            {
               param4.press_down = true;
            }
         }
         else
         {
            if(param1.isDown(37) || param1.isDown(65))
            {
               param4.press_down = true;
            }
            if(param1.isDown(39) || param1.isDown(68))
            {
               param4.press_up = true;
            }
            if(param1.isDown(38) || param1.isDown(87))
            {
               param4.press_left = true;
            }
            if(param1.isDown(40) || param1.isDown(83))
            {
               param4.press_right = true;
            }
         }
         if(param1.isDown(90) || param1.isDown(32) || param1.isDown(86))
         {
            param4.press_action = true;
         }
         if(param1.isDown(13))
         {
            param4.press_map = true;
         }
         if(param4.press_left || param4.press_right)
         {
            if(param4.press_up || param4.press_down)
            {
               if(param4.keypriority == 1)
               {
                  param4.keypriority = 4;
               }
               else if(param4.keypriority == 2)
               {
                  param4.keypriority = 3;
               }
               else if(param4.keypriority == 0)
               {
                  param4.keypriority = 3;
               }
            }
            else
            {
               param4.keypriority = 1;
            }
         }
         else if(param4.press_up || param4.press_down)
         {
            param4.keypriority = 2;
         }
         else
         {
            param4.keypriority = 0;
         }
         if(param4.keypriority == 3)
         {
            param4.press_up = false;
            param4.press_down = false;
         }
         else if(param4.keypriority == 4)
         {
            param4.press_left = false;
            param4.press_right = false;
         }
         if(param4.endingstate > 1)
         {
            param4.press_up = false;
            param4.press_down = false;
            param4.press_left = false;
            param4.press_right = false;
            param4.press_action = false;
            param4.press_map = false;
         }
         param4.pframedelay--;
         if(param4.pframedelay <= 0)
         {
            param4.pframedelay = 12;
            param4.pframe = (param4.pframe + 1) % 2;
         }
         if(param4.press_up)
         {
            param4.guiupglow = 30;
         }
         if(param4.press_down)
         {
            param4.guidownglow = 30;
         }
         if(param4.press_left)
         {
            param4.guileftglow = 30;
         }
         if(param4.press_right)
         {
            param4.guirightglow = 30;
         }
         if(param4.press_action)
         {
            param4.guizglow = 30;
         }
         if(param1.isDown(88))
         {
            param4.guixglow = 30;
         }
         param4.movecheck = false;
         if(param4.hascontrol && param4.keydelay <= 0)
         {
            param4.movecheck = true;
         }
         if(param4.hascontrol && param4.keydelay <= 0)
         {
            param4.movecheck = true;
         }
         if(param4.scantype == 1)
         {
            if(param4.squishstate != 0)
            {
               param4.movecheck = false;
            }
         }
         if(param4.deathseq != -1)
         {
            param4.movecheck = false;
         }
         if(param2.fademode > 0 && param2.fademode < 3)
         {
            param4.movecheck = false;
         }
         if(param2.fademode == 3 && param2.fadeamount > 128)
         {
            param4.movecheck = false;
         }
         if(param4.movecheck && param4.scriptmovecheck && (param4.collectedcube == 0 || param2.background < 3))
         {
            if(param3.hexmode)
            {
               if(param4.jumping == 0 || param4.jumping == 2)
               {
                  if(param4.jumping > 0)
                  {
                     if(param4.hmove == 0 && param4.vmove == 0)
                     {
                        if(param4.hexdir == 5)
                        {
                           if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                           {
                              param4.domove(param3,param4.LEFT);
                           }
                        }
                        else if(param4.hexdir == 2)
                        {
                           if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                           {
                              param4.domove(param3,param4.RIGHT);
                           }
                        }
                     }
                     if(param4.vmove == 0 && param4.hmove == 0)
                     {
                        if(param4.hexdir == 1)
                        {
                           if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                           {
                              param4.domove(param3,param4.UP);
                           }
                        }
                        else if(param4.hexdir == 4)
                        {
                           if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                           {
                              param4.domove(param3,param4.DOWN);
                           }
                        }
                     }
                     if(param4.vmove == 0 && param4.hmove == 0)
                     {
                        if(param4.hexdir == 0)
                        {
                           if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                           {
                              param4.domove(param3,param4.HEXUP);
                           }
                        }
                        else if(param4.hexdir == 3)
                        {
                           if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                           {
                              param4.domove(param3,param4.HEXDOWN);
                           }
                        }
                     }
                  }
                  else if(param4.jumpdelay <= 0)
                  {
                     if(param4.hmove == 0 && param4.vmove == 0)
                     {
                        if(param4.press_up)
                        {
                           switch(param4.hexdir)
                           {
                              case 0:
                                 param4.domove(param3,param4.HEXUP);
                                 break;
                              case 1:
                                 param4.domove(param3,param4.UP);
                                 break;
                              case 2:
                                 param4.domove(param3,param4.RIGHT);
                                 break;
                              case 3:
                                 param4.domove(param3,param4.HEXDOWN);
                                 break;
                              case 4:
                                 param4.domove(param3,param4.DOWN);
                                 break;
                              case 5:
                                 param4.domove(param3,param4.LEFT);
                           }
                        }
                     }
                     if(param4.hexrotatedelay > 0)
                     {
                        param4.hexrotatedelay--;
                     }
                     else if(param4.hmove == 0 && param4.vmove == 0)
                     {
                        if(param4.press_left)
                        {
                           param4.hexdir--;
                           if(param4.hexdir < 0)
                           {
                              param4.hexdir += 6;
                           }
                           param4.jumptimeout = param4.jumptimeoutdelay;
                           param4.hexrotatedelay = 5;
                        }
                        else if(param4.press_right)
                        {
                           param4.hexdir++;
                           if(param4.hexdir >= 6)
                           {
                              param4.hexdir -= 6;
                           }
                           param4.jumptimeout = param4.jumptimeoutdelay;
                           param4.hexrotatedelay = 5;
                        }
                     }
                  }
                  else if(param4.hexrotatedelay > 0)
                  {
                     param4.hexrotatedelay--;
                  }
                  else if(param4.hmove == 0 && param4.vmove == 0)
                  {
                     if(param4.press_left)
                     {
                        param4.hexdir--;
                        if(param4.hexdir < 0)
                        {
                           param4.hexdir += 6;
                        }
                        param4.jumptimeout = param4.jumptimeoutdelay;
                        param4.hexrotatedelay = 5;
                     }
                     else if(param4.press_right)
                     {
                        param4.hexdir++;
                        if(param4.hexdir >= 6)
                        {
                           param4.hexdir -= 6;
                        }
                        param4.jumptimeout = param4.jumptimeoutdelay;
                        param4.hexrotatedelay = 5;
                     }
                  }
               }
            }
            else if(param4.jumping == 0 || param4.jumping == 2)
            {
               if(param4.jumping > 0)
               {
                  if(param4.hmove == 0 && param4.vmove == 0)
                  {
                     if(param4.pdir == param4.LEFT)
                     {
                        if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                        {
                           param4.domove(param3,param4.LEFT);
                        }
                     }
                     else if(param4.pdir == param4.RIGHT)
                     {
                        if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                        {
                           param4.domove(param3,param4.RIGHT);
                        }
                     }
                  }
                  if(param4.vmove == 0 && param4.hmove == 0)
                  {
                     if(param4.pdir == param4.UP)
                     {
                        if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                        {
                           param4.domove(param3,param4.UP);
                        }
                     }
                     else if(param4.pdir == param4.DOWN)
                     {
                        if(param3.trueheight(param4.px,param4.py) <= param4.launchheight)
                        {
                           param4.domove(param3,param4.DOWN);
                        }
                     }
                  }
               }
               else if(param4.jumpdelay <= 0)
               {
                  if(param4.orientation == 2)
                  {
                     if(param4.hmove == 0 && param4.vmove == 0)
                     {
                        if(param4.press_up)
                        {
                           param4.domove(param3,param4.pdir);
                        }
                        else if(param4.press_left)
                        {
                           if(param4.pdir == param4.LEFT)
                           {
                              param4.changedir(param4.DOWN);
                           }
                           else if(param4.pdir == param4.DOWN)
                           {
                              param4.changedir(param4.RIGHT);
                           }
                           else if(param4.pdir == param4.RIGHT)
                           {
                              param4.changedir(param4.UP);
                           }
                           else if(param4.pdir == param4.UP)
                           {
                              param4.changedir(param4.LEFT);
                           }
                        }
                        else if(param4.press_right)
                        {
                           if(param4.pdir == param4.LEFT)
                           {
                              param4.changedir(param4.UP);
                           }
                           else if(param4.pdir == param4.UP)
                           {
                              param4.changedir(param4.RIGHT);
                           }
                           else if(param4.pdir == param4.RIGHT)
                           {
                              param4.changedir(param4.DOWN);
                           }
                           else if(param4.pdir == param4.DOWN)
                           {
                              param4.changedir(param4.LEFT);
                           }
                        }
                        else if(param4.press_down)
                        {
                           if(param4.pdir == param4.LEFT)
                           {
                              param4.changedir(param4.RIGHT);
                           }
                           else if(param4.pdir == param4.UP)
                           {
                              param4.changedir(param4.DOWN);
                           }
                           else if(param4.pdir == param4.RIGHT)
                           {
                              param4.changedir(param4.LEFT);
                           }
                           else if(param4.pdir == param4.DOWN)
                           {
                              param4.changedir(param4.UP);
                           }
                        }
                     }
                  }
                  else
                  {
                     if(param4.hmove == 0 && param4.vmove == 0)
                     {
                        if(param4.press_left)
                        {
                           if(param4.pdir != param4.LEFT)
                           {
                              param4.changedir(param4.LEFT);
                           }
                           else
                           {
                              param4.domove(param3,param4.LEFT);
                           }
                        }
                        else if(param4.press_right)
                        {
                           if(param4.pdir != param4.RIGHT)
                           {
                              param4.changedir(param4.RIGHT);
                           }
                           else
                           {
                              param4.domove(param3,param4.RIGHT);
                           }
                        }
                     }
                     if(param4.vmove == 0 && param4.hmove == 0)
                     {
                        if(param4.press_up)
                        {
                           if(param4.pdir != param4.UP)
                           {
                              param4.changedir(param4.UP);
                           }
                           else
                           {
                              param4.domove(param3,param4.UP);
                           }
                        }
                        else if(param4.press_down)
                        {
                           if(param4.pdir != param4.DOWN)
                           {
                              param4.changedir(param4.DOWN);
                           }
                           else
                           {
                              param4.domove(param3,param4.DOWN);
                           }
                        }
                     }
                  }
               }
               else if(param4.hmove == 0 && param4.vmove == 0)
               {
                  if(param4.press_left)
                  {
                     param4.pdir = param4.LEFT;
                     param4.jumptimeout = param4.jumptimeoutdelay;
                  }
                  else if(param4.press_right)
                  {
                     param4.pdir = param4.RIGHT;
                     param4.jumptimeout = param4.jumptimeoutdelay;
                  }
                  else if(param4.press_up)
                  {
                     param4.pdir = param4.UP;
                     param4.jumptimeout = param4.jumptimeoutdelay;
                  }
                  else if(param4.press_down)
                  {
                     param4.pdir = param4.DOWN;
                     param4.jumptimeout = param4.jumptimeoutdelay;
                  }
               }
            }
         }
         else if(param4.keydelay > 0)
         {
            param4.keydelay--;
            if(!param4.press_down && !param4.press_up && !param4.press_left && !param4.press_right)
            {
               param4.keydelay = 0;
            }
         }
         if(param4.jumping == 1)
         {
            if(param4.scantype == 0)
            {
               param4.disablescanner(param6);
            }
         }
         if(param4.mechanickeydelay > 0)
         {
            param4.mechanickeydelay--;
         }
         else if(param4.newgameplusmode == 1 && param2.background < 3 && param4.enterlevel != 78)
         {
            if(param1.isDown(88) && param4.irpressed == 0)
            {
               if(param4.jumping == 0)
               {
                  if(param4.rotationstate == 0)
                  {
                     param4.rotationstate = 1;
                     param4.rotationdelay = 0;
                     param4.rotation3d = 0;
                     param4.mechanickeydelay = 10;
                     param4.changedir(param4.clockwise(param4.pdir));
                     param6.playef(18);
                  }
               }
            }
            if(param1.isDown(88))
            {
               param4.irpressed = 1;
            }
            else
            {
               param4.irpressed = 0;
            }
         }
         else if(param4.scantype == 0)
         {
            if(param1.isDown(88) && param4.irpressed == 0)
            {
               if(param4.infrared == 1 || param4.infraredrequested)
               {
                  param4.disablescanner(param6);
                  param4.infraredrequested = false;
               }
               else
               {
                  param4.infraredrequested = true;
               }
            }
            if(param1.isDown(88))
            {
               param4.irpressed = 1;
            }
            else
            {
               param4.irpressed = 0;
            }
         }
         else if(param4.scantype == 1)
         {
            if(param1.isDown(88) && param4.deathseq == -1)
            {
               if(param4.jumping == 0)
               {
                  if(param4.squishstate == 0)
                  {
                     param4.squishstate = 1;
                     param4.squishlevel = param3.height(param4.px,param4.py);
                     param4.mechanickeydelay = 10;
                     param6.playef(5);
                  }
                  else if(param4.squishstate == 2)
                  {
                     param4.squishstate = 3;
                     param4.mechanickeydelay = 10;
                     param6.playef(6);
                  }
               }
            }
         }
         else if(param4.scantype == 2)
         {
            if(param1.isDown(88))
            {
               if(param4.jumping == 0)
               {
                  if(param4.squishstate == 0)
                  {
                     param4.squishstate = 1;
                     param4.squishpx = param4.px;
                     param4.squishpy = param4.py;
                     param4.mechanickeydelay = 10;
                     param6.playef(5);
                  }
                  else if(param4.squishstate == 2)
                  {
                     param4.squishstate = 3;
                     param4.mechanickeydelay = 10;
                     param6.playef(6);
                  }
               }
            }
         }
         else if(param4.scantype == 3)
         {
            if(param1.isDown(88) && param4.irpressed == 0)
            {
               if(param4.jumping == 0)
               {
                  if(param4.projstate == 0)
                  {
                     param4.projection = true;
                     param4.projstate = 1;
                     param4.mechanickeydelay = 10;
                     param6.playef(19);
                  }
                  else if(param4.projstate == 1)
                  {
                     param4.projection = false;
                     param4.projstate = 0;
                     param4.mechanickeydelay = 10;
                     param6.playef(19);
                  }
               }
            }
            if(param1.isDown(88))
            {
               param4.irpressed = 1;
            }
            else
            {
               param4.irpressed = 0;
            }
         }
         else if(param4.scantype == 4)
         {
            if(param1.isDown(88) && param4.irpressed == 0)
            {
               if(param4.jumping == 0)
               {
                  if(param4.rotationstate == 0)
                  {
                     param4.rotationstate = 1;
                     param4.rotationdelay = 0;
                     param4.rotation3d = 0;
                     param4.mechanickeydelay = 10;
                     param4.changedir(param4.clockwise(param4.pdir));
                     param6.playef(18);
                  }
               }
            }
            if(param1.isDown(88))
            {
               param4.irpressed = 1;
            }
            else
            {
               param4.irpressed = 0;
            }
         }
         else if(param4.scantype == 5)
         {
            if(param1.isDown(88) && param4.irpressed == 0)
            {
               if(param4.jumping == 0 && param4.jumpdelay == 0)
               {
                  param4.swapmap = 1 - param4.swapmap;
                  if(param4.swapmap == 0)
                  {
                     param2.background = 2;
                  }
                  if(param4.swapmap == 1)
                  {
                     param2.background = 0;
                  }
                  param3.swapmap();
                  param3.translateplayer(param4);
                  param3.fixlevels();
                  param4.mechanickeydelay = 30;
                  param4.distort = 30;
                  param6.playef(17);
               }
            }
            if(param1.isDown(88))
            {
               param4.irpressed = 1;
            }
            else
            {
               param4.irpressed = 0;
            }
         }
         else if(param4.scantype == 6)
         {
            if(param1.isDown(88) && param4.irpressed == 0 && param4.endingstate < 2)
            {
               if(param4.jumping == 0)
               {
                  if(param4.terminalstate == 0)
                  {
                     param4.terminalstate = 1;
                     param4.terminaldelay = 15;
                     param4.mechanickeydelay = 10;
                     param6.playef(20);
                  }
                  else if(param4.terminalstate == 1)
                  {
                     param4.terminalstate = 2;
                     param4.terminaldelay = 0;
                     param4.mechanickeydelay = 10;
                     param6.playef(20);
                  }
               }
            }
            if(param1.isDown(88))
            {
               param4.irpressed = 1;
            }
            else
            {
               param4.irpressed = 0;
            }
         }
         if(param4.infraredrequested && param4.jumping == 0)
         {
            param4.infraredrequested = false;
            if(param2.background >= 4 || param4.newgameplusmode == 1 && param2.background == 3)
            {
               param4.interferemessage = 90;
               param6.playef(16,0,0.5);
            }
            else
            {
               param4.enablescanner(param6);
            }
            if(param4.onscan)
            {
               param4.onscan = false;
               if(param2.activetb > -1)
               {
                  param2.textbox[param2.activetb].textboxstate = 4;
               }
            }
         }
         param4.slidecheck = true;
         if(param4.jumpdelay > 0)
         {
            param2.actualx = param4.px;
            param2.actualy = param4.py;
            param2.compareheight = param3.height(param4.px,param4.py);
            if(param4.pxoff != 0)
            {
               param2.compareheight2 = param3.height(param4.px - 1,param4.py);
               if(param4.hmove == 1)
               {
                  if(param2.compareheight2 < param2.compareheight)
                  {
                     param4.slidecheck = false;
                  }
               }
               else if(param4.hmove == 2)
               {
                  if(param2.compareheight2 > param2.compareheight)
                  {
                     param4.slidecheck = false;
                  }
               }
            }
            if(param4.pyoff != 0)
            {
               param2.compareheight2 = param3.height(param4.px,param4.py - 1);
               if(param4.vmove == 1)
               {
                  if(param2.compareheight2 < param2.compareheight)
                  {
                     param4.slidecheck = false;
                  }
               }
               else if(param4.vmove == 2)
               {
                  if(param2.compareheight2 > param2.compareheight)
                  {
                     param4.slidecheck = false;
                  }
               }
            }
         }
         if(param4.pmovedelay <= 0 && param4.slidecheck)
         {
            if(param4.hmove == 1)
            {
               param4.pxoff++;
               param4.pmovedelay = 2;
               if(param4.pxoff == 8)
               {
                  param4.px--;
                  param4.pxoff = 0;
                  param4.hmove = 0;
               }
            }
            else if(param4.hmove == 2)
            {
               param4.pxoff--;
               param4.pmovedelay = 2;
               if(param4.pxoff == 0)
               {
                  param4.hmove = 0;
               }
            }
            if(param4.vmove == 1)
            {
               param4.pyoff++;
               param4.pmovedelay = 2;
               if(param4.pyoff == 8)
               {
                  param4.py--;
                  param4.pyoff = 0;
                  param4.vmove = 0;
               }
            }
            else if(param4.vmove == 2)
            {
               param4.pyoff--;
               param4.pmovedelay = 2;
               if(param4.pyoff == 0)
               {
                  param4.vmove = 0;
               }
            }
         }
         else
         {
            param4.pmovedelay -= 2;
         }
         param4.moveplayer(param2,param3);
         if(param4.jumping == 0)
         {
            if(param4.hmove == 2)
            {
               if(param4.pxoff >= 1)
               {
                  param4.realx = param4.px - 1;
               }
               else
               {
                  param4.realx = param4.px;
               }
            }
            else if(param4.hmove == 1)
            {
               if(param4.pxoff >= 6)
               {
                  param4.realx = param4.px - 1;
               }
               else
               {
                  param4.realx = param4.px;
               }
            }
            else
            {
               param4.realx = param4.px;
            }
            if(param4.vmove == 2)
            {
               if(param4.pyoff >= 1)
               {
                  param4.realy = param4.py - 1;
               }
               else
               {
                  param4.realy = param4.py;
               }
            }
            else if(param4.vmove == 1)
            {
               if(param4.pyoff >= 6)
               {
                  param4.realy = param4.py - 1;
               }
               else
               {
                  param4.realy = param4.py;
               }
            }
            else
            {
               param4.realy = param4.py;
            }
         }
         if(!param4.scriptmovecheck)
         {
            if(!param4.press_action)
            {
               param4.jumppressed = 0;
               param4.jumpheld = false;
            }
            if(param4.press_action && !param4.jumpheld)
            {
               param4.jumpheld = true;
               if(script.scriptdelay > 10)
               {
                  script.scriptdelay = 10;
               }
            }
         }
         if(!param4.press_action)
         {
            param4.jumppressed = 0;
            param4.jumpheld = false;
         }
         if(param4.press_action && param4.scriptmovecheck && !param4.jumpheld)
         {
            param4.jumppressed = 1;
            param4.jumpheld = true;
         }
         if(param4.jumppressed > 0 && param4.jumping == 0)
         {
            param4.jumppressed--;
            if(param4.jumpmode == 0 && param4.jumpdelay <= 0)
            {
               param3.tempbool = false;
               if(param3.movingplatforms)
               {
                  if(param3.atbackup(param4.realx,param4.realy) > 0)
                  {
                     param3.tempbool = param3.at(param4.realx,param4.realy) > 0 && Math.abs(param4.pjump - (param3.heightbackup(param4.realx,param4.realy) + 8)) <= 3;
                  }
                  else
                  {
                     param3.tempbool = param3.at(param4.realx,param4.realy) > 0 && param4.pjump == param3.height(param4.realx,param4.realy) * 8;
                  }
               }
               else
               {
                  param3.tempbool = param3.at(param4.realx,param4.realy) > 0 && param4.pjump == param3.height(param4.realx,param4.realy) * 8;
                  if(param4.scantype == 1)
                  {
                     if(param4.squishstate > 0)
                     {
                        param3.tempbool = false;
                     }
                  }
               }
               if(param3.tempbool)
               {
                  param4.jumpdelay = 7;
                  param4.jumptimeout = param4.jumptimeoutdelay;
               }
            }
         }
         if(param4.jumpdelay > 0)
         {
            param4.jumpdelay--;
            if(param4.jumpdelay == 0)
            {
               if(param4.scantype == 0)
               {
                  param4.disablescanner(param6);
               }
               if(param4.jumptype == 0)
               {
                  param6.playef(0);
               }
               else if(param4.gravitydir == 0)
               {
                  param6.playef(7);
               }
               else
               {
                  param6.playef(8);
               }
               param4.launchheight = param3.trueheight(param4.px,param4.py);
               param4.jumpmode = 1;
               param4.panim1 = 0;
               if(param3.at(param4.realx,param4.realy) == 80)
               {
                  param3.setfloor(param4.realx,param4.realy,81);
               }
            }
         }
      }
      
      public function editorrender(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass) : void
      {
         param2.drawbackground(param4);
         if(param3.movingplatforms)
         {
            param2.draweditorfloor(param4,param3);
            param2.drawmap_noentities(param4,param3);
         }
         else if(param3.hexmode)
         {
            param2.draweditorfloor_hex(param4,param3);
            param2.drawmap_noentities_hex(param4,param3);
         }
         else
         {
            param2.draweditorfloor(param4,param3);
            param2.drawmap_noentities(param4,param3);
         }
         if(param2.fademode > 0)
         {
            param2.drawfade(param2.fadeamount);
         }
         param2.movetotextbuffer();
         param2.print(5,20,"BRUSH:",255,255,255);
         param2.print(5,30,param4.brushtype(),164,164,164);
         param2.print2(260,5,"HEIGHT: " + String(param3.height(param4.px,param4.py)),255,255,255);
         param2.drawgui();
         param2.render(param4);
      }
      
      public function titlerender(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass) : void
      {
         param2.drawbackground_menu(param4);
         param2.drawmergeimage(2,0,0);
         if(param4.menumode == 0)
         {
            if(param4.newgameplusunlocked == 1)
            {
               param2.fillrect(172,63 + param4.menuselection * 15,5,5,200,200,200);
            }
            else if(param4.menuselection == 0)
            {
               param2.fillrect(172,63,5,5,200,200,200);
            }
            else
            {
               param2.fillrect(172,78,5,5,200,200,200);
            }
         }
         else if(param4.menumode == 1)
         {
            param2.fillrect(49,59,102,82,200,200,200);
            param2.drawimage_noshade(11 + param4.menuselection,50,60);
            param2.fillrect(172 + param4.menulerp,63 + param4.menuselection * 15,5,5,200,200,200);
         }
         else if(param4.menumode == 2 || param4.menumode == 3)
         {
            param2.drawimagecentered(17,20 - param4.menulerp);
            param2.drawimagecentered(16,220 + param4.menulerp);
            if(param4.menuslectiontimer == 0 || param4.menuselection == 2)
            {
               if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
               {
                  param2.drawimagecentered(27,75 - param4.menulerp * 2);
                  param2.drawimagecentered(28,85 - param4.menulerp * 2);
               }
            }
            if(param4.menuslectiontimer == 0 || param4.menuselection == 1)
            {
               if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
               {
                  param2.drawtile(56 - param4.menulerp,123,1);
                  param2.drawtile(24 - param4.menulerp,123,4);
                  param2.drawtile(40 - param4.menulerp,131,1);
                  param2.drawtile(56 - param4.menulerp,139,1);
                  param2.drawtile(24 - param4.menulerp,139,1);
               }
            }
            if(param4.menuslectiontimer == 0 || param4.menuselection == 0)
            {
               if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
               {
                  param2.drawtile(266 + param4.menulerp,123,2);
                  param2.drawtile(234 + param4.menulerp,123,1);
                  param2.drawtile(250 + param4.menulerp,131,1);
                  param2.drawtile(266 + param4.menulerp,139,1);
                  param2.drawtile(234 + param4.menulerp,139,1);
               }
            }
            if(param4.menuslectiontimer == 0 || param4.menuselection == 2)
            {
               if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
               {
                  if(help.slowsine >= 16 && help.slowsine < 32)
                  {
                     param2.drawtile(160,123 + param4.menulerp,2);
                  }
                  else
                  {
                     param2.drawtile(160,123 + param4.menulerp,1);
                  }
                  if(help.slowsine < 16)
                  {
                     param2.drawtile(128,123 + param4.menulerp,4);
                  }
                  else
                  {
                     param2.drawtile(128,123 + param4.menulerp,1);
                  }
                  param2.drawtile(144,131 + param4.menulerp,1);
                  if(help.slowsine >= 32 && help.slowsine < 48)
                  {
                     param2.drawtile(160,139 + param4.menulerp,5);
                  }
                  else
                  {
                     param2.drawtile(160,139 + param4.menulerp,1);
                  }
                  if(help.slowsine >= 48)
                  {
                     param2.drawtile(128,139 + param4.menulerp,3);
                  }
                  else
                  {
                     param2.drawtile(128,139 + param4.menulerp,1);
                  }
               }
            }
            if(param4.menuselection == 1)
            {
               if(param4.menuslectiontimer == 0 || param4.menuselection == 1)
               {
                  if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
                  {
                     param2.drawbox(10 - param4.menulerp,65,90,120,200,200,200);
                     param2.drawbox(8 - param4.menulerp,63,94,124,200,200,200);
                  }
               }
            }
            else if(param4.menuselection == 0)
            {
               if(param4.menuslectiontimer == 0 || param4.menuselection == 0)
               {
                  if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
                  {
                     param2.drawbox(220 + param4.menulerp,65,90,120,200,200,200);
                     param2.drawbox(218 + param4.menulerp,63,94,124,200,200,200);
                  }
               }
            }
            else if(param4.menuselection == 2)
            {
               if(param4.menuslectiontimer == 0 || param4.menuselection == 0)
               {
                  if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
                  {
                     param2.drawbox(114 + param4.menulerp,65,90,120,200,200,200);
                     param2.drawbox(112 + param4.menulerp,63,94,124,200,200,200);
                  }
               }
            }
         }
         else if(param4.menumode == 4)
         {
            param2.fillrect(0,0,320,240,255,255,255);
         }
         else if(param4.menumode == 5)
         {
            if(param2.background >= 3)
            {
               param2.fillrect(142,102,5,5,200,200,200);
               param2.fillrect(142,102,5,5,200,200,200);
            }
            else if(param4.menuselection == 0)
            {
               param2.fillrect(142,97,5,5,200,200,200);
            }
            else
            {
               param2.fillrect(142,107,5,5,200,200,200);
            }
         }
         if(param2.fademode > 0)
         {
            param2.drawfade(param2.fadeamount);
         }
         param2.movetotextbuffer();
         if(param4.menumode < 2 && param4.menumode >= -1)
         {
            param2.print4(5,155 + param4.menulerp,"NAYA\'S QUEST",200,200,200);
            param2.print2(15,175 + param4.menulerp,"by Terry Cavanagh",200,200,200);
         }
         if(param4.menumode == 0)
         {
            if(param4.newgameplusunlocked == 1)
            {
               if(param4.menuselection == 0)
               {
                  if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
                  {
                     param2.print(180,60,"NEW GAME+",255,100,100);
                  }
                  else
                  {
                     param2.print(180,60,"NEW GAME+",100,100,100);
                  }
                  param2.print(180,75,"NORMAL GAME",100,100,100);
                  param2.print(180,90,"RESTORE GAME",100,100,100);
               }
               else if(param4.menuselection == 1)
               {
                  param2.print(180,60,"NEW GAME+",170,100,100);
                  if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
                  {
                     param2.print(180,75,"NORMAL GAME",200,200,200);
                  }
                  else
                  {
                     param2.print(180,75,"NORMAL GAME",100,100,100);
                  }
                  param2.print(180,90,"RESTORE GAME",100,100,100);
               }
               else
               {
                  param2.print(180,60,"NEW GAME+",170,100,100);
                  param2.print(180,75,"NORMAL GAME",100,100,100);
                  if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
                  {
                     param2.print(180,90,"RESTORE GAME",200,200,200);
                  }
                  else
                  {
                     param2.print(180,90,"RESTORE GAME",100,100,100);
                  }
               }
            }
            else if(param4.menuselection == 0)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print(180,60,"NEW GAME",200,200,200);
               }
               else
               {
                  param2.print(180,60,"NEW GAME",100,100,100);
               }
               if(param4.saveprogression > 0)
               {
                  param2.print(180,75,"RESTORE GAME",100,100,100);
               }
               else
               {
                  param2.print(180,75,"[PRESS Z OR SPACE]",100,100,100);
               }
            }
            else
            {
               param2.print(180,60,"NEW GAME",100,100,100);
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print(180,75,"RESTORE GAME",200,200,200);
               }
               else
               {
                  param2.print(180,75,"RESTORE GAME",100,100,100);
               }
            }
         }
         else if(param4.menumode == 1)
         {
            if(param4.saveprogression >= 1)
            {
               param2.print(180 + param4.menulerp,60,"FIRST SAVE POINT",100,100,100);
            }
            if(param4.saveprogression >= 2)
            {
               param2.print(180 + param4.menulerp,75,"SECOND SAVE POINT",100,100,100);
            }
            if(param4.saveprogression >= 3)
            {
               param2.print(180 + param4.menulerp,90,"THIRD SAVE POINT",100,100,100);
            }
            if(param4.saveprogression >= 4)
            {
               param2.print(180 + param4.menulerp,105,"FOURTH SAVE POINT",100,100,100);
            }
            if(param4.saveprogression >= 5)
            {
               param2.print(180 + param4.menulerp,120,"FINAL SAVE POINT",100,100,100);
            }
            if(param4.menuselection == 0)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print(180 + param4.menulerp,60,"FIRST SAVE POINT",200,200,200);
               }
               else
               {
                  param2.print(180 + param4.menulerp,60,"FIRST SAVE POINT",100,100,100);
               }
            }
            else if(param4.menuselection == 1)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print(180 + param4.menulerp,75,"SECOND SAVE POINT",200,200,200);
               }
               else
               {
                  param2.print(180 + param4.menulerp,75,"SECOND SAVE POINT",100,100,100);
               }
            }
            else if(param4.menuselection == 2)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print(180 + param4.menulerp,90,"THIRD SAVE POINT",200,200,200);
               }
               else
               {
                  param2.print(180 + param4.menulerp,90,"THIRD SAVE POINT",100,100,100);
               }
            }
            else if(param4.menuselection == 3)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print(180 + param4.menulerp,105,"FOURTH SAVE POINT",200,200,200);
               }
               else
               {
                  param2.print(180 + param4.menulerp,105,"FOURTH SAVE POINT",100,100,100);
               }
            }
            else if(param4.menuselection == 4)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print(180 + param4.menulerp,120,"FINAL SAVE POINT",200,200,200);
               }
               else
               {
                  param2.print(180 + param4.menulerp,120,"FINAL SAVE POINT",100,100,100);
               }
            }
         }
         else if(param4.menumode == 2 || param4.menumode == 3)
         {
            if(param4.menuslectiontimer == 0 || param4.menuselection == 1)
            {
               if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
               {
                  param2.print(20 - param4.menulerp,100,"UP IS",200,200,200);
                  param2.print(20 - param4.menulerp,110,"NORTHWEST",200,200,200);
               }
            }
            if(param4.menuslectiontimer == 0 || param4.menuselection == 0)
            {
               if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
               {
                  param2.print2(250 + param4.menulerp,77,"    UP IS",200,200,200);
                  param2.print2(250 + param4.menulerp,87,"NORTHEAST",200,200,200);
                  param2.print2(250 + param4.menulerp,97,"(DEFAULT)",200,200,200);
               }
            }
         }
         else if(param4.menumode == 4)
         {
            if(Math.floor(param4.menuslectiontimer / 8) % 2 == 0)
            {
               if(param4.endingmenubutton <= 0)
               {
                  param2.print2(5,200,"[Z - MENU]",196,196,196);
               }
            }
            param2.print(270,225,"THE END",0,0,0);
         }
         else if(param4.menumode == 5)
         {
            param2.print4(20,36,"GAME OVER",200,200,200);
            if(param2.background >= 3)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print2(150,102,"RETRY FROM SAVEPOINT",200,200,200);
               }
               else
               {
                  param2.print2(150,102,"RETRY FROM SAVEPOINT",100,100,100);
               }
            }
            else if(param4.menuselection == 0)
            {
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  if(param3.previousdoor == param4.enterlevel)
                  {
                     param2.print2(150,97,"RETRY FROM CURRENT ROOM",200,200,200);
                  }
                  else
                  {
                     param2.print2(150,97,"RETRY FROM PREVIOUS ROOM",200,200,200);
                  }
               }
               else if(param3.previousdoor == param4.enterlevel)
               {
                  param2.print2(150,97,"RETRY FROM CURRENT ROOM",100,100,100);
               }
               else
               {
                  param2.print2(150,97,"RETRY FROM PREVIOUS ROOM",100,100,100);
               }
               param2.print2(150,107,"RETRY FROM SAVEPOINT",100,100,100);
            }
            else
            {
               if(param3.previousdoor == param4.enterlevel)
               {
                  param2.print2(150,97,"RETRY FROM CURRENT ROOM",100,100,100);
               }
               else
               {
                  param2.print2(150,97,"RETRY FROM PREVIOUS ROOM",100,100,100);
               }
               if(Math.floor(param4.menuslectiontimer / 4) % 2 == 0)
               {
                  param2.print2(150,107,"RETRY FROM SAVEPOINT",200,200,200);
               }
               else
               {
                  param2.print2(150,107,"RETRY FROM SAVEPOINT",100,100,100);
               }
            }
         }
         param2.render(param4);
      }
      
      public function gamerender(param1:KeyPoll, param2:graphicsclass, param3:mapclass, param4:gameclass, param5:entityclass) : void
      {
         if(param2.background == 3)
         {
            param2.fillrect(0,0,320,240,0,0,0);
            param2.drawbackground(param4);
            if(param4.showguides)
            {
               param2.draweditorfloor_indoor(param4,param3);
            }
            param2.drawmap_indoors(param4,param3);
         }
         else if(param4.scantype == 4 || param4.newgameplusmode == 1 && param2.background < 3 && param4.enterlevel != 78)
         {
            param2.drawbackground_3drotate(param4);
            if(param4.showguides)
            {
               param2.draweditorfloor(param4,param3);
            }
            param2.drawmap_3drotate(param4,param3);
         }
         else if(param4.scantype == 2)
         {
            param2.drawbackground(param4);
            if(param4.showguides)
            {
               param2.draweditorfloor(param4,param3);
            }
            param2.drawmap_3dwiggle(param4,param3);
         }
         else if(param4.scantype == 1)
         {
            param2.drawbackground_squish(param4);
            if(param4.showguides)
            {
               param2.draweditorfloor(param4,param3);
            }
            param2.drawmap_squish(param4,param3);
         }
         else if(param3.movingplatforms)
         {
            param2.drawbackground(param4);
            if(param4.showguides)
            {
               param2.draweditorfloor(param4,param3);
            }
            param2.drawmap_movingplatforms(param4,param3);
            param2.drawentities(param4,param5);
         }
         else if(param3.hexmode)
         {
            param2.drawbackground_hex(param4);
            if(param4.showguides)
            {
               param2.draweditorfloor(param4,param3);
            }
            param2.drawmap_hexmode(param4,param3);
            param2.drawentities(param4,param5);
         }
         else
         {
            param2.drawbackground(param4);
            if(param4.showguides && param4.infrared == 0)
            {
               param2.draweditorfloor(param4,param3);
            }
            param2.drawmap(param4,param3);
            param2.drawentities(param4,param5);
         }
         if(param2.fademode > 0)
         {
            param2.drawfade(param2.fadeamount);
         }
         if(param4.projection)
         {
            param2.fillrect(319,0,321,240,0,0,0);
            param2.fillrect(0,239,320,241,0,0,0);
            param2.drawontextbuffer(0);
            param2.drawsidebackground(param4,1);
            if(param2.fademode > 0)
            {
               param2.drawfade(param2.fadeamount);
            }
            param2.fillrect(-1,0,1,240,0,0,0);
            param2.fillrect(0,239,320,241,0,0,0);
            param2.drawmap_side2(param4,param3);
            param2.drawontextbuffer(1);
            param2.drawsidebackground(param4,1);
            if(param2.fademode > 0)
            {
               param2.drawfade(param2.fadeamount);
            }
            param2.fillrect(319,0,321,240,0,0,0);
            param2.fillrect(0,-1,320,1,0,0,0);
            param2.drawmap_side1(param4,param3);
            param2.drawontextbuffer(2);
            param2.drawsidebackground(param4,0);
            if(param2.fademode > 0)
            {
               param2.drawfade(param2.fadeamount);
            }
            param2.fillrect(-1,0,1,240,0,0,0);
            param2.fillrect(0,-1,320,1,0,0,0);
            param2.drawmap_top(param4,param3);
            param2.drawontextbuffer(3);
            param2.scaleMatrix.scale(2,2);
            param2.textbuffer.draw(param2.images[2],param2.scaleMatrix,null,"multiply");
            param2.scaleMatrix.identity();
            param2.drawgui();
            param2.render(param4);
         }
         else
         {
            if(param4.distort > 0)
            {
               param2.distort(param4.distort);
            }
            param2.drawmergeimage(2,0,0);
            if(param4.flashlight > 0)
            {
               if(param4.flashlight < 5)
               {
                  param2.drawlightfade(225);
               }
               else
               {
                  param2.drawlightfade(225 * (25 - param4.flashlight) / 25);
               }
            }
            if(param4.endingfade > 0)
            {
               param2.drawlightfade(param4.endingfade);
            }
            param2.movetotextbuffer();
            if(param4.terminalstate >= 1)
            {
               param2.drawterminal(param4,param3);
            }
            if(param4.savemessage > 0)
            {
               i = 0;
               if(param4.savemessage < 16)
               {
                  i = -param4.savemessage;
                  j = int((param4.savemessage - param4.savemessage % 2) / 2) % 2;
               }
               else
               {
                  i = -16;
                  j = 0;
               }
               if(j == 0)
               {
                  param2.print(param3.savex * 16 - param3.savey * 16 + 160 - 32 + param3.xoffset - 4,param3.savex * 8 + param3.savey * 8 - param3.height(param3.savex,param3.savey) * 8 + 72 - 32 - 4 - 8 + param3.yoffset - i + 2,"GAME SAVED",255,255,255);
               }
            }
            if(param4.interferemessage > 0)
            {
               i = 0;
               if(param4.interferemessage < 16)
               {
                  i = -param4.interferemessage;
                  j = int((param4.interferemessage - param4.interferemessage % 2) / 2) % 2;
               }
               else
               {
                  i = -16;
                  j = 0;
               }
               if(j == 0)
               {
                  param2.print2(5,170 + help.glow / 16,"ERROR: TOO MUCH",128,128,128);
                  param2.print2(5,180 + help.glow / 16,"INTERFERENCE",128,128,128);
               }
               else
               {
                  param2.print2(5,170 + help.glow / 16,"ERROR: TOO MUCH",200,200,200);
                  param2.print2(5,180 + help.glow / 16,"INTERFERENCE",200,200,200);
               }
            }
            param2.drawgui();
            param4.drawgui(param3,param2);
            param2.render(param4);
         }
      }
      
      private function gameinit(param1:Event = null) : void
      {
         var _loc2_:Bitmap = null;
         var _loc4_:ContextMenu = null;
         var _loc3_:ContextMenuItem = null;
         removeEventListener("addedToStage",gameinit);
         if(sitelock())
         {
            _loc4_ = new ContextMenu();
            _loc3_ = new ContextMenuItem("Visit distractionware.com");
            _loc3_.addEventListener("menuItemSelect",visit_distractionware);
            _loc4_.hideBuiltInItems();
            _loc4_.customItems.push(_loc3_);
            this.contextMenu = _loc4_;
            obj.init();
            key = new KeyPoll(stage);
            SoundMixer.soundTransform = new SoundTransform(1);
            music.currentsong = -1;
            music.musicfade = 0;
            music.initefchannels();
            music.currentefchan = 0;
            music.numplays = 0;
            music.musicchan.push(new music_0());
            music.musicchan.push(new music_1());
            music.musicchan.push(new music_2());
            music.musicchan.push(new music_3());
            music.musicchan.push(new music_4());
            music.musicchan.push(new music_5());
            music.play(music.MUSIC_MENU);
            music.efchan.push(new ef_0());
            music.efchan.push(new ef_1());
            music.efchan.push(new ef_2());
            music.efchan.push(new ef_3());
            music.efchan.push(new ef_4());
            music.efchan.push(new ef_5());
            music.efchan.push(new ef_6());
            music.efchan.push(new ef_7());
            music.efchan.push(new ef_8());
            music.efchan.push(new ef_9());
            music.efchan.push(new ef_10());
            music.efchan.push(new ef_11());
            music.efchan.push(new ef_12());
            music.efchan.push(new ef_13());
            music.efchan.push(new ef_14());
            music.efchan.push(new ef_15());
            music.efchan.push(new ef_16());
            music.efchan.push(new ef_17());
            music.efchan.push(new ef_18());
            music.efchan.push(new ef_19());
            music.efchan.push(new ef_20());
            game = new gameclass(obj,music);
            game.gamestate = TITLEMODE;
            game.scantype = -1;
            game.scanheights = 0;
            map.loadlevel(115,obj);
            game.placeplayer(map,4,6);
            game.enterlevel = 115;
            game.enterx = 4;
            game.entery = 6;
            game.enterdir = 0;
            gfx.background = 3;
            game.scantype = -1;
            game.jumptype = 0;
            map.oldschooldoors = false;
            gfx.init();
            _loc2_ = new im_tiles();
            gfx.buffer = _loc2_.bitmapData;
            gfx.maketilearray();
            _loc2_ = new im_sprites();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makespritearray();
            _loc2_ = new im_bfont();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makebfont();
            _loc2_ = new im_bfont();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makebfont2();
            _loc2_ = new im_bfont2();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makebfont3();
            _loc2_ = new im_bfont2();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makebfont4();
            _loc2_ = new im_bfont3();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makebfont5();
            _loc2_ = new im_bfont3();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makebfont6();
            _loc2_ = new im_image0();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image1();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image2();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image3();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image4();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image5();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image6();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image7();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image8();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image9();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image10();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image11();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image12();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image13();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image14();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image15();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image16();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image17();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image18();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image19();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image20();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image21();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image22();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image23();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image24();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image25();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image26();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image27();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            _loc2_ = new im_image28();
            gfx.buffer = _loc2_.bitmapData;
            gfx.addimage();
            gfx.buffer = new BitmapData(320,240,false,0);
            addChild(gfx);
            _timer.addEventListener("timer",mainloop);
            _timer.start();
         }
         else
         {
            gfx.init();
            addChild(gfx);
            _loc2_ = new im_bfont();
            gfx.buffer = _loc2_.bitmapData;
            gfx.makebfont();
            gfx.buffer = new BitmapData(320,240,false,0);
            addEventListener("enterFrame",lockedloop);
         }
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
      
      public function visit_sponsor_logo() : void
      {
         var _loc1_:URLRequest = new URLRequest("http://www.kongregate.com/?gamereferral=dontlookback");
         navigateToURL(_loc1_,"_blank");
      }
      
      public function lockedloop(param1:Event) : void
      {
         gfx.backbuffer.lock();
         gfx.movetotextbuffer();
         gfx.normalrender();
         gfx.backbuffer.unlock();
         help.updateglow();
      }
      
      public function sitelock() : Boolean
      {
         var _loc1_:String = stage.loaderInfo.url.toLowerCase();
         if(_loc1_.indexOf("terrycavanaghgames.com") <= 0 || _loc1_.indexOf("distractionware.com") <= 0 || _loc1_.search("file://") != -1)
         {
            return true;
         }
         return true;
      }
      
      public function input() : void
      {
         if(game.infocus)
         {
            game.mx = mouseX / 2;
            game.my = mouseY / 2;
            switch(game.gamestate)
            {
               case TITLEMODE:
                  titleinput(key,gfx,map,game,obj,music);
                  break;
               case GAMEMODE:
                  if(script.running)
                  {
                     script.run(key,gfx,game,map,obj,music);
                  }
                  gameinput(key,gfx,map,game,obj,music);
                  break;
               case EDITORMODE:
                  editorinput(key,gfx,map,game,obj,music);
                  break;
               case CLICKTOSTART:
                  if(key.click)
                  {
                     game.gamestate = TITLEMODE;
                  }
            }
         }
      }
      
      public function logic() : void
      {
         if(!game.infocus)
         {
            if(game.globalsound > 0)
            {
               game.globalsound = 0;
               SoundMixer.soundTransform = new SoundTransform(0);
            }
            music.processmusic();
            help.updateglow();
         }
         else
         {
            switch(game.gamestate)
            {
               case TITLEMODE:
                  titlelogic(key,gfx,map,game,obj,music);
                  break;
               case GAMEMODE:
                  gamelogic(key,gfx,map,game,obj,music);
                  break;
               case EDITORMODE:
                  editorlogic(key,gfx,map,game,obj,music);
            }
            music.processmusic();
            help.updateglow();
            if(key.isDown(77) && game.mutebutton <= 0)
            {
               game.mutebutton = 8;
               if(game.muted)
               {
                  game.muted = false;
               }
               else
               {
                  game.muted = true;
               }
            }
            if(game.mutebutton > 0)
            {
               game.mutebutton--;
            }
            if(game.muted)
            {
               if(game.globalsound == 1)
               {
                  game.globalsound = 0;
                  SoundMixer.soundTransform = new SoundTransform(0);
               }
            }
            if(!game.muted && game.globalsound == 0)
            {
               game.globalsound = 1;
               SoundMixer.soundTransform = new SoundTransform(1);
            }
         }
      }
      
      public function render() : void
      {
         gfx.backbuffer.lock();
         if(!game.infocus)
         {
            gfx.normalrender();
         }
         else
         {
            switch(game.gamestate)
            {
               case TITLEMODE:
                  titlerender(key,gfx,map,game,obj);
                  break;
               case GAMEMODE:
                  gamerender(key,gfx,map,game,obj);
                  break;
               case EDITORMODE:
                  editorrender(key,gfx,map,game,obj);
                  break;
               case CLICKTOSTART:
                  gfx.print(5,115,"[Click to start]",255 - help.glow / 2,255 - help.glow / 2,255 - help.glow / 2,true);
                  gfx.normalrender();
            }
         }
      }
      
      public function mainloop(param1:TimerEvent) : void
      {
         _current = getTimer();
         if(_last < 0)
         {
            _last = _current;
         }
         _delta += _current - _last;
         _last = _current;
         if(_delta >= _rate)
         {
            _delta %= _skip;
            while(_delta >= _rate)
            {
               _delta -= _rate;
               input();
               logic();
               if(key.hasclicked)
               {
                  key.click = false;
               }
            }
            render();
            param1.updateAfterEvent();
         }
      }
   }
}

