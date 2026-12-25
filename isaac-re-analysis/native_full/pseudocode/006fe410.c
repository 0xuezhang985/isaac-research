/* Static decompiler output; not original source. Address 0x006fe410 */

int * FUN_006fe410(uint param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,
                  undefined4 param_6,undefined4 param_7,byte param_8)

{
  code *pcVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 extraout_ECX;
  int *unaff_EBX;
  uint uVar15;
  uint uVar16;
  int unaff_EDI;
  uint uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uStack_7c;
  undefined4 *puStack_74;
  int iStack_64;
  undefined4 uStack_5c;
  int *piStack_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  
  iVar11 = param_5;
  piVar6 = param_4;
  piVar5 = param_3;
  local_54 = param_1;
  puStack_74 = &param_7;
  FUN_008646e0(&local_54);
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    FUN_0042b560(&param_1,&param_2,&param_6);
  }
  if (((iVar11 == 0) || ((*(uint *)(iVar11 + 0x168) & 0x20000000) == 0)) || (unaff_EDI != 1000)) {
    uStack_7c = param_2;
  }
  else {
    uStack_7c = param_2;
    switch(param_2) {
    case 0x16:
      uStack_7c = 0x2e;
      break;
    case 0x17:
      uStack_7c = 0x35;
      break;
    case 0x18:
      uStack_7c = 0xcc;
      break;
    case 0x19:
      uStack_7c = 0x2c;
      break;
    case 0x1a:
      uStack_7c = 0x2d;
    }
  }
  uVar17 = uStack_7c;
  piVar8 = (int *)FUN_006f0090(unaff_EDI,param_8 & 1);
  if (piVar8 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar21 = FUN_00a68490();
  iVar11 = param_5;
  uVar16 = (uint)(uVar21 >> 0x20);
  lVar3 = (uVar21 & 0xffffffff) * 0x431bde82;
  piStack_58 = (int *)((ulonglong)lVar3 >> 0x20);
  lVar4 = (ulonglong)uVar16 * 0xd7b634db + ((uVar21 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar14 = (int)piStack_58 + (uint)CARRY4((uint)lVar3,(uint)lVar4);
  lVar3 = (ulonglong)uVar16 * 0x431bde82 +
          (ulonglong)CONCAT14(CARRY4(uVar15,uVar14),uVar15 + uVar14);
  local_54 = (uint)((ulonglong)lVar3 >> 0x20);
  puStack_74 = (undefined4 *)((uint)lVar3 >> 0x12 | local_54 * 0x4000);
  local_54 = local_54 >> 0x12;
  if (param_5 == 0) {
    piVar8[0xd] = 0;
    iVar9 = 0;
  }
  else {
    piVar8[0xd] = *(int *)(param_5 + 0x28);
    iVar9 = *(int *)(param_5 + 0x2c);
  }
  piVar12 = piVar8 + 0xf2;
  piVar8[0xe] = iVar9;
  if (*piVar12 != 0) {
    piStack_58 = piVar12;
    FUN_004cf210(&piStack_58);
  }
  *piVar12 = iVar11;
  if (iVar11 != 0) {
    FUN_004cdcf0(piVar12);
  }
  piVar8[0xcf] = *param_3;
  piVar8[0xd0] = param_3[1];
  piVar8[0xd8] = *param_4;
  piVar8[0xd9] = param_4[1];
  (**(code **)(*piVar8 + 4))(unaff_EDI,uStack_7c,param_6,param_7);
  iVar9 = *(int *)(puStack_74[0x60c0] + 0x1214);
  *(int *)(puStack_74[0x60c0] + 0x1214) = iVar9 + 1;
  piVar8[8] = iVar9;
  FUN_00418500(piVar8);
  if ((iVar11 == 0) || (cVar7 = FUN_006b5b90(1), cVar7 == '\0')) goto LAB_006fea8c;
  if ((*(uint *)(iVar11 + 0x16c) & 0x10000000) == 0) {
    cVar7 = FUN_00417430(0x20000000,0);
    if (cVar7 != '\0') {
      uVar24 = 0;
      uVar23 = 0;
      uVar22 = 0xffffffff;
      uVar10 = FUN_00435c70(0xffffffff,0,0);
      FUN_006ad870(uVar10,uVar22,uVar23,uVar24);
    }
  }
  else {
    uVar14 = piVar8[0x5b];
    iVar9 = piVar8[0x5a];
    piVar8[0x5a] = iVar9;
    piVar8[0x5b] = uVar14 | 0x10000000;
    if ((&stack0x00000000 != (undefined1 *)0x1) && (&stack0x00000000 != (undefined1 *)0xffffffff)) {
      piVar8[0x5a] = iVar9;
      piVar8[0x5b] = uVar14 | 0x10000020;
    }
    iStack_38 = *(int *)(iVar11 + 0x264);
    if (iStack_38 == 0) {
      uStack_5c = 0;
      piStack_58 = (int *)0x0;
      local_54 = 0;
      uStack_50 = 0;
      uStack_4c = DAT_00c7b640;
      local_48 = DAT_00c7b644;
      uStack_44 = DAT_00c7b640;
      uStack_40 = DAT_00c7b644;
LAB_006fe765:
      uStack_3c = 0;
      if (iStack_38 != 0) goto LAB_006fe771;
      uStack_3c = 0;
LAB_006fe793:
      uStack_7c = 0;
      if (iStack_38 != 0) goto LAB_006fe79f;
LAB_006fe7b8:
      uVar14 = 0;
    }
    else {
      uStack_5c = *(undefined4 *)(iStack_38 + 0x28);
      uStack_4c = *(undefined4 *)(iStack_38 + 0x33c);
      local_48 = *(undefined4 *)(iStack_38 + 0x340);
      piStack_58 = *(int **)(iStack_38 + 0x2c);
      local_54 = *(uint *)(iStack_38 + 0x34);
      uStack_50 = *(undefined4 *)(iStack_38 + 0x38);
      uStack_44 = *(undefined4 *)(iStack_38 + 0x360);
      uStack_40 = *(undefined4 *)(iStack_38 + 0x364);
      if ((*(uint *)(iStack_38 + 0x168) & 0x100) == 0) goto LAB_006fe765;
      uStack_3c = 1;
LAB_006fe771:
      if ((*(uint *)(iStack_38 + 0x168) & 0x20000000) == 0) goto LAB_006fe793;
      uStack_7c = 2;
LAB_006fe79f:
      if ((*(uint *)(iStack_38 + 0x16c) & 0x400000) == 0) goto LAB_006fe7b8;
      uVar14 = 4;
    }
    uStack_3c = uVar14 | uStack_7c | uStack_3c;
    FUN_006ad870(&uStack_5c,0xffffffff,0,0);
    if (&stack0xfffffffe < (undefined1 *)0x3de) {
      FUN_004a5d10(uVar17,1);
    }
  }
  iVar11 = __RTDynamicCast(iVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                           &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  piVar12 = (int *)__RTDynamicCast(piVar8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  if ((iVar11 != 0) && (piVar12 != (int *)0x0)) {
    cVar7 = FUN_00417430(1,0);
    if (cVar7 == '\0') {
      cVar7 = FUN_00417430(0,0x1000000);
      if (cVar7 != '\0') {
        uStack_5c = 0;
        piStack_58 = (int *)0x0;
        local_54 = 0;
        uStack_50 = 0;
        uStack_4c = DAT_00c7b640;
        local_48 = DAT_00c7b644;
        uStack_44 = DAT_00c7b640;
        uStack_40 = DAT_00c7b644;
        uStack_3c = 0;
        iStack_38 = 0;
        FUN_006b78d0(&uStack_5c,0x5a);
      }
      cVar7 = FUN_00417430(0x1000000,0);
      if (cVar7 != '\0') {
        uStack_5c = 0;
        piStack_58 = (int *)0x0;
        local_54 = 0;
        uStack_50 = 0;
        uStack_4c = DAT_00c7b640;
        local_48 = DAT_00c7b644;
        uStack_44 = DAT_00c7b640;
        uStack_40 = DAT_00c7b644;
        uStack_3c = 0;
        iStack_38 = 0;
        FUN_006b5c10(&uStack_5c,0x5a,0,0);
        if (0 < piVar12[0x8f]) {
          piVar12[0x5a] = piVar12[0x5a] | 0x1000000;
          piVar12[0x5b] = piVar12[0x5b];
          piVar12[0xed] = piVar12[0xee];
        }
      }
    }
    fVar20 = *(float *)(iVar11 + 0xf48) * (float)piVar12[0x30e];
    pcVar1 = *(code **)(*piVar12 + 0x4c);
    piVar12[0x30e] = (int)fVar20;
    fVar20 = fVar20 * (float)piVar12[0xed];
    fVar19 = fVar20 * DAT_00c3793c;
    piVar12[0x3a] = (int)(fVar20 * DAT_00c37940);
    piVar12[0x39] = (int)fVar19;
    piVar12[0x3d2] = (int)((float)piVar12[0x3d2] * *(float *)(iVar11 + 0xf48));
    piVar12[0x3d1] = (int)((float)piVar12[0x3d1] * *(float *)(iVar11 + 0xf44));
    piVar12[0xe1] = (int)((float)piVar12[0xe1] * *(float *)(iVar11 + 0xf44));
    piVar12[0xe0] = (int)((float)piVar12[0xe0] * *(float *)(iVar11 + 0xf44));
    cVar7 = (*pcVar1)();
    if (cVar7 != '\0') {
      iVar11 = *(int *)(iVar11 + 0xf54);
      piVar12 = piVar12 + 0x3d5;
      if (*piVar12 != iVar11) {
        if (*piVar12 != 0) {
          FUN_004cf210(&stack0xffffff98);
          unaff_EBX = piVar12;
        }
        *piVar12 = iVar11;
        if (iVar11 != 0) {
          FUN_004cdcf0(piVar12);
        }
      }
    }
  }
LAB_006fea8c:
  cVar7 = FUN_007078f0(piVar8);
  if (cVar7 != '\0') {
    FUN_007079c0(piVar8,extraout_ECX);
  }
  if ((*(char *)((int)piVar8 + 0x172) != '\0') && (puStack_74[0x19dd6] != puStack_74[0x19dd7])) {
    piVar12 = puStack_74 + 0x19de0;
    puVar2 = (undefined4 *)piVar8[10];
    puStack_74 = puVar2;
    FUN_009e24a0(&stack0xffffff98,&puStack_74);
    if ((unaff_EBX != (int *)*piVar12) ||
       (puStack_74 = puVar2, piVar13 = (int *)FUN_009e24a0(&stack0xffffff98,&puStack_74),
       *piVar13 != *piVar12)) {
      uVar17 = 0;
      piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2 != 0) {
        do {
          if (piVar12[1] - *piVar12 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          }
          FUN_009e0680(6,piVar8,param_3,param_4);
          uVar17 = uVar17 + 1;
          piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
        } while (uVar17 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2));
      }
    }
  }
  uVar21 = FUN_00a68490();
  uVar14 = (uint)(uVar21 >> 0x20);
  lVar3 = (uVar21 & 0xffffffff) * 0x431bde82;
  lVar4 = (ulonglong)uVar14 * 0xd7b634db + ((uVar21 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar16 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar17 = (int)((ulonglong)lVar3 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar4);
  lVar3 = (ulonglong)uVar14 * 0x431bde82 +
          (ulonglong)CONCAT14(CARRY4(uVar16,uVar17),uVar16 + uVar17);
  uVar14 = (uint)((ulonglong)lVar3 >> 0x20);
  piVar8 = (int *)((uint)lVar3 >> 0x12 | uVar14 * 0x4000);
  uVar17 = (int)piVar8 - (int)piVar5;
  bVar18 = CARRY4(DAT_00c7b630,uVar17);
  DAT_00c7b630 = DAT_00c7b630 + uVar17;
  DAT_00c7b634 = DAT_00c7b634 + (((uVar14 >> 0x12) - iStack_64) - (uint)(piVar8 < piVar5)) +
                 (uint)bVar18;
  return piVar6;
}

