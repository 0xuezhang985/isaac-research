/* Static decompiler output; not original source. Address 0x00865660 */

undefined4 * FUN_00865660(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_00c71690;
  puStack_c = &LAB_00b0446e;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_8 = 0;
  puVar1 = param_2 + 4;
  if (0xf < (uint)param_2[5]) {
    param_2 = (undefined4 *)*param_2;
  }
  iVar5 = luaL_loadbufferx(*(undefined4 *)(iVar3 + 0x18),param_2,*puVar1,&DAT_00b6ff54,0,uVar4);
  if (iVar5 == 0) {
    iVar5 = lua_pcallk(*(undefined4 *)(iVar3 + 0x18),0,1,0,0,0);
    if (iVar5 == 0) {
      iVar5 = lua_type(*(undefined4 *)(iVar3 + 0x18),0xffffffff);
      pcVar8 = lua_settop_exref;
      if (iVar5 != 0) {
        pcVar6 = (char *)luaL_tolstring(*(undefined4 *)(iVar3 + 0x18),0xffffffff,0);
        pcVar7 = pcVar6;
        do {
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        FUN_0040ccd0(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
        pcVar8 = lua_settop_exref;
      }
      goto LAB_00865798;
    }
    pcVar6 = (char *)lua_tolstring(*(undefined4 *)(iVar3 + 0x18),0xffffffff,0);
    pcVar7 = pcVar6;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
  }
  else {
    pcVar6 = (char *)lua_tolstring(*(undefined4 *)(iVar3 + 0x18),0xffffffff);
    pcVar7 = pcVar6;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
  }
  FUN_0040ccd0(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
  pcVar8 = lua_settop_exref;
  lua_settop(*(undefined4 *)(iVar3 + 0x18),0xfffffffe);
LAB_00865798:
  (*pcVar8)(*(undefined4 *)(iVar3 + 0x18),0);
  ExceptionList = local_10;
  return param_1;
}

