/* Static decompiler output; not original source. Address 0x009f0140 */

float * FUN_009f0140(float *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar4;
  float fVar5;
  float fVar6;
  float in_XMM3_Da;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0ff7d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  local_14 = in_XMM3_Da;
  FUN_00a0f550(0xffffffff);
  FUN_009f0290(param_2,extraout_ECX,param_3,&local_20);
  iVar2 = local_1c;
  iVar4 = (local_1c - local_20 >> 4) * (uint)*(ushort *)(in_ECX + 0x2c);
  *param_1 = 0.0;
  param_1[1] = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
               *(float *)(in_ECX + 0x68) * local_14;
  iVar4 = local_20;
  while (iVar4 != local_1c) {
    piVar1 = (int *)(iVar4 + 0xc);
    iVar4 = iVar4 + 0x10;
    fVar5 = (float)((double)*piVar1 + (double)(&DAT_00bacb00)[-(*piVar1 >> 0x1f)]);
    fVar6 = *param_1;
    if (*param_1 <= fVar5) {
      fVar6 = fVar5;
    }
    *param_1 = fVar6;
  }
  iVar4 = local_20;
  if (local_20 != 0) {
    for (; iVar4 != iVar2; iVar4 = iVar4 + 0x10) {
      FUN_009f1cb0(uVar3);
    }
    uVar3 = local_18 - local_20 & 0xfffffff0;
    iVar4 = local_20;
    if (0xfff < uVar3) {
      iVar4 = *(int *)(local_20 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (local_20 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar3);
  }
  ExceptionList = local_10;
  return param_1;
}

