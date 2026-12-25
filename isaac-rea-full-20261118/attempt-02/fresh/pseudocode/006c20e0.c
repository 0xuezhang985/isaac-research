/* Static decompiler output; not original source. Address 0x006c20e0 */

void FUN_006c20e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa935;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  puVar5 = (undefined4 *)FUN_00a0f4c0(8,uVar4);
  *puVar5 = in_ECX;
  puVar5[1] = 0;
  *in_ECX = puVar5;
  uVar11 = *(uint *)(param_1 + 0xc);
  uVar8 = *(int *)(param_1 + 0x10) + uVar11;
  local_14 = 1;
  if (uVar11 != uVar8) {
    iVar6 = in_ECX[4];
    do {
      puVar5 = *(undefined4 **)(*(int *)(param_1 + 4) + (*(int *)(param_1 + 8) - 1U & uVar11) * 4);
      uVar9 = in_ECX[2];
      if (uVar9 <= iVar6 + 1U) {
        FUN_006daac0(uVar9);
        iVar6 = in_ECX[4];
        uVar9 = in_ECX[2];
      }
      in_ECX[3] = in_ECX[3] & uVar9 - 1;
      iVar10 = in_ECX[1];
      iVar6 = (in_ECX[3] + iVar6 & uVar9 - 1) * 4;
      if (*(int *)(iVar6 + iVar10) == 0) {
        uVar7 = FUN_00a0f4c0(0x14,uVar4);
        *(undefined4 *)(iVar6 + in_ECX[1]) = uVar7;
        iVar10 = in_ECX[1];
      }
      puVar1 = *(undefined4 **)(iVar6 + iVar10);
      uVar11 = uVar11 + 1;
      uVar7 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *puVar1 = *puVar5;
      puVar1[1] = uVar7;
      puVar1[2] = uVar2;
      puVar1[3] = uVar3;
      puVar1[4] = puVar5[4];
      in_ECX[4] = in_ECX[4] + 1;
      iVar6 = in_ECX[4];
    } while (uVar11 != uVar8);
  }
  ExceptionList = local_1c;
  return;
}

