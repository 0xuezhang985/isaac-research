/* Static decompiler output; not original source. Address 0x0063c1c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0063c1c0(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int in_ECX;
  int *piVar13;
  undefined4 extraout_ECX;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint unaff_ESI;
  uint uVar17;
  bool bVar18;
  float fVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined4 uStack_f0;
  int local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  uint uStack_dc;
  float local_d8;
  undefined4 local_d4;
  uint local_d0;
  undefined4 local_cc;
  int local_c8;
  float local_c4;
  int iStack_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int *piStack_ac;
  float *local_a8 [2];
  float local_a0;
  float local_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int local_88;
  undefined8 local_84;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [8];
  int iStack_6c;
  uint uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  char *local_3c [4];
  char *local_2c [4];
  char *local_1c [4];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&uStack_f0;
  local_2c[0] = "WalkLeft";
  local_2c[1] = "WalkUp";
  local_2c[2] = "WalkRight";
  local_2c[3] = "WalkDown";
  local_3c[0] = "FlyLeft";
  local_3c[1] = "FlyUp";
  local_3c[2] = "FlyRight";
  local_3c[3] = "FlyDown";
  local_1c[0] = "HeadLeft";
  local_1c[1] = "HeadUp";
  local_1c[2] = "HeadRight";
  local_1c[3] = "HeadDown";
  uVar5 = local_c;
  if (*(int *)(in_ECX + 0x410) != 0) {
    iVar8 = *(int *)(in_ECX + 0x184);
    if ((((iVar8 == 0) || (iVar8 == 3)) || (iVar8 == 1)) ||
       (uStack_f0 = uStack_f0 & 0xffffff, iVar8 == 2)) {
      uStack_f0 = CONCAT13(1,(undefined3)uStack_f0);
    }
    uVar5 = *(uint *)(in_ECX + 0xd88);
    local_88 = in_ECX;
    if (uVar5 == 0) {
      fVar19 = *(float *)(in_ECX + 0x334) * *(float *)(in_ECX + 0x334) +
               *(float *)(in_ECX + 0x338) * *(float *)(in_ECX + 0x338);
      FUN_00435a50();
      if (fVar19 <= 0.01) {
        local_ec = 3;
      }
      else if (ABS(*(float *)(in_ECX + 0x334)) <= ABS(*(float *)(in_ECX + 0x338))) {
        local_ec = (uint)(0.0 <= *(float *)(in_ECX + 0x338)) * 2 + 1;
      }
      else {
        local_ec = 2;
        if (*(float *)(in_ECX + 0x334) < 0.0) {
          local_ec = 0;
        }
      }
      local_e4 = fVar19;
      if (uStack_f0._3_1_ == '\0') {
        if (fVar19 <= 0.01) {
          FUN_0040a6e0("WalkDown",0);
        }
        else {
          FUN_0040a380(local_2c[local_ec],0);
          fVar19 = local_e4;
          if (local_e4 <= 0.5) {
            fVar19 = 0.5;
          }
          if (1.0 <= fVar19) {
            fVar19 = 1.0;
          }
          *(float *)(in_ECX + 0x14c) = fVar19;
        }
        uVar7 = 0;
      }
      else {
        FUN_0040a380(local_3c[local_ec],0);
        fVar19 = local_e4;
        if (local_e4 <= 0.5) {
          fVar19 = 0.5;
        }
        if (1.0 <= fVar19) {
          fVar19 = 1.0;
        }
        *(float *)(in_ECX + 0x14c) = fVar19;
        uVar7 = 0xc0800000;
      }
      *(undefined4 *)(in_ECX + 0x350) = uVar7;
      local_d0 = (uint)(6 < *(int *)(in_ECX + 0xd4c));
      iVar8 = local_ec;
      if (*(int *)(in_ECX + 0xd58) != -1) {
        iVar8 = *(int *)(in_ECX + 0xd58);
      }
      cVar4 = FUN_0040aaf0(local_1c[iVar8],1);
      if ((cVar4 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
      FUN_0063d570();
      FUN_0063dd60();
      FUN_0063ce20();
      iVar8 = DAT_00c71678;
      uVar5 = *(uint *)(in_ECX + 0x168) & 0x4000;
      if ((((uVar5 == 0) && (uVar5 = FUN_006fd350(), (char)uVar5 == '\0')) &&
          (uVar5 = *(int *)(iVar8 + 0x264f8) / 0xf, *(int *)(iVar8 + 0x264f8) % 0xf == 0)) &&
         (1.0 < *(float *)(in_ECX + 0x380))) {
        *(float *)(in_ECX + 0x380) = *(float *)(in_ECX + 0x380) - 0.2;
      }
    }
    else if (uVar5 == 1) {
      if (*(int *)(in_ECX + 0x7c) != 0) {
        uVar5 = FUN_0040add0(&DAT_00b1d574);
        if ((char)uVar5 != '\0') {
          *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
          *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
          local_b8 = 0x45;
          FUN_00956780();
          uVar5 = FUN_0092dc30(local_b8,0x3f4ccccd,2,0,0x3f800000,0);
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) &&
           (uVar5 = FUN_0040ae70(&DAT_00b1d574), (char)uVar5 != '\0')) {
          *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.5;
        }
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        pcVar6 = "TransformFlying";
        if (uStack_f0._3_1_ == '\0') {
          pcVar6 = "Transform";
        }
        uVar5 = FUN_0040a380(pcVar6,0);
        *(undefined4 *)(in_ECX + 0xd88) = 2;
      }
    }
    else if (uVar5 == 2) {
      if ((*(int *)(in_ECX + 0x7c) != 0) &&
         (uVar5 = FUN_0040add0(&DAT_00b1d574), (char)uVar5 != '\0')) {
        *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
        *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
        local_b4 = 0x45;
        FUN_00956780();
        uVar5 = FUN_0092dc30(local_b4,0x3f4ccccd,2,0,0x3f800000,0);
      }
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.5;
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0xd88) = 0;
        *(undefined4 *)(in_ECX + 0x188) = 4;
      }
    }
    if (*(char *)(in_ECX + 0x173) != '\0') {
      local_b0 = 0x37;
      FUN_00956780();
      FUN_0092dc30(local_b0,0x3f4ccccd,2,0,0x3fe66666,0);
      uVar7 = FUN_006eef60();
      pfVar9 = (float *)(in_ECX + 0x33c);
      FUN_006fe410(1000,2,pfVar9,&DAT_00c7b640,0,1,uVar7,0);
      FUN_0040a380("Poof_Small",0);
      uVar5 = FUN_006eef60();
      local_d0 = (uVar5 & 1) + 1;
      uVar5 = local_d0;
      for (; local_d0 != 0; local_d0 = local_d0 - 1) {
        iVar8 = FUN_006eef60();
        fVar19 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar19 = fVar19 + fVar19;
        local_d8 = fVar19;
        FUN_0041d540();
        local_a0 = fVar19 * *(float *)(in_ECX + 0x370) * 0.5 + *pfVar9;
        fVar19 = local_d8;
        FUN_0041d520();
        local_9c = fVar19 * *(float *)(in_ECX + 0x370) * 0.5 + *(float *)(in_ECX + 0x340);
        iVar8 = FUN_006eef60();
        local_e4 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
        local_e4 = local_e4 + local_e4;
        iVar8 = FUN_006eef60();
        local_e8 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.0 + 1.0;
        fVar19 = local_e4;
        FUN_0041d540();
        local_c4 = fVar19 * local_e8;
        local_84 = CONCAT44(local_84._4_4_,local_c4);
        fVar19 = local_e4;
        FUN_0041d520();
        local_a8[0] = (float *)(fVar19 * local_e8);
        local_84 = CONCAT44(local_a8[0],(undefined4)local_84);
        local_d8 = (float)FUN_006eef60();
        pfVar9 = &local_d8;
        local_c8 = DAT_00c71678;
        local_e0 = 0;
        local_cc = 5;
        local_d4 = 1000;
        FUN_008646e0(&local_d4,&local_cc,&local_a0,&local_84,0,&local_e0);
        fVar19 = local_e8;
        if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
          piVar11 = *(int **)(DAT_00c71678 + 0x26620);
          uVar5 = FUN_006eef60();
          local_84 = 0x900000005;
          uVar7 = 7;
          uStack_7c = 7;
          if (uStack_f0 == 5) {
            if ((uint)fVar19 < 0x12d) {
              if (fVar19 == 4.2039e-43) {
                while ((pfVar9 == (float *)0x0 ||
                       (cVar4 = (**(code **)(*piVar11 + 0x24))(pfVar9), cVar4 != '\0'))) {
                  if (uVar5 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    uVar5 = (*pcVar1)();
                    return uVar5;
                  }
                  uVar5 = uVar5 >> ((byte)local_84 & 0x1f) ^ uVar5;
                  uVar5 = uVar5 << ((byte)((ulonglong)local_84 >> 0x20) & 0x1f) ^ uVar5;
                  uVar5 = uVar5 >> ((byte)uVar7 & 0x1f) ^ uVar5;
                  uVar10 = FUN_00734180(uVar5,0x19,10,10,1);
                  uStack_64 = 0x900000005;
                  uStack_5c = 7;
                  uStack_68 = uVar5;
                  pfVar9 = (float *)FUN_00865340(&uStack_68,uVar10,1,1,0);
                }
              }
              else {
                if (fVar19 == 9.80909e-44) {
                  uStack_dc = (uint)pfVar9 >> 0xb;
                  uVar14 = uVar5;
                  do {
                    if (pfVar9 != (float *)0x0) {
                      pcVar1 = *(code **)(*piVar11 + 0x28);
                      uVar10 = FUN_00734a80(pfVar9,0);
                      uVar5 = uVar14;
                      cVar4 = (*pcVar1)(uVar10);
                      if (cVar4 == '\0') goto LAB_0063cae7;
                    }
                    if (uVar5 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      pcVar1 = (code *)swi(3);
                      uVar5 = (*pcVar1)();
                      return uVar5;
                    }
                    uVar5 = uVar5 >> ((byte)local_84 & 0x1f) ^ uVar5;
                    uVar5 = uVar5 << ((byte)((ulonglong)local_84 >> 0x20) & 0x1f) ^ uVar5;
                    uVar5 = uVar5 >> ((byte)uVar7 & 0x1f) ^ uVar5;
                    uVar14 = uVar5;
                    uVar17 = FUN_00734900(uVar5);
                    pfVar9 = (float *)(uVar17 | (uStack_dc & 1) << 0xb);
                  } while( true );
                }
                if (fVar19 == 1.4013e-43) {
                  if ((pfVar9 == (float *)0x19) ||
                     (((local_a8[0] = pfVar9, FUN_004288a0(auStack_74,local_a8),
                       *(char *)(iStack_6c + 0xd) == '\0' &&
                       (*(int *)(iStack_6c + 0x10) <= (int)pfVar9)) && (iStack_6c != piVar11[8]))))
                  {
                    bVar18 = false;
                  }
                  else {
                    bVar18 = true;
                  }
                  if ((pfVar9 == (float *)0x0) || (bVar18)) {
                    pfVar9 = (float *)(**(code **)(*piVar11 + 0x84))(0);
                  }
                }
              }
            }
            else if (fVar19 == 4.90454e-43) {
              while ((pfVar9 == (float *)0x0 ||
                     (cVar4 = (**(code **)(*piVar11 + 0x2c))(pfVar9), cVar4 != '\0'))) {
                pfVar9 = (float *)FUN_00733ca0(0);
              }
            }
          }
        }
LAB_0063cae7:
        piVar11 = (int *)FUN_006f0090(uStack_f0,0);
        lVar2 = CONCAT44(uStack_dc,local_b4);
        if (piVar11 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          uVar20 = FUN_00a68490();
          lVar2 = (uVar20 & 0xffffffff) * 0x431bde82;
          local_b4 = (undefined4)((ulonglong)lVar2 >> 0x20);
          uVar21 = (uVar20 >> 0x20) * 0xd7b634db + ((uVar20 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar14 = (uint)(uVar21 >> 0x20);
          lVar2 = lVar2 + (uVar21 & 0xffffffff);
          uStack_dc = (uint)lVar2;
          uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
          lVar2 = (uVar20 >> 0x20) * 0x431bde82 +
                  (ulonglong)CONCAT14(CARRY4(uVar14,uVar5),uVar14 + uVar5);
          uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
          uVar14 = (uint)lVar2 >> 0x12 | uVar5 * 0x4000;
          uVar5 = uVar5 >> 0x12;
          piVar12 = piVar11 + 0xf2;
          piVar11[0xd] = 0;
          piVar11[0xe] = 0;
          piVar13 = piVar11;
          if (*piVar12 != 0) {
            piStack_ac = piVar12;
            FUN_004cf210(&piStack_ac);
          }
          *piVar12 = 0;
          piVar11[0xcf] = iStack_bc;
          piVar11[0xd0] = local_b8;
          piVar11[0xd8] = local_e0;
          piVar11[0xd9] = (int)local_c4;
          (**(code **)(*piVar11 + 4))(uStack_f0,local_e8,pfVar9,unaff_ESI);
          iVar8 = *(int *)(*(int *)((int)local_e4 + 0x18300) + 0x1214);
          *(int *)(*(int *)((int)local_e4 + 0x18300) + 0x1214) = iVar8 + 1;
          piVar11[8] = iVar8;
          FUN_00418500(piVar11);
          cVar4 = FUN_007078f0(piVar11);
          if (cVar4 != '\0') {
            FUN_007079c0(piVar11,extraout_ECX);
          }
          if ((*(char *)((int)piVar11 + 0x172) != '\0') &&
             (*(int *)((int)local_e4 + 0x67758) != *(int *)((int)local_e4 + 0x6775c))) {
            iStack_94 = piVar11[0xb];
            iVar8 = piVar11[10];
            piVar11 = (int *)((int)local_e4 + 0x67780);
            iStack_98 = iVar8;
            FUN_009e24a0(&local_c8,&iStack_98);
            if (local_c8 == *piVar11) {
              uStack_8c = 0xffffffff;
              iStack_90 = iVar8;
              piVar12 = (int *)FUN_009e24a0(auStack_78,&iStack_90);
              local_c8 = *piVar12;
              if (local_c8 == *piVar11) goto LAB_0063cd56;
            }
            uVar17 = 0;
            piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
            if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2 != 0) {
              do {
                if (piVar11[1] - *piVar11 >> 2 == 0) {
                  FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                }
                FUN_009e0680(6,piVar13,&iStack_bc,&local_a0);
                uVar17 = uVar17 + 1;
                piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
              } while (uVar17 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2));
            }
          }
LAB_0063cd56:
          uVar21 = FUN_00a68490();
          unaff_ESI = (uint)(uVar21 >> 0x20);
          lVar3 = (uVar21 & 0xffffffff) * 0x431bde82;
          local_e0 = (int)((ulonglong)lVar3 >> 0x20);
          lVar2 = (ulonglong)unaff_ESI * 0x431bde82;
          uVar21 = (ulonglong)unaff_ESI * 0xd7b634db + ((uVar21 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar15 = (uint)(uVar21 >> 0x20);
          lVar3 = lVar3 + (uVar21 & 0xffffffff);
          local_c4 = (float)lVar3;
          uVar17 = (uint)((ulonglong)lVar3 >> 0x20);
          lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar15,uVar17),uVar15 + uVar17);
          uVar16 = (uint)((ulonglong)lVar3 >> 0x20);
          uVar17 = (uint)lVar3 >> 0x12 | uVar16 * 0x4000;
          uVar15 = uVar17 - uVar14;
          bVar18 = CARRY4(DAT_00c7b630,uVar15);
          DAT_00c7b630 = DAT_00c7b630 + uVar15;
          DAT_00c7b634 = DAT_00c7b634 + (((uVar16 >> 0x12) - uVar5) - (uint)(uVar17 < uVar14)) +
                         (uint)bVar18;
        }
        uStack_dc = (uint)((ulonglong)lVar2 >> 0x20);
        local_b4 = (undefined4)lVar2;
        uVar5 = (**(code **)(*piVar13 + 0xc))();
        pfVar9 = (float *)(local_88 + 0x33c);
        in_ECX = local_88;
      }
    }
  }
  return uVar5;
}

