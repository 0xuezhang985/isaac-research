/* Static decompiler output; not original source. Address 0x005a5b60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005a5b60(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  int local_d4 [8];
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  char local_a8 [4];
  undefined4 *local_a4;
  int local_9c;
  char local_98 [4];
  int local_94;
  undefined4 local_90;
  uint local_8c;
  undefined1 local_88 [4];
  float local_84;
  undefined1 local_80 [4];
  uint local_7c;
  undefined1 local_78 [4];
  float local_74;
  float local_70;
  float local_6c;
  uint local_68;
  uint local_64;
  undefined4 local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af593b;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar2;
  FUN_0041af60(local_a8,0x196,0xffffffff,0xffffffff,0,0);
  local_14 = 0;
  FUN_0041af60(local_98,0x126,0xffffffff,0xffffffff,1,0);
  local_14 = CONCAT31(local_14._1_3_,1);
  iVar12 = in_ECX[0x2d9];
  if (iVar12 == 0) {
    in_ECX[0x2d9] = 2;
    if (in_ECX + 0x79 != local_d4) {
      in_ECX[0x81] = 0;
      in_ECX[0x82] = 0;
      in_ECX[0x79] = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0;
      in_ECX[0x83] = 0;
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
    }
    in_ECX[0x5b] = in_ECX[0x5b];
    iVar12 = DAT_00c71678;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x11;
    uVar5 = 0xffffffff;
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0xd7] = 1;
    local_54 = *(int **)(iVar12 + 0x18300);
    local_68 = 0xffffffff;
    local_6c = DAT_00c7b640;
    local_70 = DAT_00c7b644;
    local_7c = 0;
    local_64 = 1;
    local_58 = (int *)0x744;
    local_b4 = 0;
    uStack_b0 = 0;
    local_ac = 0;
    fVar16 = DAT_00c7b644;
    fVar17 = DAT_00c7b640;
    do {
      uVar11 = local_7c;
      if ((local_7c < 8) &&
         (uVar5 = local_68,
         (*(uint *)(*(int *)(*(int *)((int)local_54 + 4) + 0x10) + 0x38 + (local_7c >> 5) * 4) &
         local_64) != 0)) {
        local_84 = (float)(*(int *)((int)local_58 + (int)local_54) % *(int *)((int)local_54 + 0xc))
                   * 40.0 + 40.0;
        local_74 = (float)(*(int *)((int)local_58 + (int)local_54) / *(int *)((int)local_54 + 0xc))
                   * 40.0 + 120.0;
        if (local_68 != 0xffffffff) {
          piVar14 = (int *)(((float)in_ECX[0xd0] - local_74) * ((float)in_ECX[0xd0] - local_74) +
                           ((float)in_ECX[0xcf] - local_84) * ((float)in_ECX[0xcf] - local_84));
          FUN_00435a50(uVar2);
          fVar15 = ((float)in_ECX[0xd0] - local_70) * ((float)in_ECX[0xd0] - local_70) +
                   ((float)in_ECX[0xcf] - local_6c) * ((float)in_ECX[0xcf] - local_6c);
          local_5c = piVar14;
          FUN_00435a50();
          uVar5 = local_68;
          fVar16 = local_70;
          fVar17 = local_6c;
          if (fVar15 <= (float)local_5c) goto LAB_005a5e5f;
        }
        uVar10 = 0;
        if (local_8c != 0) {
          do {
            iVar12 = *(int *)(local_94 + uVar10 * 4);
            fVar17 = *(float *)(iVar12 + 0x33c) - local_84;
            fVar16 = *(float *)(iVar12 + 0x340) - local_74;
            fVar15 = fVar16 * fVar16 + fVar17 * fVar17;
            FUN_00435a50();
            uVar5 = local_68;
            uVar11 = local_7c;
            fVar16 = local_70;
            fVar17 = local_6c;
            if (fVar15 < 80.0) goto LAB_005a5e5f;
            uVar10 = uVar10 + 1;
          } while (uVar10 < local_8c);
        }
        local_68 = local_7c;
        local_6c = local_84;
        local_70 = local_74;
        uVar5 = local_7c;
        uVar11 = local_7c;
        fVar16 = local_74;
        fVar17 = local_84;
      }
LAB_005a5e5f:
      local_58 = local_58 + 1;
      local_64 = local_64 << 1 | (uint)((int)local_64 < 0);
      local_7c = uVar11 + 1;
    } while ((int)local_58 < 0x764);
    if (uVar5 != 0xffffffff) {
      in_ECX[0x2f0] = uVar5;
      in_ECX[0xcf] = (int)fVar17;
      in_ECX[0xd0] = (int)fVar16;
    }
    piVar18 = (int *)((float)in_ECX[0x2f0] * 90.0 * 0.017453292);
    in_ECX[0x3b] = (int)((float)in_ECX[0x2f0] * 90.0 - 90.0);
    local_5c = piVar18;
    FUN_0041d520();
    piVar14 = local_5c;
    local_54 = piVar18;
    FUN_0041d540();
    fVar16 = (float)piVar14 * 23.076923 + (float)in_ECX[0xcf];
    fVar17 = (float)local_54 * 23.076923 + (float)in_ECX[0xd0];
    in_ECX[0xcf] = (int)fVar16;
    in_ECX[0xcd] = (int)fVar16;
    in_ECX[0xd0] = (int)fVar17;
    in_ECX[0xce] = (int)fVar17;
    goto LAB_005a6ae5;
  }
  local_58 = in_ECX + 0x12;
  if (iVar12 == 2) {
    FUN_0040a380("Closed",0);
    in_ECX[0x2d9] = 3;
    iVar12 = 3;
  }
  if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
    pbVar3 = (byte *)in_ECX[0x1f];
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar3 = *(byte **)pbVar3;
    }
    pcVar6 = "Close";
    do {
      bVar1 = *pbVar3;
      bVar13 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_005a5f94:
        uVar2 = -(uint)bVar13 | 1;
        goto LAB_005a5f99;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar13 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_005a5f94;
      pbVar3 = pbVar3 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar2 = 0;
LAB_005a5f99:
    if (uVar2 == 0) {
      FUN_0040a380("Closed",0);
      iVar12 = in_ECX[0x2d9];
    }
  }
  if (iVar12 == 3) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
LAB_005a6049:
      FUN_0040a380("Close",0);
      local_54 = (int *)&DAT_00000023;
      FUN_00956780();
      FUN_0092dc30(local_54,0x3f000000,0x14,0,0x3f800000,0);
    }
    else {
      pbVar3 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pcVar6 = "Close";
      do {
        bVar1 = *pbVar3;
        bVar13 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_005a6001:
          uVar2 = -(uint)bVar13 | 1;
          goto LAB_005a6006;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar13 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_005a6001;
        pbVar3 = pbVar3 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar2 = 0;
LAB_005a6006:
      if (uVar2 != 0) {
        pbVar3 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pcVar6 = "Closed";
        do {
          bVar1 = *pbVar3;
          bVar13 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_005a6040:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a6045;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar13 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_005a6040;
          pbVar3 = pbVar3 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a6045:
        if (uVar2 != 0) goto LAB_005a6049;
      }
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
      pbVar3 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pcVar6 = "Close";
      do {
        bVar1 = *pbVar3;
        bVar13 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_005a60d8:
          uVar2 = -(uint)bVar13 | 1;
          goto LAB_005a60dd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar13 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_005a60d8;
        pbVar3 = pbVar3 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar2 = 0;
LAB_005a60dd:
      if (uVar2 == 0) {
        FUN_0040a380("Closed",0);
      }
    }
  }
  if (in_ECX[0x2d9] == 0xd) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
LAB_005a6199:
      FUN_0040a380(&DAT_00b1d644,0);
      in_ECX[0x104] = 0;
      local_54 = (int *)0x24;
      FUN_00956780();
      FUN_0092dc30(local_54,0x3f000000,0x14,0,0x3f800000,0);
    }
    else {
      pbVar3 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pbVar7 = &DAT_00b1d644;
      do {
        bVar1 = *pbVar3;
        bVar13 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_005a6150:
          uVar2 = -(uint)bVar13 | 1;
          goto LAB_005a6155;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar13 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_005a6150;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar2 = 0;
LAB_005a6155:
      if (uVar2 != 0) {
        pbVar3 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pcVar6 = "Opened";
        do {
          bVar1 = *pbVar3;
          bVar13 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_005a6190:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a6195;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar13 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_005a6190;
          pbVar3 = pbVar3 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a6195:
        if (uVar2 != 0) goto LAB_005a6199;
      }
    }
    pbVar3 = (byte *)in_ECX[0x1f];
    if (pbVar3 != (byte *)0x0) {
      if ((char)in_ECX[0x23] == '\0') {
        pbVar7 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar7 = *(byte **)pbVar3;
        }
        pbVar8 = &DAT_00b1d644;
        do {
          bVar1 = *pbVar7;
          bVar13 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_005a6235:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a623a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar13 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_005a6235;
          pbVar7 = pbVar7 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a623a:
        if (uVar2 == 0) {
          FUN_0040a380("Opened",0);
          pbVar3 = (byte *)in_ECX[0x1f];
        }
      }
      if ((pbVar3 != (byte *)0x0) && ((char)in_ECX[0x23] != '\0')) {
        pbVar3 = (byte *)in_ECX[0x1f];
        if (pbVar3 == (byte *)0x0) {
          pbVar3 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pcVar6 = "Opened";
        do {
          bVar1 = *pbVar3;
          bVar13 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_005a62a0:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a62a5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar13 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_005a62a0;
          pbVar3 = pbVar3 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a62a5:
        if (uVar2 == 0) {
          iVar12 = in_ECX[0x104];
          in_ECX[0x104] = iVar12 + 1;
          if ((iVar12 + 1) % 10 == 0) {
            uVar4 = FUN_0081e9d0(&local_60,0);
            FUN_00813520(local_88,uVar4,0,0,0,0);
            uVar4 = FUN_006eef60();
            uVar22 = 0;
            pTVar21 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
            pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar19 = 0;
            uVar4 = FUN_00428b20(299,0,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4);
            piVar14 = (int *)__RTDynamicCast(uVar4,uVar19,pTVar20,pTVar21,uVar22);
            if (piVar14 != (int *)0x0) {
              (**(code **)(*piVar14 + 0xc))();
            }
          }
          if (0x50 < in_ECX[0x104]) {
            in_ECX[0x2d9] = 3;
          }
        }
      }
    }
  }
  if ((in_ECX[0x2d9] == 8) || (in_ECX[0x2d9] == 9)) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
LAB_005a63fc:
      FUN_0040a380(&DAT_00b1d644,0);
      in_ECX[0x104] = 0;
      local_54 = (int *)0x24;
      FUN_00956780();
      FUN_0092dc30(local_54,0x3f000000,0x14,0,0x3f800000,0);
    }
    else {
      pbVar3 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pbVar7 = &DAT_00b1d644;
      do {
        bVar1 = *pbVar3;
        bVar13 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_005a63b6:
          uVar2 = -(uint)bVar13 | 1;
          goto LAB_005a63bb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar13 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_005a63b6;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar2 = 0;
LAB_005a63bb:
      if (uVar2 != 0) {
        pbVar3 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pcVar6 = "Opened";
        do {
          bVar1 = *pbVar3;
          bVar13 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_005a63f3:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a63f8;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar13 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_005a63f3;
          pbVar3 = pbVar3 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a63f8:
        if (uVar2 != 0) goto LAB_005a63fc;
      }
    }
    pbVar3 = (byte *)in_ECX[0x1f];
    if (pbVar3 != (byte *)0x0) {
      if ((char)in_ECX[0x23] == '\0') {
        pbVar7 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar7 = *(byte **)pbVar3;
        }
        pbVar8 = &DAT_00b1d644;
        do {
          bVar1 = *pbVar7;
          bVar13 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_005a64a0:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a64a5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar13 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_005a64a0;
          pbVar7 = pbVar7 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a64a5:
        if (uVar2 == 0) {
          FUN_0040a380("Opened",0);
          pbVar3 = (byte *)in_ECX[0x1f];
        }
      }
      if ((pbVar3 != (byte *)0x0) && ((char)in_ECX[0x23] != '\0')) {
        pbVar3 = (byte *)in_ECX[0x1f];
        if (pbVar3 == (byte *)0x0) {
          pbVar3 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pcVar6 = "Opened";
        do {
          bVar1 = *pbVar3;
          bVar13 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_005a6510:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a6515;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar13 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_005a6510;
          pbVar3 = pbVar3 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a6515:
        if (uVar2 == 0) {
          iVar12 = in_ECX[0x104];
          in_ECX[0x104] = iVar12 + 1;
          if ((in_ECX[0x2d9] == 8) && (iVar12 + 1 == 0xf)) {
            FUN_00812f50(local_80,in_ECX + 0xcf,0xc1200000,0xc1200000,0xc1200000);
            local_54 = in_ECX;
            if (local_9c != 0) {
              local_54 = (int *)*local_a4;
            }
            local_60 = 0;
            local_5c = (int *)0xc0a00000;
            piVar14 = (int *)FUN_0096f310(3,local_80,(float)in_ECX[0x2f0] * 90.0,0xf,&local_60);
            if (piVar14 != (int *)0x0) {
              local_30 = 0x3f19999a;
              local_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              uStack_34 = 0;
              local_2c = 0x3e99999a;
              local_50 = 0x3f4ccccd;
              uStack_4c = 0x3f000000;
              uStack_48 = 0x3e19999a;
              uStack_44 = 0x3f800000;
              local_28 = 0x3dcccccd;
              FUN_004073d0(&local_50);
              if (piVar14[0xf2] != 0) {
                local_5c = piVar14 + 0xf2;
                FUN_004cf210(&local_5c);
              }
              piVar14[0xf2] = (int)local_54;
              if (local_54 != (int *)0x0) {
                FUN_004cdcf0(piVar14 + 0xf2);
              }
              (**(code **)(*piVar14 + 0xc))();
            }
          }
          if (0x24 < in_ECX[0x104]) {
            in_ECX[0x2d9] = 3;
          }
        }
      }
    }
  }
  if (in_ECX[0x2d9] == 10) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
LAB_005a66f9:
      FUN_0040a380(&DAT_00b1d644,0);
      in_ECX[0x104] = -1;
      local_54 = (int *)0x24;
      FUN_00956780();
      FUN_0092dc30(local_54,0x3f000000,0x14,0,0x3f800000,0);
    }
    else {
      pbVar3 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pbVar7 = &DAT_00b1d644;
      do {
        bVar1 = *pbVar3;
        bVar13 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_005a66b0:
          uVar2 = -(uint)bVar13 | 1;
          goto LAB_005a66b5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar13 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_005a66b0;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar2 = 0;
LAB_005a66b5:
      if (uVar2 != 0) {
        pbVar3 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pcVar6 = "Opened";
        do {
          bVar1 = *pbVar3;
          bVar13 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_005a66f0:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a66f5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar13 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_005a66f0;
          pbVar3 = pbVar3 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a66f5:
        if (uVar2 != 0) goto LAB_005a66f9;
      }
    }
    pbVar3 = (byte *)in_ECX[0x1f];
    if (pbVar3 != (byte *)0x0) {
      if ((char)in_ECX[0x23] == '\0') {
        pbVar7 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar7 = *(byte **)pbVar3;
        }
        pbVar8 = &DAT_00b1d644;
        do {
          bVar1 = *pbVar7;
          bVar13 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_005a6796:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a679b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar13 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_005a6796;
          pbVar7 = pbVar7 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a679b:
        if (uVar2 == 0) {
          FUN_0040a380("Opened",0);
          pbVar3 = (byte *)in_ECX[0x1f];
        }
      }
      if ((pbVar3 != (byte *)0x0) && ((char)in_ECX[0x23] != '\0')) {
        pbVar3 = (byte *)in_ECX[0x1f];
        if (pbVar3 == (byte *)0x0) {
          pbVar3 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pcVar6 = "Opened";
        do {
          bVar1 = *pbVar3;
          bVar13 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_005a6800:
            uVar2 = -(uint)bVar13 | 1;
            goto LAB_005a6805;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar13 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_005a6800;
          pbVar3 = pbVar3 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar2 = 0;
LAB_005a6805:
        if (uVar2 == 0) {
          local_64 = FUN_006be840();
          local_54 = (int *)FUN_0059e630(in_ECX,1,local_94,local_90,local_8c);
          if ((local_54 == (int *)0x0) || (local_64 == 0)) {
LAB_005a68e6:
            iVar12 = in_ECX[0x2f0];
            piVar14 = local_54;
            piVar18 = in_ECX;
            if (local_64 != 0) goto LAB_005a68fe;
          }
          else {
            fVar16 = *(float *)(local_64 + 0x340) - (float)local_54[0xd0];
            fVar17 = *(float *)(local_64 + 0x33c) - (float)local_54[0xcf];
            piVar14 = (int *)(fVar16 * fVar16 + fVar17 * fVar17);
            FUN_00435a50();
            fVar16 = *(float *)(local_64 + 0x340) - (float)in_ECX[0xd0];
            fVar17 = *(float *)(local_64 + 0x33c) - (float)in_ECX[0xcf];
            fVar16 = fVar16 * fVar16 + fVar17 * fVar17;
            local_5c = piVar14;
            FUN_00435a50();
            if ((float)local_5c <= fVar16) goto LAB_005a68e6;
            iVar12 = in_ECX[0x2f0];
            piVar14 = in_ECX;
            piVar18 = local_54;
LAB_005a68fe:
            if (iVar12 % 0xb4 == 0) {
              fVar16 = *(float *)(local_64 + 0x340) - (float)in_ECX[0xd0];
            }
            else {
              fVar16 = *(float *)(local_64 + 0x33c) - (float)in_ECX[0xcf];
            }
            if (ABS(fVar16) < 30.0) {
              if (piVar18 != (int *)0x0) {
                piVar18[0x104] = 0;
                piVar18[0x2f1] = 0;
              }
              if (piVar14 != (int *)0x0) {
                piVar14[0x104] = 0;
                piVar18[0x2f1] = 1;
              }
            }
          }
          local_5c = (int *)0xb4;
          iVar12 = in_ECX[0x104];
          if (-1 < iVar12) {
            iVar12 = iVar12 + 1;
            in_ECX[0x104] = iVar12;
          }
          if (iVar12 == 5) {
            FUN_00812f50(local_78,in_ECX + 0xcf,0xc1200000,0xc1200000,0xc1200000);
            local_54 = in_ECX;
            if (local_9c != 0) {
              local_54 = (int *)*local_a4;
            }
            if (in_ECX[0x2f1] == 0) {
              local_60 = 0;
              local_5c = (int *)0xc0a00000;
              piVar14 = (int *)FUN_0096f310(3,local_78,(float)in_ECX[0x2f0] * 90.0,0xf,&local_60);
              if (piVar14 != (int *)0x0) {
                local_30 = 0x3f19999a;
                local_40 = 0;
                uStack_3c = 0;
                uStack_38 = 0;
                uStack_34 = 0;
                local_2c = 0x3e99999a;
                local_50 = 0x3f4ccccd;
                uStack_4c = 0x3f000000;
                uStack_48 = 0x3e19999a;
                uStack_44 = 0x3f800000;
                local_28 = 0x3dcccccd;
                FUN_004073d0(&local_50);
                if (piVar14[0xf2] != 0) {
                  local_5c = piVar14 + 0xf2;
                  FUN_004cf210(&local_5c);
                }
                piVar14[0xf2] = (int)local_54;
                if (local_54 != (int *)0x0) {
                  FUN_004cdcf0(piVar14 + 0xf2);
                }
                (**(code **)(*piVar14 + 0xc))();
              }
            }
          }
          if (0x1a < in_ECX[0x104]) {
            in_ECX[0x2d9] = 3;
          }
        }
      }
    }
  }
  in_ECX[0xd8] = (int)DAT_00c7b640;
  in_ECX[0xd9] = (int)DAT_00c7b644;
  in_ECX[0xcf] = in_ECX[0xcd];
  in_ECX[0xd0] = in_ECX[0xce];
LAB_005a6ae5:
  if (local_98[0] == '\0') {
    puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    if (local_94 != 0) {
      uVar5 = *(uint *)(local_94 + -4);
      uVar2 = *puVar9;
      *puVar9 = *puVar9 - uVar5;
      puVar9[1] = puVar9[1] - (uint)(uVar2 < uVar5);
      free((void *)(local_94 + -4));
    }
  }
  if (local_a8[0] == '\0') {
    puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    if (local_a4 != (undefined4 *)0x0) {
      uVar5 = local_a4[-1];
      uVar2 = *puVar9;
      *puVar9 = *puVar9 - uVar5;
      puVar9[1] = puVar9[1] - (uint)(uVar2 < uVar5);
      free(local_a4 + -1);
    }
  }
  ExceptionList = local_1c;
  return;
}

