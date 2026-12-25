/* Static decompiler output; not original source. Address 0x00645bc0 */

void FUN_00645bc0(void)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  float in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  int *piStack_68;
  int *piStack_64;
  float fStack_60;
  float *pfStack_5c;
  float fStack_58;
  float local_54;
  int aiStack_50 [2];
  int *apiStack_48 [2];
  int *apiStack_40 [2];
  int iStack_38;
  uint auStack_30 [3];
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    return;
  }
  switch(*(undefined4 *)((int)in_ECX + 0xd88)) {
  case 0:
    FUN_0040a380("FloatDown",0);
    *(undefined4 *)((int)in_ECX + 0xd88) = 1;
    break;
  case 1:
    FUN_0040a380("FloatDown",0);
    iVar1 = *(int *)((int)in_ECX + 0x410);
    fVar20 = *(float *)(iVar1 + 0x33c) - *(float *)(iVar1 + 0x1630) * 48.0;
    fVar21 = *(float *)(iVar1 + 0x340) - *(float *)(iVar1 + 0x1634) * 48.0;
    fVar19 = *(float *)((int)in_ECX + 0x33c) - fVar20;
    fVar18 = *(float *)((int)in_ECX + 0x340) - fVar21;
    if (fVar18 * fVar18 + fVar19 * fVar19 <= 2304.0) {
      fVar18 = *(float *)(iVar1 + 0x364);
      *(float *)((int)in_ECX + 0x360) =
           *(float *)(iVar1 + 0x360) * 0.4 * *(float *)((int)in_ECX + 0x39c) +
           *(float *)((int)in_ECX + 0x360);
      *(float *)((int)in_ECX + 0x364) =
           fVar18 * 0.4 * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x364);
    }
    else {
      local_54 = (fVar20 - *(float *)((int)in_ECX + 0x33c)) * 0.04;
      fStack_58 = (fVar21 - *(float *)((int)in_ECX + 0x340)) * 0.04;
      fVar18 = fStack_58 * fStack_58 + local_54 * local_54;
      FUN_00435a50();
      if ((5.0 < fVar18) && (0.0 < fVar18)) {
        fStack_58 = (5.0 / fVar18) * fStack_58;
        local_54 = (5.0 / fVar18) * local_54;
      }
      *(float *)((int)in_ECX + 0x360) =
           local_54 * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x360);
      *(float *)((int)in_ECX + 0x364) =
           fStack_58 * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x364);
    }
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
    break;
  case 2:
    local_54 = in_ECX;
    FUN_0040a380("PreSpawn",0);
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      FUN_0040a380(&DAT_00b1de50,0);
      *(undefined4 *)((int)in_ECX + 0xd88) = 3;
      uStack_70 = 0x10c;
      FUN_00956780();
      FUN_0092dc30(uStack_70,0x3f800000,2,0,0x3f800000,0);
      pfVar8 = (float *)FUN_005b17c0(0x264);
      pfStack_5c = pfVar8;
      fVar17 = (float10)FUN_007e9080();
      fStack_58 = (float)((int)in_ECX + 0x33c);
      fStack_60 = (float)fVar17;
      if (0.25 <= fStack_60) {
        if (0.5 <= fStack_60) {
          if (0.75 <= fStack_60) {
            fStack_6c = 0.0;
            do {
              FUN_00813520(&iStack_20,fStack_58,0x42200000,0,0,0);
              fVar18 = *pfVar8;
              if (fVar18 == 0.0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                fVar18 = *pfVar8;
                if (fVar18 == 0.0) {
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
              }
              uVar10 = (uint)fVar18 >> (SUB41(pfVar8[1],0) & 0x1f) ^ (uint)fVar18;
              uVar10 = uVar10 << (SUB41(pfVar8[2],0) & 0x1f) ^ uVar10;
              aiStack_50[0] = DAT_00c71678;
              fStack_60 = (float)(uVar10 >> (SUB41(pfVar8[3],0) & 0x1f) ^ uVar10);
              uStack_74 = 4;
              *pfVar8 = fStack_60;
              iStack_78 = 10;
              uStack_7c = 5;
              FUN_008646e0(&uStack_7c,&iStack_78,&iStack_20,&DAT_00c7b640,0,&uStack_74,&fStack_60);
              uVar10 = uStack_7c;
              auStack_30[0] = uStack_7c;
              if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
                FUN_0042b560(auStack_30,&iStack_78,&uStack_74);
              }
              piStack_68 = (int *)FUN_006f0090(uVar10,0);
              if (piStack_68 != (int *)0x0) {
                uVar23 = FUN_00a68490();
                piVar5 = piStack_68;
                uVar14 = (uint)(uVar23 >> 0x20);
                uVar22 = (ulonglong)uVar14 * 0xd7b634db +
                         ((uVar23 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar13 = (uint)(uVar22 >> 0x20);
                lVar3 = (uVar23 & 0xffffffff) * 0x431bde82 + (uVar22 & 0xffffffff);
                iStack_38 = (int)lVar3;
                uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
                lVar3 = (ulonglong)uVar14 * 0x431bde82 +
                        (ulonglong)CONCAT14(CARRY4(uVar13,uVar10),uVar13 + uVar10);
                uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
                piVar15 = piStack_68 + 0xf2;
                uStack_80 = (uint)lVar3 >> 0x12 | uVar10 * 0x4000;
                apiStack_40[0] = (int *)(uVar10 >> 0x12);
                piStack_68[0xd] = 0;
                piStack_68[0xe] = 0;
                if (*piVar15 != 0) {
                  apiStack_48[0] = piVar15;
                  FUN_004cf210(apiStack_48);
                }
                iVar1 = *piVar5;
                *piVar15 = 0;
                piVar5[0xcf] = iStack_20;
                piVar5[0xd0] = iStack_1c;
                piVar5[0xd8] = DAT_00c7b640;
                piVar5[0xd9] = DAT_00c7b644;
                (**(code **)(iVar1 + 4))(uStack_7c,iStack_78,uStack_74,fStack_60);
                iVar6 = aiStack_50[0];
                iVar1 = *(int *)(*(int *)(aiStack_50[0] + 0x18300) + 0x1214);
                *(int *)(*(int *)(aiStack_50[0] + 0x18300) + 0x1214) = iVar1 + 1;
                piVar5[8] = iVar1;
                FUN_00418500(piVar5);
                cVar7 = FUN_007078f0(piVar5);
                if (cVar7 != '\0') {
                  FUN_007079c0(piVar5,extraout_ECX_00);
                }
                if ((*(char *)((int)piVar5 + 0x172) != '\0') &&
                   (*(int *)(iVar6 + 0x67758) != *(int *)(iVar6 + 0x6775c))) {
                  iStack_c = piVar5[0xb];
                  iVar1 = piVar5[10];
                  iStack_10 = iVar1;
                  FUN_009e24a0(&piStack_64,&iStack_10);
                  if (piStack_64 == *(int **)(iVar6 + 0x67780)) {
                    iStack_14 = -1;
                    iStack_18 = iVar1;
                    puVar11 = (undefined4 *)FUN_009e24a0(auStack_24,&iStack_18);
                    piStack_64 = (int *)*puVar11;
                    if (piStack_64 == *(int **)(iVar6 + 0x67780)) goto code_r0x006466b1;
                  }
                  uVar10 = 0;
                  piVar15 = (int *)(DAT_00c71678 + 0x1baa8);
                  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar15 >> 2 != 0) {
                    do {
                      if (piVar15[1] - *piVar15 >> 2 == 0) {
                        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                      }
                      FUN_009e0680(6,piVar5,&iStack_20,&DAT_00c7b640);
                      uVar10 = uVar10 + 1;
                      piVar15 = (int *)(DAT_00c71678 + 0x1baa8);
                    } while (uVar10 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar15 >> 2));
                  }
                }
code_r0x006466b1:
                uVar22 = FUN_00a68490();
                uVar10 = (uint)(uVar22 >> 0x20);
                lVar3 = (uVar22 & 0xffffffff) * 0x431bde82;
                iStack_38 = (int)((ulonglong)lVar3 >> 0x20);
                lVar4 = (ulonglong)uVar10 * 0x431bde82;
                auStack_30[0] = (uint)lVar4;
                uVar22 = (ulonglong)uVar10 * 0xd7b634db +
                         ((uVar22 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar14 = (uint)(uVar22 >> 0x20);
                lVar3 = lVar3 + (uVar22 & 0xffffffff);
                aiStack_50[0] = (int)lVar3;
                uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
                lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar14,uVar10),uVar14 + uVar10);
                uVar13 = (uint)((ulonglong)lVar4 >> 0x20);
                uVar10 = (uint)lVar4 >> 0x12 | uVar13 * 0x4000;
                uVar14 = uVar10 - uStack_80;
                bVar16 = CARRY4(DAT_00c7b630,uVar14);
                DAT_00c7b630 = DAT_00c7b630 + uVar14;
                DAT_00c7b634 = DAT_00c7b634 +
                               (((uVar13 >> 0x12) - (int)apiStack_40[0]) -
                               (uint)(uVar10 < uStack_80)) + (uint)bVar16;
                pfVar8 = pfStack_5c;
              }
              piStack_68[0x155] = (int)fStack_6c;
              fStack_6c = (float)((int)fStack_6c + 1);
              in_ECX = local_54;
            } while ((int)fStack_6c < 2);
          }
          else {
            fStack_60 = 0.0;
            do {
              FUN_00813520(&iStack_20,fStack_58,0x42200000,0,0,0);
              fVar18 = *pfVar8;
              if (fVar18 == 0.0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                fVar18 = *pfVar8;
                if (fVar18 == 0.0) {
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
              }
              uVar10 = (uint)fVar18 >> (SUB41(pfVar8[1],0) & 0x1f) ^ (uint)fVar18;
              uVar10 = uVar10 << (SUB41(pfVar8[2],0) & 0x1f) ^ uVar10;
              iStack_38 = DAT_00c71678;
              fStack_6c = (float)(uVar10 >> (SUB41(pfVar8[3],0) & 0x1f) ^ uVar10);
              uStack_80 = 3;
              *pfVar8 = fStack_6c;
              uStack_7c = 10;
              iStack_78 = 5;
              FUN_008646e0(&iStack_78,&uStack_7c,&iStack_20,&DAT_00c7b640,0,&uStack_80,&fStack_6c);
              iVar1 = iStack_78;
              aiStack_50[0] = iStack_78;
              if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
                FUN_0042b560(aiStack_50,&uStack_7c,&uStack_80);
              }
              piStack_64 = (int *)FUN_006f0090(iVar1,0);
              if (piStack_64 != (int *)0x0) {
                uVar22 = FUN_00a68490();
                piVar5 = piStack_64;
                uVar14 = (uint)(uVar22 >> 0x20);
                lVar3 = (uVar22 & 0xffffffff) * 0x431bde82;
                apiStack_48[0] = (int *)((ulonglong)lVar3 >> 0x20);
                lVar4 = (ulonglong)uVar14 * 0xd7b634db +
                        ((uVar22 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar13 = (uint)((ulonglong)lVar4 >> 0x20);
                uVar10 = (int)apiStack_48[0] + (uint)CARRY4((uint)lVar3,(uint)lVar4);
                lVar3 = (ulonglong)uVar14 * 0x431bde82 +
                        (ulonglong)CONCAT14(CARRY4(uVar13,uVar10),uVar13 + uVar10);
                auStack_30[0] = (uint)((ulonglong)lVar3 >> 0x20);
                piVar15 = piStack_64 + 0xf2;
                uStack_74 = (uint)lVar3 >> 0x12 | auStack_30[0] * 0x4000;
                auStack_30[0] = auStack_30[0] >> 0x12;
                piStack_64[0xd] = 0;
                piStack_64[0xe] = 0;
                if (*piVar15 != 0) {
                  apiStack_40[0] = piVar15;
                  FUN_004cf210(apiStack_40);
                }
                iVar1 = *piVar5;
                *piVar15 = 0;
                piVar5[0xcf] = iStack_20;
                piVar5[0xd0] = iStack_1c;
                piVar5[0xd8] = DAT_00c7b640;
                piVar5[0xd9] = DAT_00c7b644;
                (**(code **)(iVar1 + 4))(iStack_78,uStack_7c,uStack_80,fStack_6c);
                iVar6 = iStack_38;
                iVar1 = *(int *)(*(int *)(iStack_38 + 0x18300) + 0x1214);
                *(int *)(*(int *)(iStack_38 + 0x18300) + 0x1214) = iVar1 + 1;
                piVar5[8] = iVar1;
                FUN_00418500(piVar5);
                cVar7 = FUN_007078f0(piVar5);
                if (cVar7 != '\0') {
                  FUN_007079c0(piVar5,extraout_ECX);
                }
                if ((*(char *)((int)piVar5 + 0x172) != '\0') &&
                   (*(int *)(iVar6 + 0x67758) != *(int *)(iVar6 + 0x6775c))) {
                  iStack_14 = piVar5[0xb];
                  iVar1 = piVar5[10];
                  iStack_18 = iVar1;
                  FUN_009e24a0(&piStack_68,&iStack_18);
                  if (piStack_68 == *(int **)(iVar6 + 0x67780)) {
                    iStack_c = -1;
                    iStack_10 = iVar1;
                    piStack_68 = (int *)FUN_009e24a0(auStack_24,&iStack_10);
                    piStack_68 = (int *)*piStack_68;
                    if (piStack_68 == *(int **)(iVar6 + 0x67780)) goto code_r0x006462c1;
                  }
                  uVar10 = 0;
                  piVar15 = (int *)(DAT_00c71678 + 0x1baa8);
                  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar15 >> 2 != 0) {
                    do {
                      if (piVar15[1] - *piVar15 >> 2 == 0) {
                        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                      }
                      FUN_009e0680(6,piVar5,&iStack_20,&DAT_00c7b640);
                      uVar10 = uVar10 + 1;
                      piVar15 = (int *)(DAT_00c71678 + 0x1baa8);
                    } while (uVar10 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar15 >> 2));
                  }
                }
code_r0x006462c1:
                uVar22 = FUN_00a68490();
                uVar10 = (uint)(uVar22 >> 0x20);
                lVar3 = (uVar22 & 0xffffffff) * 0x431bde82;
                apiStack_48[0] = (int *)((ulonglong)lVar3 >> 0x20);
                lVar4 = (ulonglong)uVar10 * 0x431bde82;
                iStack_38 = (int)lVar4;
                uVar22 = (ulonglong)uVar10 * 0xd7b634db +
                         ((uVar22 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar14 = (uint)(uVar22 >> 0x20);
                lVar3 = lVar3 + (uVar22 & 0xffffffff);
                aiStack_50[0] = (int)lVar3;
                uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
                lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar14,uVar10),uVar14 + uVar10);
                uVar13 = (uint)((ulonglong)lVar4 >> 0x20);
                uVar10 = (uint)lVar4 >> 0x12 | uVar13 * 0x4000;
                uVar14 = uVar10 - uStack_74;
                bVar16 = CARRY4(DAT_00c7b630,uVar14);
                DAT_00c7b630 = DAT_00c7b630 + uVar14;
                DAT_00c7b634 = DAT_00c7b634 +
                               (((uVar13 >> 0x12) - auStack_30[0]) - (uint)(uVar10 < uStack_74)) +
                               (uint)bVar16;
                pfVar8 = pfStack_5c;
              }
              piStack_64[0x155] = (int)fStack_60;
              fStack_60 = (float)((int)fStack_60 + 1);
              in_ECX = local_54;
            } while ((int)fStack_60 < 3);
          }
        }
        else {
          FUN_00813520(&iStack_10,fStack_58,0x42200000,0,0,0);
          uVar12 = FUN_007e90f0();
          uVar12 = FUN_00733610(0,uVar12,0,0,0);
          uVar9 = FUN_007e90f0();
          FUN_006fe410(5,100,&iStack_10,&DAT_00c7b640,0,uVar12,uVar9,0);
        }
      }
      else {
        FUN_00813520(&iStack_10,fStack_58,0x42200000,0,0,0);
        uVar12 = FUN_007e90f0();
        uVar12 = FUN_00733610(4,uVar12,0,0,0);
        uVar9 = FUN_007e90f0();
        FUN_006fe410(5,100,&iStack_10,&DAT_00c7b640,0,uVar12,uVar9,0);
      }
    }
    goto LAB_00646759;
  case 3:
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("FloatDown",0);
      *(undefined4 *)((int)in_ECX + 0xd88) = 1;
    }
LAB_00646759:
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
    break;
  case 4:
    FUN_0040a380("Death",0);
    cVar7 = FUN_0040b030("Sound");
    if ((cVar7 != '\0') && (*(char *)((int)in_ECX + 0x171) != '\0')) {
      local_54 = 3.04082e-43;
      FUN_00956780();
      FUN_0092dc30(local_54,0x3f800000,2,0,0x3fc00000,0);
    }
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
    }
    *(int *)((int)in_ECX + 0x360) = DAT_00c7b640;
    *(int *)((int)in_ECX + 0x364) = DAT_00c7b644;
  }
  uVar12 = 0;
  *(undefined4 *)((int)in_ECX + 0x184) = 3;
  if (*(int *)((int)in_ECX + 0xd88) == 1) {
    uVar12 = 4;
  }
  *(undefined4 *)((int)in_ECX + 0x188) = uVar12;
  *(bool *)((int)in_ECX + 0x148) = 0.0 < *(float *)((int)in_ECX + 0x360);
  return;
}

