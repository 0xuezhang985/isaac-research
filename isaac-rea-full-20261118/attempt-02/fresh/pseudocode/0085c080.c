/* Static decompiler output; not original source. Address 0x0085c080 */

void FUN_0085c080(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined4 *in_ECX;
  char *pcVar6;
  undefined4 *_Dst;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b039d8;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined8 *)(in_ECX + 1) = 0;
  *in_ECX = luabridge::LuaException::vftable;
  in_ECX[3] = param_1;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0xf;
  *(undefined1 *)(in_ECX + 4) = 0;
  local_8 = 1;
  iVar3 = lua_gettop(param_1,uVar2);
  if (iVar3 < 1) {
    uVar2 = in_ECX[9];
    if (uVar2 < 0xd) {
      if (0x7fffffff - (uVar2 >> 1) < uVar2) {
        uVar7 = 0x7fffffff;
      }
      else {
        uVar2 = (uVar2 >> 1) + uVar2;
        uVar7 = 0xf;
        if (0xf < uVar2) {
          uVar7 = uVar2;
        }
      }
      puVar5 = (undefined8 *)FUN_0040cf00();
      in_ECX[8] = 0xd;
      in_ECX[9] = uVar7;
      *puVar5 = 0x20676e697373696d;
      builtin_strncpy((char *)(puVar5 + 1),"erro",4);
      *(undefined1 *)((int)puVar5 + 0xc) = 0x72;
      *(undefined1 *)((int)puVar5 + 0xd) = 0;
      in_ECX[4] = puVar5;
    }
    else {
      _Dst = in_ECX + 4;
      if (0xf < uVar2) {
        _Dst = (undefined4 *)in_ECX[4];
      }
      in_ECX[8] = 0xd;
      memmove(_Dst,"missing error",0xd);
      *(undefined1 *)((int)_Dst + 0xd) = 0;
    }
  }
  else {
    pcVar4 = (char *)lua_tolstring(in_ECX[3],0xffffffff,0);
    pcVar6 = "";
    if (pcVar4 != (char *)0x0) {
      pcVar6 = pcVar4;
    }
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  }
  ExceptionList = local_10;
  return;
}

