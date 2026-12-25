/* Static decompiler output; not original source. Address 0x00aed410 */

void FUN_00aed410(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfd;
  if ((*(byte *)(param_1 + 0xe) & 1) == 0) {
    uVar3 = FUN_00aed620(*(undefined4 *)(param_1 + 0x18));
  }
  else {
    uVar3 = 0x4a;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x24) + ((uVar3 & 0xff) * 3 + 0x82) * 4);
  if ((((*(uint *)(param_1 + 0x18) < 0x10001) && ((*(byte *)(param_1 + 0xe) & 1) == 0)) &&
      (piVar1[1] == param_1)) && (*piVar1 == param_1)) {
    *(byte *)(param_1 + 0xf) =
         (-(0x2000 < *(uint *)(param_1 + 0x18)) & 0xf4U) + 0x12 | *(byte *)(param_1 + 0xf) & 1;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar3 = ((int)piVar1 + (-0x208 - iVar2)) / 0xc;
    if (uVar3 < *(uint *)(iVar2 + 0x630)) {
      *(uint *)(iVar2 + 0x630) = uVar3;
    }
    if (*(uint *)(iVar2 + 0x634) < uVar3) {
      *(uint *)(iVar2 + 0x634) = uVar3;
      ExceptionList = local_10;
      return;
    }
  }
  else {
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfd;
    iVar2 = **(int **)(param_1 + 0x24);
    FUN_00aedda0(piVar1,param_1);
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_00aeb3a0(param_1,0,iVar2 + 0x14);
  }
  ExceptionList = local_10;
  return;
}

