package
{
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   
   public class mapclass
   {
      
      private var contents:Array = [];
      
      private var heightmap:Array = [];
      
      private var objmap:Array = [];
      
      private var backupcontents:Array = [];
      
      private var backupheightmap:Array = [];
      
      private var backupobjmap:Array = [];
      
      public var vmult:Array = [];
      
      public var tmap:Array = [];
      
      public var temp:int;
      
      public var temp2:int;
      
      public var temp3:int;
      
      public var tempbool:Boolean;
      
      public var door:int;
      
      public var previousdoor:int;
      
      public var previousdir:int;
      
      public var previousroom:int;
      
      public var i:int;
      
      public var j:int;
      
      public var k:int;
      
      public var background:int;
      
      public var xoffset:int;
      
      public var yoffset:int;
      
      public var movingplatformdir:int;
      
      public var movingplatformstate:int;
      
      public var movingplatformdelay:int;
      
      public var movingplatformupdate:int;
      
      public var movingplatforms:Boolean = false;
      
      public var hexmode:Boolean = false;
      
      public var scriptflag:int;
      
      public var savepoint:Boolean;
      
      public var savex:int;
      
      public var savey:int;
      
      public var saveactive:int;
      
      public var rotationoffset:int = 0;
      
      public var oldschooldoors:Boolean = true;
      
      public var clear5:Boolean;
      
      public var clear6:Boolean;
      
      public var clear7:Boolean;
      
      public function mapclass()
      {
         super();
         i = 0;
         while(i < 11)
         {
            vmult.push(int(i * 11));
            i = i + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               contents.push(0);
               heightmap.push(0);
               objmap.push(0);
               backupcontents.push(0);
               backupheightmap.push(0);
               backupobjmap.push(0);
               i = i + 1;
            }
            j = j + 1;
         }
         door = -1;
         previousdoor = -1;
         previousroom = 0;
         previousdir = 0;
         clear5 = false;
         clear6 = false;
         clear7 = false;
         scriptflag = 0;
         savepoint = false;
         saveactive = 0;
         savex = 0;
         savey = 0;
         movingplatformdir = 0;
         movingplatformstate = 0;
         movingplatformdelay = 0;
         movingplatformupdate = 0;
      }
      
      public function clearscript(param1:int) : void
      {
         j = 0;
         while(j < 9)
         {
            i = 0;
            while(i < 9)
            {
               if(object(i,j) == param1)
               {
                  setobj(i,j,0);
               }
               i = i + 1;
            }
            j = j + 1;
         }
         if(param1 == 5)
         {
            clear5 = true;
         }
         if(param1 == 6)
         {
            clear6 = true;
         }
         if(param1 == 7)
         {
            clear7 = true;
         }
      }
      
      public function addsavepoint() : void
      {
         j = 0;
         while(j < 9)
         {
            i = 0;
            while(i < 9)
            {
               if(object(i,j) == 7)
               {
                  savepoint = true;
                  saveactive = 0;
                  savex = i;
                  savey = j;
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function collide(param1:int, param2:int) : Boolean
      {
         if(param1 < 0 || param2 < 0 || param1 >= 20 || param2 >= 14)
         {
            return false;
         }
         if(contents[param1 + vmult[param2]] == 2)
         {
            return true;
         }
         return false;
      }
      
      public function fillcontent(param1:Array) : void
      {
         var _loc2_:Array = null;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               contents[i + vmult[j]] = 0;
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 9)
         {
            _loc2_ = [];
            _loc2_ = param1[j].split(",");
            i = 0;
            while(i < 9)
            {
               contents[i + 1 + vmult[j + 1]] = _loc2_[i];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function fillbackupcontent(param1:Array) : void
      {
         var _loc2_:Array = null;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupcontents[i + vmult[j]] = 0;
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 9)
         {
            _loc2_ = [];
            _loc2_ = param1[j].split(",");
            i = 0;
            while(i < 9)
            {
               backupcontents[i + 1 + vmult[j + 1]] = _loc2_[i];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function fillcontentp20(param1:Array, param2:int = 20, param3:int = 0) : void
      {
         var _loc4_:Array = null;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               contents[i + vmult[j]] = 0;
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 9)
         {
            _loc4_ = [];
            _loc4_ = param1[j].split(",");
            i = 0;
            while(i < 9)
            {
               if(_loc4_[i] == 0)
               {
                  contents[i + 1 + vmult[j + 1]] = _loc4_[i];
               }
               else if(_loc4_[i] == 1)
               {
                  contents[i + 1 + vmult[j + 1]] = param2;
               }
               else
               {
                  contents[i + 1 + vmult[j + 1]] = int(_loc4_[i]) + param2 - param3;
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function converttooutside() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               if(contents[i + vmult[j]] > 0)
               {
                  var _loc1_:Number = i + vmult[j];
                  var _loc2_:Number = contents[_loc1_] + 19;
                  contents[_loc1_] = _loc2_;
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function converttoinside() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               var _loc1_:Number = i + vmult[j];
               var _loc2_:Number = contents[_loc1_] - 19;
               contents[_loc1_] = _loc2_;
               if(contents[i + vmult[j]] < 0)
               {
                  contents[i + vmult[j]] = 0;
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function fillheight(param1:Array) : void
      {
         var _loc2_:Array = null;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               heightmap[i + vmult[j]] = 0;
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 9)
         {
            _loc2_ = [];
            _loc2_ = param1[j].split(",");
            i = 0;
            while(i < 9)
            {
               heightmap[i + 1 + vmult[j + 1]] = _loc2_[i];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function fillbackupheight(param1:Array) : void
      {
         var _loc2_:Array = null;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupheightmap[i + vmult[j]] = 0;
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 9)
         {
            _loc2_ = [];
            _loc2_ = param1[j].split(",");
            i = 0;
            while(i < 9)
            {
               backupheightmap[i + 1 + vmult[j + 1]] = _loc2_[i];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function fixlevels() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               if(contents[i + vmult[j]] == 0)
               {
                  heightmap[i + vmult[j]] = -1;
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function setupmovingplatforms() : void
      {
         movingplatforms = true;
         movingplatformdir = 0;
         movingplatformstate = 16;
         movingplatformdelay = 0;
         movingplatformupdate = 0;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupcontents[i + vmult[j]] = 0;
               backupheightmap[i + vmult[j]] = (heightmap[i + vmult[j]] - 1) * 8;
               i = i + 1;
            }
            j = j + 1;
         }
         backupcontents[2 + vmult[1]] = 1;
         backupcontents[7 + vmult[6]] = 2;
         backupcontents[3 + vmult[2]] = 1;
         backupcontents[4 + vmult[2]] = 1;
         backupcontents[5 + vmult[2]] = 1;
         backupcontents[3 + vmult[6]] = 1;
         backupcontents[4 + vmult[6]] = 1;
         backupcontents[5 + vmult[6]] = 1;
         backupcontents[2 + vmult[3]] = 2;
         backupcontents[2 + vmult[4]] = 2;
         backupcontents[2 + vmult[5]] = 2;
         backupcontents[6 + vmult[3]] = 2;
         backupcontents[6 + vmult[4]] = 2;
         backupcontents[6 + vmult[5]] = 2;
      }
      
      public function disablemovingplatforms() : void
      {
         movingplatforms = false;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupcontents[i + vmult[j]] = 0;
               backupheightmap[i + vmult[j]] = 0;
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function adjustmovingplatforms() : void
      {
         movingplatformdir = 0;
         movingplatformstate = 16;
         movingplatformdelay = 0;
         movingplatformupdate = 0;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               if(backupcontents[i + vmult[j]] > 0)
               {
                  backupheightmap[i + vmult[j]] = (heightmap[i + vmult[j]] - 1) * 8;
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function platformmovingup(param1:int, param2:int) : Boolean
      {
         if(backupcontents[param1 + 1 + vmult[param2 + 1]] == 1)
         {
            return movingplatformdir > 0;
         }
         if(backupcontents[param1 + 1 + vmult[param2 + 1]] == 2)
         {
            return movingplatformdir < 0;
         }
         if(backupcontents[param1 + 1 + vmult[param2 + 1]] == 3)
         {
            return movingplatformdir > 0;
         }
         if(backupcontents[param1 + 1 + vmult[param2 + 1]] == 4)
         {
            return movingplatformdir < 0;
         }
         return false;
      }
      
      public function removelockeddoors() : void
      {
         j = 0;
         while(j < 9)
         {
            i = 0;
            while(i < 9)
            {
               if(object(i,j) == 8)
               {
                  setobj(i,j,0);
               }
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function updatemovingplatforms(param1:gameclass) : void
      {
         movingplatformupdate = 0;
         if(movingplatformdelay > 0)
         {
            movingplatformdelay = movingplatformdelay - 1;
         }
         else
         {
            movingplatformupdate = 1;
            if(movingplatformstate % 2 == 0)
            {
               movingplatformupdate = 2;
            }
            if(movingplatformstate < 32)
            {
               movingplatformdir = 1;
               movingplatformstate = movingplatformstate + 1;
               movingplatformdelay = 3;
            }
            else if(movingplatformstate < 64)
            {
               movingplatformdir = 0;
               movingplatformstate = movingplatformstate + 1;
               movingplatformdelay = 3;
            }
            else if(movingplatformstate < 96)
            {
               movingplatformdir = -1;
               movingplatformstate = movingplatformstate + 1;
               movingplatformdelay = 3;
            }
            else if(movingplatformstate < 128)
            {
               movingplatformdir = 0;
               movingplatformstate = movingplatformstate + 1;
               movingplatformdelay = 3;
               if(movingplatformstate == 128)
               {
                  movingplatformstate = 0;
               }
            }
         }
         if(movingplatformupdate >= 1)
         {
            j = 0;
            while(j < 11)
            {
               i = 0;
               while(i < 11)
               {
                  if(backupcontents[i + vmult[j]] > 0)
                  {
                     if(backupcontents[i + vmult[j]] == 1)
                     {
                        if(movingplatformupdate == 2)
                        {
                           var _loc2_:Number = i + vmult[j];
                           var _loc3_:Number = backupheightmap[_loc2_] + movingplatformdir;
                           backupheightmap[_loc2_] = _loc3_;
                        }
                     }
                     else if(backupcontents[i + vmult[j]] == 2)
                     {
                        if(movingplatformupdate == 2)
                        {
                           _loc3_ = i + vmult[j];
                           _loc2_ = backupheightmap[_loc3_] - movingplatformdir;
                           backupheightmap[_loc3_] = _loc2_;
                        }
                     }
                     else if(backupcontents[i + vmult[j]] == 3)
                     {
                        _loc2_ = i + vmult[j];
                        _loc3_ = backupheightmap[_loc2_] + movingplatformdir;
                        backupheightmap[_loc2_] = _loc3_;
                     }
                     else if(backupcontents[i + vmult[j]] == 4)
                     {
                        _loc3_ = i + vmult[j];
                        _loc2_ = backupheightmap[_loc3_] - movingplatformdir;
                        backupheightmap[_loc3_] = _loc2_;
                     }
                  }
                  i = i + 1;
               }
               j = j + 1;
            }
         }
      }
      
      public function processrotation(param1:gameclass) : void
      {
         if(param1.rotationstate == 1)
         {
            param1.rotationdelay--;
            if(param1.rotationdelay <= 0)
            {
               param1.rotationdelay = 5;
               param1.rotation3d++;
               if(param1.rotation3d == 3)
               {
                  param1.rotation3d = -3;
                  rotate(param1,1);
                  param1.rotationstate = 2;
               }
            }
         }
         else if(param1.rotationstate == 2)
         {
            param1.rotationdelay--;
            if(param1.rotationdelay <= 0)
            {
               param1.rotationdelay = 5;
               param1.rotation3d++;
               if(param1.rotation3d == 0)
               {
                  param1.rotationstate = 0;
               }
            }
         }
      }
      
      public function rotate(param1:gameclass, param2:int) : void
      {
         if(param2 >= 1)
         {
            rotatemap(param1);
         }
         if(param2 >= 2)
         {
            rotatemap(param1);
         }
         if(param2 >= 3)
         {
            rotatemap(param1);
         }
      }
      
      public function rotatemap(param1:gameclass) : void
      {
         backupcont();
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               contents[10 - j + vmult[i]] = backupcontents[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               if(contents[i + vmult[j]] == 2)
               {
                  contents[i + vmult[j]] = 5;
               }
               else if(contents[i + vmult[j]] == 3)
               {
                  contents[i + vmult[j]] = 4;
               }
               else if(contents[i + vmult[j]] == 4)
               {
                  contents[i + vmult[j]] = 2;
               }
               else if(contents[i + vmult[j]] == 5)
               {
                  contents[i + vmult[j]] = 3;
               }
               i = i + 1;
            }
            j = j + 1;
         }
         backupheight();
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               heightmap[10 - j + vmult[i]] = backupheightmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         backupobjects();
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               objmap[10 - j + vmult[i]] = backupobjmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               if(objmap[i + vmult[j]] == 1)
               {
                  param1.px = i - 1;
                  param1.py = j - 1;
               }
               i = i + 1;
            }
            j = j + 1;
         }
         rotationoffset = (rotationoffset + 1) % 4;
      }
      
      public function backupheight() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupheightmap[i + vmult[j]] = heightmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function backupcont() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupcontents[i + vmult[j]] = contents[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function backupobjects() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupobjmap[i + vmult[j]] = objmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function swapmap() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupobjmap[i + vmult[j]] = contents[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               contents[i + vmult[j]] = backupcontents[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupcontents[i + vmult[j]] = backupobjmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupobjmap[i + vmult[j]] = heightmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               heightmap[i + vmult[j]] = backupheightmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               backupheightmap[i + vmult[j]] = backupobjmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function translateplayer(param1:gameclass) : void
      {
         if(param1.swapmap == 1)
         {
            if(param1.px == 3 && param1.py == 3)
            {
               param1.px = 4;
               param1.py = 4;
            }
            else if(param1.px == 5 && param1.py == 6)
            {
               param1.px = 6;
               param1.py = 7;
            }
            else if(param1.px == 6 && param1.py == 3)
            {
               param1.px = 7;
               param1.py = 4;
            }
            else if(param1.px == 6 && param1.py == 4)
            {
               param1.px = 7;
               param1.py = 5;
            }
            else if(param1.px == 6 && param1.py == 5)
            {
               param1.px = 7;
               param1.py = 6;
            }
            else if(param1.px == 6 && param1.py == 6)
            {
               param1.px = 7;
               param1.py = 7;
            }
         }
         else if(param1.px == 4 && param1.py == 4)
         {
            param1.px = 3;
            param1.py = 3;
         }
         else if(param1.px == 6 && param1.py == 7)
         {
            param1.px = 5;
            param1.py = 6;
         }
         else if(param1.px == 7 && param1.py == 4)
         {
            param1.px = 6;
            param1.py = 3;
         }
         else if(param1.px == 7 && param1.py == 5)
         {
            param1.px = 6;
            param1.py = 4;
         }
         else if(param1.px == 7 && param1.py == 6)
         {
            param1.px = 6;
            param1.py = 5;
         }
         else if(param1.px == 7 && param1.py == 7)
         {
            param1.px = 6;
            param1.py = 6;
         }
         param1.pjump = height(param1.px,param1.py) * 8;
      }
      
      public function restoreheight() : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               heightmap[i + vmult[j]] = backupheightmap[i + vmult[j]];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function levelheight(param1:int) : void
      {
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               heightmap[i + vmult[j]] = param1;
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function fillobject(param1:Array) : void
      {
         var _loc2_:Array = null;
         j = 0;
         while(j < 11)
         {
            i = 0;
            while(i < 11)
            {
               objmap[i + vmult[j]] = 0;
               i = i + 1;
            }
            j = j + 1;
         }
         j = 0;
         while(j < 9)
         {
            _loc2_ = [];
            _loc2_ = param1[j].split(",");
            i = 0;
            while(i < 9)
            {
               objmap[i + 1 + vmult[j + 1]] = _loc2_[i];
               i = i + 1;
            }
            j = j + 1;
         }
      }
      
      public function collideat(param1:int, param2:int, param3:int, param4:int = 0) : int
      {
         temp = 0;
         temp2 = 0;
         if(param1 >= -1 && param2 >= -1 && param1 < 10 && param2 < 10)
         {
            temp = contents[param1 + 1 + vmult[param2 + 1]];
            temp2 = heightmap[param1 + 1 + vmult[param2 + 1]] * 8;
            temp3 = objmap[param1 + 1 + vmult[param2 + 1]];
            if(movingplatforms)
            {
               if(backupcontents[param1 + 1 + vmult[param2 + 1]] > 0)
               {
                  temp2 = backupheightmap[param1 + 1 + vmult[param2 + 1]] + 8;
               }
            }
            tempbool = false;
            if(param4 == 0)
            {
               if(temp2 <= param3)
               {
                  tempbool = true;
               }
            }
            else if(param4 == 1)
            {
               if(temp2 >= param3)
               {
                  tempbool = true;
               }
               if(temp2 <= 8)
               {
                  tempbool = true;
               }
            }
            if(tempbool)
            {
               if(temp3 >= 10 && oldschooldoors || temp3 >= 1000 && !oldschooldoors)
               {
                  if(Math.abs(param3 - temp2) < 2)
                  {
                     door = temp3 - 10;
                     return 1;
                  }
                  return 0;
               }
               if(temp3 == 4)
               {
                  return 1;
               }
               if(temp3 == 5)
               {
                  return 1;
               }
               if(temp3 == 6)
               {
                  return 1;
               }
               if(temp3 == 7)
               {
                  return 1;
               }
               if(temp3 > 1)
               {
                  return 0;
               }
               if(temp >= 20)
               {
                  return 1;
               }
               if(temp == 2)
               {
                  return 1;
               }
               if(temp == 1)
               {
                  return 1;
               }
               if(temp == 0)
               {
                  return 1;
               }
            }
            return 0;
         }
         return 0;
      }
      
      public function setfloor(param1:int, param2:int, param3:int, param4:int = 0) : void
      {
         param1++;
         param2++;
         contents[param1 + vmult[param2]] = param3 + param4;
      }
      
      public function at(param1:int, param2:int) : int
      {
         param1++;
         param2++;
         return contents[param1 + vmult[param2]];
      }
      
      public function atbackup(param1:int, param2:int) : int
      {
         param1++;
         param2++;
         return backupcontents[param1 + vmult[param2]];
      }
      
      public function setheight(param1:int, param2:int, param3:int) : void
      {
         param1++;
         param2++;
         heightmap[param1 + vmult[param2]] = param3;
      }
      
      public function trueheight(param1:int, param2:int) : int
      {
         if(movingplatforms)
         {
            if(backupcontents[param1 + 1 + vmult[param2 + 1]] > 0)
            {
               return (heightbackup(param1,param2) - heightbackup(param1,param2) % 8) / 8 + 1;
            }
            return height(param1,param2);
         }
         return height(param1,param2);
      }
      
      public function height(param1:int, param2:int) : int
      {
         param1++;
         param2++;
         if(contents[param1 + vmult[param2]] == 84)
         {
            return -1;
         }
         return heightmap[param1 + vmult[param2]];
      }
      
      public function heightbackup(param1:int, param2:int) : int
      {
         param1++;
         param2++;
         return backupheightmap[param1 + vmult[param2]];
      }
      
      public function setobj(param1:int, param2:int, param3:int) : void
      {
         param1++;
         param2++;
         objmap[param1 + vmult[param2]] = param3;
      }
      
      public function object(param1:int, param2:int) : int
      {
         param1++;
         param2++;
         return objmap[param1 + vmult[param2]];
      }
      
      public function traceout() : void
      {
         var _loc1_:String = null;
         _loc1_ = "";
         trace("case :");
         trace("  tmap = new Array();");
         _loc1_ = "";
         j = 0;
         while(j < 9)
         {
            _loc1_ = "";
            i = 0;
            while(i < 9)
            {
               _loc1_ += String(at(i,j));
               if(i != 8)
               {
                  _loc1_ += ",";
               }
               i = i + 1;
            }
            trace("  tmap.push(\"" + _loc1_ + "\");");
            j = j + 1;
         }
         trace("  fillcontent(tmap);");
         trace("  ");
         trace("  tmap = new Array();");
         _loc1_ = "";
         j = 0;
         while(j < 9)
         {
            _loc1_ = "";
            i = 0;
            while(i < 9)
            {
               if(height(i,j) < 0)
               {
                  _loc1_ += "0";
               }
               else
               {
                  _loc1_ += String(height(i,j));
               }
               if(i != 8)
               {
                  _loc1_ += ",";
               }
               i = i + 1;
            }
            trace("  tmap.push(\"" + _loc1_ + "\");");
            j = j + 1;
         }
         trace("  fillheight(tmap);");
         trace("  ");
         trace("  tmap = new Array();");
         _loc1_ = "";
         j = 0;
         while(j < 9)
         {
            _loc1_ = "";
            i = 0;
            while(i < 9)
            {
               _loc1_ += String(object(i,j));
               if(i != 8)
               {
                  _loc1_ += ",";
               }
               i = i + 1;
            }
            trace("  tmap.push(\"" + _loc1_ + "\");");
            j = j + 1;
         }
         trace("  fillobject(tmap);");
         trace("  ");
         trace("  fixlevels();");
         if(xoffset != 0 || yoffset != 0)
         {
            trace("  ");
            if(xoffset != 0)
            {
               trace("  xoffset = " + String(xoffset) + ";");
            }
            if(yoffset != 0)
            {
               trace("  yoffset = " + String(yoffset) + ";");
            }
         }
         trace("break;");
      }
      
      public function loadlevel(param1:int, param2:entityclass) : void
      {
         xoffset = 0;
         yoffset = 0;
         savepoint = false;
         previousroom = 0;
         switch(param1)
         {
            case -99:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 1:
               tmap = [];
               tmap.push("1,1,1,1,1,0,0,0,0");
               tmap.push("5,1,0,0,1,0,0,0,0");
               tmap.push("1,1,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,1");
               tmap.push("0,0,0,0,1,1,1,1,5");
               tmap.push("1,1,1,0,1,0,0,0,1");
               tmap.push("1,0,0,0,1,0,0,0,0");
               tmap.push("1,1,0,0,1,0,0,0,0");
               tmap.push("1,3,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("2,2,3,4,5,1,1,2,1");
               tmap.push("2,2,1,1,5,1,1,2,2");
               tmap.push("2,2,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,2,2");
               tmap.push("1,1,1,1,1,1,1,2,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 2:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("5,1,1,1,0,1,1,1,5");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1,0,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,5,1,5,1");
               tmap.push("1,1,1,1,1,5,5,5,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,51");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 3:
               tmap = [];
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,1,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,4,4,4,1,1,1");
               tmap.push("1,1,1,1,4,1,1,1,1");
               tmap.push("1,1,4,1,4,1,4,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,4,1,1,1,4,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,4,1,4,1,4,1,1");
               tmap.push("1,1,1,1,4,1,1,10,1");
               tmap.push("1,1,1,4,4,4,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 4:
               tmap = [];
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,1");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,2,1,1,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,4,4,4,1,1,1");
               tmap.push("1,1,1,1,4,1,1,1,1");
               tmap.push("1,1,4,1,4,1,4,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,4,1,4,1,4,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,4,1,4,1,4,1,8");
               tmap.push("1,1,1,1,4,1,1,1,1");
               tmap.push("1,1,1,4,4,4,12,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 5:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,1,1,1,1,1,0");
               tmap.push("0,0,0,1,1,1,0,1,0");
               tmap.push("0,0,0,1,1,0,0,1,0");
               tmap.push("1,0,0,1,0,0,0,1,0");
               tmap.push("5,1,1,1,1,1,1,1,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,1,1");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,4,3,2,1,4,0");
               tmap.push("0,0,0,3,2,1,0,7,0");
               tmap.push("0,0,0,2,1,0,0,10,0");
               tmap.push("1,0,0,1,0,0,0,13,0");
               tmap.push("1,1,1,4,7,10,13,16,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,30,2");
               tmap.push("0,0,0,0,0,0,0,8,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,4,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 6:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1,1,1,1");
               tmap.push("0,0,0,0,1,1,1,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,1,1,1,0,0,0,0");
               tmap.push("0,0,1,1,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,1");
               tmap.push("0,0,1,0,0,0,0,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,2,3,4,3,2,1,1");
               tmap.push("1,1,3,5,5,4,3,1,1");
               tmap.push("1,1,4,5,6,5,4,1,1");
               tmap.push("1,1,3,4,5,5,3,1,1");
               tmap.push("1,1,2,3,4,3,2,1,1");
               tmap.push("1,1,1,1,1,1,1,1,11");
               tmap.push("1,1,1,1,1,1,1,1,10");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 7:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("1,0,0,0,0,0,0,1,0");
               tmap.push("5,1,1,1,0,0,0,1,0");
               tmap.push("1,0,0,1,1,0,0,1,0");
               tmap.push("0,0,0,1,0,1,0,1,0");
               tmap.push("0,0,0,1,0,0,1,1,0");
               tmap.push("0,0,0,1,0,0,0,1,0");
               tmap.push("0,0,0,1,1,1,1,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,11,11,11");
               tmap.push("3,1,1,1,1,1,1,11,1");
               tmap.push("3,3,3,3,1,1,1,11,1");
               tmap.push("3,1,1,2,5,1,1,11,1");
               tmap.push("1,1,1,1,1,7,1,11,1");
               tmap.push("1,1,1,1,1,1,9,11,1");
               tmap.push("1,1,1,1,1,1,1,11,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,100,2");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 8:
               tmap = [];
               tmap.push("0,1,1,1,1,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,1,0,1,0,0");
               tmap.push("1,1,0,0,0,0,0,0,0");
               tmap.push("5,1,0,0,0,0,1,0,0");
               tmap.push("1,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,1,1,0,1");
               tmap.push("0,0,0,0,1,0,0,1,5");
               tmap.push("0,0,0,0,1,1,1,1,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,2,3,3,4,3,1,1");
               tmap.push("1,1,2,1,1,1,5,1,1");
               tmap.push("1,1,1,1,5,6,5,1,1");
               tmap.push("1,1,1,1,7,1,1,1,1");
               tmap.push("1,1,1,1,7,7,7,1,7");
               tmap.push("1,1,1,1,7,1,1,7,7");
               tmap.push("1,1,1,1,7,7,7,7,7");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,64");
               tmap.push("0,0,0,0,4,0,0,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               yoffset = 16;
               break;
            case 9:
               tmap = [];
               tmap.push("1,2,1,0,0,0,0,0,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("1,0,0,0,0,0,0,1,0");
               tmap.push("5,1,1,1,1,1,1,1,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("7,7,7,1,1,1,1,1,1");
               tmap.push("1,7,6,5,4,3,2,1,1");
               tmap.push("1,6,1,1,1,1,1,2,1");
               tmap.push("1,5,1,1,1,1,1,3,1");
               tmap.push("1,1,1,1,1,1,1,4,1");
               tmap.push("1,1,1,1,1,1,1,5,1");
               tmap.push("10,1,1,1,1,1,1,6,1");
               tmap.push("10,10,10,10,10,9,8,7,1");
               tmap.push("10,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,36,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,7,7,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,4,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,6,0");
               tmap.push("0,5,0,0,0,0,0,6,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 48;
               break;
            case 10:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("4,1,0,1,1,1,0,0,0");
               tmap.push("1,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,1,0,1,4,0");
               tmap.push("0,0,0,1,1,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,7,1");
               tmap.push("1,1,1,1,5,1,7,7,1");
               tmap.push("1,1,1,5,5,5,1,7,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("140,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 11:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("1,0,0,1,1,1,1,1,4");
               tmap.push("4,1,1,1,1,1,0,0,1");
               tmap.push("1,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("9,1,1,5,4,3,2,1,1");
               tmap.push("9,9,9,6,9,9,1,1,1");
               tmap.push("9,1,1,7,8,9,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("47,0,0,0,0,0,0,0,2");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 12:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,4,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,1,1,1,1,1,5,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,2,1,1,1,1,1,1,1");
               tmap.push("1,3,1,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,11,1");
               tmap.push("1,6,7,8,9,10,11,11,1");
               tmap.push("1,1,1,1,1,1,1,11,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,45,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 48;
               yoffset = 32;
               break;
            case 13:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               tmap.push("0,0,1,1,1,1,0,0,0");
               tmap.push("1,0,1,1,1,0,0,0,0");
               tmap.push("5,1,1,1,1,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,2,2,2");
               tmap.push("1,1,1,1,1,1,1,2,1");
               tmap.push("1,1,1,1,1,6,5,2,1");
               tmap.push("1,1,1,1,1,9,4,2,1");
               tmap.push("1,1,1,1,1,12,3,2,1");
               tmap.push("1,1,6,9,12,15,1,1,1");
               tmap.push("2,1,5,4,3,1,1,1,1");
               tmap.push("2,2,2,2,2,1,1,1,1");
               tmap.push("2,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,71,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 24;
               break;
            case 14:
               tmap = [];
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,0,4,1,1,0,0,0,0");
               tmap.push("0,0,1,0,1,1,1,0,0");
               tmap.push("0,0,0,0,1,1,1,0,0");
               tmap.push("0,0,0,1,1,1,1,0,0");
               tmap.push("0,0,0,1,1,1,1,0,0");
               tmap.push("0,0,0,0,1,1,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,9,1,1,1,1,1,1");
               tmap.push("1,1,9,9,9,1,1,1,1");
               tmap.push("1,1,9,1,9,2,1,1,1");
               tmap.push("1,1,1,1,9,5,1,1,1");
               tmap.push("1,1,1,6,9,5,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,26,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 35;
               break;
            case 15:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,1,0,1,1,1,1,5");
               tmap.push("0,0,0,0,1,0,0,0,1");
               tmap.push("0,0,0,0,1,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,3");
               tmap.push("1,1,3,1,3,3,3,3,3");
               tmap.push("1,1,1,1,3,1,1,1,3");
               tmap.push("1,1,1,1,3,1,11,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,1,3,3,3,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 16:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("4,1,1,0,0,0,0,0,0");
               tmap.push("1,0,1,1,1,0,0,0,0");
               tmap.push("0,0,0,0,1,1,1,0,1");
               tmap.push("0,0,0,0,0,0,1,1,4");
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("2,1,1,1,1,1,1,1,1");
               tmap.push("2,2,2,1,1,1,1,1,1");
               tmap.push("2,1,4,4,4,1,1,1,1");
               tmap.push("1,1,1,1,6,6,6,1,8");
               tmap.push("1,1,1,1,1,1,8,8,8");
               tmap.push("1,1,1,1,1,1,1,1,8");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("66,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 17:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,1,1,5,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,1,0,1,0,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("1,1,1,1,1,1,1,4,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,0,0,0,0,5,5,5,0");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,3,0,5,0,7,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,5,0");
               tmap.push("5,5,5,5,5,5,5,5,0");
               tmap.push("0,0,0,0,0,0,0,5,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,45,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 18:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,1,3,1");
               tmap.push("0,0,0,0,0,0,1,1,0");
               tmap.push("0,0,0,0,0,1,1,0,0");
               tmap.push("0,0,0,0,1,1,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,12,12,12");
               tmap.push("1,1,1,1,1,1,9,12,1");
               tmap.push("1,1,1,1,1,5,8,1,1");
               tmap.push("1,1,1,1,1,4,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,43,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 19:
               tmap = [];
               tmap.push("0,0,0,0,0,1,3,1,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,5,5,5,1");
               tmap.push("1,1,1,1,1,1,5,1,1");
               tmap.push("1,1,1,1,1,1,5,1,1");
               tmap.push("1,1,1,1,1,1,5,1,1");
               tmap.push("1,1,1,1,1,5,5,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,2,0,2,0");
               tmap.push("0,0,0,0,0,0,5,0,0");
               tmap.push("0,0,4,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,6,0,0");
               tmap.push("0,0,0,0,7,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,59,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = -16;
               yoffset = 16;
               break;
            case 20:
               tmap = [];
               tmap.push("0,0,1,2,1,0,0,0,0");
               tmap.push("0,1,0,1,0,0,0,0,0");
               tmap.push("0,1,0,1,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,1,0,0");
               tmap.push("0,1,1,1,1,1,1,0,0");
               tmap.push("1,2,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,6,1,1,1,1,1,1,1");
               tmap.push("1,6,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,3,1,1,1,1,1,1,1");
               tmap.push("1,2,1,1,1,1,16,1,1");
               tmap.push("1,1,4,7,10,13,16,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,2,67,2,0,0,0,0");
               tmap.push("0,0,0,8,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,4,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 32;
               yoffset = 40;
               break;
            case 21:
               tmap = [];
               tmap.push("1,2,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,1,1,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,1,1,0");
               tmap.push("0,0,0,0,0,0,1,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("3,3,3,1,1,1,1,1,1");
               tmap.push("1,3,1,1,1,1,1,1,1");
               tmap.push("1,3,3,1,1,1,1,1,1");
               tmap.push("1,3,3,1,4,1,1,1,1");
               tmap.push("1,1,1,1,4,1,5,5,1");
               tmap.push("1,1,1,1,1,1,5,5,1");
               tmap.push("1,1,1,1,1,1,1,5,1");
               tmap.push("1,1,1,1,1,1,5,5,5");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,52,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,0,0,0,0,0,2,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 28;
               break;
            case 22:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,0,1,1,5");
               tmap.push("0,0,0,1,0,1,1,0,1");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,1,1,1,1,1,1");
               tmap.push("0,0,0,1,1,1,0,1,1");
               tmap.push("0,1,1,0,1,0,1,1,1");
               tmap.push("0,1,0,0,1,1,1,1,1");
               tmap.push("1,2,1,0,1,1,1,1,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,3,1,1,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,5,5,5,1,5,5");
               tmap.push("1,1,1,5,5,5,1,5,5");
               tmap.push("1,1,1,1,1,1,1,5,5");
               tmap.push("1,1,1,1,5,5,5,5,5");
               tmap.push("1,1,1,1,5,5,5,5,5");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,23");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,4");
               fillobject(tmap);
               fixlevels();
               break;
            case 23:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,1,1,1,5");
               tmap.push("0,0,0,0,0,1,0,0,1");
               tmap.push("0,0,0,0,0,1,0,1,0");
               tmap.push("0,0,0,0,1,0,1,1,0");
               tmap.push("0,0,0,1,0,1,1,1,0");
               tmap.push("0,0,1,0,1,1,1,1,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,2,1,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,9");
               tmap.push("1,1,1,1,1,9,9,9,9");
               tmap.push("1,1,1,1,1,9,1,1,9");
               tmap.push("1,1,1,1,1,9,1,3,1");
               tmap.push("1,1,1,1,7,1,3,3,1");
               tmap.push("1,1,1,5,1,3,3,3,1");
               tmap.push("1,1,3,1,3,3,3,3,1");
               tmap.push("1,1,3,1,1,1,1,1,1");
               tmap.push("1,3,3,3,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,17");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,2,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 24;
               break;
            case 24:
               tmap = [];
               tmap.push("1,2,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,1,1,1,1,1,0,0");
               tmap.push("0,1,1,1,1,1,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,1");
               tmap.push("0,0,1,1,1,1,1,1,4");
               tmap.push("0,0,1,1,1,1,1,0,1");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("5,5,5,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,5,1,5,1,1,1,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,33,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 25:
               tmap = [];
               tmap.push("0,0,0,0,0,1,3,1,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("1,0,1,0,0,0,1,0,0");
               tmap.push("4,1,1,1,1,1,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,2,0,2,0");
               tmap.push("0,0,0,0,0,0,5,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("34,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 26:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,1,1,1,5");
               tmap.push("0,0,0,0,0,1,0,0,1");
               tmap.push("0,0,0,1,1,1,1,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,1,1,1,0,0,1,0,0");
               tmap.push("0,1,0,1,0,1,1,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("1,2,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,2,2,1,1,1,1");
               tmap.push("1,1,1,2,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,2,1,1");
               tmap.push("1,1,1,1,1,2,2,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,43");
               tmap.push("0,0,0,0,0,6,0,0,2");
               tmap.push("0,0,0,0,0,6,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,4,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 27:
               tmap = [];
               tmap.push("0,1,1,1,0,0,0,0,0");
               tmap.push("0,1,0,1,0,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,1,0");
               tmap.push("0,0,0,1,1,1,1,5,0");
               tmap.push("0,0,0,1,0,0,0,1,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,1,2,1,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,3,3,3,0,0,0,0,0");
               tmap.push("0,3,0,3,0,0,0,0,0");
               tmap.push("0,0,0,3,0,0,0,3,0");
               tmap.push("0,0,0,3,3,3,3,3,0");
               tmap.push("0,0,0,7,0,0,0,3,0");
               tmap.push("0,0,0,7,0,0,0,0,0");
               tmap.push("0,0,0,7,0,0,0,0,0");
               tmap.push("0,0,0,7,0,0,0,0,0");
               tmap.push("0,0,7,7,7,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,6,0,0,0,38,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,5,0,0,0,0,0");
               tmap.push("0,0,2,0,2,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 32;
               break;
            case 28:
               tmap = [];
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("5,1,1,1,1,0,0,0,0");
               tmap.push("1,0,0,0,1,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,1,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,1,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("5,0,0,0,0,0,0,0,0");
               tmap.push("5,5,4,3,3,0,0,0,0");
               tmap.push("5,0,0,0,3,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,3,0,1,0,0");
               tmap.push("0,0,0,0,3,0,0,9,0");
               tmap.push("0,0,0,3,3,3,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,60,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 32;
               break;
            case 29:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("5,1,1,1,1,1,1,1,5");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,2,2,2,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,5,0,6,4,0,0,0,40");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 30:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,5,1,1,1,1,1,1,0");
               tmap.push("0,1,0,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,3,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,4,4,4,4,4,4,4,1");
               tmap.push("1,4,1,1,1,3,3,3,1");
               tmap.push("1,1,1,1,1,2,2,2,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,5,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,6,6,6,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,7,7,7,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,2,58,2,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 31:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               tmap.push("0,1,1,1,1,0,0,0,0");
               tmap.push("0,1,1,1,0,1,1,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,3,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,10,10,10,1,1,1");
               tmap.push("1,1,4,7,10,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,5,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,28,2");
               fillobject(tmap);
               fixlevels();
               xoffset = -16;
               yoffset = 24;
               break;
            case 32:
               tmap = [];
               tmap.push("1,3,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,1,1,0,1,1,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,3,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("4,4,4,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,3,1,1,1,1,1,1,1");
               tmap.push("1,2,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,41,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 33:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,3,1");
               tmap.push("0,0,0,1,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,1,0");
               tmap.push("1,0,0,0,0,0,0,1,0");
               tmap.push("4,1,1,1,0,1,1,1,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,5,5,5");
               tmap.push("1,5,1,1,1,5,1,5,1");
               tmap.push("1,1,1,1,1,1,1,5,1");
               tmap.push("1,1,1,5,1,9,1,5,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,5,1,9,1,5,1,5,1");
               tmap.push("5,1,1,1,1,1,1,5,1");
               tmap.push("5,5,5,5,1,5,5,5,1");
               tmap.push("5,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,27,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("27,5,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 34:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("5,1,1,0,0,0,1,1,5");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,5,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,4,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,5,0,0,6,0,7,0,19");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = -16;
               yoffset = 16;
               break;
            case 35:
               tmap = [];
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("1,0,0,0,1,1,1,0,0");
               tmap.push("5,1,1,1,0,0,1,0,0");
               tmap.push("1,0,0,1,0,0,1,1,0");
               tmap.push("0,0,0,1,1,1,1,0,1");
               tmap.push("0,0,0,0,0,1,0,1,1");
               tmap.push("0,0,0,0,0,0,1,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,4,4,4,1,1,1");
               tmap.push("1,1,1,1,4,1,1,1,1");
               tmap.push("1,1,1,1,4,1,1,1,1");
               tmap.push("4,1,1,1,4,4,4,1,1");
               tmap.push("4,4,4,4,1,1,4,1,1");
               tmap.push("4,1,1,4,1,1,4,4,1");
               tmap.push("1,1,1,4,4,4,8,1,6");
               tmap.push("1,1,1,1,1,4,1,4,4");
               tmap.push("1,1,1,1,1,1,6,4,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,2,31,2,0,0,0");
               tmap.push("0,0,0,0,8,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,4,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 36:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,4,1,1,1,0,0,0,0");
               tmap.push("0,1,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,26,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 32;
               break;
            case 37:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,1,1,5,0,0,0,0,0");
               tmap.push("0,1,0,1,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,1");
               tmap.push("0,1,1,1,1,1,1,1,4");
               tmap.push("0,0,0,0,0,0,0,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,7,1,1,1,1,1,1,1");
               tmap.push("1,10,1,1,1,1,1,1,1");
               tmap.push("1,13,1,1,1,1,1,1,22");
               tmap.push("1,16,17,18,19,20,21,22,22");
               tmap.push("1,1,1,1,1,1,1,1,22");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,0,0,0,0");
               tmap.push("0,0,0,15,0,0,0,0,0");
               tmap.push("0,0,0,2,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 64;
               xoffset = 32;
               break;
            case 38:
               tmap = [];
               tmap.push("1,1,1,1,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,1,0,0,0,0,0");
               tmap.push("1,0,0,1,0,0,0,1,0");
               tmap.push("1,0,1,1,1,1,1,5,0");
               tmap.push("1,1,1,1,0,0,0,1,0");
               tmap.push("0,0,0,1,0,1,1,1,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,1,2,1,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("2,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("4,1,1,1,1,1,1,1,1");
               tmap.push("4,1,1,1,1,1,1,6,1");
               tmap.push("4,1,5,1,6,6,6,6,1");
               tmap.push("4,4,4,1,1,1,1,6,1");
               tmap.push("1,1,1,1,1,8,5,5,1");
               tmap.push("1,1,1,1,1,8,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,18,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,4,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,2,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 16;
               break;
            case 39:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,5,1,1,1,0,0,0,0");
               tmap.push("0,1,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,29,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 32;
               break;
            case 40:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,1,1,1,0,0,0,0");
               tmap.push("0,0,1,1,3,1,0,0,0");
               tmap.push("0,0,1,1,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,24,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 41:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,1,0,0,1,0,0,0,0");
               tmap.push("0,5,1,1,1,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,24,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 32;
               break;
            case 42:
               tmap = [];
               tmap.push("1,2,1,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,0,1,1,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,1,1,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,2,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("4,4,4,0,0,0,0,0,0");
               tmap.push("0,4,4,0,0,0,0,0,0");
               tmap.push("0,4,0,0,0,0,0,0,0");
               tmap.push("0,0,0,4,0,8,8,8,0");
               tmap.push("0,4,0,0,0,0,0,8,0");
               tmap.push("0,4,4,4,4,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,8,0");
               tmap.push("0,0,0,0,0,0,0,8,0");
               tmap.push("0,0,0,0,0,0,8,8,8");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,130,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,0,2");
               fillobject(tmap);
               fixlevels();
               previousroom = 1;
               yoffset = 40;
               break;
            case 43:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,1,1,1,4,0");
               tmap.push("0,0,0,0,1,0,0,1,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,22,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 0;
               yoffset = -16;
               break;
            case 44:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,1,0,0,1,0,0,0,0");
               tmap.push("0,5,1,1,1,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,30,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 32;
               break;
            case 45:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,5,1,0,1,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,35,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 32;
               yoffset = 16;
               break;
            case 46:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,1,0");
               tmap.push("0,0,0,0,1,1,1,4,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,33,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = -32;
               break;
            case 47:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,1,1,1,5,0");
               tmap.push("0,0,0,0,1,0,0,1,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,17,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 0;
               yoffset = -16;
               break;
            case 48:
               tmap = [];
               tmap.push("0,0,0,1,3,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,5,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,6,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,7,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,60,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 49:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,3,1,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,1,1,1,1,1,5,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,6,6,6,1,1,1,1,1");
               tmap.push("1,1,6,1,1,1,1,1,1");
               tmap.push("1,1,6,1,1,1,1,1,1");
               tmap.push("1,1,6,1,1,1,4,1,1");
               tmap.push("1,4,4,4,4,4,4,1,1");
               tmap.push("1,1,1,1,1,1,4,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,2,0,0,0,0,0");
               tmap.push("0,0,5,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,0,0");
               tmap.push("0,0,0,0,0,0,44,0,0");
               tmap.push("0,0,0,0,0,0,2,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 48;
               break;
            case 50:
               tmap = [];
               tmap.push("1,3,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,1,1,1,0,0,0");
               tmap.push("0,1,0,0,0,1,0,0,0");
               tmap.push("0,1,1,1,0,1,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,1,3,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("8,8,8,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,7,1,1,1,1,1,1,1");
               tmap.push("1,6,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,5,5,5,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,2,41,2,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 48;
               break;
            case 51:
               tmap = [];
               tmap.push("1,3,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,1,1,1,0,1,0,0");
               tmap.push("0,1,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,1,3,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("6,6,6,1,1,1,1,1,1");
               tmap.push("1,6,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,3,6,9,12,1,1,1,1");
               tmap.push("1,3,3,1,3,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,2,60,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 52:
               tmap = [];
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,0,0,0,0,1,2,1");
               tmap.push("0,1,0,1,0,0,0,0,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,0,0,0,1,0,1,0");
               tmap.push("1,2,1,0,0,0,0,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,3,1,1,1,1,1");
               tmap.push("1,1,1,3,1,5,1,1,1");
               tmap.push("1,1,1,1,1,5,1,7,1");
               tmap.push("7,7,7,1,1,1,1,7,1");
               tmap.push("1,7,1,1,1,1,1,7,1");
               tmap.push("1,7,7,7,7,7,7,7,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,140,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               previousroom = 1;
               yoffset = 24;
               break;
            case 53:
               tmap = [];
               tmap.push("1,3,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,1,0,1");
               tmap.push("0,0,0,0,0,0,1,1,5");
               tmap.push("0,0,0,0,0,0,0,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,3,1,5,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,3,1,5,1,7,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,5,1,7,1,9,1,9");
               tmap.push("1,1,1,1,1,1,9,9,9");
               tmap.push("1,1,1,1,1,1,1,1,9");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,23");
               tmap.push("0,0,0,0,0,0,0,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 54:
               tmap = [];
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("5,1,1,0,0,0,0,0,0");
               tmap.push("1,0,1,0,1,0,0,0,0");
               tmap.push("0,0,0,1,1,0,0,0,0");
               tmap.push("0,0,0,1,0,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,3,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,1,3,3,1,1,1,1");
               tmap.push("1,1,1,3,1,5,1,7,1");
               tmap.push("1,1,1,1,1,5,1,7,1");
               tmap.push("1,1,1,1,1,1,7,7,1");
               tmap.push("1,1,1,1,1,1,1,7,1");
               tmap.push("1,1,1,1,1,1,7,7,7");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,35,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 55:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("1,1,1,1,1,0,0,0,0");
               tmap.push("1,0,0,1,1,1,1,0,1");
               tmap.push("0,0,1,1,0,0,1,1,1");
               tmap.push("0,0,0,0,1,0,0,0,1");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("16,1,1,1,1,1,1,1,1");
               tmap.push("16,16,16,10,16,1,1,1,1");
               tmap.push("16,1,1,9,18,18,18,1,1");
               tmap.push("1,1,1,1,1,1,17,1,1");
               tmap.push("1,1,1,1,10,1,1,1,1");
               tmap.push("1,1,1,1,9,1,1,1,1");
               tmap.push("1,1,1,1,8,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 48;
               break;
            case 56:
               tmap = [];
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,5,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,1,0,1,0,1,0,1,4");
               tmap.push("0,0,0,0,0,0,0,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,13");
               tmap.push("1,5,1,9,1,9,1,13,13");
               tmap.push("1,1,1,1,1,1,1,1,13");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,15,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               fillobject(tmap);
               fixlevels();
               xoffset = 32;
               yoffset = 32;
               break;
            case 57:
               tmap = [];
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,1,3,1,1,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,1,2,1,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,5,1,1,1");
               tmap.push("1,1,1,1,1,5,1,1,1");
               tmap.push("1,1,1,1,1,5,1,1,1");
               tmap.push("1,1,1,1,1,5,1,1,1");
               tmap.push("1,1,1,1,1,5,1,1,1");
               tmap.push("1,1,1,1,1,5,1,1,1");
               tmap.push("1,1,1,1,5,5,5,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,63,2,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,2,0,2,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 8;
               break;
            case 60:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("4,1,1,0,0,0,0,0,0");
               tmap.push("1,0,1,1,0,0,0,0,0");
               tmap.push("0,0,0,1,1,0,0,0,0");
               tmap.push("0,0,0,0,1,1,0,0,0");
               tmap.push("0,0,0,0,0,1,1,0,1");
               tmap.push("0,0,0,0,0,0,1,1,4");
               tmap.push("0,0,0,0,0,0,0,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("1,1,1,0,0,0,0,0,0");
               tmap.push("1,0,1,1,0,0,0,0,0");
               tmap.push("0,0,0,3,3,0,0,0,0");
               tmap.push("0,0,0,0,3,5,0,0,0");
               tmap.push("0,0,0,0,0,5,7,0,7");
               tmap.push("0,0,0,0,0,0,7,7,7");
               tmap.push("0,0,0,0,0,0,0,0,7");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 16;
               break;
            case 61:
               tmap = [];
               tmap.push("0,0,0,0,0,1,2,1,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,2,1,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,13,13,13,0");
               tmap.push("0,0,0,0,0,0,13,0,0");
               tmap.push("0,0,1,4,7,10,13,0,0");
               tmap.push("0,0,16,0,0,0,16,0,0");
               tmap.push("0,0,15,0,21,0,19,0,0");
               tmap.push("0,0,14,0,0,0,22,0,0");
               tmap.push("0,0,13,12,11,10,9,0,0");
               tmap.push("0,0,13,0,0,0,0,0,0");
               tmap.push("0,13,13,13,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,2,62,2,0");
               tmap.push("0,0,0,0,0,0,8,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,4,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,2,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 64;
               break;
            case 62:
               tmap = [];
               tmap.push("1,2,1,0,1,1,1,1,1");
               tmap.push("1,1,0,0,1,0,0,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,1,0,1,0,1,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,0,0,1,0,0,1,1");
               tmap.push("1,1,1,1,1,0,1,2,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("6,6,6,0,6,9,9,9,9");
               tmap.push("2,5,0,0,5,0,0,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,1,0,5,0,9,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,0,0,5,0,0,6,9");
               tmap.push("1,1,1,1,4,0,5,5,5");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 63:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,80,80,80,0,0,0");
               tmap.push("0,0,0,80,80,80,0,0,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,3,3,3,0,0,0");
               tmap.push("0,0,0,3,3,3,0,0,0");
               tmap.push("0,3,3,3,3,3,3,3,0");
               tmap.push("0,3,3,3,3,3,3,3,0");
               tmap.push("0,3,3,3,3,3,3,3,0");
               tmap.push("0,0,0,3,3,3,0,0,0");
               tmap.push("0,0,0,3,3,3,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 64:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,1,1,1,0,0,0");
               tmap.push("0,0,0,1,1,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,3,3,3,0,0,0");
               tmap.push("0,0,0,3,3,3,0,5,0");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,1,1,1,1");
               tmap.push("0,0,0,0,1,1,1,1,1");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillbackupcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,7,7,7,7,7");
               tmap.push("0,0,0,0,7,7,7,7,7");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillbackupheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 65:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 66:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,1,0,1,1,0,0,0,0");
               tmap.push("0,0,1,1,0,1,0,0,0");
               tmap.push("0,0,1,0,1,1,0,0,0");
               tmap.push("0,0,0,1,1,0,1,0,0");
               tmap.push("0,0,0,0,0,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,1,0,1,1,0,0,0,0");
               tmap.push("0,0,1,1,0,1,0,0,0");
               tmap.push("0,0,1,0,1,1,0,0,0");
               tmap.push("0,0,0,1,1,0,1,0,0");
               tmap.push("0,0,0,0,0,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 67:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,2,3,2,2,0,0");
               tmap.push("0,0,2,1,1,1,1,0,0");
               tmap.push("0,0,3,1,1,1,1,1,0");
               tmap.push("0,0,2,1,1,1,1,0,0");
               tmap.push("0,0,2,1,4,4,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,100,1);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,9,9,9,8,7,0,0");
               tmap.push("0,0,9,3,3,3,1,0,0");
               tmap.push("0,0,9,3,3,3,1,1,0");
               tmap.push("0,0,8,3,3,3,1,0,0");
               tmap.push("0,0,7,3,3,2,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,27,27,23,23,24,0,0");
               tmap.push("0,0,27,30,0,21,20,33,33");
               tmap.push("0,0,25,31,0,0,0,0,33");
               tmap.push("0,0,25,0,0,0,0,33,33");
               tmap.push("0,0,26,0,0,0,0,33,0");
               tmap.push("0,0,33,33,33,33,33,33,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 24;
               break;
            case 70:
               tmap = [];
               tmap.push("0,0,0,0,0,1,2,1,0");
               tmap.push("0,0,0,0,0,0,80,0,0");
               tmap.push("0,0,0,0,0,0,80,0,0");
               tmap.push("0,0,0,0,0,0,80,80,0");
               tmap.push("0,0,0,0,0,0,80,80,0");
               tmap.push("1,0,0,0,80,0,80,80,0");
               tmap.push("81,80,80,80,80,80,0,80,0");
               tmap.push("1,0,80,80,80,80,80,80,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,7,7,7,0");
               tmap.push("0,0,0,0,0,0,7,0,0");
               tmap.push("0,0,0,0,0,0,7,0,0");
               tmap.push("0,0,0,0,0,0,7,1,0");
               tmap.push("0,0,0,0,0,0,7,1,0");
               tmap.push("7,0,0,0,7,0,7,1,0");
               tmap.push("7,7,7,7,7,7,0,1,0");
               tmap.push("7,0,6,5,4,3,2,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,2,81,2,0");
               tmap.push("0,0,0,0,0,0,8,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,4,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               backupcont();
               backupheight();
               yoffset = 32;
               break;
            case 71:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,1,1,1,1,0,1,0");
               tmap.push("0,0,1,0,0,1,0,1,0");
               tmap.push("0,0,1,0,0,1,0,1,0");
               tmap.push("0,0,1,0,0,1,1,1,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,2,1,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,17,17,17");
               tmap.push("0,0,0,0,0,0,0,17,0");
               tmap.push("0,0,4,7,10,13,0,17,0");
               tmap.push("0,0,3,0,0,12,0,17,0");
               tmap.push("0,0,3,0,0,11,0,17,0");
               tmap.push("0,0,3,0,0,10,13,16,0");
               tmap.push("0,0,3,0,0,0,0,0,0");
               tmap.push("0,3,3,3,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,82,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,2,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = -12;
               yoffset = 56;
               break;
            case 72:
               tmap = [];
               tmap.push("1,1,0,0,0,1,2,1,0");
               tmap.push("0,0,1,1,1,0,1,0,0");
               tmap.push("0,1,0,0,0,1,0,0,0");
               tmap.push("0,1,0,1,0,1,0,0,0");
               tmap.push("0,1,0,0,0,1,0,0,0");
               tmap.push("0,0,1,1,1,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,1,2,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("5,4,0,0,0,9,9,9,0");
               tmap.push("0,0,6,6,6,0,9,0,0");
               tmap.push("0,6,0,0,0,6,0,0,0");
               tmap.push("0,6,0,6,0,6,0,0,0");
               tmap.push("0,6,0,0,0,6,0,0,0");
               tmap.push("0,0,6,6,6,0,8,0,0");
               tmap.push("0,0,0,0,0,0,7,0,0");
               tmap.push("0,0,0,0,0,0,7,0,0");
               tmap.push("0,0,0,0,0,7,7,7,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("4,0,0,0,0,2,83,2,0");
               tmap.push("0,0,0,0,0,0,8,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,5,0,0");
               tmap.push("0,0,0,0,0,2,0,2,0");
               fillobject(tmap);
               fixlevels();
               xoffset = -16;
               yoffset = 32;
               fixlevels();
               yoffset = 48;
               break;
            case 73:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,1,1");
               tmap.push("0,0,1,1,1,0,0,1,0");
               tmap.push("0,0,1,1,1,1,0,0,1");
               tmap.push("1,1,1,1,1,0,1,0,1");
               tmap.push("1,1,1,0,0,0,0,1,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("1,1,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,0,0");
               tmap.push("0,0,0,0,1,0,0,2,2");
               tmap.push("0,0,6,6,4,0,0,2,0");
               tmap.push("0,0,6,6,6,6,0,0,4");
               tmap.push("2,2,3,6,6,0,8,0,6");
               tmap.push("2,2,2,0,0,0,0,10,0");
               tmap.push("0,2,2,0,0,0,0,0,0");
               tmap.push("2,2,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,0,0");
               tmap.push("0,0,0,0,0,0,0,84,2");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 74:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1,2,1,0");
               tmap.push("0,0,0,1,0,1,0,1,0");
               tmap.push("0,0,1,1,1,0,1,0,0");
               tmap.push("0,1,1,1,1,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,2,1,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,11,11,11,0");
               tmap.push("0,0,0,7,0,9,0,11,0");
               tmap.push("0,0,7,7,6,0,11,0,0");
               tmap.push("0,7,7,6,6,0,0,0,0");
               tmap.push("0,0,7,0,0,0,0,0,0");
               tmap.push("0,7,7,7,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,2,85,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,5,0,0,0,0,0,0");
               tmap.push("0,2,0,2,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 60;
               break;
            case 75:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,1,1,1,1,0,0,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,0,0,1,0,0,1,0,0");
               tmap.push("0,1,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,1,0,0,1,1,1,0,0");
               tmap.push("1,2,1,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,11,11,11");
               tmap.push("0,9,9,9,9,0,0,11,0");
               tmap.push("0,9,0,0,0,0,0,11,0");
               tmap.push("0,0,0,10,0,0,13,0,0");
               tmap.push("0,7,0,0,0,0,13,0,0");
               tmap.push("0,0,0,0,0,0,13,0,0");
               tmap.push("0,7,0,0,14,13,13,0,0");
               tmap.push("7,7,7,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,1,1,1,1,0,0,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,1,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,1,0,0,1,0,0,1,0");
               tmap.push("1,2,1,0,0,0,1,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillbackupcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,11,11,11");
               tmap.push("0,9,9,9,9,0,0,11,0");
               tmap.push("0,9,0,0,0,0,0,11,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,7,0,0,12,0,0,15,0");
               tmap.push("0,0,0,0,0,0,0,15,0");
               tmap.push("0,7,0,0,14,0,0,15,0");
               tmap.push("7,7,7,0,0,0,15,15,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillbackupheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,86,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 48;
               break;
            case 76:
               tmap = [];
               tmap.push("0,1,1,1,1,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,1,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,0,1,1,0,0");
               tmap.push("0,1,0,0,1,1,1,1,1");
               tmap.push("0,1,0,0,0,0,1,1,0");
               tmap.push("0,1,1,2,1,0,0,1,0");
               tmap.push("0,1,1,1,0,0,1,2,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,3,3,3,2,0,0,0,0");
               tmap.push("0,3,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,4,0,0,0,0");
               tmap.push("0,4,0,0,6,0,0,0,0");
               tmap.push("0,0,0,9,0,8,8,0,0");
               tmap.push("0,5,0,0,7,11,8,8,8");
               tmap.push("0,8,0,0,0,0,8,8,0");
               tmap.push("0,8,6,6,6,0,0,8,0");
               tmap.push("0,7,6,6,0,0,8,8,8");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,4,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,87,2,0,0,0,0");
               tmap.push("0,0,0,8,0,0,2,0,2");
               fillobject(tmap);
               fixlevels();
               xoffset = 24;
               yoffset = 24;
               break;
            case 77:
               tmap = [];
               tmap.push("0,1,1,1,0,1,1,1,0");
               tmap.push("0,1,0,1,0,0,0,0,0");
               tmap.push("0,1,0,1,1,1,0,1,1");
               tmap.push("0,1,0,0,0,1,0,0,0");
               tmap.push("1,2,1,0,0,1,1,1,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,1,3,1,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,5,5,5,0,5,5,5,0");
               tmap.push("0,3,0,7,0,0,0,0,0");
               tmap.push("0,3,0,9,9,9,0,13,16");
               tmap.push("0,3,0,0,0,11,0,0,0");
               tmap.push("3,3,3,0,0,13,13,13,0");
               tmap.push("0,0,0,0,0,11,0,0,0");
               tmap.push("0,0,0,0,0,11,0,0,0");
               tmap.push("0,0,0,0,0,11,0,0,0");
               tmap.push("0,0,0,0,11,11,11,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,4");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,8,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,2,88,2,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = -24;
               yoffset = 48;
               break;
            case 78:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,3,1,0,1,2,1,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,1,1,0,0,0,1,1,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,1,1,1,0,1,0");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,1,0,1,1,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1,1,1,0,1,1,1,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,1,1,0,0,0,1,1,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,5,5,5,0,1,0");
               tmap.push("0,0,0,5,3,5,0,0,0");
               tmap.push("0,3,0,5,5,5,0,3,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,2,0,2,89,2,0");
               tmap.push("0,0,5,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 79:
               tmap = [];
               tmap.push("1,2,1,0,1,1,1,1,1");
               tmap.push("1,1,0,0,1,0,0,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,1,0,1,0,1,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,0,0,0,0,0,0,1");
               tmap.push("1,0,0,0,1,0,0,1,1");
               tmap.push("1,1,1,1,1,0,1,2,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("5,5,5,0,6,9,9,9,9");
               tmap.push("2,5,0,0,5,0,0,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,1,0,5,0,9,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,0,0,0,0,0,0,9");
               tmap.push("1,0,0,0,5,0,0,5,8");
               tmap.push("1,1,1,1,4,0,5,5,5");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,0,0,0,0,0,2,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 80:
               tmap = [];
               tmap.push("0,0,0,0,0,1,2,1,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,1,1,1,1,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,1,2,1,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,10,10,10,0");
               tmap.push("0,0,0,0,0,0,10,0,0");
               tmap.push("0,0,5,6,7,8,9,0,0");
               tmap.push("0,0,4,0,0,0,8,0,0");
               tmap.push("0,0,0,0,0,0,7,0,0");
               tmap.push("0,0,0,5,4,3,6,0,0");
               tmap.push("0,0,0,4,0,0,0,0,0");
               tmap.push("0,0,0,4,0,0,0,0,0");
               tmap.push("0,0,4,4,4,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,2,82,2,0");
               tmap.push("0,0,0,0,0,0,8,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,4,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,2,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 81:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,1,1,0,1,0,0,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,0,0,1,0,1,1,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("1,2,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,12,12,12");
               tmap.push("0,0,0,0,0,0,0,12,0");
               tmap.push("0,2,3,0,6,0,0,12,0");
               tmap.push("0,2,0,0,0,0,0,12,0");
               tmap.push("0,0,0,0,7,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,12,0");
               tmap.push("0,2,0,0,8,0,11,12,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("2,2,2,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 48;
               break;
            case 82:
               tmap = [];
               tmap.push("1,1,1,1,1,0,0,0,0");
               tmap.push("5,1,0,0,1,0,0,0,0");
               tmap.push("1,1,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,1");
               tmap.push("0,0,0,0,1,1,1,1,5");
               tmap.push("1,1,1,0,1,0,0,0,1");
               tmap.push("1,0,0,0,1,0,0,0,0");
               tmap.push("1,1,0,0,1,0,0,0,0");
               tmap.push("1,3,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("2,2,3,4,5,1,1,2,1");
               tmap.push("2,2,1,1,5,1,1,2,2");
               tmap.push("2,2,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,5,1,1,2,2");
               tmap.push("1,1,1,1,1,1,1,2,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 83:
               tmap = [];
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,1,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,4,4,4,1,1,1");
               tmap.push("1,1,1,1,4,1,1,1,1");
               tmap.push("1,1,4,1,4,1,4,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,4,1,1,1,4,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,4,1,4,1,4,1,1");
               tmap.push("1,1,1,1,4,1,1,10,1");
               tmap.push("1,1,1,4,4,4,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 84:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,1,1,1,1");
               tmap.push("0,0,0,0,1,1,1,0,1");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,1,1,1,0,0,0,0");
               tmap.push("0,0,1,1,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,1");
               tmap.push("0,1,1,1,0,0,0,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,2,3,4,3,2,1,1");
               tmap.push("1,1,3,5,5,4,3,1,1");
               tmap.push("1,1,4,5,6,5,4,1,1");
               tmap.push("1,1,3,4,5,5,3,1,1");
               tmap.push("1,1,2,3,4,3,2,1,1");
               tmap.push("1,1,1,1,1,1,1,1,11");
               tmap.push("1,1,1,1,1,1,1,1,10");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,0,2,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 85:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("1,0,0,0,0,0,0,1,0");
               tmap.push("5,1,1,1,0,0,0,1,0");
               tmap.push("1,0,0,1,1,0,0,1,0");
               tmap.push("0,0,0,1,0,1,0,1,0");
               tmap.push("0,0,0,1,0,0,1,1,0");
               tmap.push("0,0,0,1,0,0,0,1,0");
               tmap.push("0,0,0,1,1,1,1,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,11,11,11");
               tmap.push("3,1,1,1,1,1,1,11,1");
               tmap.push("3,3,3,3,1,1,1,11,1");
               tmap.push("3,1,1,2,5,1,1,11,1");
               tmap.push("1,1,1,1,1,7,1,11,1");
               tmap.push("1,1,1,1,1,1,9,11,1");
               tmap.push("1,1,1,1,1,1,1,11,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,100,2");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 86:
               tmap = [];
               tmap.push("0,1,1,1,1,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,1,0,1,0,0");
               tmap.push("1,1,0,0,0,0,0,0,0");
               tmap.push("5,1,0,0,0,0,1,0,0");
               tmap.push("1,1,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,1,1,0,1");
               tmap.push("0,0,0,0,1,0,0,1,5");
               tmap.push("0,0,0,0,1,1,1,1,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,2,3,3,4,3,1,1");
               tmap.push("1,1,2,1,1,1,5,1,1");
               tmap.push("1,1,1,1,5,6,5,1,1");
               tmap.push("1,1,1,1,7,1,1,1,1");
               tmap.push("1,1,1,1,7,7,7,1,7");
               tmap.push("1,1,1,1,7,1,1,7,7");
               tmap.push("1,1,1,1,7,7,7,7,7");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,64");
               tmap.push("0,0,0,0,0,0,0,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               yoffset = 16;
               break;
            case 87:
               tmap = [];
               tmap.push("1,2,1,0,0,0,0,0,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("1,0,0,0,0,0,0,1,0");
               tmap.push("5,1,1,1,1,1,1,1,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("7,7,7,1,1,1,1,1,1");
               tmap.push("1,7,6,5,4,3,2,1,1");
               tmap.push("1,6,1,1,1,1,1,2,1");
               tmap.push("1,5,1,1,1,1,1,3,1");
               tmap.push("1,1,1,1,1,1,1,4,1");
               tmap.push("1,1,1,1,1,1,1,5,1");
               tmap.push("10,1,1,1,1,1,1,6,1");
               tmap.push("10,10,10,10,10,9,8,7,1");
               tmap.push("10,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,36,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,7,7,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,4,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,6,0");
               tmap.push("0,5,0,0,0,0,0,6,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 48;
               break;
            case 88:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("4,1,0,1,1,1,0,0,0");
               tmap.push("1,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,1,0,1,4,0");
               tmap.push("0,0,0,1,1,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,1,5,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,7,1");
               tmap.push("1,1,1,1,5,1,7,7,1");
               tmap.push("1,1,1,5,5,5,1,7,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("140,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 89:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,0,0,0,0,0");
               tmap.push("0,1,4,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,1,1,1,1,1,5,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,2,1,1,1,1,1,1,1");
               tmap.push("1,3,1,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,11,1");
               tmap.push("1,6,7,8,9,10,11,11,1");
               tmap.push("1,1,1,1,1,1,1,11,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,0,0,0,0,0,0,45,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 48;
               yoffset = 32;
               break;
            case 90:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,1,0,1,1,1,1,5");
               tmap.push("0,0,0,0,1,0,0,0,1");
               tmap.push("0,0,0,0,1,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,3");
               tmap.push("1,1,3,1,3,3,3,3,3");
               tmap.push("1,1,1,1,3,1,1,1,3");
               tmap.push("1,1,1,1,3,1,11,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,1,3,3,3,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 91:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,1");
               tmap.push("0,0,0,0,0,0,1,1,5");
               tmap.push("0,0,0,1,0,1,1,0,1");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,1,1,1,1,1,1");
               tmap.push("0,0,0,1,1,1,0,1,1");
               tmap.push("0,1,1,0,1,0,1,1,1");
               tmap.push("0,1,0,0,1,1,1,1,1");
               tmap.push("1,2,1,0,1,1,1,1,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,3,1,1,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,5,5,5,1,5,5");
               tmap.push("1,1,1,5,5,5,1,5,5");
               tmap.push("1,1,1,1,1,1,1,5,5");
               tmap.push("1,1,1,1,5,5,5,5,5");
               tmap.push("1,1,1,1,5,5,5,5,5");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,23");
               tmap.push("0,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,4");
               fillobject(tmap);
               fixlevels();
               break;
            case 93:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,1,0,1,1,1,0,0,0");
               tmap.push("0,0,0,1,0,1,0,1,0");
               tmap.push("0,1,0,1,1,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,1,1,0,1,0,1,0,0");
               tmap.push("1,2,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,4,4,4");
               tmap.push("0,2,0,5,0,3,0,4,0");
               tmap.push("0,0,0,0,0,0,0,4,0");
               tmap.push("0,5,0,4,4,3,0,0,0");
               tmap.push("0,0,0,4,0,2,0,4,0");
               tmap.push("0,3,0,3,2,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,2,0");
               tmap.push("0,4,4,0,4,0,2,0,0");
               tmap.push("4,4,4,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 94:
               tmap = [];
               tmap.push("0,0,0,0,0,0,1,2,1");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("1,2,1,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,5,5,5");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,5,0,5,0,5,0,5,0");
               tmap.push("0,5,0,5,0,5,0,5,0");
               tmap.push("0,5,0,5,0,5,0,5,0");
               tmap.push("0,5,0,5,0,5,0,5,0");
               tmap.push("0,5,0,5,0,5,0,5,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("5,5,5,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 95:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("1,0,1,1,1,1,1,0,1");
               tmap.push("4,1,1,1,1,1,1,1,4");
               tmap.push("1,0,1,1,1,1,1,0,1");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("5,0,1,3,3,3,1,0,5");
               tmap.push("5,5,5,5,5,5,5,5,5");
               tmap.push("5,0,1,3,3,3,1,0,5");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("2,0,0,0,0,0,0,0,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 96:
               tmap = [];
               tmap.push("1,1,0,0,0,0,0,0,0");
               tmap.push("0,1,1,0,0,0,0,0,0");
               tmap.push("0,0,1,1,0,0,0,0,0");
               tmap.push("0,0,0,1,1,0,0,0,0");
               tmap.push("0,0,0,0,1,1,0,0,0");
               tmap.push("0,0,0,0,0,1,1,0,0");
               tmap.push("0,0,0,0,0,0,1,1,0");
               tmap.push("0,0,0,0,0,0,0,1,1");
               tmap.push("0,0,0,0,0,0,0,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,0,0,0,0,0,0,0,0");
               tmap.push("0,3,2,0,0,0,0,0,0");
               tmap.push("0,0,5,4,0,0,0,0,0");
               tmap.push("0,0,0,7,6,0,0,0,0");
               tmap.push("0,0,0,0,9,8,0,0,0");
               tmap.push("0,0,0,0,0,11,10,0,0");
               tmap.push("0,0,0,0,0,0,13,12,0");
               tmap.push("0,0,0,0,0,0,0,15,14");
               tmap.push("0,0,0,0,0,0,0,0,17");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 97:
               tmap = [];
               tmap.push("1,0,1,0,1,0,1,0,1");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("1,0,1,0,1,0,1,0,1");
               tmap.push("0,1,0,1,2,1,0,1,0");
               tmap.push("1,0,1,0,1,0,1,0,1");
               tmap.push("0,1,0,1,3,1,0,1,0");
               tmap.push("1,0,1,0,1,0,1,0,1");
               tmap.push("0,1,0,1,0,1,0,1,0");
               tmap.push("1,0,1,0,1,0,1,0,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("3,0,3,0,3,0,3,0,3");
               tmap.push("0,3,0,3,0,3,0,3,0");
               tmap.push("3,0,3,0,3,0,3,0,3");
               tmap.push("0,3,0,3,3,3,0,3,0");
               tmap.push("3,0,3,0,3,0,3,0,3");
               tmap.push("0,3,0,3,3,3,0,3,0");
               tmap.push("3,0,3,0,3,0,3,0,3");
               tmap.push("0,3,0,3,0,3,0,3,0");
               tmap.push("3,0,3,0,3,0,3,0,3");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 98:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,2,3,2,2,0,0");
               tmap.push("0,0,2,1,1,1,1,0,0");
               tmap.push("0,0,3,1,1,1,1,0,0");
               tmap.push("0,0,2,1,1,1,1,0,0");
               tmap.push("0,0,2,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,100,1);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,10,9,9,8,7,0,0");
               tmap.push("0,0,10,3,3,3,1,0,0");
               tmap.push("0,0,9,3,3,3,1,0,0");
               tmap.push("0,0,8,3,3,3,1,0,0");
               tmap.push("0,0,7,3,3,2,1,0,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,27,24,23,23,24,0,0");
               if(scriptflag < 20)
               {
                  tmap.push("0,0,27,30,4,21,20,33,0");
               }
               else
               {
                  tmap.push("0,0,27,30,0,21,20,33,0");
               }
               tmap.push("0,0,25,31,0,0,0,33,0");
               tmap.push("0,0,25,0,0,0,0,33,0");
               tmap.push("0,0,26,0,0,0,0,33,0");
               tmap.push("0,0,33,33,33,33,1000,33,0");
               tmap.push("0,0,0,0,0,33,33,33,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 99:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,2,2,1,2,3,2,0,0");
               tmap.push("0,2,1,1,1,1,1,0,0");
               tmap.push("0,2,1,1,1,1,1,0,0");
               tmap.push("0,2,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,100,1);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,9,9,3,8,7,8,0,0");
               tmap.push("0,9,3,3,3,1,1,0,0");
               tmap.push("0,10,3,3,2,1,1,0,0");
               tmap.push("0,8,3,3,1,1,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,33,33,33,0,0,0");
               tmap.push("0,27,23,1000,24,24,24,0,0");
               tmap.push("0,26,22,0,0,0,35,0,0");
               tmap.push("0,26,0,0,0,0,28,0,0");
               tmap.push("0,27,20,0,0,0,29,0,0");
               tmap.push("0,33,33,33,1002,33,0,0,0");
               tmap.push("0,0,0,33,33,33,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 24;
               break;
            case 100:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,4,2,1,4,4,4,2");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,2,1,1,1,1,1,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,2,0,0,1,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,1,8,8,8,8");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,1,1,2,3,3,2,1,1");
               tmap.push("1,8,1,2,3,3,2,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1001,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1002,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 101:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,4,4,4,4,4,4,2");
               tmap.push("0,3,0,1,0,1,0,1,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               tmap.push("0,1,1,1,1,1,0,1,0");
               tmap.push("0,3,0,0,0,1,0,0,0");
               tmap.push("0,3,0,0,0,1,1,1,0");
               tmap.push("0,3,0,0,0,1,0,0,0");
               tmap.push("0,2,0,0,0,1,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,8,8,8,8,8");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1001,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1000,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 102:
               tmap = [];
               tmap.push("1,1,1,1,1,1,0,0,0");
               tmap.push("1,5,4,4,2,1,4,4,2");
               tmap.push("1,3,0,0,0,1,1,1,0");
               tmap.push("1,3,0,0,0,1,1,1,0");
               tmap.push("1,2,0,0,0,0,1,1,1");
               tmap.push("1,1,1,1,0,0,0,0,0");
               tmap.push("0,3,1,1,1,0,0,0,0");
               tmap.push("0,3,1,1,1,0,0,0,0");
               tmap.push("0,2,0,0,1,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,8,1,8,8,8");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,8,1,2,1,1,2,1,1");
               tmap.push("1,1,1,2,1,1,2,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1001");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 103:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,4,2,1,4,4,4,2");
               tmap.push("0,3,0,1,1,1,0,0,0");
               tmap.push("0,3,0,0,1,0,0,0,0");
               tmap.push("0,3,0,0,1,0,0,1,0");
               tmap.push("0,3,0,0,1,1,1,1,1");
               tmap.push("0,3,0,0,0,0,0,1,0");
               tmap.push("0,3,0,0,0,0,0,0,0");
               tmap.push("0,2,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,1,8,8,8,8");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1001");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 104:
               if(scriptflag < 20)
               {
                  tmap = [];
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  tmap.push("0,3,3,3,3,3,1,0,0");
                  tmap.push("0,3,4,5,4,3,1,0,0");
                  tmap.push("0,3,1,1,1,1,1,0,0");
                  tmap.push("0,3,1,1,7,1,1,0,0");
                  tmap.push("0,1,1,1,1,1,1,1,0");
                  tmap.push("0,0,1,6,1,1,1,0,0");
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  fillcontentp20(tmap,300,1);
                  tmap = [];
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  tmap.push("1,10,10,10,10,10,4,1,1");
                  tmap.push("1,9,9,9,9,9,4,1,1");
                  tmap.push("1,9,4,4,4,4,4,1,1");
                  tmap.push("1,9,4,4,4,4,4,1,1");
                  tmap.push("1,4,4,3,2,1,1,1,1");
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  fillheight(tmap);
                  tmap = [];
                  tmap.push("0,0,0,0,0,33,33,33,0");
                  tmap.push("0,41,41,41,41,41,0,33,0");
                  tmap.push("0,42,41,41,41,41,0,33,0");
                  tmap.push("0,40,0,1002,0,0,0,33,0");
                  tmap.push("33,40,0,0,0,0,50,33,33");
                  tmap.push("33,1003,0,0,0,0,0,5,33");
                  tmap.push("33,33,0,0,0,0,0,33,33");
                  tmap.push("0,33,33,33,33,33,33,33,0");
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  fillobject(tmap);
                  fixlevels();
                  yoffset = 32;
               }
               else
               {
                  tmap = [];
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  tmap.push("0,3,3,3,3,3,1,0,0");
                  tmap.push("0,3,4,5,4,3,1,0,0");
                  tmap.push("0,3,1,1,1,1,1,0,0");
                  tmap.push("0,3,1,1,7,1,1,0,0");
                  tmap.push("0,1,1,1,1,1,1,1,0");
                  tmap.push("0,0,1,6,1,1,1,0,0");
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  fillcontentp20(tmap,300,1);
                  tmap = [];
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  tmap.push("1,10,10,10,10,10,4,1,1");
                  tmap.push("1,9,9,9,9,9,4,1,1");
                  tmap.push("1,9,4,4,4,4,4,1,1");
                  tmap.push("1,9,4,4,4,4,4,1,1");
                  tmap.push("1,4,4,3,2,1,1,1,1");
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  tmap.push("1,1,1,1,1,1,1,1,1");
                  fillheight(tmap);
                  tmap = [];
                  tmap.push("0,0,0,0,0,33,33,33,0");
                  tmap.push("0,41,41,41,41,41,0,33,0");
                  tmap.push("0,42,41,41,41,41,0,33,0");
                  tmap.push("0,40,0,1002,0,0,0,33,0");
                  tmap.push("33,40,0,0,0,0,50,33,33");
                  tmap.push("33,6,0,0,0,0,0,1001,33");
                  tmap.push("33,33,0,0,0,0,0,33,33");
                  tmap.push("0,33,33,33,33,33,33,33,0");
                  tmap.push("0,0,0,0,0,0,0,0,0");
                  fillobject(tmap);
                  fixlevels();
                  yoffset = 32;
               }
               break;
            case 105:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("3,3,3,3,3,1,1,0,0");
               tmap.push("3,3,3,9,3,1,0,0,0");
               tmap.push("3,3,1,1,1,1,0,0,0");
               tmap.push("3,10,1,1,1,6,0,0,0");
               tmap.push("0,3,1,1,1,1,0,0,0");
               tmap.push("0,0,1,1,1,1,0,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,300,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("10,10,10,10,10,4,4,1,1");
               tmap.push("10,9,9,9,9,4,1,1,1");
               tmap.push("10,9,4,4,4,4,1,1,1");
               tmap.push("10,9,4,3,1,1,1,1,1");
               tmap.push("10,9,4,2,1,1,1,1,1");
               tmap.push("1,1,4,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,33,33,33,0");
               tmap.push("42,41,41,41,41,0,1000,33,0");
               tmap.push("40,42,41,41,41,0,33,33,0");
               tmap.push("40,40,0,0,0,6,33,0,0");
               tmap.push("40,40,0,0,0,0,33,0,0");
               tmap.push("0,40,0,0,0,0,33,0,0");
               tmap.push("0,33,0,5,0,51,33,0,0");
               tmap.push("0,33,33,1001,33,33,33,0,0");
               tmap.push("0,0,33,33,33,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 40;
               break;
            case 106:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,3,3,1,3,3,0,0");
               tmap.push("0,3,1,1,1,1,1,0,0");
               tmap.push("0,3,1,1,1,7,1,0,0");
               tmap.push("0,3,1,6,1,1,1,0,0");
               tmap.push("0,3,1,8,1,1,1,0,0");
               tmap.push("0,3,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,300,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,5,6,1,5,6,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,6,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,5,1,1,1,1,1,1,1");
               tmap.push("1,6,1,1,1,1,1,1,1");
               tmap.push("1,1,0,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,33,33,33,0,0,0");
               tmap.push("0,33,33,33,1001,33,33,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,6,6,0,6,6,33,0");
               tmap.push("0,33,0,6,47,6,0,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,0,0,5,0,0,33,0");
               tmap.push("0,33,33,33,1002,33,33,33,0");
               tmap.push("0,0,0,33,33,33,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 20;
               break;
            case 107:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,3,1,0,0,0");
               tmap.push("0,0,0,1,1,1,1,0,0");
               tmap.push("0,0,3,1,3,1,1,0,0");
               tmap.push("0,1,1,1,11,1,1,0,0");
               tmap.push("0,0,0,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,300,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,2,1,1,1");
               tmap.push("1,1,1,1,7,2,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,7,1,11,2,1,1,1");
               tmap.push("1,2,2,1,2,2,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,33,33,33,0");
               tmap.push("0,0,0,0,33,1002,33,0,0");
               tmap.push("0,0,33,33,33,0,33,33,0");
               tmap.push("0,0,33,0,0,0,0,33,0");
               tmap.push("33,33,33,0,0,0,0,33,0");
               tmap.push("33,1001,5,0,0,0,0,33,0");
               tmap.push("33,33,33,0,0,0,0,33,0");
               tmap.push("0,0,33,33,33,33,33,33,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 108:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,1,1,2,1,2,5,1,0");
               tmap.push("0,1,2,2,1,3,1,1,0");
               tmap.push("0,1,1,1,4,1,1,1,0");
               tmap.push("0,1,1,2,1,3,1,1,0");
               tmap.push("0,1,1,4,1,1,1,1,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,311,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,2,2,2,2,1,1");
               tmap.push("1,1,1,1,1,2,2,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,56,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,55,0,0");
               tmap.push("0,0,54,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 109:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,3,0,0,0,0");
               tmap.push("0,0,0,2,3,2,0,0,0");
               tmap.push("0,0,0,1,3,1,0,0,0");
               tmap.push("0,0,0,2,3,1,0,0,0");
               tmap.push("0,0,0,1,3,2,0,0,0");
               tmap.push("0,0,0,2,3,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,340,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,2,1,2,1,1,1");
               tmap.push("1,1,1,2,1,2,1,1,1");
               tmap.push("1,1,1,3,2,3,1,1,1");
               tmap.push("1,1,1,3,2,3,1,1,1");
               tmap.push("1,1,1,3,2,3,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,33,33,33,0,0,0");
               tmap.push("0,0,33,33,1002,33,0,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,5,5,5,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,33,33,33,33,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               previousroom = 1;
               yoffset = 8;
               break;
            case 110:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,3,1,1");
               tmap.push("0,0,0,0,0,0,9,1,0");
               tmap.push("0,0,3,9,3,9,3,1,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,300,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,12,5,5");
               tmap.push("1,1,1,1,1,1,11,5,1");
               tmap.push("1,1,12,11,12,11,12,5,1");
               tmap.push("1,5,5,1,5,1,5,5,1");
               tmap.push("1,1,3,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,33,33,33");
               tmap.push("0,0,0,0,0,0,33,0,1001");
               tmap.push("0,0,33,33,33,33,33,0,33");
               tmap.push("33,33,0,0,0,0,0,0,33");
               tmap.push("33,1000,5,0,0,0,6,6,33");
               tmap.push("33,33,0,0,0,0,0,33,33");
               tmap.push("0,33,33,33,33,33,33,33,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 111:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,3,0,3,0,3,0,0");
               tmap.push("0,0,1,1,3,1,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,0,1,1,1,1,6,0,0");
               tmap.push("0,0,7,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,300,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,10,1,10,1,10,1,1");
               tmap.push("1,1,4,4,10,4,4,1,1");
               tmap.push("1,1,4,4,1,4,4,1,1");
               tmap.push("1,4,4,3,1,3,4,4,1");
               tmap.push("1,1,2,2,1,2,2,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,33,33,33,33,33,33,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("33,33,0,0,0,0,0,33,33");
               tmap.push("33,1001,5,0,0,0,0,1003,33");
               tmap.push("33,33,0,0,0,0,0,33,33");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,33,33,33,33,33,33,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 112:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,2,2,1,2,2,0,0");
               tmap.push("0,0,1,2,1,2,1,0,0");
               tmap.push("0,0,2,2,1,2,2,0,0");
               tmap.push("0,0,1,2,1,2,1,0,0");
               tmap.push("0,0,2,2,1,2,2,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,311,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,3,3,3,3,3,1,1");
               tmap.push("1,1,3,3,3,3,3,1,1");
               tmap.push("1,1,3,2,2,2,3,1,1");
               tmap.push("1,1,1,2,2,2,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,33,33,33,0,0,0");
               tmap.push("0,33,33,33,1001,33,33,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,54,0,0,0,54,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,54,0,0,0,54,33,0");
               tmap.push("0,33,0,0,5,0,0,33,0");
               tmap.push("0,33,33,33,1002,33,33,33,0");
               tmap.push("0,0,0,33,33,33,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 24;
               break;
            case 113:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,2,0,0,0,0");
               tmap.push("0,0,2,1,2,1,3,0,0");
               tmap.push("0,0,1,2,6,1,1,0,0");
               tmap.push("0,0,8,8,6,8,8,0,0");
               tmap.push("0,0,2,2,6,2,2,0,0");
               tmap.push("0,0,1,2,1,2,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,311,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,2,1,1,1,1");
               tmap.push("1,1,2,2,2,2,2,1,1");
               tmap.push("1,1,2,2,3,2,2,1,1");
               tmap.push("1,1,1,1,3,1,1,1,1");
               tmap.push("1,1,2,2,3,2,2,1,1");
               tmap.push("1,1,2,2,2,2,2,1,1");
               tmap.push("1,1,1,1,2,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,33,33,33,0,0,0");
               tmap.push("0,33,33,33,1000,33,33,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,0,0,0,0,0,33,0");
               tmap.push("0,33,54,0,5,0,54,33,0");
               tmap.push("0,33,33,33,1001,33,33,33,0");
               tmap.push("0,0,0,33,33,33,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 114:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,2,0,0,0,0");
               tmap.push("0,0,0,1,2,3,0,0,0");
               tmap.push("0,0,0,4,1,1,0,0,0");
               tmap.push("0,0,0,1,1,2,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,2,2,4,0,0,0");
               tmap.push("0,0,0,0,2,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,311,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,33,33,33,0,0,0");
               tmap.push("0,0,33,33,1001,33,33,0,0");
               tmap.push("0,0,33,55,0,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,0,7,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,33,1000,33,33,0,0");
               tmap.push("0,0,0,33,33,33,0,0,0");
               fillobject(tmap);
               fixlevels();
               addsavepoint();
               yoffset = 16;
               break;
            case 115:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,7,5,7,0,0,0");
               tmap.push("0,0,0,7,7,7,0,0,0");
               tmap.push("0,0,0,7,7,7,0,0,0");
               tmap.push("0,0,0,1,7,1,0,0,0");
               tmap.push("0,0,0,2,2,3,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap,311,1);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,5,5,5,1,1,1");
               tmap.push("1,1,1,4,4,4,1,1,1");
               tmap.push("1,1,1,3,3,3,1,1,1");
               tmap.push("1,1,1,2,2,2,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,33,33,33,33,33,0,0");
               tmap.push("0,0,33,53,1000,53,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,0,0,0,33,0,0");
               tmap.push("0,0,33,56,5,0,33,0,0");
               tmap.push("0,0,33,33,1001,33,33,0,0");
               tmap.push("0,0,0,33,33,33,0,0,0");
               fillobject(tmap);
               fixlevels();
               previousroom = 1;
               yoffset = 16;
               break;
            case 120:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,5,2,1,2,0,0,0");
               tmap.push("0,0,3,1,1,1,0,0,0");
               tmap.push("0,0,3,1,1,1,0,0,0");
               tmap.push("0,0,3,1,1,1,0,0,0");
               tmap.push("0,0,3,1,1,1,0,0,0");
               tmap.push("0,0,3,1,1,1,0,0,0");
               tmap.push("0,0,2,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,8,8,3,8,1,1,1");
               tmap.push("1,1,8,3,3,3,1,1,1");
               tmap.push("1,1,8,2,2,2,1,1,1");
               tmap.push("1,1,8,2,2,2,1,1,1");
               tmap.push("1,1,8,2,2,2,1,1,1");
               tmap.push("1,1,8,1,1,1,1,1,1");
               tmap.push("1,1,8,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,7,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,5,5,5,0,0,0");
               tmap.push("0,0,0,5,5,5,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               addsavepoint();
               yoffset = 16;
               break;
            case 121:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,4,2,1,4,4,4,2");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,3,1,1,1,1,1,1,0");
               tmap.push("0,2,0,0,1,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,1,8,8,8,8");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,8,1,2,3,3,2,1,1");
               tmap.push("1,8,1,2,3,3,2,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1001,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,6,6,6,57,6,6,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,5,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 24;
               break;
            case 122:
               tmap = [];
               tmap.push("0,0,3,0,0,0,0,0,0");
               tmap.push("0,0,3,0,0,0,0,0,0");
               tmap.push("0,0,3,0,1,1,0,0,0");
               tmap.push("0,0,3,0,1,1,0,0,0");
               tmap.push("4,4,2,0,1,1,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,1");
               tmap.push("0,0,1,1,1,0,0,1,0");
               tmap.push("0,0,1,1,1,0,0,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,8,1,1,1,1,1,1");
               tmap.push("1,1,8,1,1,1,1,1,1");
               tmap.push("1,1,8,1,2,2,1,1,1");
               tmap.push("1,1,8,1,2,2,1,1,1");
               tmap.push("8,8,8,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,37,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,6,6,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1000");
               tmap.push("0,0,61,0,0,0,0,0,0");
               tmap.push("0,0,0,5,0,0,0,0,0");
               tmap.push("0,0,0,1001,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               xoffset = 16;
               yoffset = 20;
               break;
            case 123:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,3,1,0,0");
               tmap.push("0,0,0,0,0,3,1,0,0");
               tmap.push("0,0,0,5,4,2,1,0,0");
               tmap.push("0,0,0,3,1,0,1,0,0");
               tmap.push("0,4,4,2,1,2,0,0,0");
               tmap.push("0,1,1,1,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,8,1,1,1");
               tmap.push("1,1,1,1,1,8,1,1,1");
               tmap.push("1,1,1,8,8,8,1,1,1");
               tmap.push("1,1,1,8,1,1,1,1,1");
               tmap.push("1,8,8,8,1,6,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,1001,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,6,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1000,5,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 124:
               tmap = [];
               tmap.push("0,0,0,2,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,2");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("2,1,0,0,1,0,1,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,1,0,1,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("2,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("0,0,0,8,0,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,8");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("10,1,0,0,1,0,1,1,0");
               tmap.push("0,1,0,0,0,0,0,1,0");
               tmap.push("0,1,1,0,1,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("8,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1003,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,5,0");
               tmap.push("0,0,0,0,0,0,0,1001,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 125:
               tmap = [];
               tmap.push("0,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,2,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,2,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,2,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("0,0,8,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,8,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,8,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,8,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,8,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,7,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1003,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               addsavepoint();
               previousroom = 1;
               xoffset = 16;
               yoffset = 20;
               break;
            case 130:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,20,20,20,20,20,20,20,0");
               tmap.push("0,20,0,0,0,0,0,20,0");
               tmap.push("0,20,0,0,0,0,0,20,0");
               tmap.push("0,20,0,22,20,22,0,20,0");
               tmap.push("0,20,0,0,20,0,0,20,0");
               tmap.push("0,20,0,0,20,20,20,20,0");
               tmap.push("0,20,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,7,6,5,5,5,5,5,0");
               tmap.push("0,7,0,0,0,0,0,5,0");
               tmap.push("0,7,0,0,0,0,0,4,0");
               tmap.push("0,6,0,8,1,8,0,3,0");
               tmap.push("0,5,0,0,1,0,0,2,0");
               tmap.push("0,4,0,0,1,1,1,1,0");
               tmap.push("0,4,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,7,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               addsavepoint();
               yoffset = 16;
               break;
            case 131:
               tmap = [];
               tmap.push("1,1,1,1,1,1,0,0,0");
               tmap.push("1,5,4,4,2,1,4,4,2");
               tmap.push("1,3,0,0,0,1,1,1,0");
               tmap.push("1,3,0,0,0,1,1,1,0");
               tmap.push("1,2,0,0,0,0,1,1,1");
               tmap.push("1,1,1,1,0,0,0,0,0");
               tmap.push("0,3,1,1,1,0,0,0,0");
               tmap.push("0,3,1,1,1,0,0,0,0");
               tmap.push("0,2,0,0,1,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,8,1,8,8,8");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,8,1,2,1,1,2,1,1");
               tmap.push("1,1,1,2,1,1,2,1,1");
               tmap.push("1,8,1,2,2,2,2,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,1001");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,5,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 24;
               break;
            case 132:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,5,4,2,0,0,0");
               tmap.push("0,1,1,3,1,0,1,0,0");
               tmap.push("0,0,0,2,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,8,8,8,1,1,1");
               tmap.push("1,1,1,8,1,1,1,1,1");
               tmap.push("1,1,1,8,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,6,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1001,5,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1000,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
               break;
            case 133:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,5,4,4,2,1,4,4,2");
               tmap.push("0,3,1,1,1,1,0,0,0");
               tmap.push("0,3,1,0,0,0,0,0,0");
               tmap.push("0,2,1,0,0,0,0,0,0");
               tmap.push("0,2,1,0,0,0,0,0,0");
               tmap.push("0,2,1,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,8,1,8,8,8");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,8,1,1,1,1,1,1,1");
               tmap.push("1,6,1,1,1,1,1,1,1");
               tmap.push("1,4,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1000,0,0,0");
               tmap.push("0,0,0,0,0,5,0,0,1001");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 36;
               break;
            case 134:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,2,0,4,2,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,4,4,2,0,0,3,0,0");
               tmap.push("0,0,0,0,0,0,2,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,4,2,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,8,1,8,8,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,1,1,8,1,1");
               tmap.push("1,1,1,1,1,1,8,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,8,8,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,7,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,1001,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,1000,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               addsavepoint();
               previousroom = 1;
               xoffset = -4;
               yoffset = 28;
               break;
            case 150:
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillcontent(tmap);
               tmap = [];
               tmap.push("4,5,4,6,7,5,6,6,4");
               tmap.push("4,5,3,6,3,6,4,6,6");
               tmap.push("7,3,3,6,3,7,7,6,3");
               tmap.push("6,5,4,6,6,3,6,6,3");
               tmap.push("7,6,4,7,3,6,3,3,5");
               tmap.push("5,4,4,3,4,7,4,7,3");
               tmap.push("3,3,7,4,3,3,5,7,3");
               tmap.push("7,7,6,6,4,3,4,4,6");
               tmap.push("3,3,6,4,3,4,7,4,6");
               fillheight(tmap);
               tmap = [];
               tmap.push("2,0,2,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,2,0,2");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 151:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,5,4,4,2,1,4,2,0");
               tmap.push("0,3,1,1,1,1,1,0,0");
               tmap.push("0,3,1,1,1,1,1,0,0");
               tmap.push("0,3,1,1,1,1,1,0,0");
               tmap.push("0,3,1,1,1,1,1,0,0");
               tmap.push("0,2,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,8,8,8,8,4,8,8,8");
               tmap.push("1,8,7,6,5,4,3,1,1");
               tmap.push("1,8,6,6,5,4,3,1,1");
               tmap.push("1,8,5,5,5,4,3,1,1");
               tmap.push("1,8,4,4,4,4,3,1,1");
               tmap.push("1,8,3,3,3,3,3,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 36;
               break;
            case 152:
               tmap = [];
               tmap.push("0,0,0,0,2,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,2,0,1,0,0,2");
               tmap.push("2,0,0,0,1,0,2,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,1,0,2,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,2,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("0,0,0,0,8,0,0,1,0");
               tmap.push("0,0,0,0,0,0,0,1,0");
               tmap.push("0,0,0,0,0,0,1,0,0");
               tmap.push("0,0,0,8,0,1,0,0,5");
               tmap.push("8,0,0,0,1,0,8,0,0");
               tmap.push("0,0,0,1,0,0,0,0,0");
               tmap.push("0,0,1,0,8,0,0,0,0");
               tmap.push("0,1,0,0,0,0,0,0,0");
               tmap.push("0,1,0,0,6,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 36;
               break;
            case 153:
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,0,0");
               tmap.push("0,0,0,2,0,0,0,0,0");
               tmap.push("2,0,1,1,1,1,0,0,0");
               tmap.push("0,0,1,1,1,1,2,0,0");
               tmap.push("0,0,1,1,1,1,0,0,0");
               tmap.push("0,1,1,1,1,1,0,0,0");
               tmap.push("2,0,0,2,0,1,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,10,0,0");
               tmap.push("0,0,0,11,0,0,0,0,0");
               tmap.push("10,0,7,7,7,6,0,0,0");
               tmap.push("0,0,7,5,5,5,4,0,0");
               tmap.push("0,0,7,5,1,1,0,0,0");
               tmap.push("0,8,7,5,4,1,0,0,0");
               tmap.push("10,0,0,10,0,1,0,0,0");
               tmap.push("0,0,0,0,0,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 36;
               break;
            case 154:
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,2");
               tmap.push("1,1,2,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,2,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,2,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,2,1,1");
               tmap.push("1,1,1,1,2,1,1,1,1");
               tmap.push("1,2,1,1,1,1,1,1,1");
               fillcontentp20(tmap);
               tmap = [];
               tmap.push("3,6,3,3,5,4,4,6,3");
               tmap.push("5,7,4,7,3,6,3,7,5");
               tmap.push("4,5,5,3,4,6,7,7,4");
               tmap.push("3,7,4,7,4,5,6,7,6");
               tmap.push("5,5,7,7,6,5,4,3,3");
               tmap.push("6,4,3,5,4,4,7,4,7");
               tmap.push("7,7,5,3,4,7,3,4,6");
               tmap.push("3,5,3,4,3,3,5,5,3");
               tmap.push("5,5,3,4,4,3,6,6,6");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 36;
               break;
            case 160:
               tmap = [];
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,1,0,1,1,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,1,1,0,1,1,0,0");
               tmap.push("0,0,1,0,5,0,1,0,0");
               tmap.push("0,0,0,5,9,5,0,0,0");
               tmap.push("0,0,1,0,5,0,1,0,0");
               tmap.push("0,0,1,1,9,1,1,0,0");
               tmap.push("0,0,0,9,9,9,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,2,84,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,5,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 32;
               break;
            case 161:
               tmap = [];
               tmap.push("0,0,0,1,2,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,1,0,1,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,2,1,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("0,0,0,1,1,1,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,3,0,3,0,0,0");
               tmap.push("0,0,1,0,5,0,1,0,0");
               tmap.push("0,0,0,3,0,3,0,0,0");
               tmap.push("0,0,1,0,1,0,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,1,1,1,0,0,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,2,83,2,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,5,0,0,0,0");
               tmap.push("0,0,0,2,0,2,0,0,0");
               fillobject(tmap);
               fixlevels();
               break;
            case 162:
               tmap = [];
               tmap.push("1,1,1,1,1,0,1,2,1");
               tmap.push("1,0,0,0,1,0,0,1,0");
               tmap.push("1,0,0,0,1,0,0,1,0");
               tmap.push("1,0,0,0,1,0,0,0,0");
               tmap.push("1,1,1,1,0,1,1,1,1");
               tmap.push("0,0,0,0,1,0,0,0,1");
               tmap.push("0,0,0,0,1,0,0,0,1");
               tmap.push("0,1,1,0,1,0,0,0,1");
               tmap.push("1,2,1,0,1,1,1,1,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,4,7,10,13,0,6,6,6");
               tmap.push("4,0,0,0,12,0,0,6,0");
               tmap.push("7,0,0,0,11,0,0,6,0");
               tmap.push("10,0,0,0,10,0,0,0,0");
               tmap.push("13,12,11,10,0,8,7,6,5");
               tmap.push("0,0,0,0,8,0,0,0,8");
               tmap.push("0,0,0,0,7,0,0,0,11");
               tmap.push("0,6,6,0,6,0,0,0,14");
               tmap.push("6,6,6,0,5,8,11,14,0");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,2,86,2");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,5,0,0,0,0,0,0,0");
               tmap.push("2,0,2,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 48;
               break;
            case 200:
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,1,1,1,1,1,1,1,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,1,1,1,1,1,0,0");
               tmap.push("0,0,0,0,1,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillcontent(tmap);
               tmap = [];
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               tmap.push("1,1,1,1,1,1,1,1,1");
               fillheight(tmap);
               tmap = [];
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               tmap.push("0,0,0,0,0,0,0,0,0");
               fillobject(tmap);
               fixlevels();
               yoffset = 16;
         }
      }
   }
}

