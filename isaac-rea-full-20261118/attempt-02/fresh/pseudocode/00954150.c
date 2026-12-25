/* Static decompiler output; not original source. Address 0x00954150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00954150(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar2 = DAT_00c7169c;
  iVar3 = FUN_00a19340();
  uVar4 = FUN_00a193c0();
  fVar7 = (float)iVar3 / (float)param_1 + 0.5;
  FUN_008370b0();
  iVar6 = *(int *)(iVar2 + 0x215d8) * 0x4c;
  iVar5 = *(int *)(iVar6 + 0x20e14 + iVar2);
  DAT_00bf941c = fVar7;
  if ((iVar5 < 0) ||
     (iVar1 = *(int *)(iVar6 + 0x20df0 + iVar2),
     *(int *)(iVar6 + 0x20df4 + iVar2) - iVar1 >> 2 <= iVar5)) {
    iVar5 = 0x1e0;
    iVar6 = 0x10e;
  }
  else {
    iVar5 = (**(code **)(**(int **)(iVar1 + iVar5 * 4) + 0x24))();
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar6 + 0x20df0 + iVar2) +
                                   *(int *)(iVar6 + 0x20e14 + iVar2) * 4) + 0x28))();
  }
  fVar10 = (float)param_2;
  fVar9 = (float)iVar6 / fVar10;
  fVar11 = (float)param_1;
  fVar8 = (float)iVar5 / fVar11;
  fVar7 = fVar9;
  if (param_3 == '\0') {
    if (fVar8 <= fVar9) {
      fVar7 = fVar8;
    }
  }
  else if (fVar9 <= fVar8) {
    fVar7 = fVar8;
  }
  DAT_00c78edc = fVar10 * fVar7;
  DAT_00c78dc4 = fVar11 * fVar7;
  DAT_00bf93e8 = 1.0 / fVar7;
  _DAT_00bf9420 = DAT_00bf93e8;
  DAT_00c79110 = iVar3;
  DAT_00c79114 = uVar4;
  DAT_00c7997c = DAT_00c78dc4;
  DAT_00c79980 = DAT_00c78edc;
  *(float *)(iVar2 + 0x215f0) = (fVar7 - fVar8) * fVar11 * 0.5;
  *(float *)(iVar2 + 0x215f4) = (fVar7 - fVar9) * fVar10 * 0.5;
  _DAT_00c79994 = iVar3;
  _DAT_00c79998 = uVar4;
  DAT_00c799a8 = iVar3;
  DAT_00c799ac = uVar4;
  FUN_00a18750(0);
  if (DAT_00c71678 != 0) {
    *(undefined1 *)(DAT_00c71678 + 0x26534) = 1;
  }
  if (DAT_00c72a20 != 0) {
    FUN_00709150(extraout_ECX);
    FUN_00987360();
  }
  *(undefined1 *)(iVar2 + 0x4b3c9) = 1;
  return;
}

