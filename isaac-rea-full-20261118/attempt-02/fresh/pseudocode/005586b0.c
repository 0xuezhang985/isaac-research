/* Static decompiler output; not original source. Address 0x005586b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_005586b0(void)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int *in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_154 [8];
  undefined1 auStack_14c [4];
  float fStack_148;
  undefined1 auStack_144 [4];
  float fStack_140;
  float fStack_13c;
  int *local_138;
  char acStack_134 [4];
  int iStack_130;
  uint uStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined1 auStack_114 [88];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_80;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af4cc0;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  fVar9 = (float)in_ECX[0xe9];
  fVar10 = (float)in_ECX[0xe8];
  if (0 < in_ECX[0x2e8]) {
    iVar7 = in_ECX[0x2e8] - ((int)fVar9 - (int)fVar10);
    iVar3 = 0;
    if (0 < iVar7) {
      iVar3 = iVar7;
    }
    in_ECX[0x2e8] = iVar3;
  }
  pfVar6 = (float *)in_ECX[0x2d9];
  local_138 = in_ECX;
  switch(pfVar6) {
  case (float *)0x0:
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2000;
    in_ECX[0x2ec] = 0x42f00000;
    in_ECX[0x2ed] = 0x3f800000;
    in_ECX[0x2e9] = 0x28;
    in_ECX[0x5a] = in_ECX[0x5a];
    FUN_00557ce0();
    pfVar6 = DAT_00c71678;
    if ((*(char *)DAT_00c71678[0x60c0] != '\0') &&
       (pfVar6 = (float *)((int)DAT_00c71678[0x993e] -
                          *(int *)((char *)DAT_00c71678[0x60c0] + 0x11f0)), pfVar6 == (float *)0x0))
    {
      pfVar6 = (float *)FUN_006d0c60(acStack_134,0x328,0xffffffff);
      uVar1 = 0;
      if (uStack_128 != 0) {
        do {
          iVar3 = *(int *)(iStack_130 + uVar1 * 4);
          FUN_00558070(&fStack_124,0);
          pfVar6 = (float *)FUN_00557f70(auStack_154,0xc);
          fStack_148 = fStack_124;
          fStack_118 = *pfVar6 - fStack_124;
          fStack_11c = pfVar6[1] - fStack_120;
          fStack_140 = fStack_120;
          fVar8 = fStack_118 * fStack_118 + fStack_11c * fStack_11c;
          pfVar6 = (float *)FUN_00435a50();
          fVar9 = fStack_118;
          fVar10 = fStack_11c;
          if (0.0 < fVar8) {
            fVar10 = fStack_11c * (1.0 / fVar8);
            fVar9 = fStack_118 * (1.0 / fVar8);
          }
          uVar1 = uVar1 + 1;
          fVar8 = *(float *)(iVar3 + 0xbb0) * 1.15;
          *(float *)(iVar3 + 0x340) = fStack_140 + fVar10 * fVar8;
          *(float *)(iVar3 + 0x33c) = fStack_148 + fVar9 * fVar8;
          in_ECX = local_138;
        } while (uVar1 < uStack_128);
      }
      if (acStack_134[0] == '\0') {
        uStack_8 = 0;
        pfVar6 = (float *)FUN_00a648b0(0,0);
        uStack_8 = 0xffffffff;
      }
    }
    in_ECX[0x2d9] = 3;
    break;
  case (float *)0x3:
    FUN_0040a380(&DAT_00b1de04,0);
    FUN_005581b0();
    if (1 < in_ECX[0x2e9]) {
      iVar7 = in_ECX[0x2e9] - ((int)fVar9 - (int)fVar10);
      iVar3 = 1;
      if (1 < iVar7) {
        iVar3 = iVar7;
      }
      in_ECX[0x2e9] = iVar3;
    }
    uVar1 = FUN_006eef60();
    pfVar6 = (float *)(uVar1 / 9);
    if (uVar1 % 9 == 0) {
      if (in_ECX[0xc] != 1) {
        if ((0 < in_ECX[0x2e8]) || ((float)in_ECX[0xd4] <= 0.0 && (float)in_ECX[0xd4] != 0.0))
        break;
        pfVar6 = (float *)FUN_00557f70(auStack_154,0);
        fVar9 = *pfVar6 - (float)in_ECX[0xcf];
        if ((400.0 < (pfVar6[1] - (float)in_ECX[0xd0]) * (pfVar6[1] - (float)in_ECX[0xd0]) +
                     fVar9 * fVar9) ||
           ((pfVar6 = (float *)FUN_00813360(in_ECX + 0xcf,0), (char)pfVar6 == '\0' ||
            (pfVar6 = (float *)FUN_00417430(0x1000a00,0), (char)pfVar6 != '\0')))) break;
        FUN_006d0c60(acStack_134,0x328,0xffffffff);
        uVar1 = 0;
        if (uStack_128 != 0) {
          do {
            iVar3 = *(int *)(iStack_130 + uVar1 * 4);
            if (((*(int *)(iVar3 + 0x30) == 0) && (*(char *)(iVar3 + 0x173) == '\0')) &&
               ((*(int *)(iVar3 + 0xb64) == 8 || (*(int *)(iVar3 + 0xb64) == 9)))) {
              pfVar6 = (float *)FUN_004175b0();
              goto LAB_00558f6c;
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < uStack_128);
        }
        if (acStack_134[0] == '\0') {
          uStack_8 = 1;
          FUN_00a648b0(0,0);
          uStack_8 = 0xffffffff;
        }
      }
      pfVar6 = (float *)in_ECX[0x2ee];
      in_ECX[0x2d9] = 8;
      in_ECX[0x2ef] = (int)pfVar6;
    }
    break;
  case (float *)0x6:
    FUN_0040a380("UnderwaterSpawn",0);
    in_ECX[0x62] = 0;
    FUN_005581b0();
    pfVar6 = (float *)FUN_0040a780();
    if (pfVar6 == (float *)0x1) {
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(1000,0x85,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4,0);
      uStack_20 = 0x3f800000;
      uStack_1c = 0x3f40c0c2;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0x3f800000;
      uStack_18 = 0x3b808081;
      (**(code **)(*piVar5 + 0x3c))(&uStack_40,0xffffffff,0xff,0,1);
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      pfVar6 = *(float **)(in_ECX[0xcc] + 0x24);
      in_ECX[0x57] = (int)pfVar6;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x62] = 4;
    }
    break;
  case (float *)0x7:
    FUN_0040a380("UnderwaterAttack",0);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(1000,0x85,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4,0);
      uStack_20 = 0x3f800000;
      uStack_1c = 0x3f40c0c2;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0x3f800000;
      uStack_18 = 0x3b808081;
      (**(code **)(*piVar5 + 0x3c))(&uStack_40,0xffffffff,0xff,0,1);
      pfVar6 = (float *)(**(code **)(*in_ECX + 0x28))();
    }
    else {
      iVar3 = FUN_0040a780();
      if (iVar3 == 1) {
        uVar4 = FUN_006eef60();
        piVar5 = (int *)FUN_006fe410(1000,0x85,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4,0);
        uStack_20 = 0x3f800000;
        uStack_1c = 0x3f40c0c2;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0x3f800000;
        uStack_18 = 0x3b808081;
        (**(code **)(*piVar5 + 0x3c))(&uStack_40,0xffffffff,0xff,0,1);
      }
      pfVar6 = (float *)FUN_005583d0();
    }
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    break;
  case (float *)0x8:
    FUN_0040a380("Attack",0);
    FUN_005583d0();
    pfVar6 = (float *)FUN_005581b0();
    break;
  case (float *)0x9:
    FUN_005583d0();
    in_ECX[0xd8] = in_ECX[0xcd];
    pfVar6 = (float *)in_ECX[0xce];
    in_ECX[0xd9] = (int)pfVar6;
    in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 0.9);
    in_ECX[0xce] = (int)((float)in_ECX[0xce] * 0.9);
    break;
  case (float *)0xa:
    FUN_005581b0(local_14);
    iVar3 = in_ECX[0x104];
    in_ECX[0x104] = iVar3 + 1;
    fVar9 = ((float)(iVar3 + 1) - 0.0) * 0.0625;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    if (1.0 <= fVar9) {
      fVar9 = 1.0;
    }
    fVar9 = fVar9 * 3.1415927 + 0.0;
    pfVar6 = (float *)FUN_0041d520();
    in_ECX[0x2ed] = (int)(fVar9 * 0.8 + 1.0);
    if (((iVar3 == 2) || (iVar3 == 5)) || (iVar3 == 8)) {
      FUN_006d6ba0(0x99,0x3f800000,2,0,0x3f800000);
      pfVar6 = (float *)FUN_00557f70(auStack_154,0);
      pfVar2 = (float *)FUN_00558070(auStack_144,0);
      fStack_124 = *pfVar6 - *pfVar2;
      fStack_120 = pfVar6[1] - pfVar2[1];
      pfVar6 = (float *)FUN_00a10030(auStack_14c);
      local_138 = (int *)(pfVar6[1] * 8.0);
      fStack_13c = *pfVar6 * 8.0;
      FUN_0043ef30();
      FUN_004071f0(&DAT_00c33cb0);
      uStack_80 = 4;
      uStack_bc = 0x2000;
      uStack_b8 = 0;
      pfVar6 = (float *)FUN_006cb2e0(in_ECX + 0xcf,&fStack_13c,0,auStack_114);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2ed] = 0x3f800000;
      in_ECX[0x2d9] = 3;
    }
    break;
  case (float *)0xd:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
    pfVar6 = (float *)FUN_0040a380("UnderwaterDive",0);
    if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) && (in_ECX[0x62] != 0)) {
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(1000,0x85,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4,0);
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f40c0c2;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0x3f800000;
      uStack_44 = 0x3b808081;
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x3c))(&uStack_6c,0xffffffff,0xff,0,1);
      in_ECX[0x62] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x57] = 0;
    }
  }
LAB_00558f6c:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    pfVar6 = (float *)FUN_00557ce0();
  }
  ExceptionList = local_10;
  return pfVar6;
}

