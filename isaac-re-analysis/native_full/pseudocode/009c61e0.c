/* Static decompiler output; not original source. Address 0x009c61e0 */

void FUN_009c61e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0ef7d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((*(int *)(in_ECX + 0x34) == 0) || (*(char *)(in_ECX + 0x44) == '\0')) {
    puVar4 = (undefined1 *)(in_ECX + 0x134);
    if (0xf < *(uint *)(in_ECX + 0x148)) {
      puVar4 = *(undefined1 **)(in_ECX + 0x134);
    }
    *(undefined4 *)(in_ECX + 0x144) = 0;
    *puVar4 = 0;
    uVar5 = 0x9c6249;
    FUN_00a288a0(&param_2);
    uVar6 = 0x9c6250;
    FUN_00837510();
    uVar3 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/LOBBY_JOIN_PASS_CHECK");
    FUN_00837660(uVar3,uVar5,uVar6);
  }
  local_8 = 1;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

