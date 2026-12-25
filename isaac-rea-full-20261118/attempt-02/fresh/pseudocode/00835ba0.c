/* Static decompiler output; not original source. Address 0x00835ba0 */

void FUN_00835ba0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0231d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a20390(&local_24,param_1);
  local_8 = 0;
  if (local_24 != 0) {
    uVar9 = 0;
    uVar7 = 0;
    iVar5 = local_1c + 4;
    iVar8 = local_24;
    local_18 = iVar5;
    do {
      iVar6 = *(int *)(iVar8 + 0x10);
      if ((uint)(*(int *)(iVar8 + 0x14) - iVar6 >> 4) <= uVar9) {
        FUN_00a112c0(0x10,"ActionId is out of range\n",uVar4);
        iVar6 = *(int *)(iVar8 + 0x10);
        iVar5 = local_18;
        iVar8 = local_24;
      }
      puVar1 = (undefined4 *)(uVar7 + iVar6);
      uVar2 = *(undefined4 *)(uVar7 + 4 + iVar6);
      uVar7 = uVar7 + 0x10;
      *(undefined4 *)(iVar5 + uVar9 * 8) = *puVar1;
      *(undefined4 *)(local_1c + 8 + uVar9 * 8) = uVar2;
      uVar9 = uVar9 + 1;
    } while (uVar7 < 0x200);
  }
  local_8 = 1;
  if (local_20 != (int *)0x0) {
    cVar3 = (**(code **)(*local_20 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_24);
    }
  }
  ExceptionList = local_10;
  return;
}

