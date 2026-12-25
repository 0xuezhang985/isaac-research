/* Static decompiler output; not original source. Address 0x0095df20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095df20(void)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar16;
  int *piVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 local_110 [172];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int *local_4c;
  undefined4 local_48;
  float local_44 [2];
  int *local_3c;
  undefined1 *local_38;
  undefined4 local_34 [2];
  float local_2c;
  float local_28;
  char local_22;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar11 = DAT_00c7169c;
  lVar2 = CONCAT44(local_34[0],local_28);
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0c6e8;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar9 = *in_ECX;
  local_3c = in_ECX;
  if ((iVar9 != 1) && (iVar9 != 2)) {
    if (iVar9 != 3) {
      return;
    }
    local_2c = DAT_00c7997c / _DAT_00c5d2c0;
    local_28 = DAT_00c79980 / _DAT_00c5d2c4;
    pfVar12 = &local_28;
    if (DAT_00c7997c / _DAT_00c5d2c0 <= DAT_00c79980 / _DAT_00c5d2c4) {
      pfVar12 = &local_2c;
    }
    ExceptionList = &local_1c;
    *(float *)(DAT_00c7169c + 0x4abb0) = *pfVar12;
    if (*(char *)(iVar11 + 0x4c5f8) == '\0') {
      piVar10 = in_ECX + 0x20e;
      puStack_20 = &stack0xfffffffc;
      puVar6 = &stack0xfffffffc;
      if (in_ECX[0x20e] == -1) goto LAB_0095e179;
    }
    else {
      piVar10 = in_ECX + 0x20e;
      puVar6 = &stack0xfffffffc;
      if (in_ECX[0x20e] == -1) {
        puStack_20 = &stack0xfffffffc;
        uVar18 = FUN_00a68490(uVar8);
        uVar8 = (uint)(uVar18 >> 0x20);
        lVar2 = (uVar18 & 0xffffffff) * 0x431bde82;
        local_4c = (int *)((ulonglong)lVar2 >> 0x20);
        lVar3 = (ulonglong)uVar8 * 0xd7b634db;
        local_28 = (float)((ulonglong)lVar3 >> 0x20);
        lVar4 = (ulonglong)uVar8 * 0x431bde82;
        local_44[0] = (float)((ulonglong)lVar4 >> 0x20);
        local_2c = (float)lVar4;
        uVar18 = lVar3 + ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar16 = (uint)(uVar18 >> 0x20);
        lVar2 = lVar2 + (uVar18 & 0xffffffff);
        local_38 = (undefined1 *)lVar2;
        uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
        lVar2 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar16,uVar8),uVar16 + uVar8);
        uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
        uVar16 = (uint)lVar2 >> 0x12 | uVar8 * 0x4000;
        if (((uVar8 >> 0x12) - local_3c[0x20d] == (uint)(uVar16 < (uint)local_3c[0x20c])) &&
           (uVar16 - local_3c[0x20c] < 0x1f5)) {
          local_34[0] = 0;
        }
        else {
          local_38 = &DAT_bf800000;
          local_34[0] = 0x42a00000;
          FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_38);
          local_14 = 2;
          local_54 = 0;
          local_44[0] = 1.4013e-45;
          local_64 = 0x3e5cdcdd;
          uStack_60 = 0x3e2cacad;
          uStack_5c = 0x3e34b4b5;
          uStack_58 = 0x3f800000;
          local_38 = (undefined1 *)0x0;
          local_34[0] = 0x41800000;
          FUN_009c2700("##GAME###Online/WAITING_FOR_PLAYERS",&local_38,local_44,&local_64);
          iVar9 = FUN_009c39e0(local_110);
          local_14 = 0xffffffff;
          local_3c[0x20e] = iVar9;
          FUN_00420710();
          lVar4 = CONCAT44(local_44[0],local_2c);
        }
        local_44[0] = (float)((ulonglong)lVar4 >> 0x20);
        local_2c = (float)lVar4;
        piVar10 = local_3c + 0x20e;
        iVar11 = DAT_00c7169c;
        in_ECX = local_3c;
        puVar6 = puStack_20;
      }
    }
    puStack_20 = puVar6;
    if (*(char *)(iVar11 + 0x4c5f8) != '\0') {
      ExceptionList = local_1c;
      return;
    }
    if (*piVar10 != -1) {
      local_44[0] = -NAN;
      FUN_009c3ab0(piVar10,local_44);
      iVar11 = DAT_00c7169c;
      *piVar10 = -1;
    }
LAB_0095e179:
    if (*(char *)(iVar11 + 0x4c5f8) != '\0') {
      ExceptionList = local_1c;
      return;
    }
    if (*piVar10 != -1) {
      ExceptionList = local_1c;
      return;
    }
    *in_ECX = 0;
    if ((*(int *)(iVar11 + 0x4b3d8) != *(int *)(iVar11 + 0x4b3dc)) &&
       (*(char *)(iVar11 + 0x21620) != '\0')) {
      FUN_008fd750();
    }
    FUN_0091c770();
    ExceptionList = local_1c;
    return;
  }
  iVar9 = in_ECX[0x202];
  local_2c = (float)(iVar9 * 0x4c);
  ExceptionList = &local_1c;
  puVar6 = &stack0xfffffffc;
  if ((uint)in_ECX[iVar9 * 0x13 + 0x11] <
      (uint)(in_ECX[iVar9 * 0x13 + 9] - in_ECX[iVar9 * 0x13 + 8] >> 2)) {
    uVar19 = FUN_00a68490(uVar8);
    uVar8 = (uint)(uVar19 >> 0x20);
    uVar18 = (uVar19 & 0xffffffff) * 0xd7b634db;
    local_38 = (undefined1 *)uVar18;
    lVar3 = (uVar19 & 0xffffffff) * 0x431bde82;
    local_4c = (int *)((ulonglong)lVar3 >> 0x20);
    lVar4 = (ulonglong)uVar8 * 0xd7b634db;
    local_44[0] = (float)((ulonglong)lVar4 >> 0x20);
    lVar2 = (ulonglong)uVar8 * 0x431bde82;
    uVar18 = lVar4 + (uVar18 >> 0x20);
    uVar16 = (uint)(uVar18 >> 0x20);
    lVar3 = lVar3 + (uVar18 & 0xffffffff);
    local_48 = (undefined4)lVar3;
    uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
    lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar16,uVar8),uVar16 + uVar8);
    uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar16 = (uint)lVar3 >> 0x12 | uVar8 * 0x4000;
    iVar9 = *(int *)(*(int *)((int)local_2c + 0x20 + (int)local_3c) +
                    local_3c[local_3c[0x202] * 0x13 + 0x11] * 4);
    puVar1 = (uint *)(iVar9 + 0x38);
    puVar6 = puStack_20;
    if (((uVar8 >> 0x12) - *(int *)(iVar9 + 0x3c) != (uint)(uVar16 < *puVar1)) ||
       (piVar10 = local_3c, (uint)local_3c[0x20a] <= uVar16 - *puVar1)) goto LAB_0095e290;
  }
  else {
LAB_0095e290:
    puStack_20 = puVar6;
    piVar10 = local_3c;
    local_34[0] = (undefined4)((ulonglong)lVar2 >> 0x20);
    local_28 = (float)lVar2;
    if ((*(int *)(DAT_00c7169c + 8) != 2) ||
       ((DAT_00c71690 == 0 || (cVar7 = FUN_00864c30(0,1,0xe,&local_22), cVar7 == '\0')))) {
      local_34[0] = 0xe;
      local_22 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_34,0,0);
    }
    local_22 = local_22 != '\0';
    if (((*(int *)(DAT_00c7169c + 8) != 2) || (DAT_00c71690 == 0)) ||
       (cVar7 = FUN_00864c30(0,1,0xf,&local_21), cVar7 == '\0')) {
      local_4c = (int *)0xf;
      local_21 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_4c,0,0);
    }
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      local_21 = '\0';
      local_22 = '\0';
      iVar9 = FUN_0090b070();
      if (iVar9 != 0) {
        if (*(int *)(iVar9 + 0x378) == 0) {
          uVar13 = 0xdeadbeef;
        }
        else {
          uVar13 = *(undefined4 *)(*(int *)(iVar9 + 0x378) + 0xc);
        }
        local_22 = FUN_00956110(0xe,uVar13,0,extraout_ECX);
        if (*(int *)(iVar9 + 0x378) == 0) {
          uVar13 = 0xdeadbeef;
        }
        else {
          uVar13 = *(undefined4 *)(*(int *)(iVar9 + 0x378) + 0xc);
        }
        local_21 = FUN_00956110(0xf,uVar13,0,extraout_ECX_00);
      }
    }
    iVar9 = DAT_00c7169c;
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (1 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2))) {
      iVar11 = FUN_0091ca00();
      *(bool *)(iVar9 + 0x4aba0) = iVar11 == 2;
      iVar9 = DAT_00c7169c;
      local_28 = DAT_00c7997c / _DAT_00c5d2c0;
      local_44[0] = DAT_00c79980 / _DAT_00c5d2c4;
      pfVar12 = local_44;
      if (DAT_00c7997c / _DAT_00c5d2c0 <= DAT_00c79980 / _DAT_00c5d2c4) {
        pfVar12 = &local_28;
      }
      *(float *)(DAT_00c7169c + 0x4abb0) = *pfVar12;
    }
    lVar2 = CONCAT44(local_34[0],local_28);
    if ((local_22 != '\0') || (local_21 != '\0')) {
      if ((*(int *)(iVar9 + 0x4b3d8) == *(int *)(iVar9 + 0x4b3dc)) ||
         ((uint)(*(int *)(iVar9 + 0x4b3dc) - *(int *)(iVar9 + 0x4b3d8) >> 2) < 2)) {
        *(undefined1 *)((int)local_2c + 0x4c + (int)piVar10) = 1;
      }
      else {
        FUN_0091c870();
        lVar2 = CONCAT44(local_34[0],local_28);
      }
    }
  }
  fVar5 = local_2c;
  local_34[0] = (undefined4)((ulonglong)lVar2 >> 0x20);
  local_28 = (float)lVar2;
  if ((*(char *)((int)local_2c + 0x4c + (int)piVar10) != '\0') ||
     (((*(char *)((int)piVar10 + (int)local_2c + 0x2c) != '\0' &&
       (*(int *)((int)piVar10 + (int)local_2c + 0x24) -
        *(int *)((int)piVar10 + (int)local_2c + 0x20) >> 2 <=
        *(int *)((int)piVar10 + (int)local_2c + 0x44))) ||
      (*(char *)((int)piVar10 + (int)local_2c + 0x2d) != '\0')))) {
    *(float *)((int)piVar10 + (int)local_2c + 0x48) =
         *(float *)((int)piVar10 + (int)local_2c + 0x48) + 0.05;
  }
  iVar9 = *(int *)((int)piVar10 + (int)local_2c + 0x44);
  piVar17 = piVar10;
  if (iVar9 < 0) {
    puVar15 = *(undefined4 **)((int)piVar10 + (int)local_2c + 0x20);
    if (puVar15 == *(undefined4 **)((int)piVar10 + (int)local_2c + 0x24)) goto LAB_0095e570;
    *(undefined4 *)((int)piVar10 + (int)local_2c + 0x44) = 0;
    (**(code **)(*(int *)*puVar15 + 0xc))();
    iVar9 = *(int *)(*(int *)((int)piVar10 + (int)fVar5 + 0x20) +
                    *(int *)((int)piVar10 + (int)fVar5 + 0x44) * 4);
    local_34[0] = CONCAT31((int3)((uint)iVar9 >> 8),*(undefined1 *)(iVar9 + 8));
    uVar13 = FUN_00a193c0();
    uVar14 = FUN_00a19340();
  }
  else {
    iVar11 = *(int *)((int)piVar10 + (int)local_2c + 0x20);
    if (*(int *)((int)piVar10 + (int)local_2c + 0x24) - iVar11 >> 2 <= iVar9) goto LAB_0095e570;
    (**(code **)(**(int **)(iVar11 + iVar9 * 4) + 0x10))();
    cVar7 = (**(code **)(**(int **)(*(int *)((int)piVar10 + (int)fVar5 + 0x20) +
                                   *(int *)((int)piVar10 + (int)fVar5 + 0x44) * 4) + 0x18))();
    lVar2 = CONCAT44(local_34[0],local_28);
    if (cVar7 == '\0') goto LAB_0095e570;
    iVar11 = *(int *)((int)piVar10 + (int)fVar5 + 0x44) + 1;
    *(int *)((int)piVar10 + (int)fVar5 + 0x44) = iVar11;
    iVar9 = *(int *)((int)piVar10 + (int)fVar5 + 0x20);
    lVar2 = CONCAT44(local_34[0],local_28);
    if (*(int *)((int)piVar10 + (int)fVar5 + 0x24) - iVar9 >> 2 <= iVar11) goto LAB_0095e570;
    (**(code **)(**(int **)(iVar9 + iVar11 * 4) + 0xc))();
    iVar9 = *(int *)(*(int *)((int)piVar10 + (int)fVar5 + 0x20) +
                    *(int *)((int)piVar10 + (int)fVar5 + 0x44) * 4);
    local_34[0] = CONCAT31((int3)((uint)iVar9 >> 8),*(undefined1 *)(iVar9 + 8));
    uVar13 = FUN_00a193c0();
    uVar14 = FUN_00a19340();
  }
  FUN_00954150(uVar14,uVar13,local_34[0]);
  piVar17 = local_3c;
  lVar2 = CONCAT44(local_34[0],local_28);
LAB_0095e570:
  local_34[0] = (undefined4)((ulonglong)lVar2 >> 0x20);
  local_28 = (float)lVar2;
  iVar9 = *(int *)((int)piVar10 + (int)fVar5 + 0x20);
  iVar11 = *(int *)((int)piVar10 + (int)fVar5 + 0x24);
  if ((((iVar9 == iVar11) ||
       ((iVar11 - iVar9 >> 2 <= *(int *)((int)piVar10 + (int)fVar5 + 0x44) &&
        ((*(char *)((int)piVar10 + (int)fVar5 + 0x2c) == '\0' ||
         (1.0 <= *(float *)((int)piVar10 + (int)fVar5 + 0x48))))))) ||
      ((*(char *)((int)piVar10 + (int)fVar5 + 0x4c) != '\0' &&
       (1.0 <= *(float *)((int)piVar10 + (int)fVar5 + 0x48))))) ||
     ((*(char *)((int)piVar10 + (int)fVar5 + 0x2d) != '\0' &&
      (1.0 <= *(float *)((int)piVar10 + (int)fVar5 + 0x48))))) {
    FUN_00960840();
    if (*(char *)((int)piVar10 + (int)fVar5 + 0x4d) != '\0') {
      FUN_00a8b190(piVar17[0x204]);
      piVar17[0x204] = 0;
      piVar17[0x203] = 0;
      *(undefined1 *)(piVar17 + 0x207) = 0;
      FUN_00709150(piVar17 + 0x205);
    }
    FUN_0040e910();
    iVar9 = FUN_00a19530(&local_38,extraout_ECX_01);
    uVar13 = *(undefined4 *)(iVar9 + 4);
    puVar15 = (undefined4 *)FUN_00a19530(&local_38,extraout_ECX_02);
    FUN_00954320(*puVar15,uVar13);
    lVar2 = CONCAT44(local_28,local_4c);
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
       ((uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2) < 2)) {
      iVar9 = 0;
    }
    else {
      uVar18 = FUN_00a68490();
      uVar8 = (uint)(uVar18 >> 0x20);
      lVar3 = (uVar18 & 0xffffffff) * 0x431bde82;
      local_44[0] = (float)((ulonglong)lVar3 >> 0x20);
      lVar2 = (ulonglong)uVar8 * 0x431bde82;
      uVar18 = (ulonglong)uVar8 * 0xd7b634db + ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar16 = (uint)(uVar18 >> 0x20);
      lVar3 = lVar3 + (uVar18 & 0xffffffff);
      local_38 = (undefined1 *)lVar3;
      uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar16,uVar8),uVar16 + uVar8);
      uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
      local_3c[0x20c] = (uint)lVar3 >> 0x12 | uVar8 * 0x4000;
      iVar9 = 3;
      local_3c[0x20d] = uVar8 >> 0x12;
    }
    local_28 = (float)((ulonglong)lVar2 >> 0x20);
    local_4c = (int *)lVar2;
    *local_3c = iVar9;
    if ((*(char *)(DAT_00c7169c + 0x4c5f8) != '\0') && (*(char *)(DAT_00c7169c + 0x4c604) == '\0'))
    {
      local_34[0] = 0;
      if (DAT_00c79a58 == 0) {
        FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
        lVar2 = CONCAT44(local_28,local_4c);
      }
      local_28 = (float)((ulonglong)lVar2 >> 0x20);
      local_4c = (int *)lVar2;
      uVar14 = 4;
      uVar13 = 4;
      FUN_00a78160(local_50,1,local_34,4,4);
      local_14 = 0;
      FUN_008ef1d0(local_50);
      FUN_0090eca0(0x11,uVar13,uVar14);
      local_14 = 1;
      if (((local_4c != (int *)0x0) && (cVar7 = (**(code **)(*local_4c + 0xc))(), cVar7 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(local_50);
      }
    }
    iVar9 = DAT_00c7169c;
    *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
    *(undefined4 *)(iVar9 + 0x4ab98) = 0x42c00000;
  }
  ExceptionList = local_1c;
  return;
}

