/* Static decompiler output; not original source. Address 0x00495610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00495610(void)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  byte *pbVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int *in_ECX;
  byte *pbVar13;
  char *pcVar14;
  bool bVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  undefined1 *puVar20;
  int *piVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  TypeDescriptor *pTVar25;
  undefined4 uVar26;
  int local_15c [11];
  undefined4 local_130 [8];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  int local_104 [11];
  char local_d8 [4];
  int local_d4;
  float local_d0;
  int *local_cc;
  char local_c8 [4];
  int local_c4;
  float local_c0;
  int *local_bc;
  char local_b5;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  undefined1 local_a8 [88];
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
  puStack_18 = &LAB_00af2eab;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar6 = in_ECX[0xb];
  local_ac = in_ECX;
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      iVar6 = in_ECX[0x2d9];
      local_110 = 0x3e4ccccd;
      uStack_10c = 0;
      local_108 = 0x3e4ccccd;
      if (iVar6 == 0) {
        ExceptionList = &local_1c;
        puStack_20 = &stack0xfffffffc;
        iVar6 = FUN_0040b220(0);
        if ((undefined4 *)(iVar6 + 0x48) != local_130) {
          *(undefined4 *)(iVar6 + 0x48) = 0x3fa66666;
          *(undefined4 *)(iVar6 + 0x4c) = 0x3f4ccccd;
          *(undefined4 *)(iVar6 + 0x50) = 0x3fa66666;
          *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
          *(undefined4 *)(iVar6 + 0x58) = 0;
          *(undefined4 *)(iVar6 + 0x5c) = 0;
          *(undefined4 *)(iVar6 + 0x60) = 0;
          *(undefined4 *)(iVar6 + 100) = 0;
          *(ulonglong *)(iVar6 + 0x68) = CONCAT44(uStack_10c,local_110);
          *(undefined4 *)(iVar6 + 0x70) = local_108;
        }
        if (in_ECX + 0x79 != local_15c) {
          in_ECX[0x81] = 0x3f000000;
          in_ECX[0x82] = 0;
          in_ECX[0x79] = 0;
          in_ECX[0x7a] = 0;
          in_ECX[0x7b] = 0;
          in_ECX[0x7c] = 0x3f8ccccd;
          in_ECX[0x83] = 0x3f000000;
          in_ECX[0x7d] = 0;
          in_ECX[0x7e] = 0;
          in_ECX[0x7f] = 0;
          in_ECX[0x80] = 0;
        }
        in_ECX[0xd4] = -0x3de00000;
        in_ECX[0x2d9] = 3;
        in_ECX[0x2f1] = 3;
        ExceptionList = local_1c;
        return;
      }
      if (iVar6 == 4) {
        ExceptionList = &local_1c;
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
        puStack_20 = &stack0xfffffffc;
        pfVar8 = (float *)FUN_006bec40(&local_c0,0);
        fVar17 = (float)in_ECX[0xe7];
        local_c0 = *pfVar8 - (float)in_ECX[0xcf];
        local_bc = (int *)(pfVar8[1] - (float)in_ECX[0xd0]);
        fVar18 = 1.1764705;
        if (fVar17 != 1.0) {
          fVar18 = 1.1764705 / ((fVar17 + 1.1764705) - fVar17 * 1.1764705);
        }
        local_b4 = (int *)(fVar18 * (float)in_ECX[0xd8]);
        in_ECX[0xd8] = (int)local_b4;
        in_ECX[0xd9] = (int)(fVar18 * (float)in_ECX[0xd9]);
        pfVar8 = (float *)FUN_00a10030(&local_d0);
        fVar17 = (float)in_ECX[0xdb];
        fVar18 = *pfVar8;
        if (fVar17 != 0.0) {
          in_ECX[0xd9] = (int)((pfVar8[1] * 0.5 * (float)in_ECX[0xe7]) / fVar17 +
                              (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)((float)local_b4 + (fVar18 * 0.5 * (float)in_ECX[0xe7]) / fVar17);
        }
        in_ECX[0xdf] = 0x41000000;
        if (0.0 < (float)in_ECX[0x2ef]) {
          fVar17 = (float)in_ECX[0x2ef] - (float)in_ECX[0xe7];
          local_50 = 0x3fa66666;
          uStack_4c = 0x3f4ccccd;
          uStack_48 = 0x3fa66666;
          uStack_44 = 0x3f800000;
          local_30 = 0x3e4ccccd;
          local_2c = 0;
          in_ECX[0x2ef] = (int)fVar17;
          piVar19 = (int *)(fVar17 / 30.0);
          local_28 = 0x3e4ccccd;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          if ((float)piVar19 <= 0.0) {
            piVar19 = (int *)0x0;
          }
          if (1.0 <= (float)piVar19) {
            piVar19 = (int *)0x3f800000;
          }
          local_b4 = piVar19;
          uVar9 = FUN_00407170();
          uVar9 = FUN_006832e0(local_a8,uVar9,&local_50,piVar19);
          FUN_0040b220(0);
          FUN_004071f0(uVar9);
          if ((float)local_b4 < 0.5) {
            local_30 = 0;
            local_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            local_2c = 0;
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x3f4ccccd;
            local_28 = 0;
            FUN_004071f0(&local_50);
            *(undefined1 *)(in_ECX + 0xec) = 0;
          }
        }
        FUN_0041af60(local_c8,in_ECX[10],in_ECX[0xb],0xffffffff,1,0);
        fVar17 = 0.0;
        if (local_bc != (int *)0x0) {
          do {
            piVar19 = *(int **)(local_c4 + (int)fVar17 * 4);
            if (piVar19 != in_ECX) {
              local_b0 = (int *)in_ECX[0xcf];
              local_ac = (int *)in_ECX[0xd0];
              fVar18 = ((float)piVar19[0xd0] - (float)local_ac) *
                       ((float)piVar19[0xd0] - (float)local_ac) +
                       ((float)piVar19[0xcf] - (float)local_b0) *
                       ((float)piVar19[0xcf] - (float)local_b0);
              FUN_00435a50();
              if (fVar18 < 100.0) {
                iVar6 = *(int *)(local_c4 + (int)fVar17 * 4);
                local_b0 = (int *)((float)local_b0 - *(float *)(iVar6 + 0x33c));
                local_ac = (int *)((float)local_ac - *(float *)(iVar6 + 0x340));
                fVar18 = (float)local_b0 * (float)local_b0 + (float)local_ac * (float)local_ac;
                FUN_00435a50();
                piVar19 = local_b0;
                piVar21 = local_ac;
                if (0.0 < fVar18) {
                  fVar18 = (100.0 - fVar18) / fVar18;
                  piVar21 = (int *)((float)local_ac * fVar18);
                  piVar19 = (int *)((float)local_b0 * fVar18);
                }
                fVar18 = (float)in_ECX[0xdb];
                if (fVar18 != 0.0) {
                  in_ECX[0xd8] = (int)(((float)piVar19 * 0.003 * (float)in_ECX[0xe7]) / fVar18 +
                                      (float)in_ECX[0xd8]);
                  in_ECX[0xd9] = (int)(((float)piVar21 * 0.003 * (float)in_ECX[0xe7]) / fVar18 +
                                      (float)in_ECX[0xd9]);
                }
              }
            }
            fVar17 = (float)((int)fVar17 + 1);
          } while ((uint)fVar17 < local_bc);
        }
        if (local_c8[0] == '\0') {
          local_14 = 2;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
        goto LAB_00496afa;
      }
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      if (iVar6 != 3) goto LAB_00496afa;
      puStack_20 = &stack0xfffffffc;
      if (in_ECX[0xef] != 0) {
        puStack_20 = &stack0xfffffffc;
        iVar10 = FUN_00447770(local_24);
        in_ECX = local_ac;
        iVar6 = 1;
        if (1 < *(int *)(iVar10 + 0xbc0)) {
          iVar6 = *(int *)(iVar10 + 0xbc0);
        }
        local_b4 = (int *)(*(float *)(local_ac[0xef] + 0x380) / *(float *)(local_ac[0xef] + 900));
        iVar10 = FUN_00447770();
        local_b0 = *(int **)(iVar10 + 0xbc0);
        if (0.25 <= (float)local_b4) {
          if (0.5 <= (float)local_b4) {
            if (((float)local_b4 < 0.75) && (in_ECX[0x2f0] == 2)) goto LAB_004968d5;
          }
          else if (0 < in_ECX[0x2f0]) {
LAB_004968d5:
            in_ECX[0x2d9] = 4;
            iVar10 = FUN_00447770();
            *(int *)(iVar10 + 0xbc0) = *(int *)(iVar10 + 0xbc0) + -1;
            goto LAB_004968ec;
          }
        }
        else {
          in_ECX[0x2d9] = 4;
LAB_004968ec:
          FUN_006d6ba0(0x3d5,0x3f800000,2,0,0x3f800000);
        }
        if (in_ECX[0x2d9] == 4) {
          local_c0 = (float)in_ECX[0xcf] - *(float *)(in_ECX[0xef] + 0x33c);
          local_bc = (int *)((float)in_ECX[0xd0] - *(float *)(in_ECX[0xef] + 0x340));
          pfVar8 = (float *)FUN_00a10100(&local_d0,0x41200000);
          fVar17 = (float)in_ECX[0xdb];
          if (fVar17 != 0.0) {
            fVar18 = pfVar8[1];
            in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * *pfVar8) / fVar17 + (float)in_ECX[0xd8]);
            in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar18) / fVar17 + (float)in_ECX[0xd9]);
          }
        }
        else {
          if ((int *)in_ECX[0x2f1] == local_b0) {
            iVar10 = in_ECX[0x104];
          }
          else {
            in_ECX[0x104] = 0x19;
            iVar10 = 0x19;
            in_ECX[0x2f1] = (int)local_b0;
          }
          iVar2 = in_ECX[0xef];
          fVar17 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - local_ac[0xca]);
          piVar19 = (int *)((((float)local_ac[0x2f0] / (float)iVar6) * 360.0 + fVar17 + fVar17) *
                           0.017453292);
          local_b0 = (int *)(1.0 - (float)iVar10 / 30.0);
          local_b4 = piVar19;
          FUN_0041d540();
          in_ECX = local_ac;
          local_ac = (int *)((((float)piVar19 * 50.0 + *(float *)(iVar2 + 0x33c)) -
                             (float)local_ac[0xcf]) * (float)local_b0);
          piVar19 = local_b4;
          FUN_0041d520();
          fVar17 = *(float *)(iVar2 + 0x340);
          in_ECX[0xd8] = (int)local_ac;
          in_ECX[0xd9] = (int)((((float)piVar19 * 50.0 + fVar17) - (float)in_ECX[0xd0]) *
                              (float)local_b0);
        }
      }
      if (0 < in_ECX[0x104]) {
        in_ECX[0x104] = in_ECX[0x104] + -1;
      }
LAB_00496afa:
      if (in_ECX[0xef] == 0) {
        uVar9 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar9);
      }
      local_bc = in_ECX + 0x12;
      uVar9 = FUN_006eef60();
      local_ac = (int *)FUN_00428b20(1000,0x58,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,2,uVar9);
      pcVar3 = *(code **)(*local_ac + 0x3c);
      iVar6 = FUN_0040b220(0);
      (*pcVar3)(iVar6 + 0x48,0xffffffff,0xff,0,1);
      piVar21 = local_ac;
      fVar17 = (float)in_ECX[0xd9];
      local_ac[0xd8] = (int)((float)in_ECX[0xd8] * -0.5);
      local_ac[0xd9] = (int)(fVar17 * -0.5);
      iVar6 = FUN_006eef60();
      fVar17 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      local_ac = (int *)(fVar17 + fVar17);
      iVar6 = FUN_006eef60();
      local_b0 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        2.3283064e-10);
      piVar16 = (int *)((float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                       (float)in_ECX[0xd9] * (float)in_ECX[0xd9]);
      FUN_00435a50();
      piVar19 = local_ac;
      local_b4 = piVar16;
      FUN_0041d540();
      local_cc = (int *)((float)piVar19 * (float)local_b0 * (float)local_b4 * 0.4);
      piVar16 = local_ac;
      FUN_0041d520();
      piVar19 = local_bc;
      fVar17 = (float)piVar21[0xdb];
      if (fVar17 != 0.0) {
        piVar21[0xd8] =
             (int)(((float)local_cc * (float)piVar21[0xe7]) / fVar17 + (float)piVar21[0xd8]);
        piVar21[0xd9] =
             (int)(((float)piVar21[0xe7] * (float)piVar16 * (float)local_b0 * (float)local_b4 * 0.4)
                   / fVar17 + (float)piVar21[0xd9]);
      }
      piVar21[0xd3] = 0;
      piVar21[0xd4] = -0x3de00000;
      pbVar7 = (byte *)local_bc[0xd];
      if (pbVar7 != (byte *)0x0) {
        pbVar11 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar11 = *(byte **)pbVar7;
        }
        pbVar13 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar11;
          bVar15 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_00496d30:
            uVar12 = -(uint)bVar15 | 1;
            goto LAB_00496d35;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar11[1];
          bVar15 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_00496d30;
          pbVar11 = pbVar11 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar12 = 0;
LAB_00496d35:
        if (uVar12 == 0) {
          if (pbVar7[0x34] == 0) {
            ExceptionList = local_1c;
            return;
          }
          if ((char)local_bc[0x11] != '\0') {
            ExceptionList = local_1c;
            return;
          }
        }
      }
      cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar4 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      FUN_0040a1b0();
      *(undefined1 *)(piVar19 + 0x11) = 1;
      ExceptionList = local_1c;
      return;
    }
    if (iVar6 != 2) {
      return;
    }
    ExceptionList = &local_1c;
    in_ECX[0x2d9] = 3;
    FUN_0041af60(local_d8,0xf6,1,0xffffffff,0,0);
    local_14 = 3;
    local_ac = (int *)0x0;
    if (local_cc != (int *)0x0) {
      do {
        iVar6 = *(int *)(local_d4 + (int)local_ac * 4);
        fVar17 = *(float *)(iVar6 + 0x340) - (float)in_ECX[0xd0];
        fVar18 = *(float *)(iVar6 + 0x33c) - (float)in_ECX[0xcf];
        fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
        FUN_00435a50();
        local_bc = (int *)fVar17;
        iVar6 = __RTDynamicCast(iVar6,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if ((float)local_bc < 40.0) {
          if (*(int *)(iVar6 + 0xb64) == 0x10) {
            *(undefined4 *)(*(int *)(local_d4 + (int)local_ac * 4) + 0xb64) = 2;
          }
          else {
            fVar17 = *(float *)(iVar6 + 900);
            fVar18 = fVar17 * 0.25 + *(float *)(iVar6 + 0x380);
            *(float *)(iVar6 + 0x380) = fVar18;
            if (fVar17 < fVar18) {
              *(float *)(iVar6 + 0x380) = fVar17;
            }
          }
        }
        local_ac = (int *)((int)local_ac + 1);
      } while (local_ac < local_cc);
    }
    if ((char)in_ECX[100] != '\0') {
      (**(code **)(*in_ECX + 0x28))();
    }
    pbVar7 = (byte *)in_ECX[0x1f];
    if (pbVar7 == (byte *)0x0) {
LAB_00496f05:
      cVar4 = FUN_0040a5d0("Rebirth Pillar",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar11 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar11 = *(byte **)pbVar7;
      }
      pcVar14 = "Rebirth Pillar";
      do {
        bVar1 = *pbVar11;
        bVar15 = bVar1 < (byte)*pcVar14;
        if (bVar1 != *pcVar14) {
LAB_00496ee7:
          uVar12 = -(uint)bVar15 | 1;
          goto LAB_00496eec;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar15 = bVar1 < (byte)pcVar14[1];
        if (bVar1 != pcVar14[1]) goto LAB_00496ee7;
        pbVar11 = pbVar11 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar1 != 0);
      uVar12 = 0;
LAB_00496eec:
      if ((uVar12 != 0) || ((pbVar7[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00496f05;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
    if (local_d8[0] != '\0') {
      ExceptionList = local_1c;
      return;
    }
    local_14 = 4;
LAB_00496f56:
    FUN_00a648b0(0,0);
    ExceptionList = local_1c;
    return;
  }
  pfVar8 = (float *)(in_ECX + 0xcf);
  ExceptionList = &local_1c;
  in_ECX[0x61] = 3;
  puStack_20 = &stack0xfffffffc;
  pfVar5 = (float *)FUN_00812f50(&local_c0,pfVar8,0x42200000,0,0);
  iVar10 = DAT_00c71678;
  puVar20 = &DAT_bf800000;
  fVar17 = *pfVar5;
  *pfVar8 = fVar17;
  in_ECX[0xd0] = (int)pfVar5[1];
  iVar6 = *(int *)(iVar10 + 0x18300);
  if (fVar17 == *(float *)(iVar6 + 0x1c)) {
    in_ECX[0xd8] = (int)&DAT_bf800000;
    iVar6 = *(int *)(iVar10 + 0x18300);
  }
  if (fVar17 == *(float *)(iVar6 + 0x14)) {
    in_ECX[0xd8] = 0x3f800000;
    iVar6 = *(int *)(iVar10 + 0x18300);
  }
  if ((float)in_ECX[0xd0] == *(float *)(iVar6 + 0x20)) {
    in_ECX[0xd9] = (int)&DAT_bf800000;
    iVar6 = *(int *)(iVar10 + 0x18300);
  }
  if ((float)in_ECX[0xd0] == *(float *)(iVar6 + 0x18) + 40.0) {
    in_ECX[0xd9] = 0x3f800000;
  }
  fVar17 = 0.4;
  if (in_ECX[0xb] == 1) {
    fVar17 = 0.8;
    if (in_ECX[0xc] == 2) {
      fVar17 = 1.1;
    }
    else if (in_ECX[0xc] == 1) {
      fVar17 = 0.5;
    }
  }
  local_cc = (int *)in_ECX[0x5b];
  if (((in_ECX[0x5a] & 0x200U) == 0) || ((in_ECX[0x5a] & 0x100U) != 0)) {
    if ((float)in_ECX[0xd9] < 0.1) {
      puVar22 = &DAT_bf800000;
    }
    else {
      puVar22 = (undefined1 *)0x3f800000;
    }
    if (0.0 < (float)in_ECX[0xd8]) {
      puVar20 = (undefined1 *)0x3f800000;
    }
    fVar18 = (float)in_ECX[0xdb] * 0.8;
    in_ECX[0xdb] = (int)fVar18;
    if (fVar18 != 0.0) {
      in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)puVar22 * fVar17) / fVar18 +
                          (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)puVar20 * fVar17) / fVar18 +
                          (float)in_ECX[0xd8]);
    }
    if ((in_ECX[0xb] == 0) && (in_ECX[0xc] == 2)) {
      in_ECX[0xdb] = (int)(fVar18 * 0.9);
    }
    if ((in_ECX[0x5a] & 0x1000800U) != 0) {
      iVar6 = FUN_006be840();
      local_ac = (int *)-(*(float *)(iVar6 + 0x33c) - *pfVar8);
      local_b0 = (int *)-(*(float *)(iVar6 + 0x340) - (float)in_ECX[0xd0]);
      fVar17 = (float)local_ac * (float)local_ac + (float)local_b0 * (float)local_b0;
      FUN_00435a50();
      fVar18 = (180.0 - fVar17) * 0.02;
      if (fVar18 <= 0.0) {
        fVar18 = 0.0;
      }
      if (1.0 <= fVar18) {
        fVar18 = 1.0;
      }
      piVar19 = local_ac;
      piVar21 = local_b0;
      if (0.0 < fVar17) {
        piVar19 = (int *)((float)local_ac * (fVar18 / fVar17));
        piVar21 = (int *)((float)local_b0 * (fVar18 / fVar17));
      }
      fVar17 = (float)in_ECX[0xdb];
      if (fVar17 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)piVar21) / fVar17 + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)piVar19) / fVar17 + (float)in_ECX[0xd8]);
      }
    }
  }
  else {
    fVar17 = (float)in_ECX[0xdb];
    in_ECX[0xdb] = (int)(fVar17 * 0.8);
    if ((in_ECX[0xb] == 0) && (in_ECX[0xc] == 2)) {
      in_ECX[0xdb] = (int)(fVar17 * 0.8 * 0.9);
    }
    FUN_007e6300(0);
  }
  switch(in_ECX[0x2d9]) {
  case 0:
    local_b0 = (int *)0x0;
    do {
      uVar9 = FUN_006eef60();
      piVar19 = (int *)(((float)(int)local_b0 / 3.0) * 360.0 * 0.017453292);
      local_b4 = piVar19;
      FUN_0041d540();
      local_c0 = (float)piVar19 * 50.0 + (float)in_ECX[0xcf];
      piVar19 = local_b4;
      FUN_0041d520();
      uVar26 = 0;
      pTVar25 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      local_bc = (int *)((float)piVar19 * 50.0 + (float)in_ECX[0xd0]);
      pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar23 = 0;
      uVar9 = FUN_00428b20(0x199,1,&local_c0,&DAT_00c7b640,in_ECX,0,uVar9);
      piVar19 = (int *)__RTDynamicCast(uVar9,uVar23,pTVar24,pTVar25,uVar26);
      if (piVar19[0xef] != 0) {
        local_b4 = piVar19 + 0xef;
        FUN_004cf210(&local_b4);
      }
      piVar19[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar19 + 0xef);
      piVar19[0x5a] = piVar19[0x5a] & 0xfffffffb;
      piVar19[0x2f0] = (int)local_b0;
      piVar19[0x5b] = piVar19[0x5b];
      *(undefined1 *)(piVar19 + 0xec) = 1;
      piVar19[0x61] = 0;
      piVar19[0x62] = 2;
      (**(code **)(*piVar19 + 0xc))();
      local_b0 = (int *)((int)local_b0 + 1);
    } while ((int)local_b0 < 3);
    in_ECX[0x2f0] = 3;
    in_ECX[0x2d9] = 4;
    if (in_ECX + 0x79 == local_104) {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    in_ECX[0x81] = 0x3eb33333;
    in_ECX[0x82] = 0x3de147ae;
    in_ECX[0x79] = 0;
    in_ECX[0x7a] = 0;
    in_ECX[0x7b] = 0;
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x83] = 0x3eb851ec;
    ExceptionList = local_1c;
    return;
  default:
    goto switchD_0049599b_caseD_1;
  case 4:
    local_b5 = '\0';
    FUN_0041af60(local_c8,0xf6,1,0xffffffff,0,0);
    piVar19 = local_bc;
    local_14 = 0;
    fVar17 = 0.0;
    if (local_bc != (int *)0x0) {
      do {
        if (*(int *)(*(int *)(local_c4 + (int)fVar17 * 4) + 0xb64) == 0x10) {
          local_b5 = '\x01';
          break;
        }
        fVar17 = (float)((int)fVar17 + 1);
      } while ((uint)fVar17 < local_bc);
    }
    if (((in_ECX[0x5b] & 0x10000000U) == 0) ||
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
      local_b4 = (int *)((int)local_bc * 100);
      if (((local_b4 == (int *)0x0) || (uVar12 = FUN_006eef60(), uVar12 % (uint)local_b4 == 0)) &&
         (piVar19 < 3)) {
        in_ECX[0x2d9] = 0xd;
        cVar4 = FUN_0040a5d0(&DAT_00b1d53c,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
        FUN_006d6ba0(0x3d7,0x3f800000,2,0,0x3f800000);
      }
      else {
        uVar12 = FUN_006eef60();
        if (((int)((ulonglong)uVar12 % 0x46) == 0) && (local_b5 != (char)((ulonglong)uVar12 % 0x46))
           ) {
          in_ECX[0x2d9] = 0xe;
          puVar20 = &DAT_00b1d554;
        }
        else {
          uVar12 = FUN_006eef60();
          if (uVar12 % 0x2d == 0) {
            in_ECX[0x2d9] = 8;
            cVar4 = FUN_0040a5d0("Cover",1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x23) = 1;
            }
            FUN_006d6ba0(0x3d9,0x3f800000,2,0,0x3f800000);
            goto LAB_00495df4;
          }
          pbVar7 = (byte *)in_ECX[0x1f];
          if (pbVar7 != (byte *)0x0) {
            if (0xf < *(uint *)(pbVar7 + 0x14)) {
              pbVar7 = *(byte **)pbVar7;
            }
            pbVar11 = &DAT_00b1dce4;
            do {
              bVar1 = *pbVar7;
              bVar15 = bVar1 < *pbVar11;
              if (bVar1 != *pbVar11) {
LAB_00495db7:
                uVar12 = -(uint)bVar15 | 1;
                goto LAB_00495dbc;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar15 = bVar1 < pbVar11[1];
              if (bVar1 != pbVar11[1]) goto LAB_00495db7;
              pbVar7 = pbVar7 + 2;
              pbVar11 = pbVar11 + 2;
            } while (bVar1 != 0);
            uVar12 = 0;
LAB_00495dbc:
            if ((uVar12 == 0) &&
               ((*(char *)(in_ECX[0x1f] + 0x34) == '\0' || ((char)in_ECX[0x23] != '\0'))))
            goto LAB_00495df4;
          }
          puVar20 = &DAT_00b1dce4;
        }
        cVar4 = FUN_0040a5d0(puVar20,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
    }
    else {
      pbVar7 = (byte *)in_ECX[0x1f];
      if (pbVar7 != (byte *)0x0) {
        pbVar11 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar11 = *(byte **)pbVar7;
        }
        pbVar13 = &DAT_00b1dce4;
        do {
          bVar1 = *pbVar11;
          bVar15 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_00495c30:
            uVar12 = -(uint)bVar15 | 1;
            goto LAB_00495c35;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar11[1];
          bVar15 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_00495c30;
          pbVar11 = pbVar11 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar12 = 0;
LAB_00495c35:
        if ((uVar12 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_00495df4;
      }
      cVar4 = FUN_0040a5d0(&DAT_00b1dce4,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
LAB_00495df4:
    in_ECX[0x104] = 0;
    if (local_c8[0] != '\0') {
      ExceptionList = local_1c;
      return;
    }
    local_14 = 1;
    goto LAB_00496f56;
  case 8:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] != '\0')) {
LAB_004962c7:
      iVar6 = in_ECX[0x104];
    }
    else {
      pbVar7 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pcVar14 = "Cover";
      do {
        bVar1 = *pbVar7;
        bVar15 = bVar1 < (byte)*pcVar14;
        if (bVar1 != *pcVar14) {
LAB_00496290:
          uVar12 = -(uint)bVar15 | 1;
          goto LAB_00496295;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar15 = bVar1 < (byte)pcVar14[1];
        if (bVar1 != pcVar14[1]) goto LAB_00496290;
        pbVar7 = pbVar7 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar1 != 0);
      uVar12 = 0;
LAB_00496295:
      if (uVar12 != 0) goto LAB_004962c7;
      FUN_0040a380("Covered",0);
      uVar12 = FUN_006eef60();
      *(undefined1 *)(in_ECX + 0xec) = 1;
      iVar6 = uVar12 % 0x1e + 0x3c;
      in_ECX[0x104] = iVar6;
    }
    if (0 < iVar6) {
      in_ECX[0x104] = iVar6 + -1;
      if (iVar6 + -1 != 0) {
        ExceptionList = local_1c;
        return;
      }
      FUN_0040a380("Uncover",0);
      FUN_006d6ba0(0x3da,0x3f800000,2,0,0x3f800000);
      ExceptionList = local_1c;
      return;
    }
    iVar6 = FUN_0040a780();
    if (0x14 < iVar6) {
      *(undefined1 *)(in_ECX + 0xec) = 0;
    }
    break;
  case 0xd:
    if (in_ECX[0x104] == 0x14) {
      FUN_006d6ba0(0x3d8,0x3f800000,2,0,0x3f800000);
      local_ac = (int *)0x0;
      do {
        uVar9 = FUN_006eef60();
        uVar26 = 0;
        pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar9 = FUN_00428b20(1000,1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9);
        piVar19 = (int *)__RTDynamicCast(uVar9,uVar23,pTVar24,pTVar25,uVar26);
        if (local_ac == (int *)0x0) {
          iVar6 = 0x42b40000;
        }
        else {
          iVar6 = -0x3d4c0000;
        }
        piVar19[0x11d] = iVar6;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0x3f000000;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        (**(code **)(*piVar19 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        piVar19[0xd3] = 0;
        piVar19[0xd4] = -0x3de00000;
        (**(code **)(*piVar19 + 0xc))();
        local_ac = (int *)((int)local_ac + 1);
      } while ((int)local_ac < 2);
      uVar9 = FUN_006eef60();
      local_d0 = (float)in_ECX[0xcf] + 0.0;
      local_cc = (int *)((float)in_ECX[0xd0] + 10.0);
      local_c0 = 0.0;
      local_bc = (int *)0x41200000;
      iVar6 = FUN_00428b20(0xf6,1,&local_d0,&local_c0,in_ECX,0,uVar9);
      if (*(int *)(iVar6 + 0x3bc) != 0) {
        local_b4 = (int *)(iVar6 + 0x3bc);
        FUN_004cf210(&local_b4);
      }
      *(undefined4 *)(iVar6 + 0x3bc) = in_ECX;
      FUN_004cdcf0((undefined4 *)(iVar6 + 0x3bc));
      *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
      if ((in_ECX[0x5b] & 0x10000000U) != 0) {
        *(undefined4 *)(iVar6 + 0x380) = 0x41700000;
        *(undefined4 *)(iVar6 + 900) = 0x41700000;
      }
    }
    in_ECX[0x104] = in_ECX[0x104] + 1;
    break;
  case 0xe:
    iVar6 = in_ECX[0x104];
    if (iVar6 == 0x14) {
      iVar6 = FUN_006eef60();
      local_ac = (int *)0x0;
      local_b4 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10 * 360.0);
      do {
        uVar9 = FUN_006eef60();
        piVar19 = (int *)((((float)(int)local_ac / 3.0) * 360.0 + (float)local_b4) * 0.017453292);
        local_b0 = piVar19;
        FUN_0041d540();
        local_c0 = (float)piVar19 * 10.0;
        piVar19 = local_b0;
        FUN_0041d520();
        local_bc = (int *)((float)piVar19 * 10.0);
        uVar26 = 0;
        pTVar25 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar9 = FUN_00428b20(0x199,2,in_ECX + 0xcf,&local_c0,in_ECX,0,uVar9);
        piVar19 = (int *)__RTDynamicCast(uVar9,uVar23,pTVar24,pTVar25,uVar26);
        if (piVar19[0xef] != 0) {
          local_b0 = piVar19 + 0xef;
          FUN_004cf210(&local_b0);
        }
        piVar19[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar19 + 0xef);
        piVar19[0x5a] = piVar19[0x5a] & 0xfffffffb;
        piVar19[0x5b] = piVar19[0x5b];
        piVar19[0x62] = 0;
        piVar19[0x61] = 3;
        piVar19[0x57] = 0;
        (**(code **)(*piVar19 + 0xc))();
        local_ac = (int *)((int)local_ac + 1);
      } while ((int)local_ac < 3);
      FUN_006d6ba0(0x3d6,0x3f800000,2,0,0x3f800000);
      iVar6 = in_ECX[0x104];
    }
    in_ECX[0x104] = iVar6 + 1;
    pbVar7 = (byte *)in_ECX[0x1f];
    if (pbVar7 != (byte *)0x0) {
      pbVar11 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar11 = *(byte **)pbVar7;
      }
      pcVar14 = "Rebirth";
      do {
        bVar1 = *pbVar11;
        bVar15 = bVar1 < (byte)*pcVar14;
        if (bVar1 != *pcVar14) {
LAB_00496202:
          uVar12 = -(uint)bVar15 | 1;
          goto LAB_00496207;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar15 = bVar1 < (byte)pcVar14[1];
        if (bVar1 != pcVar14[1]) goto LAB_00496202;
        pbVar11 = pbVar11 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar1 != 0);
      uVar12 = 0;
LAB_00496207:
      if ((uVar12 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) break;
    }
    cVar4 = FUN_0040a5d0("Rebirth",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
    in_ECX[0x2d9] = 4;
  }
switchD_0049599b_caseD_1:
  ExceptionList = local_1c;
  return;
}

