/* Static decompiler output; not original source. Address 0x008330e0 */

void FUN_008330e0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void **ppvVar6;
  uint uVar7;
  uint *puVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af74e0;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  cVar2 = *(char *)((int)param_2 + 0xd);
  ppvVar6 = &local_10;
  local_10 = ExceptionList;
  while (ExceptionList = ppvVar6, cVar2 == '\0') {
    FUN_008330e0(param_1,param_2[2]);
    piVar3 = (int *)*param_2;
    local_8 = 0;
    FUN_00407f10(uVar7);
    iVar4 = param_2[0x1b];
    if (iVar4 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar5 = *(uint *)(iVar4 + -4);
      uVar1 = *puVar8;
      *puVar8 = *puVar8 - uVar5;
      puVar8[1] = puVar8[1] - (uint)(uVar1 < uVar5);
      free((void *)(iVar4 + -4));
      param_2[0x1b] = 0;
    }
    iVar4 = param_2[0x1c];
    if (iVar4 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar5 = *(uint *)(iVar4 + -4);
      uVar1 = *puVar8;
      *puVar8 = *puVar8 - uVar5;
      puVar8[1] = puVar8[1] - (uint)(uVar1 < uVar5);
      free((void *)(iVar4 + -4));
      param_2[0x1c] = 0;
    }
    iVar4 = param_2[0x13];
    if (iVar4 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar5 = *(uint *)(iVar4 + -4);
      uVar1 = *puVar8;
      *puVar8 = *puVar8 - uVar5;
      puVar8[1] = puVar8[1] - (uint)(uVar1 < uVar5);
      free((void *)(iVar4 + -4));
      param_2[0x13] = 0;
    }
    iVar4 = param_2[0x14];
    if (iVar4 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar5 = *(uint *)(iVar4 + -4);
      uVar1 = *puVar8;
      *puVar8 = *puVar8 - uVar5;
      puVar8[1] = puVar8[1] - (uint)(uVar1 < uVar5);
      free((void *)(iVar4 + -4));
      param_2[0x14] = 0;
    }
    FUN_0040d040();
    FUN_0040d040();
    local_8 = 0xffffffff;
    FUN_00aef15c(param_2,0x128);
    ppvVar6 = ExceptionList;
    param_2 = piVar3;
    cVar2 = *(char *)((int)piVar3 + 0xd);
  }
  ExceptionList = local_10;
  return;
}

