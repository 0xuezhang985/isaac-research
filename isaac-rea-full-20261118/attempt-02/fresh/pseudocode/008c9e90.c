/* Static decompiler output; not original source. Address 0x008c9e90 */

undefined4 * FUN_008c9e90(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  undefined4 *extraout_ECX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b058bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  iVar5 = in_ECX[1] - iVar2 >> 3;
  if (iVar5 == 0x1fffffff) {
    FUN_00415bc0();
LAB_008ca093:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar8 = (undefined4 *)(*pcVar4)();
    return puVar8;
  }
  uVar1 = iVar5 + 1;
  uVar9 = in_ECX[2] - iVar2 >> 3;
  if (0x1fffffff - (uVar9 >> 1) < uVar9) {
    local_20 = 0x1fffffff;
  }
  else {
    uVar9 = (uVar9 >> 1) + uVar9;
    local_20 = uVar1;
    if (uVar1 <= uVar9) {
      local_20 = uVar9;
    }
    if (0x1fffffff < local_20) goto LAB_008ca093;
  }
  puVar6 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  puVar8 = puVar6 + ((int)param_1 - iVar2 >> 3) * 2;
  puVar8[1] = param_2[1];
  uVar7 = FUN_00a0f4e0();
  *puVar8 = uVar7;
  FUN_0041e420(uVar7,0x40,&DAT_00b62fdc,*param_2);
  puVar11 = (undefined4 *)*in_ECX;
  puVar3 = (undefined4 *)in_ECX[1];
  if (param_1 == puVar3) {
    local_8 = CONCAT31(local_8._1_3_,1);
    puVar10 = puVar6;
    for (; puVar11 != puVar3; puVar11 = puVar11 + 2) {
      puVar10[1] = puVar11[1];
      uVar7 = FUN_00a0f4e0();
      *puVar10 = uVar7;
      FUN_0041e420(uVar7,0x40,&DAT_00b62fdc,*puVar11);
      puVar10 = puVar10 + 2;
      param_1 = extraout_ECX;
    }
    FUN_008ca0a0(param_1);
  }
  else {
    FUN_008ca120(puVar11,param_1,puVar6);
    FUN_008ca120(param_1,in_ECX[1],puVar8 + 2);
  }
  if (*in_ECX != 0) {
    FUN_008ca0a0(*in_ECX);
    iVar2 = *in_ECX;
    uVar9 = in_ECX[2] - iVar2 & 0xfffffff8;
    iVar5 = iVar2;
    if (0xfff < uVar9) {
      iVar5 = *(int *)(iVar2 + -4);
      uVar9 = uVar9 + 0x23;
      if (0x1f < (iVar2 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar9);
  }
  *in_ECX = (int)puVar6;
  in_ECX[1] = (int)(puVar6 + uVar1 * 2);
  in_ECX[2] = (int)(puVar6 + local_20 * 2);
  ExceptionList = local_10;
  return puVar8;
}

