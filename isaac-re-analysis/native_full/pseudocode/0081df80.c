/* Static decompiler output; not original source. Address 0x0081df80 */

float * FUN_0081df80(float *param_1,float *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0172d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  fVar6 = DAT_00c78edc - 182.0;
  fVar11 = DAT_00bf941c * DAT_00bf93e8;
  dVar12 = floor((double)(((*param_2 - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar11 + 0.5))
  ;
  dVar13 = floor((double)(((param_2[1] - 140.0) * 0.65 + fVar6 * 0.5) * fVar11 + 0.5));
  fVar6 = *(float *)(DAT_00c71678 + 0x2650c);
  fVar1 = *(float *)(DAT_00c71678 + 0x26510);
  fVar2 = *(float *)(in_ECX + 0x1204);
  fVar3 = *(float *)(in_ECX + 0x1208);
  fVar9 = (float)((double)*(int *)(param_3 + 0x1c) +
                 (double)(&DAT_00bacb00)[-(*(int *)(param_3 + 0x1c) >> 0x1f)]);
  fVar7 = (float)((double)*(int *)(param_3 + 0x14) +
                 (double)(&DAT_00bacb00)[-(*(int *)(param_3 + 0x14) >> 0x1f)]) / DAT_00c78edc;
  if (fVar9 == 0.0) {
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!",uVar5);
  }
  fVar10 = (float)((double)*(int *)(param_3 + 0x18) +
                  (double)(&DAT_00bacb00)[-(*(int *)(param_3 + 0x18) >> 0x1f)]);
  fVar8 = (float)((double)*(int *)(param_3 + 0x10) +
                 (double)(&DAT_00bacb00)[-(*(int *)(param_3 + 0x10) >> 0x1f)]) / DAT_00c78dc4;
  if (fVar10 == 0.0) {
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!",uVar5);
  }
  *param_1 = (fVar8 * ((float)dVar12 / fVar11 + fVar6 + fVar2) - 0.0) / (fVar10 - 0.0) + 0.0;
  param_1[1] = (fVar7 * ((float)dVar13 / fVar11 + fVar1 + fVar3) - 0.0) / (fVar9 - 0.0) + 0.0;
  local_8 = 1;
  if (param_4 != (int *)0x0) {
    cVar4 = (**(code **)(*param_4 + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)();
    }
  }
  ExceptionList = local_10;
  return param_1;
}

