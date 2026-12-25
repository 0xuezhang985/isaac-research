/* Static decompiler output; not original source. Address 0x008cb420 */

undefined4 * FUN_008cb420(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05a0d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = (int)param_1 - *in_ECX;
  iVar8 = (in_ECX[1] - *in_ECX) / 0x38;
  if (iVar8 == 0x4924924) {
    FUN_00415bc0();
LAB_008cb68c:
    FUN_0040cee0();
    FUN_008cb370(param_2,local_2c);
    FUN_004aaaa0(param_1,local_20);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  uVar2 = iVar8 + 1;
  uVar4 = (in_ECX[2] - *in_ECX) / 0x38;
  if (0x4924924 - (uVar4 >> 1) < uVar4) {
    local_28 = 0x4924924;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    local_28 = uVar2;
    if (uVar2 <= uVar4) {
      local_28 = uVar4;
    }
    if (0x4924924 < local_28) goto LAB_008cb68c;
  }
  puVar3 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  FUN_008cb3a0(param_2);
  puVar5 = (undefined4 *)in_ECX[1];
  puVar7 = (undefined4 *)*in_ECX;
  if (param_1 == puVar5) {
    local_8 = CONCAT31(local_8._1_3_,1);
    puVar10 = puVar3;
    for (; puVar7 != puVar5; puVar7 = puVar7 + 0xe) {
      uVar1 = puVar7[1];
      *puVar10 = *puVar7;
      puVar10[1] = uVar1;
      FUN_0040cf50(puVar7 + 2);
      puVar10[8] = puVar7[8];
      puVar10[9] = puVar7[9];
      puVar10[10] = puVar7[10];
      puVar10[0xb] = puVar7[0xb];
      puVar10[0xc] = puVar7[0xc];
      puVar10[0xd] = puVar7[0xd];
      puVar10 = puVar10 + 0xe;
    }
  }
  else {
    if (puVar7 != param_1) {
      do {
        FUN_008cb3a0(puVar7);
        puVar7 = puVar7 + 0xe;
      } while (puVar7 != param_1);
      puVar5 = (undefined4 *)in_ECX[1];
    }
    for (; param_1 != puVar5; param_1 = param_1 + 0xe) {
      FUN_008cb3a0(param_1);
    }
  }
  iVar8 = *in_ECX;
  if (iVar8 != 0) {
    iVar9 = in_ECX[1];
    if (iVar8 != iVar9) {
      do {
        FUN_0040d040();
        iVar8 = iVar8 + 0x38;
      } while (iVar8 != iVar9);
      iVar8 = *in_ECX;
    }
    uVar4 = ((in_ECX[2] - iVar8) / 0x38) * 0x38;
    iVar9 = iVar8;
    if (0xfff < uVar4) {
      iVar9 = *(int *)(iVar8 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iVar8 - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar4);
  }
  *in_ECX = (int)puVar3;
  in_ECX[1] = (int)(puVar3 + uVar2 * 0xe);
  in_ECX[2] = (int)(puVar3 + local_28 * 0xe);
  ExceptionList = local_10;
  return puVar3 + (iVar6 / 0x38) * 0xe;
}

