/* Static decompiler output; not original source. Address 0x006ca930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006ca930(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_78 [12];
  float fStack_6c;
  float fStack_68;
  int iStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_78;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
  iVar5 = in_ECX[2];
  if (iVar5 != in_ECX[3]) {
    do {
      if (*(char *)((int)in_ECX + 0x173) != '\0') break;
      if ((*(uint *)(iVar5 + 8) & 0x1000004) == 0) {
        fVar6 = (float)in_ECX[0xe0];
        in_ECX[0xe0] = (int)(fVar6 - 1.0);
        if (fVar6 - 1.0 <= 0.0) goto LAB_006ca9aa;
      }
      else {
LAB_006ca9aa:
        local_30 = DAT_00c7b640;
        local_28 = DAT_00c7b640;
        local_2c = DAT_00c7b644;
        local_24 = DAT_00c7b644;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_20 = 0;
        local_1c = 0;
        (**(code **)(*in_ECX + 0x24))(&local_40);
      }
      iVar5 = iVar5 + 0x38;
    } while (iVar5 != in_ECX[3]);
  }
  in_ECX[3] = in_ECX[2];
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  FUN_006ae820();
  if ((in_ECX[0x5b] & 0x8000U) != 0) {
    uVar1 = FUN_006eef60();
    if ((uVar1 & 1) == 0) {
      uVar2 = FUN_006eef60();
      piVar3 = (int *)FUN_006fe410(1000,0x36,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar2,0);
      iVar5 = FUN_006eef60();
      fVar7 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
              0.5 + 0.2;
      fVar6 = fVar7 * DAT_00c3793c;
      piVar3[0x3a] = (int)(fVar7 * DAT_00c37940);
      piVar3[0x39] = (int)fVar6;
      (**(code **)(*piVar3 + 0xc))();
    }
    uVar2 = FUN_006eef60();
    fStack_6c = (float)in_ECX[0xd8] * 0.14;
    fStack_68 = (float)in_ECX[0xd9] * 0.14;
    iVar5 = FUN_006fe410(1000,0x3b,in_ECX + 0xcf,&fStack_6c,0,0,uVar2,0);
    iVar4 = FUN_006eef60();
    *(float *)(iVar5 + 0x474) =
         (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 * 10.0 +
         2.0;
    uVar1 = FUN_006eef60();
    local_20 = 0x3f4ccccd;
    local_1c = 0x3f666666;
    iVar4 = uVar1 % 0xf + 0xf;
    uStack_18 = 0x3f800000;
    *(int *)(iVar5 + 0x45c) = iVar4;
    *(int *)(iVar5 + 0x460) = iVar4;
    *(int *)(iVar5 + 0x34c) = in_ECX[0xd3];
    *(int *)(iVar5 + 0x350) = in_ECX[0xd4];
    iVar5 = FUN_0040b220(0);
    if ((undefined4 *)(iVar5 + 0x48) != &local_40) {
      *(undefined4 *)(iVar5 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x4c) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x54) = 0x3ecccccd;
      *(undefined4 *)(iVar5 + 0x58) = 0;
      *(undefined4 *)(iVar5 + 0x5c) = 0;
      *(undefined4 *)(iVar5 + 0x60) = 0;
      *(undefined4 *)(iVar5 + 100) = 0;
      *(ulonglong *)(iVar5 + 0x68) = CONCAT44(local_1c,local_20);
      *(undefined4 *)(iVar5 + 0x70) = uStack_18;
    }
    if ((char)in_ECX[100] != '\0') {
      fStack_6c = (float)in_ECX[0xcf] - (float)in_ECX[0x65];
      fStack_68 = (float)in_ECX[0xd0] - (float)in_ECX[0x66];
      piVar3 = (int *)FUN_00812f50(&fStack_58,&fStack_6c,0x40800000,0x40800000,0x40800000);
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      in_ECX[0xcf] = *piVar3;
      in_ECX[0xd0] = piVar3[1];
      local_30 = DAT_00c7b640;
      local_28 = DAT_00c7b640;
      local_2c = DAT_00c7b644;
      local_24 = DAT_00c7b644;
      local_34 = 0;
      local_20 = 0;
      local_1c = 0;
      (**(code **)(*in_ECX + 0x24))(&local_40);
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    FUN_006d5400();
    fStack_5c = (float)*DAT_00c71678 + 7.0;
    iVar5 = FUN_006eef60();
    iStack_64 = 0;
    fStack_6c = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
                360.0;
    do {
      fVar6 = ((float)iStack_64 * 36.0 + fStack_6c) * 0.017453292;
      fStack_60 = fVar6;
      FUN_0041d540();
      fStack_58 = fVar6 * 16.0;
      fVar6 = fStack_60;
      FUN_0041d520();
      fStack_54 = fVar6 * 16.0;
      uVar2 = FUN_006eef60();
      piVar3 = (int *)FUN_006fe410(2,0x29,in_ECX + 0xcf,&fStack_58,0,0,uVar2,0);
      (**(code **)(*piVar3 + 0x40))(fStack_5c);
      uStack_50 = DAT_00c349e4 | DAT_00c34c34;
      fStack_54 = (float)(DAT_00c349e0 | DAT_00c34c30);
      uStack_48 = DAT_00c349ec | DAT_00c34c3c;
      uStack_4c = DAT_00c349e8 | DAT_00c34c38;
      FUN_00676150(fStack_54,uStack_50,uStack_4c,uStack_48);
      piVar3[0x106] = 0x3e4ccccd;
      piVar3[0xd] = 1;
      (**(code **)(*piVar3 + 0xc))();
      iStack_64 = iStack_64 + 1;
    } while (iStack_64 < 10);
  }
  return;
}

