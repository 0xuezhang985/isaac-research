/* Static decompiler output; not original source. Address 0x00954320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00954320(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  float local_4c;
  int local_48;
  float local_44;
  
  iVar1 = DAT_00c7169c;
  local_48 = DAT_00c7169c;
  iVar2 = FUN_00a19340();
  FUN_00a193c0();
  fVar5 = (float)iVar2 / (float)param_1 + 0.5;
  FUN_008370b0();
  fVar6 = (float)param_2 / 240.0;
  if ((float)param_1 / 400.0 <= (float)param_2 / 240.0) {
    fVar6 = (float)param_1 / 400.0;
  }
  local_44 = fVar6 + 1e-05;
  if (5.0 <= local_44) {
    local_44 = fVar6 - 1e-05;
  }
  local_4c = fVar5 * local_44;
  DAT_00bf941c = fVar5;
  dVar7 = floor((double)local_4c);
  local_4c = 1.0 / fVar5;
  pfVar3 = &DAT_00bf93e8;
  if ((float)dVar7 / fVar5 <= 1.0 / fVar5) {
    pfVar3 = &local_4c;
  }
  fVar6 = (float)((double)*(int *)(iVar1 + 0x2a3a8) +
                 (double)(&DAT_00bacb00)[-(*(int *)(iVar1 + 0x2a3a8) >> 0x1f)]);
  DAT_00bf93e8 = *pfVar3;
  if (fVar6 <= DAT_00bf93e8) {
    DAT_00bf93e8 = fVar6;
  }
  local_4c = (float)param_1 / DAT_00bf93e8;
  _DAT_00bf9420 = DAT_00bf93e8;
  dVar7 = floor((double)local_4c);
  local_4c = (float)param_2 / DAT_00bf93e8;
  DAT_00c78dc4 = (float)dVar7;
  dVar8 = floor((double)local_4c);
  DAT_00c78edc = (float)dVar8;
  DAT_00c7997c = (float)dVar7;
  DAT_00c79980 = DAT_00c78edc;
  local_4c = DAT_00c78edc;
  uVar4 = FUN_00aefca0();
  DAT_00c799a8 = uVar4;
  DAT_00c799ac = FUN_00aefca0();
  FUN_00a112c0(1,"Viewport: %dx%d\n",uVar4,DAT_00c799ac);
  fVar6 = (float)((double)*(int *)(local_48 + 0x2a3ac) +
                 (double)(&DAT_00bacb00)[-(*(int *)(local_48 + 0x2a3ac) >> 0x1f)]) / DAT_00bf941c;
  if (fVar6 <= DAT_00bf93e8) {
    DAT_00bf93e8 = fVar6;
  }
  local_4c = DAT_00bf93e8 * DAT_00bf941c;
  uVar4 = FUN_00aefca0();
  DAT_00c79110 = uVar4;
  DAT_00c79114 = FUN_00aefca0();
  _DAT_00c79994 = uVar4;
  _DAT_00c79998 = DAT_00c79114;
  FUN_00a18750();
  DAT_00c798e4 = DAT_00c798e4 & 0xffffff7f | 0x40;
  DAT_00c79984 = DAT_00c7b640;
  DAT_00c79988 = DAT_00c7b644;
  if (DAT_00c71678 != 0) {
    *(undefined1 *)(DAT_00c71678 + 0x26534) = 1;
  }
  if (DAT_00c72a20 != 0) {
    FUN_00709150();
    FUN_00987360();
  }
  *(undefined1 *)(local_48 + 0x4b3c9) = 1;
  FUN_00a112c0(1,
               "Framebuffer Width: %d \n Render Width: %d \n Window Width: %d \n Multiplier: %f \n DP per point: %f \n Point Scale: %f \n"
               ,iVar2,DAT_00c79110,param_1,(double)local_44,(double)DAT_00bf941c,
               (double)DAT_00bf93e8);
  return;
}

