/* Static decompiler output; not original source. Address 0x00409cb0 */

undefined4
FUN_00409cb0(undefined4 param_1,float *param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,int param_7)

{
  undefined4 extraout_ECX;
  float fVar1;
  float fVar2;
  float fVar3;
  char local_4e;
  float local_44;
  float local_40;
  float local_3c;
  uint local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_4e = *(char *)(param_7 + 0x101);
  if (DAT_00c7977d != '\0') {
    local_4e = local_4e == '\0';
  }
  local_20 = *(float *)(param_7 + 0xa0);
  local_38 = *(uint *)(param_7 + 0xa4);
  local_28 = *(float *)(param_3 + 0x1c) * *(float *)(param_4 + 0x38);
  local_2c = *(float *)(param_3 + 0x18) * *(float *)(param_4 + 0x34);
  fVar1 = *(float *)(param_3 + 0x24);
  local_3c = *(float *)(param_3 + 0x5c) + *(float *)(param_4 + 0x3c);
  local_44 = *(float *)(param_3 + 0x10) + *(float *)(param_4 + 0x40) + *(float *)(param_7 + 0x94);
  local_30 = *(float *)(param_3 + 0x14) + *(float *)(param_4 + 0x44) + *(float *)(param_7 + 0x98);
  local_24 = *(float *)(param_7 + 0x9c);
  if (((*(uint *)(param_7 + 0x110) | *(uint *)(param_4 + 0x8c)) & 8) != 0) {
    local_24 = *(float *)(param_4 + 0x34) * *(float *)(param_7 + 0x9c);
    local_20 = *(float *)(param_4 + 0x38) * *(float *)(param_7 + 0xa0);
    local_2c = *(float *)(param_3 + 0x18);
    local_28 = *(float *)(param_3 + 0x1c);
  }
  if (*(char *)(param_4 + 0x32) != '\0') {
    local_2c = -local_2c;
  }
  if (*(char *)(param_7 + 0x100) != '\0') {
    local_24 = -local_24;
  }
  if (local_24 < 0.0) {
    local_24 = -local_24;
    local_3c = -local_3c;
    local_38 = local_38 ^ 0x80000000;
    local_44 = -local_44;
  }
  if (local_2c < 0.0) {
    local_2c = -local_2c;
  }
  if (*(char *)(param_4 + 0x33) != '\0') {
    local_28 = -local_28;
  }
  if (local_4e != '\0') {
    local_20 = -local_20;
  }
  if (local_20 < 0.0) {
    local_20 = -local_20;
    fVar1 = *(float *)(param_3 + 0xc) - *(float *)(param_3 + 0x24);
    local_3c = -local_3c;
    local_38 = local_38 ^ 0x80000000;
    local_30 = -local_30;
  }
  if (local_28 < 0.0) {
    local_28 = -local_28;
    fVar1 = *(float *)(param_3 + 0xc) - fVar1;
  }
  fVar2 = DAT_00c7b640;
  fVar3 = DAT_00c7b644;
  if ((DAT_00c71678 != 0) && (DAT_00c33910 != '\0')) {
    fVar2 = *(float *)(DAT_00c71678 + 0x2650c);
    fVar3 = *(float *)(DAT_00c71678 + 0x26510);
  }
  local_34 = fVar2 + *param_2 + local_44;
  local_44 = fVar2 + *param_2 + *(float *)(param_7 + 0x94);
  local_40 = fVar3 + param_2[1] + *(float *)(param_7 + 0x98);
  local_30 = fVar3 + param_2[1] + local_30;
  fVar1 = local_30 - fVar1;
  fVar2 = local_28;
  FUN_00a0f550(0xffffffff);
  FUN_00a10d00((fVar1 + *(float *)(param_3 + 0xc)) - *(float *)(param_6 + 4) / fVar2,extraout_ECX);
  FUN_00a10950(&local_34,&local_2c);
  FUN_00a10950(&local_44,&local_24);
  FUN_00a10760(&local_34);
  FUN_00a10760(&local_44);
  return param_1;
}

