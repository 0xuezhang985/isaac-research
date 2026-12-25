/* Static decompiler output; not original source. Address 0x00540df0 */

void FUN_00540df0(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  byte *pbVar10;
  int *in_ECX;
  byte *pbVar11;
  uint *puVar12;
  bool bVar13;
  float fVar14;
  int *piVar15;
  float fVar16;
  undefined1 *puVar17;
  int *piVar18;
  char local_40 [4];
  int local_3c;
  uint local_34;
  char local_30 [4];
  int local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af48bd;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX[0x2d9] == 0) {
    if (in_ECX[0xef] == 0) {
      local_14 = 5.60519e-45;
      do {
        uVar6 = in_ECX[0xf7];
        if (uVar6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar5);
          uVar6 = in_ECX[0xf7];
          if (uVar6 == 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        uVar6 = uVar6 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar6;
        in_ECX[0xf7] = uVar6;
        iVar8 = in_ECX[0xc];
        iVar7 = FUN_006eef60();
        fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        piVar15 = (int *)(fVar14 + fVar14);
        local_20 = piVar15;
        FUN_0041d520();
        piVar18 = local_20;
        local_1c = piVar15;
        FUN_0041d540();
        local_28 = (float)piVar18 * 10.0 + (float)in_ECX[0xcf];
        local_24 = (float)local_1c * 10.0 + (float)in_ECX[0xd0];
        piVar15 = (int *)FUN_00428b20(in_ECX[10],in_ECX[0xb],&local_28,&DAT_00c7b640,in_ECX,iVar8,
                                      uVar6);
        piVar18 = piVar15 + 0xef;
        if (piVar15[0xef] != 0) {
          local_20 = piVar18;
          FUN_004cf210(&local_20);
        }
        *piVar18 = (int)in_ECX;
        FUN_004cdcf0(piVar18);
        (**(code **)(*piVar15 + 0xc))();
        local_14 = (float)((int)local_14 + -1);
      } while (local_14 != 0.0);
    }
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
  }
  if (in_ECX[0x3c7] != -1) {
    if ((in_ECX[0xef] != 0) &&
       (iVar8 = __RTDynamicCast(in_ECX[0xef],0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
       iVar8 == 0)) {
      FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
    }
    if (in_ECX[0xef] != 0) {
      iVar8 = __RTDynamicCast(in_ECX[0xef],0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      if (iVar8 == 0) {
        FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
      }
      FUN_006d88b0(in_ECX[0xef]);
    }
  }
  iVar8 = FUN_009be530(DAT_00c71678 + 0x1baa8,in_ECX[0xfb]);
  if ((iVar8 != 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
    in_ECX[0x62] = 0;
    FUN_009e5c00(in_ECX);
    (**(code **)(*in_ECX + 0x28))();
    FUN_007599d0(1,in_ECX + 0xcf,0);
    ExceptionList = local_10;
    return;
  }
  iVar8 = FUN_009be080(9,DAT_00c71678 + 0x1baa8,1);
  if ((iVar8 != 0) && ((in_ECX[0x5a] & 0x20000000U) == 0)) {
    FUN_006c0f30(0xd,0,0,0xffffffff);
    iVar8 = DAT_00c7b640;
    in_ECX[0x2ee] = DAT_00c7b640;
    iVar7 = DAT_00c7b644;
    in_ECX[0x2ef] = DAT_00c7b644;
    in_ECX[0x2ec] = iVar8;
    in_ECX[0x2ed] = iVar7;
    ExceptionList = local_10;
    return;
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    ExceptionList = local_10;
    return;
  }
  if ((in_ECX[0x5b] & 0x8000U) != 0) {
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
  }
  if ((in_ECX[0xef] == 0) && (*(char *)((int)in_ECX + 0x173) != '\0')) {
    iVar8 = 0;
    FUN_0041af60(local_30,in_ECX[10],in_ECX[0xb],0xffffffff,1,0);
    fVar14 = 0.0;
    local_8 = 0;
    iVar7 = local_2c;
    if (local_24 != 0.0) {
      do {
        piVar18 = *(int **)(iVar7 + (int)fVar14 * 4);
        if ((piVar18 != in_ECX) && ((int *)piVar18[0xef] == in_ECX)) {
          local_1c = piVar18 + 0xef;
          if ((int *)piVar18[0xef] != (int *)0x0) {
            local_20 = local_1c;
            FUN_004cf210(&local_20);
            iVar7 = local_2c;
          }
          *local_1c = iVar8;
          if (iVar8 == 0) {
            iVar8 = *(int *)(iVar7 + (int)fVar14 * 4);
          }
          else {
            FUN_004cdcf0(local_1c);
            iVar7 = local_2c;
          }
        }
        fVar14 = (float)((int)fVar14 + 1);
      } while ((uint)fVar14 < (uint)local_24);
      if (iVar8 != 0) {
        iVar7 = in_ECX[0xce];
        *(int *)(iVar8 + 0x334) = in_ECX[0xcd];
        *(int *)(iVar8 + 0x338) = iVar7;
        if (in_ECX[0x3c7] != -1) {
          FUN_006d88b0(iVar8);
        }
      }
    }
    local_8 = 0xffffffff;
    if (local_30[0] == '\0') {
      local_8 = 1;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  if (in_ECX[0x2d9] == 4) {
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0x2ed] + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0x2ec] + (float)in_ECX[0xd8]);
    local_1c = (int *)in_ECX[0xcd];
    iVar8 = in_ECX[0xef];
    local_20 = (int *)in_ECX[0xce];
    if (iVar8 == 0) {
      if (in_ECX[0x3c7] == -1) {
        pfVar9 = (float *)FUN_006bec40(&local_28,0);
        local_14 = *pfVar9 - (float)in_ECX[0xcf];
        local_18 = pfVar9[1] - (float)in_ECX[0xd0];
        fVar16 = local_14 * local_14 + local_18 * local_18;
        FUN_00435a50();
        fVar14 = local_14;
        if (0.0 < fVar16) {
          local_18 = (5.0 / fVar16) * local_18;
          fVar14 = (5.0 / fVar16) * local_14;
        }
        in_ECX[0xce] = (int)((float)in_ECX[0xe7] * local_18 + (float)in_ECX[0xce]);
        in_ECX[0xcd] = (int)((float)in_ECX[0xe7] * fVar14 + (float)in_ECX[0xcd]);
      }
      else {
        pfVar9 = (float *)FUN_006d82d0(&local_28);
        fVar14 = pfVar9[1];
        in_ECX[0xcd] = (int)((float)in_ECX[0xe7] * *pfVar9 * 6.0 + (float)in_ECX[0xcd]);
        in_ECX[0xce] = (int)((float)in_ECX[0xe7] * fVar14 * 6.0 + (float)in_ECX[0xce]);
      }
    }
    else {
      local_1c = *(int **)(iVar8 + 0x334);
      local_20 = *(int **)(iVar8 + 0x338);
    }
    uVar5 = in_ECX[8];
    if ((uVar5 & 1) == 0) {
      puVar17 = (undefined1 *)0x3f800000;
    }
    else {
      puVar17 = &DAT_bf800000;
    }
    fVar14 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]) * (float)puVar17 * 5.0 +
             (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) * 25.0) *
             0.017453292;
    local_18 = fVar14;
    FUN_0041d520();
    local_24 = fVar14;
    iVar8 = FUN_006eef60();
    local_14 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               0.8;
    fVar14 = local_18;
    FUN_0041d540();
    in_ECX[0x2ec] = (int)(((float)local_1c - (float)in_ECX[0xcf]) * 0.03 + fVar14 * local_14);
    in_ECX[0x2ed] = (int)(((float)local_20 - (float)in_ECX[0xd0]) * 0.03 + local_14 * local_24);
    FUN_0041a790(local_40,in_ECX + 0xcf,8);
    uVar5 = 0;
    iVar8 = local_3c;
    if (local_34 != 0) {
      do {
        iVar7 = *(int *)(iVar8 + uVar5 * 4);
        if ((uint)in_ECX[8] <= *(uint *)(iVar7 + 0x20)) {
          local_20 = (int *)((float)in_ECX[0xcf] - *(float *)(iVar7 + 0x33c));
          local_1c = (int *)((float)in_ECX[0xd0] - *(float *)(iVar7 + 0x340));
          fVar14 = (float)local_20 * (float)local_20 + (float)local_1c * (float)local_1c;
          FUN_00435a50();
          piVar18 = local_20;
          piVar15 = local_1c;
          if (0.0 < fVar14) {
            fVar14 = ((1.0 - fVar14 / 50.0) * 0.75) / fVar14;
            piVar18 = (int *)((float)local_20 * fVar14);
            piVar15 = (int *)((float)local_1c * fVar14);
          }
          in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)piVar15 + (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)piVar18 + (float)in_ECX[0xd8]);
          *(float *)(iVar7 + 0x360) = *(float *)(iVar7 + 0x360) - (float)piVar18;
          *(float *)(iVar7 + 0x364) = *(float *)(iVar7 + 0x364) - (float)piVar15;
          iVar8 = local_3c;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_34);
    }
    if ((in_ECX[0xef] == 0) && (uVar5 = 0, local_34 != 0)) {
      do {
        iVar8 = *(int *)(local_3c + uVar5 * 4);
        if (*(int *)(iVar8 + 0x3bc) == 0) {
          local_24 = (float)in_ECX[0xcd];
          local_1c = (int *)((float)in_ECX[0xce] - *(float *)(iVar8 + 0x338));
          local_20 = (int *)(local_24 - *(float *)(iVar8 + 0x334));
          fVar14 = (float)local_20 * (float)local_20 + (float)local_1c * (float)local_1c;
          if (fVar14 < 10000.0) {
            FUN_00435a50();
            piVar18 = local_20;
            piVar15 = local_1c;
            if (0.0 < fVar14) {
              fVar14 = ((1.0 - fVar14 / 100.0) * 0.5) / fVar14;
              piVar18 = (int *)((float)local_20 * fVar14);
              piVar15 = (int *)((float)local_1c * fVar14);
            }
            in_ECX[0xce] = (int)((float)piVar15 + (float)in_ECX[0xce]);
            in_ECX[0xcd] = (int)(local_24 + (float)piVar18);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_34);
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if (local_40[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar12 = &DAT_00c7f618;
      }
      else {
        puVar12 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_3c != 0) {
        uVar6 = *(uint *)(local_3c + -4);
        uVar5 = *puVar12;
        *puVar12 = *puVar12 - uVar6;
        puVar12[1] = puVar12[1] - (uint)(uVar5 < uVar6);
        free((void *)(local_3c + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  pbVar2 = (byte *)in_ECX[0x1f];
  if (pbVar2 != (byte *)0x0) {
    pbVar10 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar10 = *(byte **)pbVar2;
    }
    pbVar11 = &DAT_00b1de04;
    do {
      bVar1 = *pbVar10;
      bVar13 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_005417a0:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_005417a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar10[1];
      bVar13 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_005417a0;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_005417a5:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_005417d8;
  }
  cVar4 = FUN_0040a5d0(&DAT_00b1de04,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_005417d8:
  *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0xd8];
  ExceptionList = local_10;
  return;
}

