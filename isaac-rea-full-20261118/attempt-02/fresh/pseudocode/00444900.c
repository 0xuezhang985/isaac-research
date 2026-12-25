/* Static decompiler output; not original source. Address 0x00444900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00444900(void)

{
  int iVar1;
  int *in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(char *)((int)in_ECX + 0x173) == '\0') &&
     ((in_ECX[0xf2] == 0 || (*(char *)(in_ECX[0xf2] + 0x173) != '\0')))) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    local_24 = 0;
    uStack_20 = DAT_00c7b640;
    uStack_1c = DAT_00c7b644;
    uStack_18 = DAT_00c7b640;
    local_14 = DAT_00c7b644;
    local_10 = 0;
    local_c = 0;
    (**(code **)(*in_ECX + 0x24))(&uStack_30);
    FUN_0092e230(0x2d9);
    return;
  }
  iVar1 = in_ECX[0x2d9];
  local_68 = 0x3f800000;
  if (iVar1 == 0) {
    in_ECX[0x2d9] = 3;
    fVar2 = (float)in_ECX[0xd8];
    fVar4 = (float)in_ECX[0xd9];
    fVar3 = fVar2 * fVar2 + fVar4 * fVar4;
    FUN_00435a50();
    if (0.0 < fVar3) {
      fVar2 = fVar2 * (1.0 / fVar3);
      fVar4 = fVar4 * (1.0 / fVar3);
    }
    in_ECX[0x5a] = in_ECX[0x5a] | 0x10000;
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2000;
    in_ECX[0x2ec] = (int)fVar2;
    in_ECX[0x2ed] = (int)fVar4;
    *(undefined1 *)(in_ECX + 0xec) = 1;
  }
  else if (iVar1 == 3) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0x2ec] + (float)in_ECX[0xd8]);
    *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0x2ec];
    fVar2 = (float)in_ECX[0xe9] * 0.05 + (float)in_ECX[0xcd];
    FUN_0041d520();
    in_ECX[0xd9] = (int)(fVar2 * 6.0);
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  else if (iVar1 == 5) {
    *(undefined1 *)(in_ECX + 0x52) = 0;
    in_ECX[0x62] = 3;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("DieLoop",0);
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[0x319] == 0x12) {
      local_68 = 0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_68 = 0x3f000000;
    }
    FUN_00956780();
    FUN_0092dc30(0x50,0x3f4ccccd,2,0,local_68,0);
    local_14 = 0;
    local_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    local_10 = 0;
    local_c = 0;
    local_34 = 0x3e4ccccd;
    uStack_30 = 0x3e4ccccd;
    uStack_2c = 0x3e4ccccd;
    uStack_28 = 0x3f800000;
    FUN_006b6550(in_ECX + 0xcf,&local_34);
    local_40 = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    local_3c = 0;
    local_38 = 0;
    local_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0x3f800000;
    FUN_009960b0(&local_60);
  }
  return;
}

