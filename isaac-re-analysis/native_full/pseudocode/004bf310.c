/* Static decompiler output; not original source. Address 0x004bf310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_004bf310(void)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  byte *pbVar15;
  int in_ECX;
  char *pcVar16;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *pbVar17;
  uint *puVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  TypeDescriptor *pTVar25;
  undefined4 uVar26;
  undefined1 local_80 [24];
  char local_68 [4];
  int local_64;
  float local_5c;
  float local_58;
  undefined1 local_54 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38 [4];
  undefined4 local_28;
  uint local_24;
  char *local_20 [3];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af35a5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0x184) = 0;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    local_20[0] = "gfx/Monsters/Afterbirth/Monster_010_Fly_Hush_1.png";
    local_20[1] = "gfx/Monsters/Afterbirth/Monster_010_Fly_Hush_2.png";
    local_20[2] = "gfx/Monsters/Afterbirth/Monster_010_Fly_Hush_3.png";
    uVar6 = FUN_006eef60(local_14);
    local_28 = 0;
    local_24 = 0xf;
    local_38[0] = 0;
    pcVar2 = local_20[uVar6 % 3];
    pcVar16 = pcVar2;
    do {
      cVar5 = *pcVar16;
      pcVar16 = pcVar16 + 1;
    } while (cVar5 != '\0');
    FUN_0040ccd0(pcVar2,(int)pcVar16 - (int)(pcVar2 + 1));
    local_8 = 0;
    FUN_0040bf30(0,local_38);
    local_8 = 0xffffffff;
    uVar12 = extraout_ECX;
    if (0xf < local_24) {
      uVar6 = local_24 + 1;
      iVar10 = local_38[0];
      if (0xfff < uVar6) {
        iVar10 = *(int *)(local_38[0] + -4);
        uVar6 = local_24 + 0x24;
        if (0x1f < (local_38[0] - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar10,uVar6);
      uVar12 = extraout_ECX_00;
    }
    FUN_0040c000(uVar12);
    iVar7 = FUN_006eef60();
    iVar10 = DAT_00c71678;
    *(int *)(in_ECX + 0xbc0) =
         (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
              1000.0);
    *(undefined4 *)(in_ECX + 0xc7c) = *(undefined4 *)(iVar10 + 0x264f8);
    puVar8 = (undefined4 *)FUN_00812d00(local_54);
    *(undefined4 *)(in_ECX + 0xbb0) = *puVar8;
    *(undefined4 *)(in_ECX + 0xbb4) = puVar8[1];
    uVar6 = FUN_006eef60();
    *(char *)(in_ECX + 0xbc4) = (char)((ulonglong)uVar6 % 6) + '\x01';
    uVar6 = FUN_006eef60();
    *(char *)(in_ECX + 0xbc5) = (char)((ulonglong)uVar6 % 6) + '\x01';
    *(undefined2 *)(in_ECX + 0xbc6) = 0x50;
    uVar6 = FUN_006eef60();
    *(float *)(in_ECX + 0x380) = (float)(uVar6 % 200 + 400) + 0.0 + *(float *)(in_ECX + 0x380);
  }
  fVar9 = *(float *)(in_ECX + 900);
  if (fVar9 < *(float *)(in_ECX + 0x380)) {
    local_44 = *(float *)(in_ECX + 0x380) - 4.0;
    pfVar14 = &local_44;
    if (local_44 <= fVar9) {
      pfVar14 = (float *)(in_ECX + 900);
    }
    *(float *)(in_ECX + 0x380) = *pfVar14;
  }
  fVar9 = (float)__RTDynamicCast(*(undefined4 *)(in_ECX + 0x3bc),0,
                                 &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                 &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  if ((*(float *)(in_ECX + 0x334) == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644))
  {
    local_50 = fVar9;
    FUN_006d0dd0(local_68,*(undefined4 *)(in_ECX + 0xc7c));
    local_8 = 1;
    FUN_009bfd40(*(undefined1 *)(in_ECX + 0xbc4));
    local_8._0_1_ = 2;
    FUN_009bfd40(*(undefined1 *)(in_ECX + 0xbc5));
    local_8 = CONCAT31(local_8._1_3_,3);
    local_58 = (float)*(int *)(DAT_00c71678 + 0x264f8);
    *(float *)(in_ECX + 0xbb0) =
         *(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 3000) + *(float *)(in_ECX + 0xbb0);
    *(float *)(in_ECX + 0xbb4) =
         *(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0xbbc) + *(float *)(in_ECX + 0xbb4);
    if (*(char *)(in_ECX + 0xbc7) == '\x01') {
      fVar20 = *(float *)(in_ECX + 3000) * *(float *)(in_ECX + 3000) +
               *(float *)(in_ECX + 0xbbc) * *(float *)(in_ECX + 0xbbc);
      FUN_00435a50();
      local_44 = fVar20;
      iVar10 = FUN_006be840();
      local_3c = *(float *)(iVar10 + 0x33c) - *(float *)(in_ECX + 0xbb0);
      local_40 = *(float *)(iVar10 + 0x340) - *(float *)(in_ECX + 0xbb4);
      fVar20 = local_3c * local_3c + local_40 * local_40;
      FUN_00435a50();
      if (0.0 < fVar20) {
        local_40 = (local_44 / fVar20) * local_40;
        local_3c = (local_44 / fVar20) * local_3c;
      }
      fVar20 = local_40 - *(float *)(in_ECX + 0xbbc);
      local_40 = *(float *)(in_ECX + 3000) + (local_3c - *(float *)(in_ECX + 3000)) * 0.1;
      local_3c = *(float *)(in_ECX + 0xbbc) + fVar20 * 0.1;
      fVar21 = local_40 * local_40 + local_3c * local_3c;
      FUN_00435a50();
      fVar20 = local_3c;
      fVar22 = local_40;
      if (0.0 < fVar21) {
        fVar20 = (local_44 / fVar21) * local_3c;
        fVar22 = (local_44 / fVar21) * local_40;
      }
      *(float *)(in_ECX + 3000) = fVar22;
      *(float *)(in_ECX + 0xbbc) = fVar20;
    }
    if ((*(int *)(in_ECX + 0xc7c) == 1) && (fVar9 != 0.0)) {
      uVar12 = *(undefined4 *)((int)fVar9 + 0x340);
      *(undefined4 *)(in_ECX + 0xbb0) = *(undefined4 *)((int)fVar9 + 0x33c);
      *(undefined4 *)(in_ECX + 0xbb4) = uVar12;
    }
    local_44 = 0.0;
    if (local_5c != 0.0) {
      do {
        piVar11 = (int *)__RTDynamicCast(*(undefined4 *)(local_64 + (int)local_44 * 4),0,
                                         &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if ((piVar11 != (int *)0x0) && (piVar11[10] == 0x128)) {
          piVar11[0x2f0] = piVar11[0x2f0] + 10;
          uVar26 = 0;
          pTVar25 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar23 = 0;
          uVar12 = FUN_004be670(piVar11,piVar11[0xcf],piVar11[0xd0]);
          piVar13 = (int *)__RTDynamicCast(uVar12,uVar23,pTVar24,pTVar25,uVar26);
          if ((piVar13 != (int *)0x0) && (piVar13 != piVar11)) {
            iVar10 = piVar11[0x2f0];
            fVar20 = ((float)piVar13[0x2f0] - (float)iVar10) * 0.006283186;
            local_40 = fVar20;
            FUN_0041d540();
            fVar9 = local_40;
            local_3c = fVar20;
            FUN_0041d520();
            FUN_00499d60();
            iVar7 = 0;
            if (fVar9 * 159.15494 < -0.0) {
              iVar7 = 2;
            }
            if (0.0 < fVar9 * 159.15494) {
              iVar7 = -2;
            }
            piVar11[0x2f0] = iVar7 + iVar10;
          }
          local_48 = (float)piVar11[0x2f0] * 0.001;
          pfVar14 = (float *)FUN_009bffb0(local_80);
          fVar20 = local_58 * 0.017453292;
          local_3c = fVar20;
          FUN_0041d540();
          fVar9 = local_3c;
          local_40 = fVar20;
          FUN_0041d520();
          fVar20 = pfVar14[1] * local_40;
          local_40 = (*pfVar14 * local_40 - pfVar14[1] * fVar9) + *(float *)(in_ECX + 0xbb0);
          local_4c = (fVar20 + *pfVar14 * fVar9) * 0.7 + *(float *)(in_ECX + 0xbb4);
          pfVar14 = (float *)FUN_009bffb0(local_20 + 1);
          fVar9 = local_3c;
          FUN_0041d540();
          local_48 = fVar9;
          FUN_0041d520();
          fVar20 = pfVar14[1] * local_48;
          fVar9 = *(float *)(in_ECX + 0x3a4) * 0.1;
          local_48 = *pfVar14 * local_48 - pfVar14[1] * local_3c;
          local_3c = (fVar20 + *pfVar14 * local_3c) * 0.7;
          FUN_0041d520();
          fVar20 = (fVar9 + 0.5) * 0.7;
          fVar9 = 0.0;
          if (0.0 <= fVar20) {
            fVar9 = fVar20;
          }
          fVar20 = 1.0;
          if (fVar9 <= 1.0) {
            fVar20 = fVar9;
          }
          fVar9 = *(float *)(in_ECX + 0xbb4);
          piVar11[0xcd] =
               (int)(local_40 + ((local_48 + *(float *)(in_ECX + 0xbb0)) - local_40) * fVar20);
          piVar11[0xce] = (int)(local_4c + ((local_3c + fVar9) - local_4c) * fVar20);
          piVar11[0x2ec] = *(int *)(in_ECX + 0xbb0);
          piVar11[0x2ed] = *(int *)(in_ECX + 0xbb4);
          piVar11[0x2ee] = *(int *)(in_ECX + 3000);
          piVar11[0x2ef] = *(int *)(in_ECX + 0xbbc);
          piVar11[0x2f1] = *(int *)(in_ECX + 0xbc4);
          cVar5 = FUN_00813360(piVar11 + 0xcf,0xc3480000);
          if (cVar5 == '\0') {
            (**(code **)(*piVar11 + 0x28))();
          }
        }
        local_44 = (float)((int)local_44 + 1);
        fVar9 = local_50;
      } while ((uint)local_44 < (uint)local_5c);
    }
    FUN_004b3950();
    FUN_004b3950();
    local_8 = 0xffffffff;
    if (local_68[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar18 = &DAT_00c7f618;
      }
      else {
        puVar18 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_64 != 0) {
        uVar3 = *(uint *)(local_64 + -4);
        uVar6 = *puVar18;
        *puVar18 = *puVar18 - uVar3;
        puVar18[1] = puVar18[1] - (uint)(uVar6 < uVar3);
        free((void *)(local_64 + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  local_50 = (((*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c)) + *(float *)(in_ECX + 3000)
              ) - *(float *)(in_ECX + 0x360)) * 0.3 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x360) = local_50;
  local_4c = (((*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340)) +
              *(float *)(in_ECX + 0xbbc)) - *(float *)(in_ECX + 0x364)) * 0.3 +
             *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x364) = local_4c;
  fVar20 = local_4c * local_4c + local_50 * local_50;
  if ((100.0 < fVar20) && (FUN_00435a50(), 0.0 < fVar20)) {
    *(float *)(in_ECX + 0x364) = (10.0 / fVar20) * local_4c;
    *(float *)(in_ECX + 0x360) = (10.0 / fVar20) * local_50;
  }
  fVar20 = *(float *)(in_ECX + 0x39c);
  fVar22 = *(float *)(in_ECX + 0x36c) * 0.8;
  *(float *)(in_ECX + 0x36c) = fVar22;
  fVar22 = 1.0 / fVar22;
  if (fVar20 != 1.0) {
    fVar22 = fVar22 / ((fVar20 + fVar22) - fVar20 * fVar22);
  }
  *(float *)(in_ECX + 0x364) = fVar22 * *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x360) = fVar22 * *(float *)(in_ECX + 0x360);
  pbVar4 = *(byte **)(in_ECX + 0x7c);
  if (pbVar4 != (byte *)0x0) {
    pbVar15 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar15 = *(byte **)pbVar4;
    }
    pbVar17 = &DAT_00b1de04;
    do {
      bVar1 = *pbVar15;
      bVar19 = bVar1 < *pbVar17;
      if (bVar1 != *pbVar17) {
LAB_004bfc45:
        uVar6 = -(uint)bVar19 | 1;
        goto LAB_004bfc4a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar15[1];
      bVar19 = bVar1 < pbVar17[1];
      if (bVar1 != pbVar17[1]) goto LAB_004bfc45;
      pbVar15 = pbVar15 + 2;
      pbVar17 = pbVar17 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_004bfc4a:
    if ((uVar6 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_004bfc81;
  }
  cVar5 = FUN_0040a5d0(&DAT_00b1de04,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_004bfc81:
  *(float *)(in_ECX + 0x334) = DAT_00c7b640;
  *(float *)(in_ECX + 0x338) = DAT_00c7b644;
  if ((*(int *)(in_ECX + 0x188) == 2) &&
     ((fVar9 == 0.0 ||
      (fVar22 = *(float *)((int)fVar9 + 0x340) - *(float *)(in_ECX + 0x340),
      fVar20 = *(float *)((int)fVar9 + 0x33c) - *(float *)(in_ECX + 0x33c),
      fVar9 = *(float *)(in_ECX + 0x370) + *(float *)((int)fVar9 + 0x370),
      fVar9 * fVar9 < fVar22 * fVar22 + fVar20 * fVar20)))) {
    *(undefined4 *)(in_ECX + 0x188) = 4;
  }
  ExceptionList = local_10;
  return;
}

