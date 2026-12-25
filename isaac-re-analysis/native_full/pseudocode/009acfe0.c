/* Static decompiler output; not original source. Address 0x009acfe0 */

void FUN_009acfe0(void)

{
  int iVar1;
  int *in_ECX;
  double dVar2;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  
  if (*in_ECX == 0) {
    return;
  }
  if (*in_ECX == 1) {
    return;
  }
  if (*(char *)((int)in_ECX + 0x111) == '\0') {
    if (in_ECX[1] != 0x2d) goto LAB_009ad1ff;
    FUN_00a13510();
    local_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0x3ecccccd;
    local_b4 = 0;
    local_d0 = DAT_00c78dc4;
    local_cc = DAT_00c78edc;
    FUN_00a10e70(&DAT_00c7b640,&local_d0,&local_c4);
    FUN_00a1dfd0();
    FUN_00682260();
    if ((*(char *)((int)in_ECX + 0x12ad) == '\0') || (iVar1 = in_ECX[0x468], iVar1 == 0))
    goto LAB_009ad1ff;
    local_c8 = DAT_00bf941c * DAT_00bf93e8;
    dVar2 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(iVar1 + 0x33c) - 60.0) * 0.65
                           ) * local_c8 + 0.5));
    local_d0 = (float)dVar2 / local_c8;
    dVar2 = floor((double)(((DAT_00c78edc - 182.0) * 0.5 +
                           (*(float *)(iVar1 + 0x340) - 140.0) * 0.65) * local_c8 + 0.5));
    local_cc = (float)dVar2 / local_c8 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
    local_d0 = local_d0 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204);
  }
  else {
    local_cc = DAT_00c78edc * 0.5;
    local_d0 = DAT_00c78dc4 * 0.5;
  }
  FUN_0040a0d0(&local_d0,&DAT_00c7b640,&DAT_00c7b640);
LAB_009ad1ff:
  FUN_00a14050();
  return;
}

