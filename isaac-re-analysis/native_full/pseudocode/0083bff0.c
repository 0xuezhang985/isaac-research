/* Static decompiler output; not original source. Address 0x0083bff0 */

undefined4 * FUN_0083bff0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b027bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  iVar13 = (in_ECX[1] - *in_ECX) / 0x28;
  if (iVar13 == 0x6666666) {
    FUN_00415bc0();
LAB_0083c265:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar3)();
    return puVar9;
  }
  uVar7 = iVar13 + 1;
  uVar10 = (in_ECX[2] - *in_ECX) / 0x28;
  if (0x6666666 - (uVar10 >> 1) < uVar10) {
    local_2c = 0x6666666;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    local_2c = uVar7;
    if (uVar7 <= uVar10) {
      local_2c = uVar10;
    }
    if (0x6666666 < local_2c) goto LAB_0083c265;
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  puVar9 = puVar8 + (((int)param_1 - iVar1) / 0x28) * 10;
  *puVar9 = *param_2;
  FUN_0040c550(param_2 + 1);
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  puVar9[3] = param_2[3];
  puVar9[4] = uVar4;
  puVar9[5] = uVar5;
  puVar9[6] = uVar6;
  *(undefined8 *)(puVar9 + 7) = *(undefined8 *)(param_2 + 7);
  puVar9[9] = param_2[9];
  puVar2 = (undefined4 *)in_ECX[1];
  puVar12 = (undefined4 *)*in_ECX;
  if (param_1 == puVar2) {
    local_8 = CONCAT31(local_8._1_3_,1);
    puVar11 = puVar8;
    for (; puVar12 != puVar2; puVar12 = puVar12 + 10) {
      *puVar11 = *puVar12;
      FUN_0040c550(puVar12 + 1);
      uVar4 = puVar12[4];
      uVar5 = puVar12[5];
      uVar6 = puVar12[6];
      puVar11[3] = puVar12[3];
      puVar11[4] = uVar4;
      puVar11[5] = uVar5;
      puVar11[6] = uVar6;
      *(undefined8 *)(puVar11 + 7) = *(undefined8 *)(puVar12 + 7);
      puVar11[9] = puVar12[9];
      puVar11 = puVar11 + 10;
    }
    FUN_00709300(puVar2);
  }
  else {
    FUN_0083c270(puVar12,param_1,puVar8);
    FUN_0083c270(param_1,in_ECX[1],puVar9 + 10);
  }
  if (*in_ECX != 0) {
    FUN_00709300(*in_ECX);
    iVar1 = *in_ECX;
    uVar10 = ((in_ECX[2] - iVar1) / 0x28) * 0x28;
    iVar13 = iVar1;
    if (0xfff < uVar10) {
      iVar13 = *(int *)(iVar1 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (iVar1 - iVar13) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar13,uVar10);
  }
  *in_ECX = (int)puVar8;
  in_ECX[1] = (int)(puVar8 + uVar7 * 10);
  in_ECX[2] = (int)(puVar8 + local_2c * 10);
  ExceptionList = local_10;
  return puVar9;
}

