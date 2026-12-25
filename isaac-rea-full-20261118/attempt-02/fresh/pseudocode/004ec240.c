/* Static decompiler output; not original source. Address 0x004ec240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004ec240(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  uint *puVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  uint uStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [4];
  undefined4 *puStack_64;
  uint *puStack_60;
  undefined4 *puStack_5c;
  uint *puStack_58;
  undefined4 *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  char acStack_40 [8];
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  char acStack_28 [8];
  int iStack_20;
  float fStack_1c;
  float fStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_00af3da5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    uVar2 = FUN_004faad0(local_14);
    ExceptionList = local_10;
    return uVar2;
  }
  uVar2 = *(uint *)(in_ECX + 0xb64);
  uVar3 = uVar2;
  if (9 < uVar2) goto LAB_004ecba0;
  uVar3 = (uint)(byte)(&DAT_004ecc00)[uVar2];
  switch(uVar2) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    FUN_0040a940(&DAT_00b5fed4,0);
    FUN_0040a6e0("WalkVert",0);
    uVar2 = FUN_006eef60();
    uVar3 = uVar2 / 0x1e;
    *(uint *)(in_ECX + 0xbc0) = uVar2 % 0x1e + 0xf;
    break;
  case 4:
    fStack_18 = 2.10195e-44;
    fStack_1c = 1.12104e-44;
    iStack_2c._0_1_ = 'W';
    iStack_2c._1_1_ = 'a';
    iStack_2c._2_1_ = 'l';
    iStack_2c._3_1_ = 'k';
    builtin_strncpy(acStack_28,"Vert",5);
    uStack_30 = 0xf;
    uStack_34 = 8;
    uStack_44._0_1_ = 'W';
    uStack_44._1_1_ = 'a';
    uStack_44._2_1_ = 'l';
    uStack_44._3_1_ = 'k';
    builtin_strncpy(acStack_40,"Hori",5);
    iStack_8._0_1_ = 1;
    iStack_8._1_3_ = 0;
    FUN_006c1330(&uStack_44,&iStack_2c,0x3dcccccd);
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    if (0xf < uStack_30) {
      uVar3 = uStack_30 + 1;
      uVar2 = uStack_44;
      if (0xfff < uVar3) {
        uVar2 = *(uint *)(uStack_44 - 4);
        uVar3 = uStack_30 + 0x24;
        if (0x1f < (uStack_44 - uVar2) - 4) goto LAB_004ec3b9;
      }
      FUN_00aef15c(uVar2,uVar3);
    }
    iStack_8 = -1;
    uStack_34 = 0;
    uStack_30 = 0xf;
    uStack_44 = uStack_44 & 0xffffff00;
    if (0xf < (uint)fStack_18) {
      uVar2 = (int)fStack_18 + 1;
      iVar4 = iStack_2c;
      if (0xfff < uVar2) {
        iVar4 = *(int *)(iStack_2c + -4);
        uVar2 = (int)fStack_18 + 0x24;
        if (0x1f < (iStack_2c - iVar4) - 4U) {
LAB_004ec3b9:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    FUN_0040a940(&DAT_00b5fed4,0);
    puStack_4c = (uint *)0x0;
    iVar4 = FUN_006ac760();
    if ((iVar4 != 0) && (uVar2 = FUN_006eef60(), uVar2 % 3 == 0)) {
      FUN_006d6ba0(0x74,0x3f4ccccd,0x78,0,0x3f800000);
    }
    iVar4 = FUN_006ac760();
    if (iVar4 != 0) {
      iVar4 = *(int *)(in_ECX + 0xbec);
      if (iVar4 != 0) {
        fVar9 = *(float *)(in_ECX + 0x338) - *(float *)(iVar4 + 0x340);
        fVar10 = *(float *)(in_ECX + 0x334) - *(float *)(iVar4 + 0x33c);
        if (6400.0 <= fVar9 * fVar9 + fVar10 * fVar10) {
LAB_004ec4a2:
          puStack_64 = (undefined4 *)(in_ECX + 0xbec);
          FUN_004cf210(&puStack_64);
        }
        else {
          cVar1 = FUN_007e7070(in_ECX + 0x334,0);
          if (cVar1 != '\0') goto LAB_004ec4bf;
          if (*(int *)(in_ECX + 0xbec) != 0) goto LAB_004ec4a2;
        }
        *(undefined4 *)(in_ECX + 0xbec) = 0;
      }
    }
LAB_004ec4bf:
    if (*(int *)(in_ECX + 0xbec) == 0) {
      iVar4 = FUN_006ac760();
      if (iVar4 != 0) {
        uVar2 = FUN_006eef60();
        if (uVar2 % 3 == 0) {
          puStack_64 = (undefined4 *)0x0;
          puStack_60 = (uint *)0x471c4000;
          uStack_48 = uVar2 % 3;
          FUN_0041af60(acStack_40 + 4,1000,0x90,0,0,0);
          uVar2 = 0;
          iStack_8 = 2;
          if (uStack_30 != 0) {
            do {
              uVar3 = *(uint *)(iStack_38 + uVar2 * 4);
              fStack_18 = *(float *)(uVar3 + 0x340);
              fStack_1c = *(float *)(uVar3 + 0x33c);
              FUN_00813520(&puStack_5c,&fStack_1c,0,0,0,0);
              fVar9 = *(float *)(in_ECX + 0x33c) - (float)puStack_5c;
              fVar10 = *(float *)(in_ECX + 0x340) - (float)puStack_58;
              puStack_50 = (uint *)(fVar10 * fVar10 + fVar9 * fVar9);
              if ((((float)puStack_50 < (float)puStack_60) &&
                  (fVar9 = *(float *)(uVar3 + 0x33c) - (float)puStack_5c,
                  fVar10 = *(float *)(uVar3 + 0x340) - (float)puStack_58,
                  fVar10 * fVar10 + fVar9 * fVar9 < 6400.0)) &&
                 (cVar1 = FUN_007e7070(&puStack_5c,0), cVar1 != '\0')) {
                puStack_64 = puStack_5c;
                puStack_4c = puStack_58;
                puStack_60 = puStack_50;
                uStack_48 = uVar3;
              }
              uVar2 = uVar2 + 1;
            } while (uVar2 < uStack_30);
            puVar8 = (uint *)(in_ECX + 0xbec);
            if (uStack_48 != 0) {
              if (*puVar8 != 0) {
                puStack_50 = puVar8;
                FUN_004cf210(&puStack_50);
              }
              *puVar8 = uStack_48;
              FUN_004cdcf0(puVar8);
              *(undefined4 **)(in_ECX + 0x334) = puStack_64;
              *(uint **)(in_ECX + 0x338) = puStack_4c;
            }
          }
          iStack_8 = -1;
          FUN_004175b0();
        }
      }
      if (*(int *)(in_ECX + 0xbec) != 0) goto LAB_004ec6a6;
      iVar4 = FUN_006be840();
      puStack_5c = *(undefined4 **)(iVar4 + 0x33c);
      puStack_58 = *(uint **)(iVar4 + 0x340);
      iVar4 = *(int *)(in_ECX + 0x3c0);
      if (iVar4 == 0) {
        uVar11 = 0;
        uVar6 = FUN_006bec40(&fStack_1c,0);
        uVar3 = FUN_007e4940(uVar6,uVar11);
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
      }
      else {
        puStack_50 = *(uint **)(iVar4 + 0x33c);
        puStack_4c = *(uint **)(iVar4 + 0x340);
        fStack_1c = (float)puStack_50 - (float)puStack_5c;
        fStack_18 = (float)puStack_4c - (float)puStack_58;
        pfVar5 = (float *)FUN_00a10100(auStack_68,0x42a00000);
        fStack_1c = (float)puStack_50 + *pfVar5;
        fStack_18 = (float)puStack_4c + pfVar5[1];
        FUN_00812f50(&puStack_54,&fStack_1c,0x40a00000,0x40a00000,0x40a00000);
        puStack_5c = puStack_54;
        puStack_58 = puStack_50;
        uVar3 = FUN_007e33c0(&puStack_5c,0x3f59999a,0,1);
      }
    }
    else {
LAB_004ec6a6:
      puVar8 = (uint *)(in_ECX + 0xbec);
      uVar3 = FUN_007e33c0((float *)(in_ECX + 0x334),0x3f59999a,0,1);
      fVar9 = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
      fVar10 = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
      if (fVar10 * fVar10 + fVar9 * fVar9 <= 225.0) {
        if (*puVar8 != 0) {
          puStack_50 = puVar8;
          FUN_004cf210(&puStack_50);
        }
        *puVar8 = 0;
        FUN_00408830(0);
        uVar3 = FUN_0040a380("Revive",0);
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        break;
      }
    }
    if (*(int *)(in_ECX + 0xbc0) < 1) {
      uVar2 = FUN_006eef60();
      uVar3 = uVar2 / 10;
      if ((uVar2 % 10 == 0) && (*(int *)(in_ECX + 0x3c0) == 0)) {
        FUN_00408830(0);
        uVar3 = FUN_0040a380("Revive",0);
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
    }
    break;
  case 8:
  case 9:
    uVar3 = FUN_0040a380("Revive",0);
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar3 = FUN_0040add0("Revive");
      if ((char)uVar3 != '\0') {
        if (*(int *)(in_ECX + 0xb64) == 8) {
          FUN_00813520(&fStack_1c,in_ECX + 0x33c,0x42200000,1,1,0);
          FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
          uVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_00428b20(0x104,10,&fStack_1c,&DAT_00c7b640,in_ECX,0,uVar6);
          puVar8 = (uint *)(in_ECX + 0x3c0);
          piVar7[0x5b] = piVar7[0x5b] | 0x400;
          piVar7[0x5a] = piVar7[0x5a];
          if (*puVar8 != 0) {
            puStack_50 = puVar8;
            FUN_004cf210(&puStack_50);
          }
          *puVar8 = (uint)piVar7;
          FUN_004cdcf0(puVar8);
          (**(code **)(*piVar7 + 0xc))();
        }
        else {
          FUN_0041af60(acStack_28 + 4,1000,0x90,0,0,0);
          uVar2 = 0;
          iStack_8 = 3;
          if (fStack_18 != 0.0) {
            do {
              puStack_50 = *(uint **)(iStack_20 + uVar2 * 4);
              fVar10 = *(float *)(in_ECX + 0x33c) - (float)puStack_50[0xcf];
              fVar9 = *(float *)(in_ECX + 0x340) - (float)puStack_50[0xd0];
              if (fVar9 * fVar9 + fVar10 * fVar10 < 6400.0) {
                uStack_48 = 0x3f800000;
                if (*(int *)(in_ECX + 0xc64) == 0x12) {
                  uStack_48 = 0x3fc00000;
                }
                else if (*(int *)(in_ECX + 0xc64) == 0x13) {
                  uStack_48 = 0x3f000000;
                }
                puStack_4c = (uint *)0x109;
                FUN_00956780();
                FUN_0092dc30(puStack_4c,0x3f800000,2,0,uStack_48,0);
                uVar6 = FUN_006eef60();
                puVar8 = puStack_50;
                uStack_70 = puStack_50[0xcf];
                uStack_6c = puStack_50[0xd0];
                piVar7 = (int *)FUN_00428b20(0x104,10,&uStack_70,&DAT_00c7b640,in_ECX,0,uVar6);
                piVar7[0x5b] = piVar7[0x5b] | 0x400;
                piVar7[0x5a] = piVar7[0x5a];
                (**(code **)(*piVar7 + 0xc))();
                (**(code **)(*puVar8 + 0x28))();
              }
              uVar2 = uVar2 + 1;
            } while (uVar2 < (uint)fStack_18);
          }
          iStack_8 = 0xffffffff;
          if (acStack_28[4] == '\0') {
            iStack_8 = 4;
            FUN_00a648b0(0,0);
            iStack_8 = 0xffffffff;
          }
        }
        uVar2 = FUN_006eef60();
        uVar3 = uVar2 / 0x3c;
        *(uint *)(in_ECX + 0xbc0) = uVar2 % 0x3c + 0x3c;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) break;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
  }
LAB_004ecba0:
  iVar4 = *(int *)(in_ECX + 0xbc0);
  if ((0x1e < iVar4) || ((*(int *)(in_ECX + 0x3c0) == 0 && (0 < iVar4)))) {
    uVar3 = (uint)*(float *)(in_ECX + 0x3a4);
    *(uint *)(in_ECX + 0xbc0) = ((int)*(float *)(in_ECX + 0x3a0) - uVar3) + iVar4;
  }
  ExceptionList = local_10;
  return uVar3;
}

