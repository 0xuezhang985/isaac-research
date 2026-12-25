/* Static decompiler output; not original source. Address 0x00846ff0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00846ff0(uint param_1,float *param_2,undefined4 param_3,float param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  int *in_ECX;
  int *extraout_ECX;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar2 = *in_ECX;
  iVar1 = param_1 * 3 + 0x40;
  if ((in_ECX[iVar1 * 2] == 0) || (in_ECX[iVar1 * 2 + 2] == 0)) goto LAB_008471a0;
  local_40 = *param_2 + *(float *)(DAT_00c71678 + 0x2650c);
  local_3c = *(float *)(DAT_00c71678 + 0x26510) + param_2[1];
  if (param_5 != '\0') {
    local_40 = local_40 - param_4 * (float)in_ECX[iVar1 * 2 + 4];
    local_3c = local_3c - param_4 * (float)in_ECX[iVar1 * 2 + 5];
  }
  local_18 = 0;
  local_14 = 0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  fStack_1c = 0.0;
  puVar3 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar3 = DAT_00c379b8;
  }
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3e99999a;
  local_10 = 0;
  local_48 = param_4 + param_4 + local_40;
  local_44 = param_4 + param_4 + local_3c;
  DAT_00c379b8 = puVar3;
  FUN_0084bab0(&local_48,&local_38,iVar2);
  FUN_00407170();
  uStack_2c = 0x3f800000;
  if (param_1 < 2) {
    if ((*(uint *)(iVar2 + 0x16c0 + param_1 * 4) & 0x7fff) == 0x4b) {
      local_38 = 0x3f048485;
      uStack_34 = 0x3dd0d0d2;
      uStack_30 = 0x3dd0d0d2;
    }
    if ((*(uint *)(iVar2 + 0x16c0 + param_1 * 4) & 0x8000) == 0) goto LAB_0084717a;
    puVar3 = &DAT_00c79208;
    if ((DAT_00c7920c & 1) == 0) {
      puVar3 = DAT_00c379b8;
    }
    uVar4 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x800000ff;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xffffff00) + 1;
    }
    fStack_1c = (float)(int)uVar4 * 0.00390625;
    DAT_00c379b8 = puVar3;
  }
  else {
LAB_0084717a:
    if (in_ECX[iVar1 * 2 + 1] != 0) {
      local_28 = 0x3f18ff66;
      uStack_24 = 0x3eab1178;
      uStack_20 = 0x3e9f056c;
      fStack_1c = 1.0;
    }
  }
  FUN_0084bab0(&local_40,&local_38,iVar2);
  in_ECX = extraout_ECX;
LAB_008471a0:
  FUN_00a14050(in_ECX);
  return;
}

