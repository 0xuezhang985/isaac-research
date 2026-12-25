/* Static decompiler output; not original source. Address 0x00560ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00560ca0(void)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  int in_ECX;
  undefined4 extraout_ECX;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  int *piVar15;
  int *piVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 local_74 [8];
  char local_6c [4];
  int local_68;
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af4ded;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar13 = 0;
  local_14 = uVar5;
  FUN_006d0ca0(local_6c,*(undefined4 *)(in_ECX + 0x28),0,1);
  local_8 = 0;
  uVar11 = 0;
  uVar6 = uVar13;
  if (local_60 != 0) {
    do {
      uVar13 = uVar6 + 1;
      if (*(int *)(*(int *)(local_68 + uVar11 * 4) + 0x3bc) != in_ECX) {
        uVar13 = uVar6;
      }
      uVar11 = uVar11 + 1;
      uVar6 = uVar13;
    } while (uVar11 < local_60);
  }
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    iVar8 = FUN_006eef60();
    uVar13 = 0;
    local_44 = (int *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                       2.3283064e-10 * 360.0);
    do {
      uVar7 = FUN_006eef60();
      piVar15 = (int *)(((float)((double)(int)uVar13 +
                                (double)(&DAT_00bacb00)[-((int)uVar13 >> 0x1f)]) * 120.0 +
                        (float)local_44) * 0.017453292);
      local_4c = piVar15;
      FUN_0041d520();
      piVar16 = local_4c;
      local_48 = piVar15;
      FUN_0041d540();
      local_54 = (float)piVar16 * 20.0 + *(float *)(in_ECX + 0x33c);
      local_50 = (float)local_48 * 20.0 + *(float *)(in_ECX + 0x340);
      iVar8 = FUN_00428b20(0x12,0,&local_54,&DAT_00c7b640,in_ECX,0,uVar7);
      piVar16 = (int *)(iVar8 + 0x3bc);
      if (*(int *)(iVar8 + 0x3bc) != 0) {
        local_48 = piVar16;
        FUN_004cf210(&local_48);
      }
      *piVar16 = in_ECX;
      FUN_004cdcf0(piVar16);
      uVar13 = uVar13 + 1;
    } while (uVar13 < 3);
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x184) = 3;
    break;
  case 4:
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 == (byte *)0x0) {
LAB_00560e9e:
      cVar4 = FUN_0040a5d0(&DAT_00b1dce4,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0(uVar5);
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar9 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar9 = *(byte **)pbVar3;
      }
      pbVar10 = &DAT_00b1dce4;
      do {
        bVar1 = *pbVar9;
        bVar14 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_00560e80:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_00560e85;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar14 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_00560e80;
        pbVar9 = pbVar9 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_00560e85:
      if ((uVar6 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_00560e9e;
    }
    uVar20 = 1;
    uVar19 = 0;
    uVar18 = 0x3e800000;
    uVar7 = FUN_006bec40(&local_5c,0);
    FUN_007e33c0(uVar7,uVar18,uVar19,uVar20);
    if (0 < *(int *)(in_ECX + 0xbc0)) break;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if ((2 < uVar13) && (uVar6 = FUN_006eef60(), uVar6 % 0x28 == 0)) goto LAB_00560f69;
    }
    else {
      cVar4 = FUN_00956110(9,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX);
      if (cVar4 != '\0') {
LAB_00560f69:
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        break;
      }
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if (((uVar13 < 3) && (uVar6 = FUN_006eef60(), uVar6 % 0x14 == 0)) ||
         ((uVar13 < 6 && (uVar13 = FUN_006eef60(), uVar13 % 0x50 == 0)))) {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
    }
    else {
      cVar4 = FUN_006cae60(0,7);
      if ((cVar4 != '\0') && (uVar13 < 6)) {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
    }
    break;
  case 8:
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 == (byte *)0x0) {
LAB_00561009:
      cVar4 = FUN_0040a5d0(&DAT_00b1d53c,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0(uVar5);
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar9 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar9 = *(byte **)pbVar3;
      }
      pbVar10 = &DAT_00b1d53c;
      do {
        bVar1 = *pbVar9;
        bVar14 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_00560ff3:
          uVar13 = -(uint)bVar14 | 1;
          goto LAB_00560ff8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar14 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_00560ff3;
        pbVar9 = pbVar9 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_00560ff8:
      if ((uVar13 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_00561009;
    }
    uVar20 = 1;
    uVar19 = 0;
    uVar18 = 0x3e800000;
    uVar7 = FUN_006bec40(local_74,0);
    FUN_007e33c0(uVar7,uVar18,uVar19,uVar20);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        iVar8 = FUN_006eef60();
        fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        piVar16 = (int *)(fVar17 + fVar17);
        local_48 = piVar16;
        FUN_0041d520();
        local_44 = piVar16;
        FUN_0041d540();
        uVar7 = FUN_006eef60();
        local_54 = (float)local_48 * 10.0;
        local_50 = (float)local_44 * 10.0;
        local_5c = (float)local_48 + (float)local_48 + *(float *)(in_ECX + 0x33c);
        local_58 = (float)local_44 + (float)local_44 + *(float *)(in_ECX + 0x340);
        iVar8 = FUN_00428b20(0x12,0,&local_5c,&local_54,in_ECX,0,uVar7);
        piVar16 = (int *)(iVar8 + 0x3bc);
        *(uint *)(iVar8 + 0x168) = *(uint *)(iVar8 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar8 + 0x16c) = *(undefined4 *)(iVar8 + 0x16c);
        if (*piVar16 != 0) {
          local_48 = piVar16;
          FUN_004cf210(&local_48);
        }
        *piVar16 = in_ECX;
        FUN_004cdcf0(piVar16);
        local_4c = (int *)0x3f800000;
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_4c = (int *)0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_4c = (int *)0x3f000000;
        }
        local_44 = (int *)0x9e;
        FUN_00956780();
        FUN_0092dc30(local_44,0x3f800000,2,0,local_4c,0);
        uVar7 = FUN_006eef60();
        piVar16 = (int *)FUN_00428b20(1000,0x3b,(float *)(in_ECX + 0x33c),&DAT_00c7b640,0,0,uVar7);
        iVar8 = FUN_006eef60();
        piVar16[0x11d] =
             (int)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0);
        uVar13 = FUN_006eef60();
        iVar8 = uVar13 % 0xf + 0xf;
        piVar16[0x117] = iVar8;
        piVar16[0x118] = iVar8;
        pcVar2 = *(code **)(*piVar16 + 0x3c);
        iVar8 = FUN_006eef60();
        local_40 = 0x3f800000;
        local_3c = 0x3f800000;
        local_38 = 0x3f800000;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        local_34 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 0.5 + 0.2;
        (*pcVar2)(&local_40,0xffffffff,0xff,0,1);
        (**(code **)(*piVar16 + 0xc))();
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) break;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    break;
  case 9:
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 == (byte *)0x0) {
LAB_00561359:
      cVar4 = FUN_0040a5d0(&DAT_00b1d554,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0(uVar5);
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar9 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar9 = *(byte **)pbVar3;
      }
      pbVar10 = &DAT_00b1d554;
      do {
        bVar1 = *pbVar9;
        bVar14 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_00561343:
          uVar13 = -(uint)bVar14 | 1;
          goto LAB_00561348;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar14 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_00561343;
        pbVar9 = pbVar9 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_00561348:
      if ((uVar13 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_00561359;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_005614c0:
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
    else {
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        uVar13 = 0;
        *(undefined4 *)(in_ECX + 0xbc0) = 0x50;
        if (local_60 != 0) {
          do {
            iVar8 = *(int *)(local_68 + uVar13 * 4);
            if (*(int *)(iVar8 + 0x3bc) == in_ECX) {
              local_44 = (int *)(*(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c));
              local_4c = (int *)(*(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340));
              fVar17 = (float)local_44 * (float)local_44 + (float)local_4c * (float)local_4c;
              FUN_00435a50();
              piVar16 = local_4c;
              piVar15 = local_44;
              if (0.0 < fVar17) {
                piVar16 = (int *)((1.0 / fVar17) * (float)local_4c);
                piVar15 = (int *)((float)local_44 * (1.0 / fVar17));
              }
              fVar17 = *(float *)(iVar8 + 0x36c);
              if (fVar17 != 0.0) {
                *(float *)(iVar8 + 0x360) =
                     ((float)piVar15 * 10.0 * *(float *)(iVar8 + 0x39c)) / fVar17 +
                     *(float *)(iVar8 + 0x360);
                *(float *)(iVar8 + 0x364) =
                     ((float)piVar16 * 10.0 * *(float *)(iVar8 + 0x39c)) / fVar17 +
                     *(float *)(iVar8 + 0x364);
              }
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < local_60);
        }
        FUN_00704360(in_ECX + 0x33c,0x42f00000,in_ECX,1,0);
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_005614c0;
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  }
  if (0 < *(int *)(in_ECX + 0xbc0)) {
    *(int *)(in_ECX + 0xbc0) =
         *(int *)(in_ECX + 0xbc0) -
         ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  }
  if (local_6c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar12 = &DAT_00c7f618;
    }
    else {
      puVar12 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_68 != 0) {
      uVar6 = *(uint *)(local_68 + -4);
      uVar13 = *puVar12;
      *puVar12 = *puVar12 - uVar6;
      puVar12[1] = puVar12[1] - (uint)(uVar13 < uVar6);
      free((void *)(local_68 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

