/* Static decompiler output; not original source. Address 0x00820d30 */

void FUN_00820d30(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  undefined4 uStack_48;
  undefined4 *local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 *local_28;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0185d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar10 = *(int *)(param_1 + 0x28);
  if (iVar10 < 0xd9) {
    if (iVar10 == 0xd8) {
      return;
    }
    switch(iVar10) {
    case 0x13:
    case 0x1c:
    case 0x23:
    case 0x3e:
    case 0x59:
      goto switchD_00820d91_caseD_13;
    }
switchD_00820d91_caseD_14:
    if (iVar10 == 0x199) {
      iVar8 = *(int *)(param_1 + 0x2c);
      goto joined_r0x00820dc1;
    }
  }
  else {
    if (0x38d < iVar10) {
      if (iVar10 == 0x390) {
        return;
      }
      if (iVar10 == 0x396) {
        return;
      }
      goto switchD_00820d91_caseD_14;
    }
    if (iVar10 == 0x38d) {
      return;
    }
    if (iVar10 == 0xef) {
      return;
    }
    if (iVar10 == 0xf4) {
      if (*(int *)(param_1 + 0x2c) == 2) {
        return;
      }
      goto switchD_00820d91_caseD_14;
    }
    if (iVar10 != 0x194) goto switchD_00820d91_caseD_14;
    iVar8 = *(int *)(param_1 + 0x2c);
joined_r0x00820dc1:
    if (iVar8 == 1) {
      return;
    }
  }
  local_34 = *(undefined4 *)(param_1 + 0x2c);
  local_44 = *(undefined4 **)(param_1 + 0x33c);
  local_38 = *(undefined4 *)(param_1 + 0x30);
  local_3c = *(undefined4 *)(param_1 + 0x3ec);
  local_21 = (*(uint *)(param_1 + 0x168) & 0x20000000) != 0;
  local_40 = *(int *)(param_1 + 0x340);
  if (iVar10 == 0x23) {
    iVar10 = 0xb;
  }
  ExceptionList = &local_1c;
  local_2c = local_40;
  local_28 = local_44;
  iVar8 = FUN_007f0780(*(undefined4 *)(param_1 + 0x33c),*(undefined4 *)(param_1 + 0x340));
  if (iVar8 != 0) {
    piVar9 = (int *)FUN_0081e520(local_30,&local_44,0x42200000);
    local_28 = (undefined4 *)*piVar9;
    local_2c = piVar9[1];
  }
  uVar1 = *(uint *)(in_ECX + 0x7304);
  uVar5 = local_3c;
  iVar8 = local_2c;
  puVar3 = local_28;
  while (local_3c = uVar5, local_2c = iVar8, local_28 = puVar3, 0x1f < uVar1) {
    piVar9 = *(int **)(*(int *)(in_ECX + 0x7300) + 4);
    iVar8 = *piVar9;
    *(int *)(in_ECX + 0x7304) = *(int *)(in_ECX + 0x7304) + -1;
    *(int *)piVar9[1] = iVar8;
    *(int *)(iVar8 + 4) = piVar9[1];
    FUN_00aef15c(piVar9,0x20,uVar7);
    uVar5 = local_3c;
    iVar8 = local_2c;
    puVar3 = local_28;
    uVar1 = *(uint *)(in_ECX + 0x7304);
  }
  uVar4 = (undefined2)local_34;
  uVar6 = (undefined2)local_38;
  uStack_48 = CONCAT31(uStack_48._1_3_,local_21);
  iVar2 = **(int **)(in_ECX + 0x7300);
  if (*(int *)(in_ECX + 0x7304) == 0x7ffffff) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_14 = 0;
  local_40 = 0;
  local_44 = (undefined4 *)(in_ECX + 0x7300);
  piVar9 = (int *)FUN_00a0f4c0(0x20);
  piVar9[2] = (int)puVar3;
  piVar9[3] = iVar8;
  piVar9[4] = iVar10;
  piVar9[5] = CONCAT22(uVar6,uVar4);
  *(ulonglong *)(piVar9 + 6) = CONCAT44(uStack_48,uVar5);
  *(int *)(in_ECX + 0x7304) = *(int *)(in_ECX + 0x7304) + 1;
  puVar3 = *(undefined4 **)(iVar2 + 4);
  *piVar9 = iVar2;
  piVar9[1] = (int)puVar3;
  *(int **)(iVar2 + 4) = piVar9;
  *puVar3 = piVar9;
switchD_00820d91_caseD_13:
  ExceptionList = local_1c;
  return;
}

