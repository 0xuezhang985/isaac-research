/* Static decompiler output; not original source. Address 0x0041e720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0041e720(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  float in_XMM2_Da;
  float in_XMM3_Da;
  float local_78;
  float local_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined8 local_20;
  float local_18;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_78;
  local_58 = *param_1;
  local_54 = param_1[1];
  local_68 = *param_2;
  fStack_64 = param_2[1];
  fStack_60 = param_2[2];
  fStack_5c = param_2[3];
  local_18 = param_2[10];
  local_30 = param_2[4];
  fStack_2c = param_2[5];
  fStack_28 = param_2[6];
  fStack_24 = param_2[7];
  local_70 = *(undefined8 *)(param_2 + 8);
  iVar1 = (int)DAT_00c78f00 - DAT_00c78efc >> 0x1f;
  local_50 = DAT_00c7b640;
  local_4c = DAT_00c7b644;
  local_48 = in_XMM2_Da;
  local_44 = in_XMM3_Da;
  local_40 = local_68;
  fStack_3c = fStack_64;
  fStack_38 = fStack_60;
  fStack_34 = fStack_5c;
  local_20 = local_70;
  if (((int)DAT_00c78f00 - DAT_00c78efc) / 0x44 + iVar1 != iVar1) {
    local_74 = local_54 - DAT_00c78f00[-0x10];
    local_78 = local_58 - DAT_00c78f00[-0x11];
    fVar3 = local_74 * local_74 + local_78 * local_78;
    FUN_00435a50();
    if (0.0 < fVar3) {
      local_78 = local_78 * (1.0 / fVar3);
      local_74 = local_74 * (1.0 / fVar3);
    }
    uVar4 = 0x3fc90fdb;
    FUN_0041d540();
    local_70 = CONCAT44(local_70._4_4_,uVar4);
    fVar3 = 1.5707964;
    FUN_0041d520();
    local_50 = (float)local_70 * local_78 - fVar3 * local_74;
    local_4c = fVar3 * local_78 + (float)local_70 * local_74;
    FUN_0041e4c0(&local_58);
  }
  pfVar2 = DAT_00c78f00;
  if (DAT_00c78f00 == DAT_00c78f04) {
    FUN_0041fcb0(DAT_00c78f00,&local_58);
    return;
  }
  *DAT_00c78f00 = local_58;
  pfVar2[1] = local_54;
  pfVar2[2] = local_50;
  pfVar2[3] = local_4c;
  pfVar2[4] = local_48;
  pfVar2[5] = local_44;
  *(undefined8 *)(pfVar2 + 0xe) = local_20;
  pfVar2[6] = local_40;
  pfVar2[7] = fStack_3c;
  pfVar2[8] = fStack_38;
  pfVar2[9] = fStack_34;
  pfVar2[0x10] = local_18;
  pfVar2[10] = local_30;
  pfVar2[0xb] = fStack_2c;
  pfVar2[0xc] = fStack_28;
  pfVar2[0xd] = fStack_24;
  DAT_00c78f00 = DAT_00c78f00 + 0x11;
  return;
}

