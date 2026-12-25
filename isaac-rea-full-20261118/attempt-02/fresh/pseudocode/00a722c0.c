/* Static decompiler output; not original source. Address 0x00a722c0 */

void FUN_00a722c0(void)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  code *extraout_ECX;
  undefined4 uVar7;
  code *pcVar8;
  uint uVar9;
  code *pcVar10;
  void *_Dst;
  void *pvVar11;
  undefined8 uVar12;
  undefined4 local_5c;
  int local_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  int local_3c;
  code *local_38;
  code *local_34;
  undefined4 *local_30;
  undefined8 local_2c;
  undefined8 local_24;
  undefined4 *local_1c;
  code *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1383d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int **)(in_ECX + 0x88) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(in_ECX + 0x88) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc),
     cVar4 != '\0')) {
    uVar9 = 0;
    if (*(int *)(in_ECX + 0x94) - *(int *)(in_ECX + 0x90) >> 3 != 0) {
      do {
        local_24 = CONCAT44(local_24._4_4_,KAGE::System::UserProfileBase::vftable);
        local_24._4_4_ = (int *)FUN_00a23ae0();
        local_8 = 0;
        local_24._0_4_ = KAGE::System::UserProfile::vftable;
        if (((local_24._4_4_ != (int *)0x0) &&
            (*(int *)((int)local_24._4_4_ + 8) != 0 || *(int *)((int)local_24._4_4_ + 0xc) != 0)) &&
           (*(int *)((int)local_24._4_4_ + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_8 = 0xffffffff;
        iVar5 = FUN_00a28590(&local_24);
        local_24 = CONCAT44(local_24._4_4_,KAGE::System::UserProfileBase::vftable);
        if (iVar5 == -1) goto LAB_00a725ee;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(in_ECX + 0x94) - *(int *)(in_ECX + 0x90) >> 3));
    }
    local_38 = (code *)0x0;
    local_34 = (code *)0x0;
    local_30 = (undefined4 *)0x0;
    local_8 = 1;
    FUN_00a285f0(&local_38,0);
    local_1c = (undefined4 *)((int)local_34 - (int)local_38 >> 3);
    local_14 = (undefined4 *)0x0;
    pcVar8 = local_38;
    if (local_1c != (undefined4 *)0x0) {
      do {
        iVar5 = *(int *)(in_ECX + 0x88);
        local_18 = pcVar8;
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar5 + 0x10);
          uVar9 = 0;
          if (*(int *)(iVar5 + 0x14) - iVar2 >> 3 != 0) {
            do {
              uVar12 = FUN_00a23920();
              pcVar8 = extraout_ECX;
              if ((*(int *)(iVar2 + uVar9 * 8) == (int)uVar12) &&
                 (*(int *)(iVar2 + 4 + uVar9 * 8) == (int)((ulonglong)uVar12 >> 0x20))) {
                if (uVar9 != 0xffffffff) goto LAB_00a72464;
                break;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < (uint)(*(int *)(*(int *)(in_ECX + 0x88) + 0x14) - iVar2 >> 3));
          }
        }
        iVar5 = *(int *)(pcVar8 + 4);
        if (iVar5 == 0) {
          local_24 = 0;
          local_24._4_4_ = (int *)0x0;
          local_24._0_4_ = (undefined **)0x0;
          uVar6 = local_24._4_4_;
          uVar7 = (undefined **)local_24;
        }
        else {
          uVar6 = *(undefined4 *)(iVar5 + 0xc);
          uVar7 = *(undefined4 *)(iVar5 + 8);
        }
        local_2c = CONCAT44(uVar6,uVar7);
        FUN_00a2a0b0(in_ECX + 0x10,&local_2c,2);
        pcVar8 = local_18;
LAB_00a72464:
        local_18 = pcVar8 + 8;
        local_14 = (undefined4 *)((int)local_14 + 1);
        pcVar8 = local_18;
      } while (local_14 < local_1c);
    }
    pcVar8 = local_38;
    local_5c = 3;
    local_58 = 0;
    uStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    local_48 = 0;
    local_8._0_1_ = 2;
    local_2c = 0;
    FUN_004267f0(0,&local_2c);
    FUN_00a73100(&local_5c);
    local_8._0_1_ = 1;
    uVar3 = (undefined1)local_8;
    local_8._0_1_ = 1;
    if (local_58 != 0) {
      uVar9 = (iStack_50 - local_58 >> 3) * 8;
      iVar5 = local_58;
      if (0xfff < uVar9) {
        iVar5 = *(int *)(local_58 + -4);
        uVar9 = uVar9 + 0x23;
        if (0x1f < (local_58 - iVar5) - 4U) goto LAB_00a7271d;
      }
      FUN_00aef15c(iVar5,uVar9);
    }
    local_5c = 6;
    local_58 = 0;
    uStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    local_48 = 0;
    local_8._0_1_ = 3;
    local_2c = 1;
    FUN_004267f0(0,&local_2c);
    uStack_4c = *(undefined4 *)(in_ECX + 0x9c);
    local_48 = *(undefined4 *)(in_ECX + 0xa0);
    FUN_00a73100(&local_5c);
    local_8._0_1_ = 1;
    if (local_58 != 0) {
      uVar9 = (iStack_50 - local_58 >> 3) * 8;
      iVar5 = local_58;
      if (0xfff < uVar9) {
        iVar5 = *(int *)(local_58 + -4);
        uVar9 = uVar9 + 0x23;
        uVar3 = (undefined1)local_8;
        if (0x1f < (local_58 - iVar5) - 4U) goto LAB_00a7271d;
      }
      FUN_00aef15c(iVar5,uVar9);
    }
    if (pcVar8 != (code *)0x0) {
      local_8 = 4;
      pcVar10 = pcVar8;
      if (pcVar8 != local_34) {
        do {
          (*(code *)**(undefined4 **)pcVar10)(0);
          pcVar10 = pcVar10 + 8;
        } while (pcVar10 != local_34);
      }
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      uVar9 = ((int)local_30 - (int)pcVar8 >> 3) * 8;
      pcVar10 = pcVar8;
      if (0xfff < uVar9) {
        pcVar10 = *(code **)(pcVar8 + -4);
        uVar9 = uVar9 + 0x23;
        uVar3 = (undefined1)local_8;
        if ((code *)0x1f < pcVar8 + (-4 - (int)pcVar10)) goto LAB_00a7271d;
      }
      FUN_00aef15c(pcVar10,uVar9);
    }
  }
LAB_00a725ee:
  _Dst = (void *)0x0;
  local_44 = 0;
  pcVar8 = (code *)0x0;
  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = (code *)0x0;
  local_34 = (code *)0x0;
  local_30 = (undefined4 *)0x0;
  local_8._0_1_ = 5;
  local_8._1_3_ = 0;
  local_24 = CONCAT44(in_ECX + 0x78,(undefined **)local_24);
  while ((**(code **)(*(int *)(in_ECX + 0x78) + 0xc))(0xffffffff), *(int *)(in_ECX + 0x74) != 0) {
    local_14 = *(undefined4 **)
                (*(int *)(in_ECX + 0x68) +
                (*(int *)(in_ECX + 0x6c) - 1U & *(uint *)(in_ECX + 0x70)) * 4);
    local_44 = *local_14;
    if (&local_40 != (void **)(local_14 + 1)) {
      local_1c = (undefined4 *)local_14[1];
      local_18 = (code *)(local_14[2] - (int)local_1c);
      if ((uint)((int)pcVar8 - (int)_Dst >> 3) < (uint)((int)local_18 >> 3)) {
        FUN_007099a0((int)local_18 >> 3);
        pcVar8 = local_38;
        _Dst = local_40;
      }
      memmove(_Dst,local_1c,(size_t)local_18);
      local_3c = (int)local_18 + (int)_Dst;
    }
    local_30 = (undefined4 *)local_14[5];
    local_34 = (code *)local_14[4];
    iVar5 = *(int *)(*(int *)(in_ECX + 0x68) +
                    (*(int *)(in_ECX + 0x6c) - 1U & *(uint *)(in_ECX + 0x70)) * 4);
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    local_1c = local_30;
    local_18 = local_34;
    FUN_00426980();
    piVar1 = (int *)(in_ECX + 0x74);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
    }
    else {
      *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + 1;
    }
    (**(code **)(*(int *)(in_ECX + 0x78) + 0x10))();
    (*local_18)(0,in_ECX + 0x10,local_1c);
  }
  (**(code **)(*local_24._4_4_ + 0x10))();
  if (_Dst != (void *)0x0) {
    uVar9 = (int)pcVar8 - (int)_Dst & 0xfffffff8;
    pvVar11 = _Dst;
    if (0xfff < uVar9) {
      pvVar11 = *(void **)((int)_Dst + -4);
      uVar9 = uVar9 + 0x23;
      uVar3 = (undefined1)local_8;
      if (0x1f < (uint)((int)_Dst + (-4 - (int)pvVar11))) {
LAB_00a7271d:
        local_8._0_1_ = uVar3;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar11,uVar9);
  }
  ExceptionList = local_10;
  return;
}

