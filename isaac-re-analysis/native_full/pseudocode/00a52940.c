/* Static decompiler output; not original source. Address 0x00a52940 */

char FUN_00a52940(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b1244d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar3);
  if (*piVar4 == 0) {
    cVar2 = '\0';
  }
  else {
    FUN_00a71c40();
    puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar3);
    pcVar1 = *(code **)(*(int *)*puVar5 + 0x70);
    uVar6 = extraout_ECX;
    FUN_00a238e0(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
    cVar2 = (*pcVar1)(uVar6);
    if (cVar2 != '\0') {
      local_14 = 0;
      puVar5 = (undefined4 *)FUN_00a533d0(in_ECX + 8);
      *puVar5 = param_1;
      puVar5[1] = param_2;
    }
  }
  ExceptionList = local_1c;
  return cVar2;
}

