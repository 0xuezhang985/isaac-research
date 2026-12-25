/* Static decompiler output; not original source. Address 0x009c4100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009c4100(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 *in_ECX;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined4 uVar17;
  double dVar18;
  int local_7c;
  int local_78;
  int *local_70;
  int *local_6c;
  undefined4 *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int **local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined1 local_3d;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0ee1d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_68 = in_ECX;
  FUN_00407f10(local_24);
  FUN_00407f10();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  if (DAT_00c72a20 == 0) {
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x18;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/InviteWidget.anm2",0x19);
    local_14 = 2;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      pcVar13 = local_3c[0];
      if ((0xfff < local_28 + 1) &&
         (pcVar13 = *(char **)(local_3c[0] + -4), (char *)0x1f < local_3c[0] + (-4 - (int)pcVar13)))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      FUN_00aef15c(pcVar13);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x18;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/InviteWidget.anm2",0x19);
    local_14 = 3;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      pcVar13 = local_3c[0];
      if ((0xfff < local_28 + 1) &&
         (pcVar13 = *(char **)(local_3c[0] + -4), (char *)0x1f < local_3c[0] + (-4 - (int)pcVar13)))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      FUN_00aef15c(pcVar13);
    }
    in_ECX[0x93] = 0x3f400000;
  }
  else {
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x27;
    local_28 = 0x2f;
    builtin_strncpy(local_3c[0],"gfx/ui/main menu/InviteFriendsMenu.anm2",0x28);
    local_14 = 0;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      pcVar13 = local_3c[0];
      if ((0xfff < local_28 + 1) &&
         (pcVar13 = *(char **)(local_3c[0] + -4), (char *)0x1f < local_3c[0] + (-4 - (int)pcVar13)))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      FUN_00aef15c(pcVar13);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x27;
    local_28 = 0x2f;
    builtin_strncpy(local_3c[0],"gfx/ui/main menu/InviteFriendsMenu.anm2",0x28);
    local_14 = 1;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      pcVar13 = local_3c[0];
      if ((0xfff < local_28 + 1) &&
         (pcVar13 = *(char **)(local_3c[0] + -4), (char *)0x1f < local_3c[0] + (-4 - (int)pcVar13)))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      FUN_00aef15c(pcVar13);
    }
  }
  pbVar6 = (byte *)in_ECX[0x53];
  if (pbVar6 == (byte *)0x0) {
LAB_009c4468:
    cVar5 = FUN_0040a5d0("Cursor",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x57) = 1;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar6 = *(byte **)pbVar6;
    }
    pcVar13 = "Cursor";
    do {
      bVar1 = *pbVar6;
      bVar16 = bVar1 < (byte)*pcVar13;
      if (bVar1 != *pcVar13) {
LAB_009c4450:
        uVar7 = -(uint)bVar16 | 1;
        goto LAB_009c4455;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar16 = bVar1 < (byte)pcVar13[1];
      if (bVar1 != pcVar13[1]) goto LAB_009c4450;
      pbVar6 = pbVar6 + 2;
      pcVar13 = pcVar13 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009c4455:
    if ((uVar7 != 0) ||
       ((*(char *)(in_ECX[0x53] + 0x34) != '\0' && (*(char *)(in_ECX + 0x57) == '\0'))))
    goto LAB_009c4468;
  }
  iVar10 = DAT_00c72a20;
  in_ECX[0x94] = 8;
  if (iVar10 == 0) {
    uVar8 = 0x41400000;
  }
  else {
    uVar8 = 0x41800000;
  }
  in_ECX[0x95] = uVar8;
  uVar8 = 0x40800000;
  if (iVar10 == 0) {
    uVar17 = 0x40400000;
  }
  else {
    uVar17 = 0x40800000;
  }
  in_ECX[0x96] = uVar17;
  if (iVar10 == 0) {
    uVar8 = 0x40000000;
  }
  in_ECX[0x97] = uVar8;
  uVar8 = 0x60;
  in_ECX[0x98] = 0x41c00000;
  *in_ECX = 1;
  if (iVar10 != 0) {
    uVar8 = 0xa4;
  }
  in_ECX[0x99] = uVar8;
  pbVar6 = (byte *)in_ECX[0xe];
  if (pbVar6 == (byte *)0x0) {
LAB_009c455f:
    cVar5 = FUN_0040a5d0("Appear",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x12) = 1;
    }
  }
  else {
    pbVar9 = pbVar6;
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar9 = *(byte **)pbVar6;
    }
    pcVar13 = "Appear";
    do {
      bVar1 = *pbVar9;
      bVar16 = bVar1 < (byte)*pcVar13;
      if (bVar1 != *pcVar13) {
LAB_009c4544:
        uVar7 = -(uint)bVar16 | 1;
        goto LAB_009c4549;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar16 = bVar1 < (byte)pcVar13[1];
      if (bVar1 != pcVar13[1]) goto LAB_009c4544;
      pbVar9 = pbVar9 + 2;
      pcVar13 = pcVar13 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009c4549:
    if ((uVar7 != 0) || ((pbVar6[0x34] != 0 && (*(char *)(in_ECX + 0x12) == '\0'))))
    goto LAB_009c455f;
  }
  iVar10 = in_ECX[0x91];
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x91,*(undefined4 *)(iVar10 + 4));
  *(int *)(iVar10 + 4) = iVar10;
  *(int *)iVar10 = iVar10;
  *(int *)(iVar10 + 8) = iVar10;
  in_ECX[0x92] = 0;
  FUN_00a56ea0(&local_7c,1);
  local_14 = 4;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_60 = (int *)FUN_00a0f4c0();
  *local_60 = (int)local_60;
  local_60[1] = (int)local_60;
  local_14._0_1_ = 5;
  uVar7 = 0;
  local_4c = local_60;
  if (local_78 - local_7c >> 3 != 0) {
    do {
      iVar10 = (**(code **)(*(int *)(local_7c + uVar7 * 8) + 8))();
      piVar15 = local_4c;
      if (iVar10 != 0) {
        local_5c = (int *)local_7c;
        if (local_48 == (int *)0xfffffff) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list too long");
        }
        local_58 = &local_4c;
        local_14._0_1_ = 6;
        local_54 = (int *)0x0;
        puVar11 = (undefined4 *)FUN_00a0f4c0();
        local_54 = (int *)0x0;
        puVar11[2] = KAGE::System::UserProfileBase::vftable;
        puVar11[3] = *(undefined4 *)((int)local_5c + 4 + uVar7 * 8);
        puVar11[2] = KAGE::System::UserProfile::vftable;
        local_48 = (int *)((int)local_48 + 1);
        puVar2 = (undefined4 *)piVar15[1];
        *puVar11 = piVar15;
        puVar11[1] = puVar2;
        piVar15[1] = (int)puVar11;
        *puVar2 = puVar11;
        local_14._0_1_ = 5;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(local_78 - local_7c >> 3));
  }
  local_5c = local_48;
  local_60 = local_4c;
  if ((local_48 != (int *)0x0) && (local_48 != (int *)0x1)) {
    local_6c = (int *)FUN_008e33c0();
    local_70 = (int *)FUN_008e33c0();
    piVar15 = local_6c;
    local_44 = (int *)*local_60;
    pcVar13 = (char *)(**(code **)(local_44[2] + 4))();
    pcVar12 = (char *)(**(code **)(piVar15[2] + 4))();
    iVar10 = _stricmp(pcVar12,pcVar13);
    local_50 = piVar15;
    if (iVar10 < 0) {
      local_5c = piVar15;
    }
    else {
      local_5c = local_44;
      do {
        local_44 = (int *)*local_44;
        if (local_44 == piVar15) goto LAB_009c480b;
        pcVar13 = (char *)(**(code **)(local_44[2] + 4))();
        pcVar12 = (char *)(**(code **)(piVar15[2] + 4))();
        iVar10 = _stricmp(pcVar12,pcVar13);
      } while (-1 < iVar10);
    }
    do {
      local_54 = local_44 + 2;
      piVar15 = local_50;
      local_64 = local_50;
      do {
        piVar15 = (int *)*piVar15;
        local_50 = piVar15;
        if (piVar15 == local_70) break;
        pcVar13 = (char *)(**(code **)(*local_54 + 4))();
        pcVar12 = (char *)(**(code **)(piVar15[2] + 4))();
        iVar10 = _stricmp(pcVar12,pcVar13);
      } while (iVar10 < 0);
      puVar2 = (undefined4 *)local_64[1];
      *puVar2 = piVar15;
      puVar11 = (undefined4 *)piVar15[1];
      *puVar11 = local_44;
      puVar3 = (undefined4 *)local_44[1];
      *puVar3 = local_64;
      local_44[1] = (int)puVar11;
      piVar15[1] = (int)puVar2;
      local_64[1] = (int)puVar3;
      if (piVar15 == local_70) goto LAB_009c480b;
      do {
        local_44 = (int *)*local_44;
        if (local_44 == piVar15) goto LAB_009c480b;
        pcVar13 = (char *)(**(code **)(local_44[2] + 4))();
        pcVar12 = (char *)(**(code **)(piVar15[2] + 4))();
        iVar10 = _stricmp(pcVar12,pcVar13);
        piVar15 = local_50;
      } while (-1 < iVar10);
    } while( true );
  }
LAB_009c4819:
  local_50 = local_68 + 0x8b;
  puVar2 = (undefined4 *)local_68[0x8c];
  puVar11 = (undefined4 *)*local_50;
  local_14._0_1_ = 8;
  local_54 = puVar2;
  if (puVar11 != puVar2) {
    do {
      (**(code **)*puVar11)();
      puVar11 = puVar11 + 2;
    } while (puVar11 != puVar2);
    puVar11 = (undefined4 *)*local_50;
  }
  local_14 = CONCAT31(local_14._1_3_,5);
  local_50[1] = (int)puVar11;
  if ((int *)(local_50[2] - *local_50 >> 3) < local_48) {
    if ((int *)0x1fffffff < local_48) {
      FUN_00415bc0();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_009c5810();
    puVar11 = (undefined4 *)local_50[1];
  }
  piVar15 = (int *)*local_4c;
  piVar14 = local_50;
  if (piVar15 != local_4c) {
    do {
      puVar11 = local_68;
      puVar2 = (undefined4 *)local_68[0x8c];
      if (puVar2 == (undefined4 *)local_68[0x8d]) {
        FUN_009c59a0(puVar2,piVar15 + 2);
        puVar11 = (undefined4 *)puVar11[0x8c];
        piVar14 = local_50;
      }
      else {
        *puVar2 = KAGE::System::UserProfileBase::vftable;
        puVar2[1] = piVar15[3];
        *puVar2 = KAGE::System::UserProfile::vftable;
        piVar14[1] = piVar14[1] + 8;
        puVar11 = (undefined4 *)piVar14[1];
      }
      piVar15 = (int *)*piVar15;
    } while (piVar15 != local_4c);
  }
  local_54 = (int *)((float)((double)((int)puVar11 - *piVar14 >> 3) +
                            (double)(&DAT_00bacb00)[-((int)puVar11 - *piVar14 >> 0x1f)]) /
                    (float)((double)(int)local_68[0x94] +
                           (double)(&DAT_00bacb00)[-((int)local_68[0x94] >> 0x1f)]));
  dVar18 = ceil((double)(float)local_54);
  local_54 = (int *)(float)dVar18;
  local_3d = 1 < (int)dVar18;
  iVar10 = FUN_0040b430();
  *(undefined1 *)(iVar10 + 0x74) = local_3d;
  local_54 = (int *)((float)((double)((int)(local_68[0x8c] - local_68[0x8b]) >> 3) +
                            (double)(&DAT_00bacb00)
                                    [-((int)(local_68[0x8c] - local_68[0x8b]) >> 0x1f)]) /
                    (float)((double)(int)local_68[0x94] +
                           (double)(&DAT_00bacb00)[-((int)local_68[0x94] >> 0x1f)]));
  dVar18 = ceil((double)(float)local_54);
  local_54 = (int *)(float)dVar18;
  local_3d = 1 < (int)dVar18;
  iVar10 = FUN_0040b430();
  *(undefined1 *)(iVar10 + 0x74) = local_3d;
  *(undefined4 *)local_4c[1] = 0;
  puVar2 = (undefined4 *)*local_4c;
  while (puVar2 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)*puVar2;
    local_14._0_1_ = 9;
    (**(code **)puVar2[2])();
    FUN_00aef15c(puVar2,0x10);
    puVar2 = puVar11;
  }
  local_14._0_1_ = 4;
  FUN_00aef15c(local_4c,0x10);
  FUN_008ef120();
  ExceptionList = local_1c;
  return;
LAB_009c480b:
  *local_60 = (int)local_5c;
  goto LAB_009c4819;
}

