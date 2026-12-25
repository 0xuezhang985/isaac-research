/* Static decompiler output; not original source. Address 0x0047c850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047c850(void)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *in_ECX;
  byte *pbVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar10;
  float fVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float *pfVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  char local_13c [4];
  int local_138;
  uint local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int *local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  char local_e9;
  undefined1 *local_e8;
  int *local_e4;
  undefined1 local_e0 [172];
  char local_34 [4];
  int local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2b68;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_100 = in_ECX;
  local_e8 = (undefined1 *)FUN_006be840(local_24);
  if (in_ECX[0x2d9] == 0) {
    iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
    if ((((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 0x10), iVar4 == 0)) ||
        (*(int *)(iVar4 + 0x48) == 1)) && (-1 < in_ECX[0xcb])) {
      local_fc = (float)in_ECX[0xcf];
      local_f8 = 400.0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        uVar12 = 0;
        local_e8 = (undefined1 *)local_fc;
        do {
          if (uVar12 == 0) {
            FUN_00417870(0);
            pfVar19 = &local_fc;
          }
          else {
            FUN_00417870(uVar12);
            iVar4 = FUN_006eef60();
            fVar14 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar14 = fVar14 + fVar14;
            local_e4 = (int *)fVar14;
            FUN_0041d540();
            local_f4 = fVar14 * 20.0 + (float)local_e8;
            piVar5 = local_e4;
            FUN_0041d520();
            pfVar19 = &local_f4;
            local_f0 = (float)piVar5 * 20.0 + 400.0;
          }
          FUN_007cd950(pfVar19,0,0);
          uVar12 = uVar12 + 1;
          in_ECX = local_100;
        } while (uVar12 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
      }
    }
    in_ECX[0xd0] = (int)((float)in_ECX[0xd0] + 25.0);
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x2d9] = 3;
    ExceptionList = local_1c;
    return;
  }
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  FUN_006d0ca0(local_13c,in_ECX[10],0,0);
  local_14 = 0;
  local_e4 = (int *)0x0;
  if (local_130 != 0) {
    do {
      piVar5 = (int *)__RTDynamicCast(*(undefined4 *)(local_138 + (int)local_e4 * 4),0,
                                      &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      if ((piVar5 != (int *)0x0) && (piVar5 != in_ECX)) {
        if (piVar5[10] == 0x1e) {
          if ((*(char *)((int)in_ECX + 0x173) != '\0') && ((in_ECX[0x5b] & 0x10000000U) != 0)) {
            local_154 = DAT_00c7b640;
            local_14c = DAT_00c7b640;
            local_150 = DAT_00c7b644;
            local_148 = DAT_00c7b644;
            local_164 = 0;
            local_160 = 0;
            local_15c = 0;
            local_158 = 0;
            local_144 = 0;
            local_140 = 0;
            (**(code **)(*piVar5 + 0x24))(&local_164);
          }
        }
        else {
          local_f8 = (float)piVar5[0xd0] - (float)in_ECX[0xd0];
          local_100 = (int *)((float)piVar5[0xcf] - (float)in_ECX[0xcf]);
          fVar14 = local_f8 * local_f8 + (float)local_100 * (float)local_100;
          FUN_00435a50();
          if ((0.01 < fVar14) && (fVar14 < 80.0)) {
            fVar17 = (float)piVar5[0xdb];
            fVar14 = ((80.0 - fVar14) * 0.03) / fVar14;
            if (fVar17 != 0.0) {
              piVar5[0xd9] = (int)(((float)piVar5[0xe7] * local_f8 * fVar14) / fVar17 +
                                  (float)piVar5[0xd9]);
              piVar5[0xd8] = (int)(((float)piVar5[0xe7] * (float)local_100 * fVar14) / fVar17 +
                                  (float)piVar5[0xd8]);
            }
          }
        }
      }
      local_e4 = (int *)((int)local_e4 + 1);
    } while (local_e4 < local_130);
  }
  if (in_ECX[0x2d9] != 3) {
    if (in_ECX[0x2d9] == 8) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x104] = 0;
        in_ECX[0x2d9] = 3;
      }
      else {
        cVar3 = FUN_0040add0("Shoot");
        if (cVar3 != '\0') {
          FUN_0043ef30();
          iVar4 = in_ECX[0x2f0];
          if (iVar4 == 3) {
            FUN_006d6ba0(0x109,0x3f333333,2,0,0x3f800000);
            FUN_006d6ba0(9,0x3f800000,2,0,0x3f800000);
            if (((in_ECX[0x5b] & 0x10000000U) == 0) ||
               (uVar12 = FUN_006ac7e0(0xe,0,in_ECX[0x5b] & 0x10000000U,0), uVar12 < 3)) {
              uVar8 = FUN_006eef60();
              local_104 = (float)in_ECX[0xcf] + 60.0;
              local_100 = (int *)((float)in_ECX[0xd0] - 25.0);
              local_f4 = 10.0;
              local_f0 = 0.0;
              FUN_00428b20(0xe,0,&local_104,&local_f4,in_ECX,0,uVar8);
            }
          }
          else if (iVar4 == 1) {
            FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
            FUN_006d6ba0(0xd,0x3f800000,2,0,0x3f800000);
            local_e4 = (int *)0x2;
            cVar3 = FUN_00417430(0,0x10000000);
            if (cVar3 != '\0') {
              iVar4 = FUN_006ac7e0(0x12,0,extraout_ECX,0);
              local_e4 = (int *)2;
              if (3 - iVar4 < 3) {
                local_e4 = (int *)(3 - iVar4);
              }
            }
            iVar4 = 0;
            if (0 < (int)local_e4) {
              local_f4 = 0.0;
              local_f0 = -20.0;
              do {
                if (iVar4 == 0) {
                  local_e8 = (undefined1 *)0x3f800000;
                }
                else {
                  local_e8 = &DAT_bf800000;
                }
                uVar8 = FUN_006eef60();
                local_108 = (float)in_ECX[0xd0] - 65.0;
                local_10c = (float)local_e8 * 40.0 + (float)in_ECX[0xcf];
                uVar22 = 0;
                pTVar21 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
                pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                uVar18 = 0;
                uVar8 = FUN_00428b20(0x12,0,&local_10c,&local_f4,in_ECX,0,uVar8);
                iVar6 = __RTDynamicCast(uVar8,uVar18,pTVar20,pTVar21,uVar22);
                iVar4 = iVar4 + 1;
                *(undefined1 *)(iVar6 + 0x174) = 1;
                *(float *)(iVar6 + 0x380) = *(float *)(iVar6 + 0x380) - 2.0;
              } while (iVar4 < (int)local_e4);
            }
          }
          else if (iVar4 == 6) {
            FUN_006d6ba0(0x109,0x3f99999a,2,0,0x3f800000);
            FUN_006d0c60(local_34,0x1e,0xffffffff);
            iVar4 = 2;
            local_14 = CONCAT31(local_14._1_3_,1);
            local_e4 = (int *)0x2;
            cVar3 = FUN_00417430(0,0x10000000);
            if (cVar3 != '\0') {
              iVar6 = FUN_006ac7e0(0x1e,0,extraout_ECX_00,0);
              iVar6 = 3 - iVar6;
              local_e4 = (int *)iVar4;
              if (iVar6 < 3) {
                iVar4 = iVar6;
                local_e4 = (int *)iVar6;
              }
            }
            local_e8 = (undefined1 *)0x0;
            if (0 < iVar4) {
              do {
                fVar11 = 0.0;
                local_e9 = '\x01';
                fVar14 = (float)(&DAT_00c5c5bc)[(int)local_e8 * 2] + (float)in_ECX[0xcf];
                fVar17 = (float)(&DAT_00c5c5c0)[(int)local_e8 * 2] + (float)in_ECX[0xd0];
                iVar4 = local_30;
                local_fc = fVar14;
                local_f8 = fVar17;
                if (local_28 == 0.0) {
LAB_0047d335:
                  uVar8 = FUN_006eef60();
                  FUN_00428b20(0x1e,0,&local_fc,&DAT_00c7b640,in_ECX,0,uVar8);
                }
                else {
                  do {
                    iVar6 = *(int *)(iVar4 + (int)fVar11 * 4);
                    fVar15 = fVar14 - *(float *)(iVar6 + 0x33c);
                    fVar16 = fVar17 - *(float *)(iVar6 + 0x340);
                    if (fVar16 * fVar16 + fVar15 * fVar15 < 400.0) {
                      local_e9 = '\0';
                      *(undefined4 *)(iVar6 + 0x380) = *(undefined4 *)(iVar6 + 900);
                      uVar8 = FUN_006eef60();
                      FUN_00428b20(1000,0xf,&local_fc,&DAT_00c7b640,0,0,uVar8);
                      iVar4 = local_30;
                      fVar14 = local_fc;
                      fVar17 = local_f8;
                    }
                    fVar11 = (float)((int)fVar11 + 1);
                  } while ((uint)fVar11 < (uint)local_28);
                  if (local_e9 != '\0') goto LAB_0047d335;
                }
                local_e8 = local_e8 + 1;
              } while ((int)local_e8 < (int)local_e4);
            }
            uVar12 = local_14 >> 8;
            local_14 = local_14 & 0xffffff00;
            if (local_34[0] == '\0') {
              local_14._0_1_ = 2;
              local_14._1_3_ = (uint3)uVar12;
              FUN_00a648b0(0,0);
              local_14 = (uint)local_14._1_3_ << 8;
            }
          }
          else if (iVar4 == 2) {
            FUN_006d6ba0(0xc,0x3f800000,2,0,0x3f800000);
            iVar4 = FUN_006eef60();
            local_110 = (float)in_ECX[0xd0] - 20.0;
            local_114 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 30.0 - 15.0) + (float)in_ECX[0xcf];
            iVar4 = FUN_006eef60();
            local_f0 = 10.0;
            local_f4 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 3.0 - 1.5;
            FUN_006cb2e0(&local_114,&local_f4,5,local_e0);
          }
          else if (iVar4 == 4) {
            FUN_006d6ba0(0xb,0x3f800000,2,0,0x3f800000);
            iVar4 = FUN_006eef60();
            local_124 = (float)in_ECX[0xcf] + 13.0;
            local_120 = (-18.0 - ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)])
                                  * 2.3283064e-10 * 30.0 - 15.0)) + (float)in_ECX[0xd0];
            iVar4 = FUN_006eef60();
            local_11c = 0xc1200000;
            local_118 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 3.0 + 1.0) - 1.5;
            FUN_006cb2e0(&local_124,&local_11c,5,local_e0);
          }
          else if (iVar4 == 5) {
            FUN_006d6ba0(0xb,0x3f800000,2,0,0x3f800000);
            iVar4 = FUN_006eef60();
            local_2c = (float)in_ECX[0xcf] - 13.0;
            local_28 = (-18.0 - ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)])
                                 * 2.3283064e-10 * 30.0 - 15.0)) + (float)in_ECX[0xd0];
            iVar4 = FUN_006eef60();
            local_12c = 0x41200000;
            local_128 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 3.0 + 1.0) - 1.5;
            FUN_006cb2e0(&local_2c,&local_12c,5,local_e0);
          }
        }
      }
    }
    goto LAB_0047d697;
  }
  if (in_ECX[0x104] == 0) {
    uVar12 = FUN_006eef60();
    iVar4 = (uVar12 & 1) * 2 + 1;
    if (0.0 < (float)in_ECX[0x2ec]) {
      iVar4 = 2;
      in_ECX[0x2ec] = 0;
    }
    FUN_0041e420(&DAT_00c7f718,0x20,"Idle%d",iVar4);
    cVar3 = FUN_0040a5d0(&DAT_00c7f718,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    in_ECX[0x104] = in_ECX[0x104] + 1;
    goto LAB_0047d697;
  }
  if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_0047d697;
  piVar5 = (int *)0x0;
  local_e4 = (int *)0x0;
  if (((in_ECX[0x5b] & 0x10000000U) != 0) &&
     ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0)) {
    in_ECX[0x104] = 0;
    goto LAB_0047d697;
  }
  uVar12 = FUN_006eef60();
  if ((uVar12 % 3 == 0) || (*(float *)(local_e8 + 0x340) <= 200.0)) {
LAB_0047ce36:
    iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
            *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
    iVar4 = 0;
    if (0 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 < 0xe) {
LAB_0047ce56:
      uVar12 = FUN_006eef60();
      local_2c = 1.4013e-45;
      local_30 = 3;
      local_28 = 8.40779e-45;
      piVar5 = (int *)(&local_30)[uVar12 % 3];
      local_e4 = piVar5;
    }
LAB_0047ce7f:
    in_ECX[0x104] = 0;
    if ((int)piVar5 < 1) goto LAB_0047d697;
  }
  else {
    iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
            *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
    iVar4 = 0;
    if (0 < iVar6) {
      iVar4 = iVar6;
    }
    if (7 < iVar4) goto LAB_0047ce36;
    if (in_ECX[0xc] == 1) goto LAB_0047ce56;
    fVar14 = (float)in_ECX[0xd0] - *(float *)(local_e8 + 0x340);
    if ((ABS(fVar14) < ABS((float)in_ECX[0xcf] - *(float *)(local_e8 + 0x33c))) || (0.0 < fVar14)) {
      if (0.0 < (float)in_ECX[0xcf] - *(float *)(local_e8 + 0x33c)) {
        piVar5 = (int *)0x4;
        in_ECX[0x104] = 0;
        local_e4 = (int *)0x4;
        goto LAB_0047ce91;
      }
      piVar5 = (int *)0x5;
      local_e4 = piVar5;
      goto LAB_0047ce7f;
    }
    piVar5 = (int *)0x2;
    in_ECX[0x104] = 0;
    local_e4 = (int *)0x2;
  }
LAB_0047ce91:
  in_ECX[0x2d9] = 8;
  FUN_0041e420(&DAT_00c7f718,0x20,"Attack%d",piVar5);
  pbVar7 = (byte *)in_ECX[0x1f];
  if (pbVar7 == (byte *)0x0) {
LAB_0047cf06:
    cVar3 = FUN_0040a5d0(&DAT_00c7f718,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
      piVar5 = local_e4;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pbVar9 = &DAT_00c7f718;
    do {
      bVar1 = *pbVar7;
      bVar13 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_0047cee6:
        uVar12 = -(uint)bVar13 | 1;
        goto LAB_0047ceeb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar13 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_0047cee6;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar12 = 0;
LAB_0047ceeb:
    if ((uVar12 != 0) || ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
    goto LAB_0047cf06;
  }
  in_ECX[0x2f0] = (int)piVar5;
  in_ECX[0x2ec] = 0;
LAB_0047d697:
  local_e4 = in_ECX + 0x1e;
  if (in_ECX[0x1f] != 0) {
    cVar3 = FUN_0040add0("FaceAttackAppear");
    if (cVar3 != '\0') {
      local_e8 = (undefined1 *)0x3ab;
      FUN_00956780();
      FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
      local_e4 = in_ECX + 0x1e;
    }
    if (in_ECX[0x1f] != 0) {
      cVar3 = FUN_0040add0("FaceAttackHide");
      if (cVar3 != '\0') {
        local_e8 = (undefined1 *)0x3ac;
        FUN_00956780();
        FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
      }
      if ((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040add0("SmileAppear"), cVar3 != '\0')) {
        local_e8 = (undefined1 *)0x3ad;
        FUN_00956780();
        FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
      }
    }
  }
  if ((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040add0("SmileHide"), cVar3 != '\0')) {
    local_e8 = (undefined1 *)0x3ae;
    FUN_00956780();
    FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
  }
  if (local_13c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    else {
      puVar10 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_138 != 0) {
      uVar2 = *(uint *)(local_138 + -4);
      uVar12 = *puVar10;
      *puVar10 = *puVar10 - uVar2;
      puVar10[1] = puVar10[1] - (uint)(uVar12 < uVar2);
      free((void *)(local_138 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

