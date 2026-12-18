package
{
   import flash.display.*;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   
   public class entityclass
   {
      
      public static var BLOCK:Number = 0;
      
      public static var TRIGGER:Number = 1;
      
      public static var DAMAGE:Number = 2;
      
      public var nentity:int;
      
      public var entities:Array = [];
      
      public var flags:Array = [];
      
      public var tempx:int;
      
      public var tempy:int;
      
      public var tempw:int;
      
      public var temph:int;
      
      public var temp:int;
      
      public var temp2:int;
      
      public var tpx1:int;
      
      public var tpy1:int;
      
      public var tpx2:int;
      
      public var tpy2:int;
      
      public var colpoint1:Point;
      
      public var colpoint2:Point;
      
      public var temprect:Rectangle;
      
      public var temprect2:Rectangle;
      
      public var i:int;
      
      public var j:int;
      
      public var k:int;
      
      public var z:int;
      
      public var activetrigger:int;
      
      public var blocks:Array = [];
      
      public var nblocks:int;
      
      public function entityclass()
      {
         super();
      }
      
      public function init() : void
      {
         var _loc4_:Number = NaN;
         var _loc2_:entclass = null;
         var _loc3_:blockclass = null;
         var _loc5_:Number = NaN;
         var _loc1_:int = 0;
         nentity = 0;
         nblocks = 0;
         temprect = new Rectangle();
         temprect2 = new Rectangle();
         colpoint1 = new Point();
         colpoint2 = new Point();
         _loc4_ = 0;
         while(_loc4_ < 200)
         {
            _loc2_ = new entclass();
            entities.push(_loc2_);
            _loc3_ = new blockclass();
            blocks.push(_loc3_);
            _loc4_++;
         }
         _loc5_ = 0;
         while(_loc5_ < 300)
         {
            _loc1_ = 0;
            flags.push(_loc1_);
            _loc5_++;
         }
      }
      
      public function resetflags() : void
      {
         i = 0;
         while(i < 300)
         {
            if(flags[i] == 2)
            {
               flags[i] = 0;
            }
            i = i + 1;
         }
      }
      
      public function confirmflags() : void
      {
         i = 0;
         while(i < 300)
         {
            if(flags[i] == 2)
            {
               flags[i] = 1;
            }
            i = i + 1;
         }
      }
      
      public function createblock(param1:int, param2:int = 0, param3:int = 0, param4:int = 0, param5:int = 0, param6:int = 0) : void
      {
         if(nblocks == 0)
         {
            z = 0;
         }
         else
         {
            i = 0;
            z = -1;
            while(i < nblocks)
            {
               if(!blocks[i].active)
               {
                  z = i;
                  i = nblocks;
               }
               i = i + 1;
            }
            if(z == -1)
            {
               z = nblocks;
               nblocks = nblocks + 1;
            }
         }
         blocks[z].clear();
         blocks[z].active = true;
         switch(param1)
         {
            case BLOCK:
               blocks[z].type = BLOCK;
               blocks[z].xp = param2;
               blocks[z].yp = param3;
               blocks[z].wp = param4;
               blocks[z].hp = param5;
               blocks[z].rectset(param2,param3,param4,param5);
               nblocks = nblocks + 1;
               break;
            case TRIGGER:
               blocks[z].type = TRIGGER;
               blocks[z].x = param2;
               blocks[z].y = param3;
               blocks[z].w = param4;
               blocks[z].h = param5;
               blocks[z].rectset(param2,param3,param4,param5);
               blocks[z].trigger = param6;
               nblocks = nblocks + 1;
               break;
            case DAMAGE:
               blocks[z].type = DAMAGE;
               blocks[z].x = param2;
               blocks[z].y = param3;
               blocks[z].w = param4;
               blocks[z].h = param5;
               blocks[z].rectset(param2,param3,param4,param5);
               nblocks = nblocks + 1;
         }
      }
      
      public function removeallblocks() : void
      {
         i = 0;
         while(i < nblocks)
         {
            blocks[i].clear();
            i = i + 1;
         }
         nblocks = 0;
      }
      
      public function removeblock(param1:int) : void
      {
         blocks[param1].clear();
         i = nblocks - 1;
         while(i >= 0 && !blocks[i].active)
         {
            nblocks = nblocks - 1;
            i = i - 1;
         }
      }
      
      public function removeblockat(param1:int, param2:int) : void
      {
         i = 0;
         while(i < nblocks)
         {
            if(blocks[i].x == param1 && blocks[i].y == param2)
            {
               removeblock(i);
            }
            i = i + 1;
         }
      }
      
      public function removetrigger(param1:int) : void
      {
         i = 0;
         while(i < nblocks)
         {
            if(blocks[i].type == TRIGGER)
            {
               if(blocks[i].trigger == param1)
               {
                  removeblock(i);
               }
            }
            i = i + 1;
         }
      }
      
      public function createentity(param1:Number, param2:Number, param3:int, param4:Number = 0, param5:Number = 0, param6:int = 0) : void
      {
         if(nentity == 0)
         {
            z = 0;
            nentity = nentity + 1;
         }
         else
         {
            i = 0;
            z = -1;
            while(i < nentity)
            {
               if(!entities[i].active)
               {
                  z = i;
                  i = nentity;
               }
               i = i + 1;
            }
            if(z == -1)
            {
               z = nentity;
               nentity = nentity + 1;
            }
         }
         entities[z].clear();
         entities[z].active = true;
         entities[z].type = param3;
         switch(param3)
         {
            case 0:
               entities[z].rule = 0;
               entities[z].tile = 20;
               entities[z].xp = param1;
               entities[z].yp = param2;
         }
      }
      
      public function updateentitylogic(param1:int, param2:gameclass) : void
      {
         entities[param1].oldxp = entities[param1].xp;
         entities[param1].oldyp = entities[param1].yp;
         entities[param1].vx += entities[param1].ax;
         entities[param1].vy += entities[param1].ay;
         entities[param1].ax = 0;
         if(entities[param1].jumping)
         {
            if(entities[param1].ay < 0)
            {
               entities[param1].ay++;
            }
            if(entities[param1].ay > -1)
            {
               entities[param1].ay = 0;
            }
            entities[param1].jumpframe--;
            if(entities[param1].jumpframe <= 0)
            {
               entities[param1].jumping = false;
            }
         }
         else if(entities[param1].gravity)
         {
            entities[param1].ay = 3;
         }
         if(entities[param1].gravity)
         {
            applyfriction(param1,0,0.5);
         }
         entities[param1].newxp = entities[param1].xp + entities[param1].vx;
         entities[param1].newyp = entities[param1].yp + entities[param1].vy;
      }
      
      public function entitymapcollision(param1:int, param2:mapclass) : void
      {
         if(testwallsx(param2,param1,entities[param1].newxp,entities[param1].yp))
         {
            entities[param1].xp = entities[param1].newxp;
         }
         else
         {
            if(entities[param1].onwall > 0)
            {
               entities[param1].state = entities[param1].onwall;
            }
            if(entities[param1].onxwall > 0)
            {
               entities[param1].state = entities[param1].onxwall;
            }
         }
         if(testwallsy(param2,param1,entities[param1].xp,entities[param1].newyp))
         {
            entities[param1].yp = entities[param1].newyp;
         }
         else
         {
            if(entities[param1].onwall > 0)
            {
               entities[param1].state = entities[param1].onwall;
            }
            if(entities[param1].onywall > 0)
            {
               entities[param1].state = entities[param1].onywall;
            }
            entities[param1].jumpframe = 0;
         }
      }
      
      public function entitycollisioncheck(param1:graphicsclass, param2:gameclass, param3:mapclass, param4:musicclass) : void
      {
         i = 0;
         while(i < nentity)
         {
            if(entities[i].active)
            {
               j = 0;
               while(j < nentity)
               {
                  if(entities[j].active && i != j)
                  {
                  }
                  j = j + 1;
               }
            }
            i = i + 1;
         }
         j = getplayer();
         if(j > -1)
         {
            if(!testwallsx(param3,j,entities[j].xp,entities[j].yp))
            {
               entities[j].yp -= 3;
            }
         }
         activetrigger = -1;
         if(checktrigger() > -1)
         {
            param2.state = activetrigger;
            param2.statedelay = 0;
         }
      }
      
      public function updateentities(param1:int, param2:gameclass, param3:musicclass) : Boolean
      {
         if(entities[param1].active)
         {
            if(entities[param1].statedelay <= 0)
            {
               var _loc4_:* = entities[param1].type;
               if(0 === _loc4_)
               {
                  if(entities[param1].state == 0)
                  {
                  }
               }
            }
            else
            {
               entities[param1].statedelay--;
               if(entities[param1].statedelay < 0)
               {
                  entities[param1].statedelay = 0;
               }
            }
         }
         return true;
      }
      
      public function animateentities(param1:gameclass, param2:int) : void
      {
         if(entities[param2].active)
         {
            if(entities[param2].statedelay <= 0)
            {
               var _loc3_:* = entities[param2].type;
               entities[param2].drawframe = entities[param2].tile;
            }
            else
            {
               entities[param2].statedelay--;
               if(entities[param2].statedelay < 0)
               {
                  entities[param2].statedelay = 0;
               }
            }
         }
      }
      
      public function gettype(param1:int) : Boolean
      {
         var _loc2_:int = 0;
         _loc2_ = 0;
         while(_loc2_ < nentity)
         {
            if(entities[_loc2_].type == param1)
            {
               return true;
            }
            _loc2_++;
         }
         return false;
      }
      
      public function getplayer() : int
      {
         var _loc1_:int = 0;
         _loc1_ = 0;
         while(_loc1_ < nentity)
         {
            if(entities[_loc1_].type == 0)
            {
               return _loc1_;
            }
            _loc1_++;
         }
         return -1;
      }
      
      public function rectset(param1:int, param2:int, param3:int, param4:int) : void
      {
         temprect.x = param1;
         temprect.y = param2;
         temprect.width = param3;
         temprect.height = param4;
      }
      
      public function rect2set(param1:int, param2:int, param3:int, param4:int) : void
      {
         temprect2.x = param1;
         temprect2.y = param2;
         temprect2.width = param3;
         temprect2.height = param4;
      }
      
      public function entitycollide(param1:int, param2:int) : Boolean
      {
         tempx = entities[param1].xp + entities[param1].cx;
         tempy = entities[param1].yp + entities[param1].cy;
         tempw = entities[param1].w;
         temph = entities[param1].h;
         rectset(tempx,tempy,tempw,temph);
         tempx = entities[param2].xp + entities[param2].cx;
         tempy = entities[param2].yp + entities[param2].cy;
         tempw = entities[param2].w;
         temph = entities[param2].h;
         rect2set(tempx,tempy,tempw,temph);
         if(temprect.intersects(temprect2))
         {
            return true;
         }
         return false;
      }
      
      public function checkdamage() : Boolean
      {
         i = 0;
         for(; i < nentity; i = i + 1)
         {
            if(entities[i].rule == 0)
            {
               tempx = entities[i].xp + entities[i].cx;
               tempy = entities[i].yp + entities[i].cy;
               tempw = entities[i].w;
               temph = entities[i].h;
               rectset(tempx,tempy,tempw,temph);
               j = 0;
               while(j < nblocks)
               {
                  if(blocks[j].type == DAMAGE && blocks[j].active)
                  {
                     if(blocks[j].rect.intersects(temprect))
                     {
                        return true;
                        break;
                     }
                  }
                  j = j + 1;
               }
            }
         }
         return false;
      }
      
      public function checktrigger() : int
      {
         i = 0;
         for(; i < nentity; i = i + 1)
         {
            if(entities[i].rule == 0)
            {
               tempx = entities[i].xp + entities[i].cx;
               tempy = entities[i].yp + entities[i].cy;
               tempw = entities[i].w;
               temph = entities[i].h;
               rectset(tempx,tempy,tempw,temph);
               j = 0;
               while(j < nblocks)
               {
                  if(blocks[j].type == TRIGGER && blocks[j].active)
                  {
                     if(blocks[j].rect.intersects(temprect))
                     {
                        activetrigger = blocks[j].trigger;
                        return blocks[j].trigger;
                        break;
                     }
                  }
                  j = j + 1;
               }
            }
         }
         return -1;
      }
      
      public function checkblocks() : Boolean
      {
         i = 0;
         while(i < nblocks)
         {
            if(blocks[i].active)
            {
               if(blocks[i].type == BLOCK)
               {
                  if(blocks[i].rect.intersects(temprect))
                  {
                     return true;
                  }
               }
            }
            i = i + 1;
         }
         return false;
      }
      
      public function getgridpoint(param1:int) : int
      {
         return int((param1 - param1 % 16) / 16);
      }
      
      public function checkwall(param1:mapclass) : Boolean
      {
         if(checkblocks())
         {
            return true;
         }
         tempx = getgridpoint(temprect.x);
         tempy = getgridpoint(temprect.y);
         tempw = getgridpoint(temprect.x + temprect.width - 1);
         temph = getgridpoint(temprect.y + temprect.height - 1);
         if(param1.collide(tempx,tempy))
         {
            return true;
         }
         if(param1.collide(tempw,tempy))
         {
            return true;
         }
         if(param1.collide(tempx,temph))
         {
            return true;
         }
         if(param1.collide(tempw,temph))
         {
            return true;
         }
         if(temprect.height >= 12)
         {
            tpy1 = getgridpoint(temprect.y + 6);
            if(param1.collide(tempx,tpy1))
            {
               return true;
            }
            if(param1.collide(tempw,tpy1))
            {
               return true;
            }
            if(temprect.height >= 18)
            {
               tpy1 = getgridpoint(temprect.y + 12);
               if(param1.collide(tempx,tpy1))
               {
                  return true;
               }
               if(param1.collide(tempw,tpy1))
               {
                  return true;
               }
               if(temprect.height >= 24)
               {
                  tpy1 = getgridpoint(temprect.y + 18);
                  if(param1.collide(tempx,tpy1))
                  {
                     return true;
                  }
                  if(param1.collide(tempw,tpy1))
                  {
                     return true;
                  }
               }
            }
         }
         if(temprect.width >= 12)
         {
            tpx1 = getgridpoint(temprect.x + 6);
            if(param1.collide(tpx1,tempy))
            {
               return true;
            }
            if(param1.collide(tpx1,temph))
            {
               return true;
            }
         }
         return false;
      }
      
      public function entitycollidefloor(param1:mapclass, param2:int) : Boolean
      {
         tempx = entities[param2].xp + entities[param2].cx;
         tempy = entities[param2].yp + entities[param2].cy + 1;
         tempw = entities[param2].w;
         temph = entities[param2].h;
         rectset(tempx,tempy,tempw,temph);
         if(checkwall(param1))
         {
            return true;
         }
         return false;
      }
      
      public function testwallsx(param1:mapclass, param2:int, param3:int, param4:int) : Boolean
      {
         tempx = param3 + entities[param2].cx;
         tempy = param4 + entities[param2].cy;
         tempw = entities[param2].w;
         temph = entities[param2].h;
         rectset(tempx,tempy,tempw,temph);
         if(checkwall(param1))
         {
            if(entities[param2].vx > 1)
            {
               entities[param2].vx--;
               entities[param2].newxp = int(entities[param2].xp + entities[param2].vx);
               return testwallsx(param1,param2,entities[param2].newxp,entities[param2].yp);
            }
            if(entities[param2].vx < -1)
            {
               entities[param2].vx++;
               entities[param2].newxp = int(entities[param2].xp + entities[param2].vx);
               return testwallsx(param1,param2,entities[param2].newxp,entities[param2].yp);
            }
            entities[param2].vx = 0;
            return false;
         }
         return true;
      }
      
      public function testwallsy(param1:mapclass, param2:int, param3:int, param4:int) : Boolean
      {
         tempx = param3 + entities[param2].cx;
         tempy = param4 + entities[param2].cy;
         tempw = entities[param2].w;
         temph = entities[param2].h;
         rectset(tempx,tempy,tempw,temph);
         if(checkwall(param1))
         {
            if(entities[param2].vy > 1)
            {
               entities[param2].vy--;
               entities[param2].newyp = int(entities[param2].yp + entities[param2].vy);
               return testwallsy(param1,param2,entities[param2].xp,entities[param2].newyp);
            }
            if(entities[param2].vy < -1)
            {
               entities[param2].vy++;
               entities[param2].newyp = int(entities[param2].yp + entities[param2].vy);
               return testwallsy(param1,param2,entities[param2].xp,entities[param2].newyp);
            }
            entities[param2].vy = 0;
            return false;
         }
         return true;
      }
      
      public function applyfriction(param1:int, param2:Number, param3:Number) : void
      {
         if(entities[param1].vx > 0)
         {
            entities[param1].vx -= param2;
         }
         if(entities[param1].vx < 0)
         {
            entities[param1].vx += param2;
         }
         if(entities[param1].vy > 0)
         {
            entities[param1].vy -= param3;
         }
         if(entities[param1].vy < 0)
         {
            entities[param1].vy += param3;
         }
         if(entities[param1].vy > 4)
         {
            entities[param1].vy = 4;
         }
         if(entities[param1].vy < -4)
         {
            entities[param1].vy = -4;
         }
         if(entities[param1].vx > 4)
         {
            entities[param1].vx = 4;
         }
         if(entities[param1].vx < -4)
         {
            entities[param1].vx = -4;
         }
         if(Math.abs(entities[param1].vx) <= param2)
         {
            entities[param1].vx = 0;
         }
         if(Math.abs(entities[param1].vy) <= param3)
         {
            entities[param1].vy = 0;
         }
      }
      
      public function cleanup() : void
      {
         i = nentity - 1;
         while(i >= 0 && !entities[i].active)
         {
            nentity = nentity - 1;
            i = i - 1;
         }
      }
   }
}

