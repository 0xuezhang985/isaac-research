/* Static decompiler output; not original source. Address 0x0044ee60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044ee60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_6c;
  local_6c = 1.0;
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    local_6c = 1.5;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    local_6c = 0.5;
  }
  local_68 = 6.76827e-43;
  local_5c = in_ECX;
  FUN_00956780();
  FUN_0092dc30(local_68,0x3f800000,2,0,local_6c,0);
  local_60 = -2;
  do {
    iVar2 = local_60;
    iVar1 = FUN_006eef60();
    local_64 = -14.0 - (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) *
                       2.3283064e-10 * 10.0;
    iVar1 = FUN_006eef60();
    fVar5 = (((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 -
             0.5) * 12.0 + (float)iVar2 * 20.0) * 0.017453292;
    local_68 = fVar5;
    FUN_0041d540();
    fVar6 = local_68;
    local_6c = fVar5;
    FUN_0041d520();
    local_68 = 0.0;
    local_4c = local_6c * 0.0 - fVar6 * local_64;
    local_6c = local_6c * local_64 + fVar6 * 0.0;
    do {
      local_58 = (float)(int)local_68 * 0.7 * 0.25 + 0.3;
      local_50 = local_58 * local_6c;
      local_58 = local_58 * local_4c;
      iVar2 = FUN_006eef60();
      fVar5 = ((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
               10.0 - 5.0) * 0.017453292;
      local_64 = fVar5;
      FUN_0041d540();
      fVar6 = local_64;
      local_54 = fVar5;
      FUN_0041d520();
      local_48 = local_58 * local_54 - local_50 * fVar6;
      local_44 = local_50 * local_54 + local_58 * fVar6;
      local_40 = local_48 + local_48 + *(float *)(in_ECX + 0x33c);
      local_3c = local_44 + local_44 + *(float *)(in_ECX + 0x340);
      uVar3 = FUN_006eef60();
      iVar2 = FUN_006fe410(1000,0x3b,&local_40,&local_48,in_ECX,0,uVar3,0);
      uVar4 = DAT_00c798e4;
      iVar1 = FUN_0040b220(0);
      local_18 = 0;
      uStack_14 = 0;
      uVar3 = 1;
      local_10 = 0;
      if ((uVar4 & 4) == 0) {
        uVar3 = 6;
      }
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = uVar3;
      *(undefined4 *)(iVar1 + 0x80) = 1;
      *(undefined4 *)(iVar1 + 0x84) = 1;
      *(undefined4 *)(iVar1 + 0x88) = 1;
      iVar1 = FUN_0040b220(0);
      if ((undefined4 *)(iVar1 + 0x48) != local_38) {
        *(undefined4 *)(iVar1 + 0x48) = 0x40a00000;
        *(undefined4 *)(iVar1 + 0x4c) = 0x3f000000;
        *(undefined4 *)(iVar1 + 0x50) = 0x3e4ccccd;
        *(undefined4 *)(iVar1 + 0x54) = 0x3f800000;
        *(undefined4 *)(iVar1 + 0x58) = 0;
        *(undefined4 *)(iVar1 + 0x5c) = 0;
        *(undefined4 *)(iVar1 + 0x60) = 0;
        *(undefined4 *)(iVar1 + 100) = 0;
        *(ulonglong *)(iVar1 + 0x68) = CONCAT44(uStack_14,local_18);
        *(undefined4 *)(iVar1 + 0x70) = local_10;
      }
      iVar1 = FUN_006eef60();
      *(float *)(iVar2 + 0x474) =
           (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 * 10.0
           + 2.0;
      uVar4 = FUN_006eef60();
      iVar1 = uVar4 % 10 + 10;
      *(int *)(iVar2 + 0x45c) = iVar1;
      *(int *)(iVar2 + 0x460) = iVar1;
      iVar1 = FUN_006eef60();
      local_68 = (float)((int)local_68 + 1);
      fVar6 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
              1.2 + 0.3;
      fVar5 = fVar6 * DAT_00c37940;
      fVar6 = fVar6 * DAT_00c3793c;
      *(undefined4 *)(iVar2 + 0x354) = 0xfffffda8;
      *(float *)(iVar2 + 0xe8) = fVar5;
      *(float *)(iVar2 + 0xe4) = fVar6;
      in_ECX = local_5c;
    } while ((int)local_68 < 5);
    local_60 = local_60 + 1;
  } while (local_60 < 3);
  return;
}

