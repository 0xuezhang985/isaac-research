/* Static decompiler output; not original source. Address 0x0046fbe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046fbe0(void)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  float fVar12;
  float fVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  char local_170 [4];
  int local_16c;
  int *local_164;
  undefined1 local_160 [4];
  int *local_15c;
  undefined1 local_158 [8];
  float local_150;
  float local_14c;
  char local_145;
  char local_144 [4];
  int local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  float local_130;
  int *local_12c;
  undefined1 local_128 [44];
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2901;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    return;
  }
  ExceptionList = &local_1c;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  local_24 = uVar5;
  pfVar6 = (float *)FUN_006bec40(&local_13c,0);
  pfVar11 = (float *)(in_ECX + 0xcf);
  local_130 = *pfVar6 - *pfVar11;
  local_12c = (int *)(pfVar6[1] - (float)in_ECX[0xd0]);
  iVar7 = FUN_006be840(uVar5);
  local_13c = (int *)(*(float *)(iVar7 + 0x33c) - *pfVar11);
  local_138 = (int *)(*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]);
  iVar7 = in_ECX[0x2d9];
  in_ECX[0x62] = 2;
  in_ECX[0x61] = 5;
  if (iVar7 != 4) {
    if (iVar7 != 6) {
      if (iVar7 == 8) {
        FUN_0040a380(&DAT_00b1d53c,0);
        if (in_ECX[0x1f] != 0) {
          cVar3 = FUN_0040add0("Shoot");
          if (cVar3 != '\0') {
            if (in_ECX[0xb] == 1) {
              FUN_0043ef30();
              local_dc = 0x3f0c8c8d;
              local_d8 = 0x3f0c8c8d;
              local_fc = 0x3e99999a;
              uStack_f8 = 0x3f4ccccd;
              uStack_f4 = 0x3f4ccccd;
              uStack_f0 = 0x3f800000;
              local_d4 = 0x3f0c8c8d;
              local_13c = (int *)0x41200000;
              local_138 = (int *)0x0;
              FUN_006cb2e0(pfVar11,&local_13c,8,local_128);
            }
            else {
              uVar17 = 2;
              local_12c = (int *)0x2;
              uVar15 = 0x1e;
              local_130 = 4.2039e-44;
              if (in_ECX[0xc] == 2) {
LAB_00470417:
                uVar17 = 0;
                local_12c = (int *)0x0;
              }
              else if (in_ECX[0xc] == 1) {
                uVar15 = 0x5e;
                local_130 = 1.31722e-43;
                goto LAB_00470417;
              }
              FUN_006d0c60(local_158,uVar15,uVar17);
              local_14 = 3;
              if (((uint)local_14c < 3) &&
                 ((cVar3 = FUN_00417430(0,0x10000000), cVar3 == '\0' || ((uint)local_14c < 2)))) {
                uVar17 = FUN_006eef60();
                local_13c = (int *)(*pfVar11 + 0.0);
                local_138 = (int *)((float)in_ECX[0xd0] + 30.0);
                uVar18 = 0;
                pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
                pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                uVar15 = 0;
                uVar17 = FUN_00428b20(local_130,local_12c,&local_13c,&DAT_00c7b640,in_ECX,0,uVar17);
                local_12c = (int *)__RTDynamicCast(uVar17,uVar15,pTVar19,pTVar20,uVar18);
                local_12c[0xe0] = 0x41200000;
                cVar3 = FUN_00417430(0,0x10000000);
                if (cVar3 != '\0') {
                  (**(code **)(*local_12c + 0xc))();
                  local_12c[0xe0] = 0x3f800000;
                  local_12c[0xe1] = 0x3f800000;
                }
              }
              in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
              local_14 = 0xffffffff;
              FUN_004175b0();
            }
            in_ECX[0x104] = 0;
          }
          if (in_ECX[0x1f] != 0) {
            cVar3 = FUN_0040ae70("Shoot");
            if ((cVar3 != '\0') && (cVar3 = FUN_0040b090(&DAT_00b1d560), cVar3 == '\0')) {
              local_134 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
              while (0 < (int)local_134) {
                iVar7 = FUN_006eef60();
                fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                piVar14 = (int *)(fVar12 + fVar12);
                local_12c = piVar14;
                FUN_0041d520();
                local_130 = (float)in_ECX[0x104] * 3.0;
                piVar10 = local_12c;
                local_15c = piVar14;
                FUN_0041d540();
                local_150 = (float)piVar10 * local_130 + (float)in_ECX[0xcf];
                local_14c = (float)local_15c * local_130 + (float)in_ECX[0xd0];
                if (in_ECX[0xc] == 1) {
                  uVar17 = 0x1a;
                  local_28 = 0;
                  local_50 = 0x3f800000;
                  uStack_4c = 0x3f800000;
                  uStack_48 = 0x3f800000;
                  local_40 = 0x3ecccccd;
                  uStack_3c = 0x3edc28f6;
                  uStack_38 = 0x3ee66666;
                  uStack_34 = 0x3f800000;
                  uVar18 = 0;
                  uVar15 = 0;
                }
                else {
                  local_40 = 0;
                  uStack_3c = 0;
                  uStack_38 = 0;
                  uStack_34 = 0;
                  uVar17 = 0x19;
                  uVar18 = 0x3f800000;
                  local_28 = 0x3f800000;
                  local_50 = 0;
                  uStack_4c = 0;
                  uStack_48 = 0;
                  uVar15 = 0x3f800000;
                }
                uStack_44 = 0x3f800000;
                local_30 = CONCAT44(uVar18,uVar15);
                uVar15 = FUN_006eef60();
                uVar21 = 0;
                pTVar20 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                uVar18 = 0;
                uVar17 = FUN_00428b20(1000,uVar17,&local_150,&DAT_00c7b640,in_ECX,0,uVar15);
                piVar10 = (int *)__RTDynamicCast(uVar17,uVar18,pTVar19,pTVar20,uVar21);
                fVar13 = (float)in_ECX[0x104] * 0.2 + 1.0;
                fVar12 = fVar13 * DAT_00c3793c;
                piVar10[0x3a] = (int)(fVar13 * DAT_00c37940);
                piVar10[0x39] = (int)fVar12;
                (**(code **)(*piVar10 + 0xc))();
                local_12c = (int *)0x3f800000;
                if (in_ECX[0x319] == 0x12) {
                  local_12c = (int *)0x3fc00000;
                }
                else if (in_ECX[0x319] == 0x13) {
                  local_12c = (int *)0x3f000000;
                }
                local_130 = 2.5924e-43;
                FUN_00956780();
                FUN_0092dc30(local_130,0x3fc00000,2,0,local_12c,0);
                local_130 = local_14c - (float)in_ECX[0xd0];
                local_12c = (int *)(local_150 - (float)in_ECX[0xcf]);
                fVar12 = local_130 * local_130 + (float)local_12c * (float)local_12c;
                FUN_00435a50();
                if (0.0 < fVar12) {
                  local_12c = (int *)((float)local_12c * (1.0 / fVar12));
                  local_130 = local_130 * (1.0 / fVar12);
                }
                local_12c = (int *)((float)local_12c * 6.0);
                local_130 = local_130 * 6.0;
                uVar17 = FUN_006eef60();
                piVar10 = (int *)FUN_00428b20(1000,2,&local_150,&DAT_00c7b640,0,2,uVar17);
                (**(code **)(*piVar10 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
                piVar10[0x37] = (int)local_12c;
                local_134 = (int *)((int)local_134 + -1);
                piVar10[0x38] = (int)local_130;
                piVar10[0xd6] = 0x41200000;
                in_ECX[0x104] = in_ECX[0x104] + 1;
              }
            }
            goto LAB_0047057f;
          }
        }
      }
      else {
        if (iVar7 != 9) goto LAB_00470598;
        FUN_0040a380(&DAT_00b1d554,0);
        in_ECX[0x104] = in_ECX[0x104] + 1;
        cVar3 = FUN_0040b030(&DAT_00b1d560);
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x9e,0x3fcccccd,2,0,0x3f800000);
        }
        cVar3 = FUN_0040b030("Shoot");
        if (cVar3 != '\0') {
          local_5c = 0x3ecccccd;
          local_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          local_58 = 0x3ec28f5c;
          local_7c = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          uStack_70 = 0x3f0ccccd;
          local_54 = 0x3eae147b;
          iVar7 = FUN_006b6830(pfVar11,&local_7c);
          local_130 = 2.8026e-45;
          *(undefined4 *)(iVar7 + 0x34c) = 0;
          *(undefined4 *)(iVar7 + 0x350) = 0xc2200000;
          cVar3 = FUN_00417430(0,0x10000000);
          if (cVar3 != '\0') {
            iVar7 = FUN_006ac7e0(0x32e,0,extraout_ECX_03,0);
            iVar8 = FUN_006ac7e0(0x5e,0,extraout_ECX_04,0);
            iVar9 = FUN_006ac7e0(0x55,0,extraout_ECX_05,0);
            local_134 = (int *)(iVar9 + iVar7 + iVar8);
            if (in_ECX[0xb] != 1) {
              uVar17 = 0x12;
            }
            else {
              uVar17 = 0x1d;
            }
            iVar7 = FUN_006ac7e0(uVar17,in_ECX[0xb] == 1,extraout_ECX_06,0);
            fVar12 = (float)(3 - (int)((int)local_134 + iVar7));
            local_130 = 2.8026e-45;
            if ((int)fVar12 < 3) {
              local_130 = fVar12;
            }
          }
          piVar10 = in_ECX + 0xcf;
          if (in_ECX[0xb] == 1) {
            uVar5 = FUN_006eef60();
            if (uVar5 % 3 == 0) {
              uVar17 = FUN_006eef60();
              uVar18 = 0;
              pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
              pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar15 = 0;
              uVar17 = FUN_00428b20(0x1d,1,piVar10,&DAT_00c7b640,in_ECX,0,uVar17);
              local_134 = (int *)__RTDynamicCast(uVar17,uVar15,pTVar19,pTVar20,uVar18);
              iVar7 = FUN_006be840();
              local_13c = *(int **)(iVar7 + 0x33c);
              local_138 = *(int **)(iVar7 + 0x340);
              piVar10 = (int *)FUN_00813520(&local_150,&local_13c,0x42480000,0,0,0);
              piVar14 = local_134;
              local_134[0xcd] = *piVar10;
              local_134[0xce] = piVar10[1];
              local_15c = local_134 + 0x12;
              local_134[0x2d9] = 4;
              local_134[0x104] = 5;
              cVar3 = FUN_0040a5d0(&DAT_00b1de1c,1);
              piVar10 = local_15c;
              if (cVar3 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(piVar10 + 0x11) = 1;
                piVar14 = local_134;
              }
              if (piVar14[0x1f] != 0) {
                FUN_00408e00();
              }
              goto LAB_00470598;
            }
            uVar5 = FUN_006eef60();
            if ((uVar5 & 1) == 0) {
              iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                      *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
              iVar7 = 0;
              if (0 < iVar8) {
                iVar7 = iVar8;
              }
              if (iVar7 < 5) {
                if (0 < (int)local_130) {
                  do {
                    FUN_00813520(&local_13c,piVar10,0x42c80000,0,0,0);
                    FUN_006c2750(piVar10);
                    local_130 = (float)((int)local_130 + -1);
                  } while (local_130 != 0.0);
                  local_130 = 0.0;
                }
                goto LAB_00470598;
              }
            }
            FUN_00813520(&local_13c,piVar10,0x42c80000,0,0,0);
          }
          else {
            if (in_ECX[0xc] == 2) {
              pfVar11 = (float *)FUN_00a10030(&local_150);
              local_134 = (int *)(*pfVar11 * 13.0);
              local_12c = (int *)(pfVar11[1] * 13.0);
              uVar17 = FUN_006eef60();
              local_14c = (float)local_134 * 0.4;
              local_15c = (int *)((float)local_12c * 0.4);
              uVar18 = 0;
              pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
              pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar15 = 0;
              local_138 = (int *)(local_14c + (float)local_12c);
              local_13c = (int *)((float)local_134 + (float)local_15c);
              uVar17 = FUN_00428b20(0x12,0,piVar10,&local_13c,in_ECX,0,uVar17);
              iVar7 = __RTDynamicCast(uVar17,uVar15,pTVar19,pTVar20,uVar18);
              *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
              *(undefined1 *)(iVar7 + 0x174) = 1;
              *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
              if (1 < (int)local_130) {
                uVar17 = FUN_006eef60();
                local_13c = (int *)((float)local_134 - (float)local_15c);
                local_138 = (int *)((float)local_12c - local_14c);
                uVar18 = 0;
                pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
                pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                uVar15 = 0;
                uVar17 = FUN_00428b20(0x12,0,piVar10,&local_13c,in_ECX,0,uVar17);
                iVar7 = __RTDynamicCast(uVar17,uVar15,pTVar19,pTVar20,uVar18);
                *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
                *(undefined1 *)(iVar7 + 0x174) = 1;
                *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
              }
              goto LAB_00470598;
            }
            if (in_ECX[0xc] == 1) {
              FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
              uVar17 = FUN_0043ef30();
              local_150 = (float)in_ECX[0xcf] + 0.0;
              local_14c = (float)in_ECX[0xd0] - 15.0;
              local_13c = (int *)0x41000000;
              local_138 = (int *)0x40c00000;
              FUN_006cb2e0(&local_150,&local_13c,9,uVar17);
              goto LAB_00470598;
            }
            FUN_00813520(&local_13c,in_ECX + 0xcf,0x42c80000,0,0,0);
          }
          FUN_006c2750(in_ECX + 0xcf);
          goto LAB_00470598;
        }
LAB_0047057f:
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00470598;
      }
      in_ECX[0x2d9] = 4;
      goto LAB_00470598;
    }
    FUN_0040a380(&DAT_00b1d560,0);
    if (in_ECX[0xc] == 2) {
      in_ECX[0x53] = 0x3fb33333;
    }
    if (in_ECX[0x1f] == 0) {
LAB_00470314:
      in_ECX[0x2d9] = 4;
      in_ECX[0x53] = 0x3f800000;
    }
    else {
      cVar3 = FUN_0040add0(&DAT_00b1d560);
      if (cVar3 == '\0') {
        if (in_ECX[0x1f] == 0) goto LAB_00470314;
        cVar3 = FUN_0040add0(&DAT_00b1d574);
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
          uVar17 = FUN_006eef60();
          piVar10 = (int *)FUN_00428b20(1000,0x10,pfVar11,&DAT_00c7b640,in_ECX,2,uVar17);
          bVar4 = FUN_006eef60();
          piVar10[0x37] = 0;
          *(byte *)(piVar10 + 0x52) = (bVar4 ^ 0xff) & 1;
          piVar10[0x38] = 0x41700000;
          piVar10[0x39] = 0x3fa66666;
          piVar10[0x3a] = 0x3f800000;
          uVar16 = FUN_004238f0(0x3f333333);
          (*(code *)((ulonglong)uVar16 >> 0x20))((int)uVar16,0xffffffff,0xff,0,1);
          FUN_004564b0(in_ECX);
          (**(code **)(*piVar10 + 0xc))();
          FUN_0041a790(local_144,in_ECX + 0xcf,0xffffffff);
          local_14 = 1;
          local_12c = (int *)0x0;
          piVar10 = local_138;
          if (local_138 != (int *)0x0) {
            do {
              local_134 = *(int **)(local_140 + (int)local_12c * 4);
              if ((9 < local_134[10]) && (local_134[10] != in_ECX[10])) {
                pcVar1 = *(code **)(*local_134 + 0x20);
                FUN_00431310(in_ECX);
                (*pcVar1)(0x42c80000,0,0,&local_198,0x1e);
                piVar10 = local_138;
              }
              local_12c = (int *)((int)local_12c + 1);
            } while (local_12c < piVar10);
          }
          local_14 = 0xffffffff;
          if (local_144[0] == '\0') {
            local_14 = 2;
            FUN_00a648b0(0,0);
            local_14 = 0xffffffff;
          }
        }
      }
      else {
        FUN_006d6ba0(0xe,0x3f800000,2,0,0x3f800000);
      }
      if (in_ECX[0x1f] == 0) goto LAB_00470314;
      cVar3 = FUN_0040ae70(&DAT_00b1d560);
      if ((cVar3 != '\0') &&
         ((in_ECX[0x1f] == 0 || (cVar3 = FUN_0040ae70(&DAT_00b1d574), cVar3 == '\0')))) {
        fVar12 = (float)in_ECX[0xdb];
        in_ECX[0x62] = 0;
        in_ECX[0x61] = 3;
        if (fVar12 != 0.0) {
          in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0x2ed]) / fVar12 +
                              (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0x2ec]) / fVar12 +
                              (float)in_ECX[0xd8]);
        }
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_00470314;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
    goto LAB_00470598;
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  if (((in_ECX[0x5b] & 0x10000000U) != 0) &&
     ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0))
  goto LAB_00470598;
  uVar5 = FUN_006eef60();
  if (uVar5 % 3 == 0) {
    fVar12 = local_130 * local_130 + (float)local_12c * (float)local_12c;
    FUN_00435a50();
    if (fVar12 <= 100.0) goto LAB_0046fd57;
  }
  else {
LAB_0046fd57:
    if (in_ECX[0xb] == 0) {
      iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
      iVar7 = 0;
      if (0 < iVar8) {
        iVar7 = iVar8;
      }
      if (5 < iVar7) goto LAB_0046fd8f;
    }
    if (in_ECX[0x2f0] < 1) {
      local_140 = 0;
      local_13c = (int *)0x0;
      local_138 = (int *)0x0;
      local_14 = 0;
      local_134 = (int *)0x4;
      FUN_0042c920(0,&local_134);
      local_134 = (int *)&DAT_00000008;
      if (local_13c == local_138) {
        FUN_0042c920(local_13c,&local_134);
      }
      else {
        *local_13c = 8;
        local_13c = local_13c + 1;
      }
      iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
      iVar7 = 0;
      if (0 < iVar8) {
        iVar7 = iVar8;
      }
      if ((iVar7 < 6) || (in_ECX[0xb] == 0)) {
        local_145 = '\x01';
      }
      else {
        local_145 = '\0';
      }
      local_12c = local_13c;
      cVar2 = FUN_00417430(0,0x10000000);
      cVar3 = local_145;
      if (cVar2 != '\0') {
        iVar7 = FUN_006ac7e0(0x32e,0,extraout_ECX,0);
        iVar8 = FUN_006ac7e0(0x5e,0,extraout_ECX_00,0);
        iVar9 = FUN_006ac7e0(0x55,0,extraout_ECX_01,0);
        local_130 = (float)(iVar9 + iVar7 + iVar8);
        if (in_ECX[0xb] != 1) {
          uVar17 = 0x12;
        }
        else {
          uVar17 = 0x1d;
        }
        iVar7 = FUN_006ac7e0(uVar17,in_ECX[0xb] == 1,extraout_ECX_02,0);
        cVar3 = (int)local_130 + iVar7 < 3;
      }
      if (cVar3 != '\0') {
        local_134 = (int *)&DAT_00000009;
        if (local_12c == local_138) {
          FUN_0042c920(local_12c,&local_134);
        }
        else {
          *local_12c = 9;
          local_13c = local_12c + 1;
        }
      }
      piVar10 = local_138;
      in_ECX[0x104] = 0;
      iVar7 = FUN_0067f010();
      in_ECX[0x2d9] = *(int *)(local_140 + iVar7 * 4);
      local_14 = 0xffffffff;
      if (local_140 != 0) {
        uVar5 = (int)piVar10 - local_140 & 0xfffffffc;
        iVar7 = local_140;
        if (0xfff < uVar5) {
          iVar7 = *(int *)(local_140 + -4);
          uVar5 = uVar5 + 0x23;
          if (0x1f < (local_140 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar7,uVar5);
      }
      goto LAB_00470598;
    }
  }
LAB_0046fd8f:
  in_ECX[0x2f0] = 0;
  in_ECX[0x104] = 0;
  in_ECX[0x2d9] = 6;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
  fVar13 = local_130 * local_130 + (float)local_12c * (float)local_12c;
  FUN_00435a50();
  fVar12 = local_130;
  piVar10 = local_12c;
  if (0.0 < fVar13) {
    fVar12 = local_130 * (1.0 / fVar13);
    piVar10 = (int *)((1.0 / fVar13) * (float)local_12c);
  }
  in_ECX[0x2ec] = (int)(fVar12 * 7.0);
  in_ECX[0x2ed] = (int)((float)piVar10 * 7.0);
LAB_00470598:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[0xb] == 1) {
      local_134 = (int *)0x3;
      do {
        FUN_00813520(local_160,in_ECX + 0xcf,0x42c80000,0,0,0);
        FUN_006c2750(in_ECX + 0xcf);
        local_134 = (int *)((int)local_134 + -1);
      } while (local_134 != (int *)0x0);
    }
    if ((in_ECX[0x5b] & 0x10000000U) != 0) {
      FUN_006d0ca0(local_170,in_ECX[10],0,0);
      local_14 = 4;
      local_134 = (int *)0x0;
      if (local_164 != (int *)0x0) {
        do {
          piVar10 = (int *)__RTDynamicCast(*(undefined4 *)(local_16c + (int)local_134 * 4),0,
                                           &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0)
          ;
          if (((piVar10 != (int *)0x0) && (piVar10 != in_ECX)) && (piVar10[10] == 0x1e)) {
            local_188 = DAT_00c7b640;
            local_180 = DAT_00c7b640;
            local_184 = DAT_00c7b644;
            local_17c = DAT_00c7b644;
            local_198 = 0;
            local_194 = 0;
            local_190 = 0;
            local_18c = 0;
            local_178 = 0;
            local_174 = 0;
            (**(code **)(*piVar10 + 0x24))(&local_198);
          }
          local_134 = (int *)((int)local_134 + 1);
        } while (local_134 < local_164);
      }
      if (local_170[0] == '\0') {
        local_14 = 5;
        FUN_00a648b0(0,0);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

