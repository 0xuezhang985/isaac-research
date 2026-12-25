/* Static decompiler output; not original source. Address 0x0090d640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090d640(char param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  uint *puVar11;
  undefined4 local_94;
  undefined4 uStack_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  uint local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b09285;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_88 = *(int *)(DAT_00c71678 + 0x18300) + 0x1218;
  local_7c = in_ECX;
  puVar5 = &stack0xfffffffc;
  if (param_1 != '\0') {
    FUN_00418230(local_24);
    FUN_004186c0(0);
    puVar5 = puStack_20;
  }
  puStack_20 = puVar5;
  iVar4 = local_7c;
  uVar10 = *(uint *)(local_7c + 0x34);
  local_80 = *(int *)(local_7c + 0x38) + uVar10;
  piVar7 = *(int **)(local_7c + 0x28);
  while( true ) {
    if (uVar10 == local_80) {
      FUN_00a58040(0);
      local_14 = 0;
      (**(code **)((int)local_58 + 8))();
      (**(code **)((int)local_58 + 4))(0,0xffffffff);
      local_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      local_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      local_14 = 1;
      FUN_0091b130(DAT_00c7169c + 0x14,local_7c + 0x1018);
      puVar1 = (uint *)(local_7c + 0xc);
      _Find_lower_bound<>(&local_94,puVar1);
      if (((*(char *)(local_8c + 0xd) == '\0') && (*(uint *)(local_8c + 0x10) <= *puVar1)) &&
         (local_8c != *(int *)(local_7c + 0x3c))) {
        piVar7 = (int *)FUN_00915790(&local_84,puVar1);
        if (*(int *)(*piVar7 + 0x14) != 0) {
          piVar7 = (int *)FUN_00915790(&local_84,puVar1);
          iVar6 = *(int *)(*piVar7 + 0x14);
          if (DAT_00c7de78 == 0) {
            puVar11 = &DAT_00c7f618;
          }
          else {
            puVar11 = (uint *)(DAT_00c7de78 + 0x30);
          }
          if (iVar6 != 0) {
            uVar2 = *(uint *)(iVar6 + -4);
            uVar10 = *puVar11;
            *puVar11 = *puVar11 - uVar2;
            puVar11[1] = puVar11[1] - (uint)(uVar10 < uVar2);
            free((void *)(iVar6 + -4));
          }
          local_14 = CONCAT31(local_14._1_3_,1);
          piVar7 = (int *)FUN_00915790(&local_84,puVar1);
          *(undefined4 *)(*piVar7 + 0x14) = 0;
        }
        FUN_00914340(puVar1);
      }
      local_84 = 0;
      local_80 = 0;
      uVar8 = FUN_0091acc0(&local_80);
      piVar7 = (int *)FUN_00915790(&uStack_90,local_7c + 0xc);
      iVar6 = *piVar7;
      *(undefined4 *)(iVar6 + 0x14) = uVar8;
      *(uint *)(iVar6 + 0x18) = local_80;
      local_80 = FUN_00683580(0,0);
      uVar10 = *(uint *)(iVar4 + 0x30);
      local_94 = *(undefined4 *)(local_7c + 0xc);
      uStack_90 = *(undefined4 *)(local_88 + 0xf0);
      iVar6 = *(int *)(iVar4 + 0x38);
      if (uVar10 <= iVar6 + 1U) {
        FUN_007530f0(iVar6);
        uVar10 = *(uint *)(iVar4 + 0x30);
        iVar6 = *(int *)(iVar4 + 0x38);
      }
      *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) & uVar10 - 1;
      uVar10 = iVar6 + *(int *)(iVar4 + 0x34) & uVar10 - 1;
      iVar9 = *(int *)(iVar4 + 0x2c);
      iVar6 = uVar10 * 4;
      if (*(int *)(iVar9 + uVar10 * 4) == 0) {
        uVar8 = FUN_00a0f4c0(0xc);
        *(undefined4 *)(iVar6 + *(int *)(iVar4 + 0x2c)) = uVar8;
        iVar9 = *(int *)(iVar4 + 0x2c);
      }
      puVar3 = *(undefined8 **)(iVar9 + iVar6);
      *puVar3 = CONCAT44(uStack_90,local_94);
      *(uint *)(puVar3 + 1) = local_80;
      *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + 1;
      local_30 = KAGE::Filesys::StreamBase::vftable;
      local_58 = KAGE::Filesys::BufferedStreamBase::vftable;
      local_54 = 0;
      local_50 = 0;
      local_48 = local_4c;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      FUN_007dcd30();
      ExceptionList = local_1c;
      return;
    }
    if (piVar7 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar7;
    }
    if (**(int **)(*(int *)(iVar6 + 4) + (*(int *)(iVar6 + 8) - 1U & uVar10) * 4) ==
        *(int *)(local_7c + 0xc)) break;
    uVar10 = uVar10 + 1;
  }
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(*(int *)(*(int *)(*piVar7 + 4) + (*(int *)(*piVar7 + 8) - 1U & uVar10) * 4) + 4)
         = *(undefined4 *)(local_88 + 0xf0);
    ExceptionList = local_1c;
    return;
  }
  *(undefined4 *)(*(int *)(_DAT_00000004 + (_DAT_00000008 - 1U & uVar10) * 4) + 4) =
       *(undefined4 *)(local_88 + 0xf0);
  ExceptionList = local_1c;
  return;
}

