/* Static decompiler output; not original source. Address 0x006378c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006378c0(void)

{
  float *pfVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int in_ECX;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  uint local_6c;
  int local_68;
  undefined1 local_64 [4];
  int *local_60;
  int local_5c;
  float local_58;
  uint local_54;
  float local_50;
  int local_4c [5];
  float local_38 [5];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = &stack0xfffffffc;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00af6ff0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar14 = *(int *)(in_ECX + 0xd88);
  puVar4 = &stack0xfffffffc;
  if (300 < iVar14) {
    uVar6 = *(uint *)(in_ECX + 0x3dc);
    puVar4 = &stack0xfffffffc;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
      uVar6 = *(uint *)(in_ECX + 0x3dc);
      puVar4 = puStack_20;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    puStack_20 = puVar4;
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar6;
    *(uint *)(in_ECX + 0x3dc) = uVar6;
    *(uint *)(in_ECX + 0x30) = uVar6 % 5;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    FUN_006322f0();
    uVar7 = FUN_006eef60();
    piVar8 = (int *)FUN_006fe410(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7,0);
    (**(code **)(*piVar8 + 0xc))();
    *(undefined4 *)(in_ECX + 0xd88) = 0;
    iVar14 = 0;
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  local_58 = *(float *)(in_ECX + 0x334);
  if ((local_58 == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644)) {
    puVar9 = (undefined4 *)FUN_0081e9d0(local_64,*(undefined4 *)(in_ECX + 0x370));
    *(undefined4 *)(in_ECX + 0x334) = *puVar9;
    *(undefined4 *)(in_ECX + 0x338) = puVar9[1];
    iVar14 = *(int *)(in_ECX + 0xd88);
    local_58 = *(float *)(in_ECX + 0x334);
  }
  *(int *)(in_ECX + 0xd88) = iVar14 + 1;
  pfVar1 = (float *)(in_ECX + 0x33c);
  local_50 = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  local_58 = local_58 - *pfVar1;
  fVar18 = local_50 * local_50 + local_58 * local_58;
  FUN_00435a50();
  fVar19 = local_58;
  fVar20 = local_50;
  if (0.0 < fVar18) {
    fVar19 = (2.0 / fVar18) * local_58;
    fVar20 = (2.0 / fVar18) * local_50;
  }
  *(float *)(in_ECX + 0x360) = fVar19 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) = fVar20 + *(float *)(in_ECX + 0x364);
  iVar14 = *(int *)(in_ECX + 0x30);
  if ((iVar14 == 0) || (iVar14 == 3)) {
    fVar20 = *pfVar1 - *(float *)(in_ECX + 0x334);
    fVar19 = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338);
    if (fVar19 * fVar19 + fVar20 * fVar20 < 25.0) {
      *(float *)(in_ECX + 0x360) = DAT_00c7b640;
      *(float *)(in_ECX + 0x364) = DAT_00c7b644;
    }
    iVar14 = DAT_00c71678;
    if ((((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) && (cVar5 = FUN_006fd350(), cVar5 == '\0')) &&
       ((*(int *)(iVar14 + 0x264f8) + *(int *)(in_ECX + 0x20)) % 3 == 0)) {
      local_5c = *(int *)(iVar14 + 0x18300);
      local_58 = 0.0;
      uVar6 = *(uint *)(local_5c + 0x1264);
      local_6c = 0;
      local_50 = 0.0;
      local_54 = uVar6;
      if (uVar6 != 0) {
        local_60 = *(int **)(iVar14 + 0x26614);
        do {
          fVar19 = *(float *)(*(int *)(local_5c + 0x125c) + local_6c * 4);
          fVar20 = local_58;
          fVar18 = local_50;
          if (((int)local_60 < 2) || (*(int *)((int)fVar19 + 0x28) != 1)) {
            local_68 = *(int *)((int)fVar19 + 0x28);
            uVar6 = local_54;
            if (local_68 - 10U < 0x3de) goto LAB_00637d3b;
          }
          else {
            local_68 = 1;
LAB_00637d3b:
            if ((((*(int *)((int)fVar19 + 0x188) != 1) && (*(int *)((int)fVar19 + 0x188) != 0)) &&
                ((*(char *)((int)fVar19 + 0x3b0) == '\0' && (*(char *)((int)fVar19 + 0x173) == '\0')
                 ))) && ((((cVar5 = FUN_00417430(0x10,0), uVar6 = local_54, cVar5 == '\0' ||
                           (local_68 == 0x322)) ||
                          (fVar20 = local_58, fVar18 = local_50, local_68 == 0x362)) &&
                         ((fVar20 = *(float *)((int)fVar19 + 0x33c) - *(float *)(in_ECX + 0x33c),
                          fVar18 = *(float *)((int)fVar19 + 0x340) - *(float *)(in_ECX + 0x340),
                          fVar21 = fVar18 * fVar18 + fVar20 * fVar20, fVar20 = fVar21,
                          fVar18 = fVar19, local_50 != 0.0 &&
                          (fVar20 = local_58, fVar18 = local_50, fVar21 < local_58)))))) {
              fVar20 = fVar21;
              fVar18 = fVar19;
            }
          }
          local_50 = fVar18;
          local_58 = fVar20;
          local_6c = local_6c + 1;
        } while (local_6c < uVar6);
      }
      if (local_50 == 0.0) {
        fVar20 = *(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x334);
        fVar19 = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338);
        if (fVar19 * fVar19 + fVar20 * fVar20 < 25.0) {
          puVar9 = (undefined4 *)FUN_0081e9d0(local_64,*(undefined4 *)(in_ECX + 0x370));
          *(undefined4 *)(in_ECX + 0x334) = *puVar9;
          *(undefined4 *)(in_ECX + 0x338) = puVar9[1];
        }
      }
      else {
        uVar7 = *(undefined4 *)((int)local_50 + 0x340);
        *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)((int)local_50 + 0x33c);
        *(undefined4 *)(in_ECX + 0x338) = uVar7;
      }
    }
  }
  else {
    fVar19 = *pfVar1 - *(float *)(in_ECX + 0x334);
    fVar20 = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338);
    if (fVar20 * fVar20 + fVar19 * fVar19 < 25.0) {
      puVar9 = (undefined4 *)FUN_0081e9d0(local_64,*(undefined4 *)(in_ECX + 0x370));
      *(undefined4 *)(in_ECX + 0x334) = *puVar9;
      *(undefined4 *)(in_ECX + 0x338) = puVar9[1];
      iVar14 = *(int *)(in_ECX + 0x30);
    }
    if (iVar14 == 1) {
      cVar5 = FUN_006ac710(0xc,*(undefined4 *)(in_ECX + 0x20));
      if ((cVar5 != '\0') &&
         ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
        uVar10 = FUN_006eef60();
        uVar7 = *(undefined4 *)(in_ECX + 0x410);
        uVar22 = 0x35;
LAB_00637be3:
        uVar7 = FUN_006fe410(1000,uVar22,pfVar1,&DAT_00c7b640,uVar7,0,uVar10,0);
        iVar14 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                 &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
        *(undefined4 *)(iVar14 + 0x45c) = 0x78;
        *(undefined4 *)(iVar14 + 0x460) = 0x78;
        *(undefined4 *)(iVar14 + 0x470) = 1;
      }
    }
    else if (((iVar14 == 2) &&
             (cVar5 = FUN_006ac710(0xc,*(undefined4 *)(in_ECX + 0x20)), cVar5 != '\0')) &&
            ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
      uVar10 = FUN_006eef60();
      uVar7 = *(undefined4 *)(in_ECX + 0x410);
      uVar22 = 0x2d;
      goto LAB_00637be3;
    }
  }
  uVar6 = *(uint *)(in_ECX + 0x30);
  local_38[4] = 2.0;
  local_4c[4] = 0x3c;
  local_38[0] = 2.5;
  local_38[1] = 2.0;
  local_38[2] = 2.0;
  local_38[3] = 1.5;
  local_4c[0] = 0x96;
  local_4c[1] = 0x5a;
  local_4c[2] = 0x5a;
  local_4c[3] = 0x5a;
  if (4 < uVar6) {
    FUN_00a112c0(0x10,"[err] Wrong Harbinger subtype %u!\n",uVar6);
    uVar6 = *(uint *)(in_ECX + 0x30);
  }
  local_60 = *(int **)(in_ECX + 0x364);
  fVar19 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
           (float)local_60 * (float)local_60;
  FUN_00435a50();
  uVar15 = -(uint)(uVar6 != 0) & uVar6;
  uVar11 = 4;
  if (uVar15 < 4) {
    uVar11 = uVar15;
  }
  if (local_38[uVar11] <= fVar19 && fVar19 != local_38[uVar11]) {
    uVar11 = 4;
    if (uVar15 < 4) {
      uVar11 = uVar15;
    }
    if (0.0 < fVar19) {
      fVar20 = local_38[uVar11];
      *(float *)(in_ECX + 0x364) = (fVar20 / fVar19) * (float)local_60;
      *(float *)(in_ECX + 0x360) = (fVar20 / fVar19) * *(float *)(in_ECX + 0x360);
      uVar6 = *(uint *)(in_ECX + 0x30);
    }
  }
  iVar14 = *(int *)(in_ECX + 0xd4c) + 1;
  *(int *)(in_ECX + 0xd4c) = iVar14;
  uVar6 = -(uint)(uVar6 != 0) & uVar6;
  uVar11 = 4;
  if (uVar6 < 4) {
    uVar11 = uVar6;
  }
  if ((local_4c[uVar11] <= iVar14) && (*(int *)(in_ECX + 0xdc0) == 0)) {
    *(undefined4 *)(in_ECX + 0xd4c) = 0;
    uVar7 = FUN_006eef60();
    local_5c = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x410),
                            *(int *)(in_ECX + 0x30) + 1,uVar7,0);
    if (*(int *)(in_ECX + 0x30) == 4) {
      uVar7 = FUN_006eef60();
      local_5c = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x410),
                              *(int *)(in_ECX + 0x30) + 1,uVar7,0);
    }
    cVar5 = FUN_0040a5d0("PreSpawn",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    piVar8 = (int *)(in_ECX + 0xdc0);
    if (*piVar8 != 0) {
      local_60 = piVar8;
      FUN_004cf210(&local_60);
    }
    *piVar8 = local_5c;
    uVar7 = 0;
    if (local_5c != 0) {
      FUN_004cdcf0(piVar8);
      uVar7 = *(undefined4 *)(in_ECX + 0xdc0);
    }
    FUN_0064bb70(uVar7);
  }
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
    pbVar12 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar12 + 0x14)) {
      pbVar12 = *(byte **)pbVar12;
    }
    pcVar16 = "PreSpawn";
    do {
      bVar2 = *pbVar12;
      bVar17 = bVar2 < (byte)*pcVar16;
      if (bVar2 != *pcVar16) {
LAB_006380a0:
        uVar6 = -(uint)bVar17 | 1;
        goto LAB_006380a5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar17 = bVar2 < (byte)pcVar16[1];
      if (bVar2 != pcVar16[1]) goto LAB_006380a0;
      pbVar12 = pbVar12 + 2;
      pcVar16 = pcVar16 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_006380a5:
    if (uVar6 == 0) {
      pbVar12 = *(byte **)(in_ECX + 0x7c);
      if (pbVar12 != (byte *)0x0) {
        pbVar13 = pbVar12;
        if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar13 = *(byte **)pbVar12;
        }
        pcVar16 = "FloatDown";
        do {
          bVar2 = *pbVar13;
          bVar17 = bVar2 < (byte)*pcVar16;
          if (bVar2 != *pcVar16) {
LAB_006380e0:
            uVar6 = -(uint)bVar17 | 1;
            goto LAB_006380e5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar17 = bVar2 < (byte)pcVar16[1];
          if (bVar2 != pcVar16[1]) goto LAB_006380e0;
          pbVar13 = pbVar13 + 2;
          pcVar16 = pcVar16 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_006380e5:
        if ((uVar6 == 0) && ((pbVar12[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_0063811c;
      }
      cVar5 = FUN_0040a5d0("FloatDown",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
  }
LAB_0063811c:
  if (0.0 < ABS(*(float *)(in_ECX + 0x360))) {
    *(bool *)(in_ECX + 0x148) = *(float *)(in_ECX + 0x360) < 0.0;
  }
  ExceptionList = local_1c;
  return;
}

