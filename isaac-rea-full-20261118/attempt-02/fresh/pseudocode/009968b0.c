/* Static decompiler output; not original source. Address 0x009968b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009968b0(int *param_1)

{
  float fVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 != (int *)0x0) {
    fVar1 = (float)param_1[7];
    local_38 = 0x3f800000;
    fVar4 = (float)param_1[6] * DAT_00c3793c;
    uStack_34 = 0x3f800000;
    iVar3 = *param_1;
    uStack_30 = 0x3f800000;
    local_18 = 0;
    uStack_14 = 0;
    local_10 = 0;
    *(float *)(iVar3 * 0x114 + 0x368 + in_ECX) = fVar1 * (float)param_1[6] * DAT_00c37940;
    *(float *)(iVar3 * 0x114 + 0x364 + in_ECX) = fVar4 * fVar1;
    *(int *)(*param_1 * 0x114 + 0x36c + in_ECX) = param_1[5];
    puVar2 = (undefined4 *)(in_ECX + 0x370 + *param_1 * 0x114);
    fStack_2c = ((1.0 - (float)param_1[9] * 0.25) * 0.7 + 0.3) *
                (float)param_1[8] * (float)param_1[7];
    if (puVar2 != &local_38) {
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      *puVar2 = 0x3f800000;
      puVar2[1] = 0x3f800000;
      puVar2[2] = 0x3f800000;
      puVar2[3] = fStack_2c;
      *(undefined8 *)(puVar2 + 8) = 0;
      puVar2[10] = 0;
    }
    local_40 = DAT_00bf941c * DAT_00bf93e8;
    local_3c = ((DAT_00c78dc4 - 338.0) * 0.5 + ((float)param_1[10] - 60.0) * 0.65) * local_40 + 0.5;
    dVar5 = floor((double)local_3c);
    local_44 = (float)dVar5 / local_40;
    local_3c = ((DAT_00c78edc - 182.0) * 0.5 + ((float)param_1[0xb] - 140.0) * 0.65) * local_40 +
               0.5;
    dVar5 = floor((double)local_3c);
    local_3c = (float)dVar5;
    local_48 = local_44 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204) +
               *(float *)(DAT_00c71678 + 0x2650c);
    local_44 = local_3c / local_40 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208) +
               *(float *)(DAT_00c71678 + 0x26510);
    FUN_0040a0d0(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    iVar3 = 3;
    do {
      FUN_009968b0();
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

