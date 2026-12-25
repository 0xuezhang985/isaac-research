/* Static decompiler output; not original source. Address 0x009f28b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_009f28b0(float *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  float fVar9;
  float fVar10;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af85cd;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  if (*(int *)(in_ECX + 0x118) == 2) {
    iVar7 = in_ECX + 0x11c;
    piVar5 = (int *)FUN_009f2e20(iVar7);
    if (*piVar5 == 0) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar5 = (int *)FUN_009f2e20(iVar7);
    iVar4 = *(int *)(*piVar5 + 0x14);
    dVar3 = (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)];
    piVar5 = (int *)FUN_009f2e20(iVar7);
    *param_1 = (float)((double)*(int *)(*piVar5 + 0x10) +
                      (double)(&DAT_00bacb00)[-(*(int *)(*piVar5 + 0x10) >> 0x1f)]);
    param_1[1] = (float)((double)iVar4 + dVar3);
    if (*(float *)(in_ECX + 0x114) <= 0.0) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar5 = (int *)FUN_009f2e20(iVar7);
    fVar9 = (float)((double)*(int *)(*piVar5 + 0x14) +
                   (double)(&DAT_00bacb00)[-(*(int *)(*piVar5 + 0x14) >> 0x1f)]);
    if (fVar9 < *(float *)(in_ECX + 0x114) || fVar9 == *(float *)(in_ECX + 0x114)) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar5 = (int *)FUN_009f2e20(iVar7);
    fVar9 = (*(float *)(in_ECX + 0x114) /
            (float)((double)*(int *)(*piVar5 + 0x14) +
                   (double)(&DAT_00bacb00)[-(*(int *)(*piVar5 + 0x14) >> 0x1f)])) * 1.5;
    fVar10 = fVar9 * param_1[1];
    *param_1 = fVar9 * *param_1;
  }
  else {
    if (*(int *)(in_ECX + 0x34) == 0) {
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = 0;
    }
    else {
      FUN_0040cf50(*(int *)(in_ECX + 0x34));
    }
    local_8 = 0;
    piVar5 = (int *)FUN_0040b310(local_30);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
      uVar8 = local_1c + 1;
      iVar7 = local_30[0];
      if (0xfff < uVar8) {
        iVar7 = *(int *)(local_30[0] + -4);
        uVar8 = local_1c + 0x24;
        if (0x1f < (local_30[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    if (piVar5 == (int *)0x0) {
      ExceptionList = local_10;
      return param_1;
    }
    if ((undefined4 *)*piVar5 == (undefined4 *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(undefined4 *)*piVar5;
    }
    iVar7 = FUN_0040a220(uVar6);
    fVar9 = *(float *)(iVar7 + 8);
    *param_1 = fVar9;
    fVar1 = *(float *)(iVar7 + 0xc);
    param_1[1] = fVar1;
    fVar2 = *(float *)(in_ECX + 0x114);
    if (fVar2 <= 0.0) {
      ExceptionList = local_10;
      return param_1;
    }
    if (fVar1 <= fVar2) {
      ExceptionList = local_10;
      return param_1;
    }
    fVar10 = fVar1 * (fVar2 / fVar1);
    *param_1 = fVar9 * (fVar2 / fVar1);
  }
  param_1[1] = fVar10;
  ExceptionList = local_10;
  return param_1;
}

