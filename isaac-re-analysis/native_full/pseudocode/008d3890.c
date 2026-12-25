/* Static decompiler output; not original source. Address 0x008d3890 */

void FUN_008d3890(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 local_74 [8];
  int local_6c;
  int local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int local_3c;
  undefined4 *local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b05d65;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_48 = in_ECX;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    local_44 = (int *)0xffffffff;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    local_44 = (int *)FUN_0090aeb0(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  }
  if ((uint)(in_ECX[7] - in_ECX[6]) < 4) {
    local_2c = 0;
  }
  else {
    local_2c = *(int *)(in_ECX[6] + in_ECX[9] * 4);
  }
  puVar11 = (undefined4 *)0x0;
  local_30 = 0;
  local_68 = 0;
  local_64 = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
  local_14 = 0;
  local_34 = 0;
  local_3c = *(int *)(local_2c + 0x1df0);
  iVar6 = *(int *)(local_2c + 0x1dec);
  iVar8 = local_3c - iVar6 >> 0x1f;
  local_40 = (int *)iVar6;
  if ((local_3c - iVar6) / 0x1c + iVar8 != iVar8) {
    local_28 = 0;
    do {
      iVar8 = local_2c;
      if ((*(char *)(local_28 + 4 + iVar6) == '\0') &&
         (cVar4 = FUN_007706e0(*(undefined4 *)(local_28 + 8 + iVar6),0), cVar4 != '\0')) {
        puVar5 = (undefined4 *)(*(int *)(iVar8 + 0x1dec) + local_28);
        if (puVar11 == local_38) {
          FUN_00722330(puVar11,puVar5);
          local_38 = local_60;
          puVar11 = local_64;
        }
        else {
          uVar7 = puVar5[1];
          uVar2 = puVar5[2];
          uVar3 = puVar5[3];
          *puVar11 = *puVar5;
          puVar11[1] = uVar7;
          puVar11[2] = uVar2;
          puVar11[3] = uVar3;
          uVar7 = puVar5[5];
          puVar11[4] = puVar5[4];
          puVar11[5] = uVar7;
          puVar11[6] = puVar5[6];
          local_64 = puVar11 + 7;
          puVar11 = local_64;
        }
      }
      local_28 = local_28 + 0x1c;
      local_34 = local_34 + 1;
      local_3c = *(int *)(iVar8 + 0x1df0);
      iVar6 = *(int *)(iVar8 + 0x1dec);
    } while (local_34 < (uint)((local_3c - iVar6) / 0x1c));
    local_30 = local_68;
    in_ECX = local_48;
    local_40 = (int *)iVar6;
  }
  local_3c = local_3c - (int)local_40;
  local_34 = 0;
  if (local_3c / 0x1c + (local_3c >> 0x1f) != local_3c >> 0x1f) {
    local_28 = 0;
    piVar9 = local_40;
    local_68 = local_30;
    do {
      iVar6 = local_2c;
      if ((*(char *)(local_28 + 4 + (int)piVar9) == '\x01') &&
         (cVar4 = FUN_00771550(*(undefined4 *)(local_28 + 8 + (int)piVar9),0), cVar4 != '\0')) {
        puVar5 = (undefined4 *)(*(int *)(iVar6 + 0x1dec) + local_28);
        if (puVar11 == local_38) {
          FUN_00722330(puVar11,puVar5);
          local_38 = local_60;
          puVar11 = local_64;
        }
        else {
          uVar7 = puVar5[1];
          uVar2 = puVar5[2];
          uVar3 = puVar5[3];
          *puVar11 = *puVar5;
          puVar11[1] = uVar7;
          puVar11[2] = uVar2;
          puVar11[3] = uVar3;
          uVar7 = puVar5[5];
          puVar11[4] = puVar5[4];
          puVar11[5] = uVar7;
          puVar11[6] = puVar5[6];
          local_64 = puVar11 + 7;
          puVar11 = local_64;
        }
      }
      local_28 = local_28 + 0x1c;
      local_34 = local_34 + 1;
      piVar9 = *(int **)(local_2c + 0x1dec);
    } while (local_34 < (uint)((*(int *)(local_2c + 0x1df0) - (int)piVar9) / 0x1c));
    local_30 = local_68;
    in_ECX = local_48;
  }
  piVar1 = local_44;
  piVar9 = (int *)in_ECX[0xd];
  local_28 = ((int)puVar11 - local_30) / 0x1c;
  local_68 = local_30;
  local_40 = piVar9;
  if (local_28 == 0) {
    in_ECX[0xc] = 0;
    in_ECX[0xd] = 0;
    in_ECX[0xe] = 0;
    FUN_0040c7f0(0);
    iVar6 = FUN_0040b430("ItemsArrowUp");
    *(undefined1 *)(iVar6 + 0x74) = 0;
    iVar6 = FUN_0040b430("ItemsArrowDown");
    *(undefined1 *)(iVar6 + 0x74) = 0;
    goto LAB_008d3fcb;
  }
  if (in_ECX[5] == 0) {
    iVar6 = in_ECX[0x192];
    if ((iVar6 == 1) || ((0x1e < iVar6 && (iVar6 == (iVar6 / 0xf) * 0xf)))) {
      local_3c = 0x14;
      cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(local_44,FUN_00a20940,&local_3c,0,0);
      if (cVar4 == '\0') {
        local_34 = 0x15;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(piVar1,FUN_00a20940,&local_34,0,0);
        if (cVar4 == '\0') goto LAB_008d3bc8;
        iVar6 = local_28 + -1;
        if (in_ECX[0xd] + 1 < local_28 + -1) {
          iVar6 = in_ECX[0xd] + 1;
        }
      }
      else {
        iVar6 = 0;
        if (0 < in_ECX[0xd] + -1) {
          iVar6 = in_ECX[0xd] + -1;
        }
      }
      in_ECX[0xd] = iVar6;
    }
LAB_008d3bc8:
    piVar9 = local_44;
    iVar6 = in_ECX[0x193];
    if ((iVar6 == 1) || ((0x1e < iVar6 && (iVar6 == (iVar6 / 0xf) * 0xf)))) {
      local_4c = 0x16;
      cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(local_44,FUN_00a20940,&local_4c,0,0);
      if (cVar4 == '\0') {
        local_50 = 0x17;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(piVar9,FUN_00a20940,&local_50,0,0);
        if ((cVar4 != '\0') && (in_ECX[0xd] + *in_ECX <= local_28 + -1)) {
          in_ECX[0xd] = in_ECX[0xd] + *in_ECX;
        }
      }
      else if (*in_ECX <= in_ECX[0xd]) {
        iVar8 = in_ECX[0xd] - *in_ECX;
        iVar6 = 0;
        if (0 < iVar8) {
          iVar6 = iVar8;
        }
        in_ECX[0xd] = iVar6;
      }
    }
    piVar9 = (int *)in_ECX[0xd];
    iVar6 = in_ECX[0xc];
    if ((int)piVar9 < iVar6) {
      iVar8 = 0;
      if (0 < iVar6 + -6) {
        iVar8 = iVar6 + -6;
      }
    }
    else {
      if ((int)piVar9 < in_ECX[2] + iVar6) goto LAB_008d3caf;
      iVar8 = local_28 + -1;
      if (iVar6 + 6 < local_28 + -1) {
        iVar8 = iVar6 + 6;
      }
    }
    in_ECX[0xc] = iVar8;
  }
LAB_008d3caf:
  piVar1 = (int *)in_ECX[0xe];
  if (piVar1 == (int *)0x0) {
LAB_008d3d91:
    piVar1 = *(int **)(local_30 + 8 + (int)piVar9 * 0x1c);
    if (*(char *)(local_30 + 4 + (int)piVar9 * 0x1c) == '\0') {
      local_44 = (int *)(DAT_00c7169c + 0x2a530);
      local_54 = piVar1;
      FUN_004288a0(local_74,&local_54);
      if (((*(char *)(local_6c + 0xd) == '\0') && (*(int *)(local_6c + 0x10) <= (int)piVar1)) &&
         (local_6c != *local_44)) {
        piVar9 = (int *)(local_6c + 0x14);
      }
      else {
        piVar9 = local_44 + 8;
      }
      in_ECX[0xe] = (int)piVar9;
      FUN_0084e200(local_2c,0);
      uVar10 = *(uint *)(in_ECX[0xe] + 4);
      if (DAT_00c71678 == 0) {
        if ((int)uVar10 < 0) goto LAB_008d3f32;
      }
      else if ((int)uVar10 < 0) {
        if (((int)uVar10 < 0) &&
           ((int)~uVar10 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)
           ) {
          iVar6 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar10 * 4);
        }
        else {
          iVar6 = 0;
        }
        goto LAB_008d3ede;
      }
      if ((int)uVar10 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) {
        iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar10 * 4);
        goto LAB_008d3ede;
      }
LAB_008d3f32:
      FUN_0040c7f0(0);
    }
    else {
      local_44 = (int *)((uint)piVar1 & 0xffff7fff);
      FUN_004288a0(local_5c,&local_44);
      if ((*(char *)((int)local_54 + 0xd) != '\0') ||
         (piVar9 = local_54, (int)((uint)piVar1 & 0xffff7fff) < local_54[4])) {
        piVar9 = *(int **)(DAT_00c7169c + 0x2a538);
      }
      if (piVar9 == *(int **)(DAT_00c7169c + 0x2a538)) {
        piVar9 = (int *)(DAT_00c7169c + 0x2a550);
      }
      else {
        piVar9 = piVar9 + 5;
      }
      in_ECX[0xe] = (int)piVar9;
      FUN_0084e200(local_2c,0);
      uVar10 = *(uint *)(in_ECX[0xe] + 4) & 0x7fff;
      if (*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <= (int)uVar10)
      goto LAB_008d3f32;
      iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar10 * 4);
LAB_008d3ede:
      if (iVar6 == 0) goto LAB_008d3f32;
      puVar11 = (undefined4 *)(iVar6 + 0x38);
      if (0xf < *(uint *)(iVar6 + 0x4c)) {
        puVar11 = (undefined4 *)*puVar11;
      }
      uVar7 = FUN_009588a0(local_58,puVar11);
      local_14._0_1_ = 1;
      FUN_0040c3b0(uVar7);
      local_14._0_1_ = 2;
      if (((local_54 != (int *)0x0) && (cVar4 = (**(code **)(*local_54 + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_58);
      }
      local_14 = (uint)local_14._1_3_ << 8;
    }
    in_ECX[0x11] = 0;
    iVar6 = in_ECX[0xe];
    piVar9 = (int *)local_48[0xd];
    local_48[0x12] =
         (*(int *)(iVar6 + 0x24) - *(int *)(iVar6 + 0x20)) / 0x68 +
         (*(int *)(iVar6 + 0x30) - *(int *)(iVar6 + 0x2c)) / 0x68;
    in_ECX = local_48;
  }
  else if (*piVar1 == 0) {
    if (piVar1[1] != *(int *)(local_30 + 8 + (int)piVar9 * 0x1c)) goto LAB_008d3d91;
  }
  else if ((*piVar1 == 1) &&
          (local_54 = piVar9, piVar1[1] != *(int *)(local_30 + 8 + (int)piVar9 * 0x1c)))
  goto LAB_008d3d91;
  if (piVar9 != local_40) {
    local_48 = (int *)0x11a;
    FUN_00956780();
    FUN_0092dc30(local_48,0x3f800000,2,0,0x3f800000,0);
  }
  local_21 = 0 < in_ECX[0xc];
  iVar6 = FUN_0040b430("ItemsArrowUp");
  *(undefined1 *)(iVar6 + 0x74) = local_21;
  local_21 = (uint)in_ECX[2] < (uint)(local_28 - in_ECX[0xc]);
  iVar6 = FUN_0040b430("ItemsArrowDown");
  *(undefined1 *)(iVar6 + 0x74) = local_21;
LAB_008d3fcb:
  if (local_30 != 0) {
    uVar10 = (((int)local_38 - local_30) / 0x1c) * 0x1c;
    iVar6 = local_30;
    if (0xfff < uVar10) {
      iVar6 = *(int *)(local_30 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (local_30 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar10);
  }
  ExceptionList = local_1c;
  return;
}

