/* Static decompiler output; not original source. Address 0x0084a920 */

bool FUN_0084a920(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  float *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *in_EDX;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_9c [2];
  float local_94;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b02e2d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = *in_EDX;
  piVar5 = in_EDX;
  if (*param_1 < iVar1) {
    piVar5 = param_1;
  }
  iVar2 = *piVar5;
  if (iVar2 < 0x11) {
    *in_EDX = iVar1 - iVar2;
    *param_1 = *param_1 - iVar2;
    fVar7 = (float)iVar2 * 1.2;
    local_14 = fVar7;
    if (fVar7 <= 0.0) {
      fVar8 = (float)((double)param_3 + (double)(&DAT_00bacb00)[-(param_3 >> 0x1f)]);
      fVar6 = (float)((double)param_6 + (double)(&DAT_00bacb00)[-(param_6 >> 0x1f)]);
      goto LAB_0084aa92;
    }
  }
  else {
    *in_EDX = iVar1 + -0x10;
    *param_1 = *param_1 + -0x10;
    local_14 = 19.2;
  }
  FUN_00a0f550(0xffffffff);
  fVar6 = (float)((double)param_6 + (double)(&DAT_00bacb00)[-(param_6 >> 0x1f)]);
  fVar8 = (float)((double)param_3 + (double)(&DAT_00bacb00)[-(param_3 >> 0x1f)]);
  FUN_00a10d00(in_ECX[1] + fVar6,extraout_ECX);
  (**(code **)(*param_7 + 0x14))(param_2,local_9c,&DAT_00c37944);
  fVar7 = local_14 - fVar8;
  *in_ECX = fVar8 + *in_ECX;
LAB_0084aa92:
  if (fVar8 < fVar7) {
    fVar7 = fVar6;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(in_ECX[1] + fVar7,extraout_ECX_00);
    (**(code **)(*param_7 + 0x14))(param_4,local_9c,&DAT_00c37944);
    *in_ECX = (local_94 - local_9c[0]) + *in_ECX;
    fVar7 = fVar8;
  }
  if (0.0 < fVar7) {
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(in_ECX[1] + fVar6,extraout_ECX_01);
    (**(code **)(*param_7 + 0x14))(param_2,local_9c,&DAT_00c37944);
    *in_ECX = fVar8 + *in_ECX;
  }
  if (*in_EDX < *param_1) {
    param_1 = in_EDX;
  }
  iVar1 = *param_1;
  local_8 = 1;
  if (param_8 != (int *)0x0) {
    cVar3 = (**(code **)(*param_8 + 0xc))(uVar4);
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&param_7);
    }
  }
  ExceptionList = local_10;
  return iVar1 == 0;
}

