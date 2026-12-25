/* Static decompiler output; not original source. Address 0x00ae7250 */

void FUN_00ae7250(int param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puVar5 = param_3;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  iVar4 = param_1 + 0x6c + ((uint)((int)param_3 - param_1) >> 0xf) * 0x30;
  iVar4 = iVar4 - *(int *)(iVar4 + 4);
  ExceptionList = &local_10;
  if ((*(byte *)(iVar4 + 0xe) & 2) != 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_00aeb3f0(param_1,iVar4,0);
    puVar3 = *(undefined4 **)(iVar4 + 0x18);
    if ((undefined4 *)0x7fffffff < *(undefined4 **)(iVar4 + 0x18)) {
      FUN_00aeb3f0(iVar4 - 1U & 0xffc00000,iVar4,&param_3);
      puVar3 = param_3;
    }
    puVar5 = (undefined4 *)((int)puVar5 - (uint)((int)puVar5 - iVar2) % (uint)puVar3);
  }
  if (param_2 == '\0') {
    FUN_00ae6fb0(iVar4,puVar5);
  }
  else {
    *puVar5 = *(undefined4 *)(iVar4 + 0x1c);
    piVar1 = (int *)(iVar4 + 0x14);
    *piVar1 = *piVar1 + -1;
    *(undefined4 **)(iVar4 + 0x1c) = puVar5;
    if (*piVar1 == 0) {
      FUN_00aed410(iVar4);
      ExceptionList = local_10;
      return;
    }
    if ((*(byte *)(iVar4 + 0xe) & 1) != 0) {
      FUN_00aed570(iVar4);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

