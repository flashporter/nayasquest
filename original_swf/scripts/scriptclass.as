package
{
   import bigroom.input.KeyPoll;
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   
   public class scriptclass extends Sprite
   {
      
      public var commands:Array = [];
      
      public var words:Array = [];
      
      public var txt:Array = [];
      
      public var scriptname:String;
      
      public var position:int;
      
      public var scriptlength:int;
      
      public var looppoint:int;
      
      public var loopcount:int;
      
      public var textdelay:int;
      
      public var scriptdelay:int;
      
      public var running:Boolean;
      
      public var tempword:String;
      
      public var currentletter:String;
      
      public var textx:int;
      
      public var texty:int;
      
      public var r:int;
      
      public var g:int;
      
      public var b:int;
      
      public var txtnumlines:int;
      
      public var i:int;
      
      public var j:int;
      
      public var k:int;
      
      public function scriptclass()
      {
         super();
         i = 0;
         while(i < 500)
         {
            commands.push(new String());
            i = i + 1;
         }
         i = 0;
         while(i < 100)
         {
            words.push(new String());
            txt.push(new String());
            i = i + 1;
         }
         position = 0;
         scriptlength = 0;
         scriptdelay = 0;
         running = false;
         textdelay = 0;
      }
      
      public function load(param1:mapclass, param2:gameclass, param3:String) : void
      {
         position = 0;
         scriptlength = 0;
         if(param3 == "opening1")
         {
            if(param1.scriptflag < 1)
            {
               add("pos(45,102)");
               add("colour(0)");
               add("width(240)");
               add("talk(I must be getting close.)");
               add("scriptflag(1)");
            }
         }
         else if(param3 == "opening2")
         {
            if(param1.scriptflag < 2)
            {
               add("pos(25,90)");
               add("colour(0)");
               add("width(240)");
               add("talk(Finally! This must be it!)");
               add("scriptflag(2)");
            }
         }
         else if(param3 == "opening2_2")
         {
            if(param1.scriptflag < 2)
            {
               add("pos(121,10)");
               add("colour(0)");
               add("width(240)");
               add("talkr(The last town before the edge.)");
               add("scriptflag(2)");
            }
         }
         else if(param3 == "opening3")
         {
            if(param1.scriptflag < 3)
            {
               add("pos(145,2)");
               add("colour(0)");
               add("width(260)");
               add("talkr(Looks like it\'s abandoned.)");
               add("scriptflag(3)");
            }
         }
         else if(param3 == "opening4")
         {
            if(param1.scriptflag < 4)
            {
               add("pos(161,6)");
               add("colour(0)");
               add("width(200)");
               add("talkr(Just like all the other towns out here.)");
               add("scriptflag(4)");
            }
         }
         else if(param3 == "opening5")
         {
            if(param1.scriptflag < 5)
            {
               add("pos(21,118)");
               add("colour(0)");
               add("width(240)");
               add("talkr(I met a monk on the road here. Trying to get away.)");
               add("scriptflag(5)");
            }
         }
         else if(param3 == "opening6")
         {
            if(param1.scriptflag < 6)
            {
               add("pos(9,110)");
               add("colour(0)");
               add("width(300)");
               add("talkr(Terrified of whatever it was he saw out here. He couldn\'t explain it.)");
               add("scriptflag(6)");
            }
         }
         else if(param3 == "opening7")
         {
            if(param1.scriptflag < 7)
            {
               add("pos(13,122)");
               add("colour(0)");
               add("width(220)");
               add("talkr(He told me that he\'d left something behind. Something I could use.)");
               add("scriptflag(7)");
            }
         }
         else if(param3 == "opening8")
         {
            add("pos(9,138)");
            add("colour(0)");
            add("width(240)");
            add("talkr(This must be his house. I should check it out.)");
         }
         else if(param3 == "opening9")
         {
            add("pos(13,78)");
            add("colour(0)");
            add("width(240)");
            add("talk(No turning back now.)");
         }
         else if(param3 == "letter")
         {
            add("haltplayer()");
            add("textdelay(240)");
            add("pos(133,2)");
            add("colour(0)");
            add("width(270)");
            add("talkr(There\'s a package here, and a letter...)");
            add("fadeout()");
            add("delay(60)");
            add("textdelay(300)");
            add("pos(80,20)");
            add("colour(0)");
            add("width(240)");
            add("talkr(A gift, to anyone who seeks clarity.)");
            add("textdelay(300)");
            add("pos(80,60)");
            add("colour(0)");
            add("width(240)");
            add("talkr(If you\'ve come to see the edge, then this device will help reveal your way.)");
            add("textdelay(300)");
            add("pos(80,120)");
            add("colour(0)");
            add("width(240)");
            add("talkr(I hope you find what you\'re looking for.)");
            add("cleartext()");
            add("delay(60)");
            add("fadein()");
            add("textdelay(240)");
            add("pos(121,-2)");
            add("colour(0)");
            add("width(260)");
            add("talkr(It\'s some sort of machine...)");
            add("removedoor()");
            add("releaseplayer()");
            add("gotscanner()");
            add("scriptflag(20)");
            add("onscan()");
            add("pos(155,5)");
            add("colour(1)");
            add("width(260)");
            if(param2.newgameplusmode == 1)
            {
               add("talkr(Found mysterious device...   Press X to use.)");
            }
            else
            {
               add("talkr(Found cross section scanner! Press X to use.)");
            }
            add("fixdoor()");
            if(param2.newgameplusmode == 1)
            {
               add("pos(1,104)");
               add("colour(0)");
               add("width(280)");
               add("talk(Huh, weird. It\'s not working here?)");
            }
            else
            {
               add("pos(1,94)");
               add("colour(0)");
               add("width(280)");
               add("talk(Oh, I see! This should be useful.)");
            }
         }
         else if(param3 == "opening10")
         {
            if(param1.scriptflag < 21)
            {
               add("pos(9,98)");
               add("colour(0)");
               add("width(260)");
               add("talk(In a couple of weeks, this town will be gone.)");
               add("scriptflag(21)");
            }
         }
         else if(param3 == "opening11")
         {
            if(param1.scriptflag < 22)
            {
               add("pos(109,2)");
               add("colour(0)");
               add("width(280)");
               add("talkr(The world is shrinking. Every day, the edge gets closer and closer.)");
               add("scriptflag(22)");
            }
         }
         else if(param3 == "opening12")
         {
            if(param1.scriptflag < 23)
            {
               add("pos(113,10)");
               add("colour(0)");
               add("width(240)");
               add("talkr(Maybe one day the whole world will shrink to nothing.)");
               add("scriptflag(23)");
            }
         }
         else if(param3 == "opening13")
         {
            if(param1.scriptflag < 24)
            {
               add("scriptflag(24)");
            }
         }
         else if(param3 == "one1")
         {
            add("pos(193,30)");
            add("colour(0)");
            add("width(240)");
            add("talkr(So this is it?)");
         }
         else if(param3 == "one2")
         {
            add("pos(25,90)");
            add("colour(0)");
            add("width(240)");
            add("talk(I must be getting close now.)");
         }
         else if(param3 == "one3")
         {
            add("pos(9,94)");
            add("colour(0)");
            add("width(180)");
            add("talk(I need to watch my step around here...)");
         }
         else if(param3 == "one4")
         {
            add("pos(153,98)");
            add("colour(0)");
            add("width(210)");
            if(param2.newgameplusmode == 1)
            {
               add("talkr(This spinner should come in useful here.)");
            }
            else
            {
               add("talkr(This scanner should come in useful here.)");
            }
         }
         else if(param3 == "one5")
         {
            add("pos(157,102)");
            add("colour(0)");
            add("width(240)");
            add("talkr(I can figure this out.)");
         }
         else if(param3 == "intermission1_1")
         {
            if(param1.scriptflag < 25)
            {
               add("scriptflag(25)");
               add("pos(33,78)");
               add("colour(0)");
               add("width(240)");
               add("talk(I\'m back outside?)");
            }
         }
         else if(param3 == "intermission1_2")
         {
            if(param1.scriptflag < 26)
            {
               add("scriptflag(26)");
               add("pos(25,110)");
               add("colour(0)");
               add("width(240)");
               add("talk(What is this place?)");
            }
         }
         else if(param3 == "intermission1_3")
         {
            if(param1.scriptflag < 27)
            {
               add("scriptflag(27)");
               add("pos(9,78)");
               add("colour(0)");
               add("width(200)");
               add("talk(The edge must be further out than I thought.)");
            }
         }
         else if(param3 == "intermission1_4")
         {
            if(param1.scriptflag < 28)
            {
               add("scriptflag(28)");
               add("pos(5,94)");
               add("colour(0)");
               add("width(270)");
               add("talk(So be it. I\'m not turning back.)");
            }
         }
         else if(param3 == "intermission1_5")
         {
            if(param1.scriptflag < 29)
            {
               add("scriptflag(29)");
               add("pos(9,82)");
               add("colour(0)");
               add("width(220)");
               add("talk(I\'ve heard so many stories about this place.)");
            }
         }
         else if(param3 == "intermission1_6")
         {
            if(param1.scriptflag < 30)
            {
               add("scriptflag(30)");
               add("pos(5,90)");
               add("colour(0)");
               add("width(240)");
               add("talk(Stories of terrible things at the edge of the world.)");
            }
         }
         else if(param3 == "intermission1_7")
         {
            if(param1.scriptflag < 31)
            {
               add("scriptflag(31)");
               add("pos(9,94)");
               add("colour(0)");
               add("width(240)");
               add("talk(I don\'t believe the stories.)");
            }
         }
         else if(param3 == "intermission1_8")
         {
            if(param1.scriptflag < 32)
            {
               add("scriptflag(32)");
               add("pos(9,94)");
               add("colour(0)");
               add("width(240)");
               add("talk(I only believe what I can see for myself, with my own eyes.)");
            }
         }
         else if(param3 == "intermission1_9")
         {
            if(param1.scriptflag < 33)
            {
               add("scriptflag(33)");
               add("pos(9,102)");
               add("colour(0)");
               add("width(270)");
               add("talk(I\'m going to look over the edge, and see the truth for myself.)");
            }
         }
         else if(param3 == "two1")
         {
            add("pos(141,10)");
            add("colour(0)");
            add("width(240)");
            add("talkr(I feel like I understand better, the closer I get.)");
         }
         else if(param3 == "two2")
         {
            add("pos(25,110)");
            add("colour(0)");
            add("width(240)");
            add("talk(The way the world is.)");
         }
         else if(param3 == "two3")
         {
            add("pos(13,94)");
            add("colour(0)");
            add("width(240)");
            add("talk(I wonder if anyone else has ever gotten this close?)");
         }
         else if(param3 == "intermission2_1")
         {
            if(param1.scriptflag < 40)
            {
               add("scriptflag(40)");
               add("pos(165,6)");
               add("colour(0)");
               add("width(240)");
               add("talkr(It\'s becoming clearer.)");
            }
         }
         else if(param3 == "intermission2_2")
         {
            if(param1.scriptflag < 41)
            {
               add("scriptflag(41)");
               add("pos(5,90)");
               add("colour(0)");
               add("width(240)");
               add("talk(Just a moment, here and there.)");
            }
         }
         else if(param3 == "intermission2_3")
         {
            if(param1.scriptflag < 42)
            {
               add("scriptflag(42)");
               add("pos(13,110)");
               add("colour(0)");
               add("width(280)");
               add("talk(But I feel like the closer I get,)");
            }
         }
         else if(param3 == "intermission2_4")
         {
            if(param1.scriptflag < 43)
            {
               add("scriptflag(43)");
               add("pos(125,10)");
               add("colour(0)");
               add("width(240)");
               add("talkr(the more I see the strings that hold the world together.)");
            }
         }
         else if(param3 == "intermission2_5")
         {
            if(param1.scriptflag < 44)
            {
               add("scriptflag(44)");
               add("pos(17,78)");
               add("colour(0)");
               add("width(190)");
               add("talk(I can feel it.)");
            }
         }
         else if(param3 == "final1")
         {
            add("pos(105,34)");
            add("colour(0)");
            add("width(240)");
            add("talkr(Wait, I...   )");
         }
         else if(param3 == "final3")
         {
            add("pos(133,204)");
            add("colour(0)");
            add("width(240)");
            add("talk(I had no idea there was so much out here...)");
         }
         else if(param3 == "final4")
         {
            add("pos(125,18)");
            add("colour(0)");
            add("width(190)");
            add("talkr(I thought I caught a glimpse of the edge, just now.)");
         }
         else if(param3 == "final5")
         {
            add("pos(101,70)");
            add("colour(0)");
            add("width(140)");
            add("talk(Just for a moment...)");
         }
         else if(param3 == "final8")
         {
            add("pos(89,218)");
            add("colour(0)");
            add("width(240)");
            add("talk(No. Not yet.)");
         }
         else if(param3 == "final9")
         {
            add("pos(10,80)");
            add("colour(0)");
            add("width(190)");
            add("talk(I haven\'t reached it. Not yet.)");
         }
         else if(param3 == "final10")
         {
            add("runending()");
            add("pos(13,118)");
            add("colour(0)");
            add("width(240)");
            add("talk(I won\'t give up.)");
         }
         else if(param3 == "ending1")
         {
            add("pos(40,110)");
            add("colour(0)");
            add("width(240)");
            add("talk(I\'m going to see everything.)");
         }
         else if(param3 == "ending2")
         {
            add("pos(90,130)");
            add("colour(0)");
            add("width(240)");
            add("talk(The edge is in sight.)");
         }
         else if(param3 == "ending3")
         {
            add("pos(140,150)");
            add("colour(0)");
            add("width(240)");
            add("talk(Closer than ever.)");
         }
         else if(param3 == "savepoint1")
         {
            add("saveprogression(1)");
            add("saveflash()");
         }
         else if(param3 == "savepoint2")
         {
            add("saveprogression(2)");
            add("saveflash()");
         }
         else if(param3 == "savepoint3")
         {
            add("saveprogression(3)");
            add("saveflash()");
         }
         else if(param3 == "savepoint4")
         {
            add("saveprogression(4)");
            add("saveflash()");
         }
         else if(param3 == "savepoint5")
         {
            add("saveprogression(5)");
            add("saveflash()");
         }
         running = true;
      }
      
      public function add(param1:String) : void
      {
         commands[scriptlength] = param1;
         scriptlength = scriptlength + 1;
      }
      
      public function tokenize(param1:String) : void
      {
         j = 0;
         tempword = "";
         i = 0;
         while(i < param1.length)
         {
            currentletter = param1.substr(i,1);
            if(currentletter == "(" || currentletter == ")" || currentletter == ",")
            {
               words[j] = tempword;
               words[j] = words[j].toLowerCase();
               j = j + 1;
               tempword = "";
               if(j == 1 && words[0] == "talk")
               {
                  i = param1.length;
                  words[1] = help.Mid(param1,5,param1.length - 6);
               }
               else if(j == 1 && words[0] == "talkn")
               {
                  i = param1.length;
                  words[1] = help.Mid(param1,6,param1.length - 7);
               }
               else if(j == 1 && words[0] == "talkr")
               {
                  i = param1.length;
                  words[1] = help.Mid(param1,6,param1.length - 7);
               }
               else if(j == 1 && words[0] == "tname")
               {
                  i = param1.length;
                  words[1] = help.Mid(param1,6,param1.length - 7);
               }
               else if(j == 1 && words[0] == "speaker")
               {
                  i = param1.length;
                  words[1] = help.Mid(param1,8,param1.length - 9);
               }
            }
            else if(currentletter != " ")
            {
               tempword += currentletter;
            }
            i = i + 1;
         }
         if(tempword != "")
         {
            words[j] = tempword;
         }
      }
      
      public function run(param1:KeyPoll, param2:graphicsclass, param3:gameclass, param4:mapclass, param5:entityclass, param6:musicclass) : void
      {
         while(running && scriptdelay <= 0 && !param3.pausescript)
         {
            if(position < scriptlength)
            {
               tokenize(commands[position]);
               param3.press_left = false;
               param3.press_right = false;
               param3.press_action = false;
               param3.press_map = false;
               if(words[0] == "adjustplayer")
               {
                  i = param5.getplayer();
                  param5.entities[i].xp += int(words[1]);
                  param5.entities[i].yp += int(words[2]);
                  scriptdelay = 1;
               }
               else if(words[0] == "ifflag")
               {
                  if(param5.flags[int(words[1])] == 1)
                  {
                     load(param4,param3,words[2]);
                     position = position - 1;
                  }
               }
               else if(words[0] == "ifclear")
               {
                  if(int(words[1]) == 5 && param4.clear5)
                  {
                     load(param4,param3,words[2]);
                     position = position - 1;
                  }
                  else if(int(words[1]) == 6 && param4.clear6)
                  {
                     load(param4,param3,words[2]);
                     position = position - 1;
                  }
                  else if(int(words[1]) == 7 && param4.clear7)
                  {
                     load(param4,param3,words[2]);
                     position = position - 1;
                  }
               }
               else if(words[0] == "clear")
               {
                  if(int(words[1]) == 5)
                  {
                     param4.clearscript(5);
                  }
                  if(int(words[1]) == 6)
                  {
                     param4.clearscript(6);
                  }
                  if(int(words[1]) == 7)
                  {
                     param4.clearscript(7);
                  }
               }
               else if(words[0] == "gotscanner")
               {
                  param3.scantype = 0;
               }
               else if(words[0] == "ifflagstop")
               {
                  if(param5.flags[int(words[1])] == 1)
                  {
                     position = scriptlength;
                  }
               }
               else if(words[0] == "delay")
               {
                  scriptdelay = int(words[1]);
               }
               else if(words[0] == "textdelay")
               {
                  textdelay = int(words[1]);
               }
               else if(words[0] == "flash")
               {
                  param3.flashlight = int(words[1]);
               }
               else if(words[0] == "saveflash")
               {
                  param3.flashlight = 25;
                  param6.playef(9);
                  param4.saveactive = 1;
                  param3.savemessage = 120;
                  param3.savegame();
               }
               else if(words[0] == "saveprogression")
               {
                  if(int(words[1]) > param3.saveprogression)
                  {
                     param3.saveprogression = int(words[1]);
                  }
                  param3.savegame();
               }
               else if(words[0] == "shake")
               {
                  param3.screenshake = int(words[1]);
               }
               else if(words[0] == "runending")
               {
                  param3.endingstate = 1;
               }
               else if(words[0] == "walk")
               {
                  if(words[1] == "left")
                  {
                     param3.press_left = true;
                  }
                  else if(words[1] == "right")
                  {
                     param3.press_right = true;
                  }
                  else if(words[1] == "up")
                  {
                     param3.press_up = true;
                  }
                  else if(words[1] == "down")
                  {
                     param3.press_down = true;
                  }
                  scriptdelay = int(words[2]);
               }
               else if(words[0] == "pos")
               {
                  param2.reddotx = int(words[1]);
                  param2.reddoty = int(words[2]);
               }
               else if(words[0] == "colour")
               {
                  param2.boxcol = int(words[1]);
               }
               else if(words[0] == "width")
               {
                  param2.linewidth = int(words[1]);
               }
               else if(words[0] == "cleartext")
               {
                  if(param2.activetb > -1)
                  {
                     param2.textbox[param2.activetb].textboxstate = 4;
                  }
               }
               else if(words[0] == "talk")
               {
                  param3.pausescript = true;
                  param2.createtextbox(param2.txname,0,0,23,21,89);
                  param2.addline(param2.txname,words[1].toUpperCase());
                  param2.textboxposition(param2.reddotx,param2.reddoty,0);
                  param2.starttextbox();
                  if(textdelay > 0)
                  {
                     scriptdelay = textdelay;
                     textdelay = 0;
                  }
               }
               else if(words[0] == "talkr")
               {
                  param3.pausescript = true;
                  param2.createtextbox(param2.txname,0,0,23,21,89);
                  param2.addline(param2.txname,words[1].toUpperCase());
                  param2.textboxposition(param2.reddotx,param2.reddoty,1);
                  param2.starttextbox();
                  if(textdelay > 0)
                  {
                     scriptdelay = textdelay;
                     textdelay = 0;
                  }
               }
               else if(words[0] == "talkn")
               {
                  param3.pausescript = true;
                  param2.keepname = true;
                  param2.createtextbox(param2.txname,0,0,23,21,89);
                  param2.addline(param2.txname,words[1].toUpperCase());
                  param2.textboxposition(0,0,0);
                  param2.starttextbox();
               }
               else if(words[0] == "removedoor")
               {
                  param4.setobj(6,7,33);
               }
               else if(words[0] == "fixdoor")
               {
                  param4.setobj(6,7,1000);
               }
               else if(words[0] == "tname")
               {
                  param2.txname = words[1];
                  param2.speakernum = param2.activenpc;
                  param2.speaker = param2.activenpcscript;
               }
               else if(words[0] == "haltplayer")
               {
                  param3.scriptmovecheck = false;
               }
               else if(words[0] == "releaseplayer")
               {
                  param3.scriptmovecheck = true;
               }
               else if(words[0] == "scriptflag")
               {
                  param4.scriptflag = int(words[1]);
               }
               else if(words[0] == "fadeout")
               {
                  param2.fademode = 1;
               }
               else if(words[0] == "fadein")
               {
                  param2.fademode = 3;
               }
               else if(words[0] == "cleartext")
               {
                  if(param2.activetb > -1)
                  {
                     param2.textbox[param2.activetb].textboxstate = 4;
                  }
               }
               else if(words[0] == "setflag")
               {
                  param5.flags[int(words[1])] = 1;
               }
               else if(words[0] == "ondeath")
               {
                  param3.ondeath = true;
               }
               else if(words[0] == "onscan")
               {
                  param3.onscan = true;
               }
               else if(words[0] == "clearflag")
               {
                  param5.flags[int(words[1])] = 0;
               }
               else if(words[0] == "removenpc")
               {
                  i = 0;
                  while(i < param5.nentity)
                  {
                     if(param5.entities[i].script == words[1])
                     {
                        param5.entities[i].active = false;
                     }
                     i = i + 1;
                  }
               }
               else if(words[0] == "cutscenemode")
               {
                  if(words[1] == "on")
                  {
                     param3.hascontrol = false;
                  }
                  else if(words[1] == "off")
                  {
                     param3.hascontrol = true;
                  }
               }
               position = position + 1;
            }
            else
            {
               running = false;
            }
         }
         if(scriptdelay > 0)
         {
            scriptdelay = scriptdelay - 1;
            if(scriptdelay == 0)
            {
               if(param2.activetb > -1)
               {
                  param2.textbox[param2.activetb].textboxstate = 4;
               }
            }
         }
      }
   }
}

