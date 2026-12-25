/* Static decompiler output; not original source. Address 0x00917fd0 */

/* WARNING: Removing unreachable block (ram,0x009183d2) */
/* WARNING: Removing unreachable block (ram,0x009183e4) */
/* WARNING: Removing unreachable block (ram,0x009183f4) */
/* WARNING: Removing unreachable block (ram,0x009183fa) */

void FUN_00917fd0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int in_ECX;
  int *piVar10;
  undefined4 in_EDX;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  undefined **local_74;
  undefined ***local_70;
  undefined1 *local_6c;
  undefined **local_68;
  uint local_64;
  byte local_60;
  int *local_5c;
  uint local_58;
  undefined4 local_54;
  int *local_50;
  undefined **local_4c;
  uint local_48;
  undefined8 local_44;
  int local_38;
  undefined4 local_34;
  uint local_30;
  undefined8 local_2c;
  int *local_20;
  uint local_1c;
  uint local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar7 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09e6f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar10 = (int *)(in_ECX + 0x28);
  local_1c = 0;
  local_54 = in_EDX;
  local_50 = piVar10;
  (**(code **)(*piVar10 + 0x14))(&local_1c,4,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(uint *)(iVar7 + 0x4b3e4) = local_1c;
  FUN_00a112c0(1,"Joining existing game on frame %d\n",*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
  iVar7 = DAT_00c7169c;
  piVar14 = (int *)(DAT_00c7169c + 0x4b278);
  local_11 = 0;
  (**(code **)(*piVar10 + 0x14))(&local_11,1,1);
  puVar1 = *(undefined4 **)(iVar7 + 0x4b27c);
  puVar6 = (undefined4 *)*piVar14;
  if (puVar6 != puVar1) {
    do {
      *puVar6 = KAGE::System::UserProfileBase::vftable;
      puVar6 = puVar6 + 5;
    } while (puVar6 != puVar1);
    puVar6 = (undefined4 *)*piVar14;
  }
  *(undefined4 **)(iVar7 + 0x4b27c) = puVar6;
  for (local_30 = (uint)local_11; local_30 != 0; local_30 = local_30 - 1) {
    local_64 = 0;
    local_68 = KAGE::System::UserProfile::vftable;
    local_60 = 0;
    local_5c = (int *)0x0;
    local_58 = 5;
    local_8 = 0;
    local_2c = 0;
    (**(code **)(*piVar10 + 0x14))(&local_2c,8,1);
    local_44 = local_2c;
    local_4c = KAGE::System::UserProfileBase::vftable;
    local_48 = FUN_00a23ae0();
    local_8._0_1_ = 1;
    local_4c = KAGE::System::UserProfile::vftable;
    if (((local_48 != 0) && (*(int *)(local_48 + 8) != 0 || *(int *)(local_48 + 0xc) != 0)) &&
       (*(int *)(local_48 + 0x14) == 0)) {
      FUN_00a23610();
    }
    uVar8 = local_48;
    local_8 = (uint)local_8._1_3_ << 8;
    local_4c = KAGE::System::UserProfileBase::vftable;
    local_20 = (int *)0x0;
    local_64 = local_48;
    (**(code **)(*piVar10 + 0x14))(&local_20,4,1);
    local_5c = local_20;
    local_11 = 0;
    (**(code **)(*piVar10 + 0x14))(&local_11,1,1);
    local_60 = local_11;
    local_1c = 0;
    (**(code **)(*piVar10 + 0x14))(&local_1c,4,1);
    puVar1 = *(undefined4 **)(iVar7 + 0x4b27c);
    local_58 = local_1c;
    if (puVar1 == *(undefined4 **)(iVar7 + 0x4b280)) {
      FUN_008ef230(puVar1,&local_68);
    }
    else {
      *(byte *)(puVar1 + 2) = local_11;
      puVar1[1] = uVar8;
      *puVar1 = KAGE::System::UserProfile::vftable;
      puVar1[3] = local_20;
      puVar1[4] = local_1c;
      *(int *)(iVar7 + 0x4b27c) = *(int *)(iVar7 + 0x4b27c) + 0x14;
    }
    local_8 = 0xffffffff;
  }
  local_1c = 0;
  (**(code **)(*piVar10 + 0x14))(&local_1c,4,1);
  local_20 = (int *)0x0;
  (**(code **)(*piVar10 + 0x14))(&local_20,4,1);
  piVar14 = local_20;
  iVar7 = FUN_00a0f4e0();
  local_30 = FUN_00a0f4e0();
  (**(code **)(*piVar10 + 0x14))(iVar7,piVar14,1);
  if (DAT_00c7de50 == 0) {
    uVar8 = FUN_00a0f4c0(0xc);
    local_8 = 2;
    local_48 = uVar8;
    if (uVar8 == 0) {
      DAT_00c7de50 = 0;
    }
    else {
      uVar9 = FUN_00a0f4e0();
      *(undefined4 *)(uVar8 + 8) = uVar9;
      DAT_00c7de50 = uVar8;
    }
    local_8 = 0xffffffff;
  }
  FUN_00a850f0();
  uVar8 = FUN_00a85320(local_30,iVar7,local_20);
  if (local_1c < uVar8) {
    FUN_00a112c0(0x10,"Buffer overflow");
  }
  if (iVar7 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar11 = &DAT_00c7f618;
    }
    else {
      puVar11 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar2 = *(uint *)(iVar7 + -4);
    uVar8 = *puVar11;
    *puVar11 = *puVar11 - uVar2;
    puVar11[1] = puVar11[1] - (uint)(uVar8 < uVar2);
    free((void *)(iVar7 + -4));
  }
  local_74 = KAGE::Filesys::BufferedStream::vftable;
  local_8 = 4;
  FUN_009c79a0();
  local_70 = &local_74;
  *(undefined ****)(DAT_00c7169c + 0x20dc8) = local_70;
  local_6c = &DAT_00b1a4ec;
  local_68 = (undefined **)0x0;
  local_58 = 1;
  local_64 = 0;
  local_60 = 0;
  local_5c = (int *)0xfedcba76;
  FUN_009cc1a0(&local_70,0);
  *(undefined4 *)(DAT_00c7169c + 0x20dc8) = 0;
  local_8 = 0xffffffff;
  local_74 = KAGE::Filesys::StreamBase::vftable;
  local_11 = 0;
  (**(code **)(*piVar10 + 0x14))(&local_11,1,1);
  local_18 = (uint)local_11;
  do {
    if (local_18 == 0) {
      local_18 = 0;
      (**(code **)(*piVar10 + 0x14))(&local_18,4,1);
      DAT_00c34f04 = local_18;
      (**(code **)(*piVar10 + 0x14))(&DAT_00c7ac70,4,0x270);
      local_11 = 0;
      (**(code **)(*piVar10 + 0x14))(&local_11,1,1);
      uVar8 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
      }
      if (uVar8 != (local_11 & 1)) {
        *(int *)(DAT_00c7169c + 0x4abbc) = *(int *)(DAT_00c7169c + 0x4abbc) + 1;
      }
      local_18 = 0;
      (**(code **)(*piVar10 + 0x14))(&local_18,4,1);
      FUN_006ef8f0(local_18);
      local_11 = 0;
      (**(code **)(*piVar10 + 0x14))(&local_11,1,1);
      *(uint *)(DAT_00c7169c + 0x4b198) = (uint)local_11;
      local_18 = 0;
      (**(code **)(*piVar10 + 0x14))(&local_18,4,1);
      iVar7 = DAT_00c7169c;
      *(uint *)(DAT_00c7169c + 0x4b138) = local_18;
      local_2c = 0;
      (**(code **)(*piVar10 + 0x14))(&local_2c,8,1);
      *(uint *)(iVar7 + 0x4b3fc) = local_2c._4_4_;
      *(uint *)(iVar7 + 0x4b3f8) = (uint)local_2c;
      local_2c = 0;
      (**(code **)(*piVar10 + 0x14))(&local_2c,8,1);
      local_48 = (uint)local_2c;
      local_50 = (int *)local_2c._4_4_;
      local_44 = 0;
      if ((local_2c._4_4_ != 0) || ((uint)local_2c != 0)) {
        local_44._0_4_ = 0;
        local_18 = 0;
        uVar8 = (uint)local_44;
        do {
          iVar7 = DAT_00c7169c;
          local_44 = 0;
          (**(code **)(*piVar10 + 0x14))(&local_44,8,1);
          puVar1 = *(undefined4 **)(iVar7 + 0x4b420);
          local_34 = (uint)local_44;
          local_30 = local_44._4_4_;
          if (puVar1 == *(undefined4 **)(iVar7 + 0x4b424)) {
            FUN_004267f0(puVar1,&local_34);
          }
          else {
            *puVar1 = (uint)local_44;
            puVar1[1] = local_44._4_4_;
            *(int *)(iVar7 + 0x4b420) = *(int *)(iVar7 + 0x4b420) + 8;
          }
          bVar15 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          local_18 = local_18 + bVar15;
        } while ((local_18 < local_50) || ((local_18 <= local_50 && (uVar8 < local_48))));
      }
      local_38 = 0;
      (**(code **)(*piVar10 + 0x14))(&local_38,4,1);
      (**(code **)(*piVar10 + 8))(local_54);
      FUN_0091ad50();
      iVar7 = DAT_00c7169c;
      bVar15 = DAT_00c72a20 != 0;
      *(undefined1 *)(DAT_00c7169c + 0x4b131) = 1;
      if (bVar15) {
        FUN_00989750(0,0,0,0x3f800000,0);
        ExceptionList = local_10;
        return;
      }
      FUN_0090e2a0(iVar7 + 0xfa4,0,0);
      ExceptionList = local_10;
      return;
    }
    local_2c = 0;
    (**(code **)(*piVar10 + 0x14))(&local_2c,8,1);
    iVar7 = local_2c._4_4_;
    local_1c = 0;
    local_38 = 0xc;
    do {
      iVar13 = local_38;
      local_30 = 0;
      (**(code **)(*piVar10 + 0x14))(&local_30,4,1);
      iVar4 = DAT_00c71678;
      local_48 = local_30;
      local_20 = (int *)(DAT_00c71678 + 0x1bbe0);
      if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)(DAT_00c71678 + 0x1c030) == '\0')) &&
         (local_1c < 0x16)) {
        iVar13 = *(int *)(DAT_00c71678 + 0x1bbe4);
        uVar8 = 0;
        piVar10 = (int *)*local_20;
        local_44 = CONCAT44(iVar13,(uint)local_44);
        iVar3 = iVar13 - (int)piVar10 >> 0x1f;
        iVar12 = (iVar13 - (int)piVar10) / 0x68 + iVar3;
        iVar5 = (uint)local_2c;
        if (iVar12 != iVar3) {
          do {
            if ((*piVar10 == (uint)local_2c) && (piVar10[1] == iVar7)) goto LAB_009184ed;
            uVar8 = uVar8 + 1;
            piVar10 = piVar10 + 0x1a;
          } while (uVar8 < (uint)(iVar12 - iVar3));
        }
        FUN_004259b0((uint)local_2c,iVar7);
        iVar13 = *(int *)(iVar4 + 0x1bbe4);
LAB_009184ed:
        uVar8 = 0;
        piVar10 = (int *)*local_20;
        iVar4 = iVar13 - (int)piVar10 >> 0x1f;
        iVar13 = (iVar13 - (int)piVar10) / 0x68 + iVar4;
        if (iVar13 != iVar4) {
          do {
            if ((*piVar10 == iVar5) && (piVar10[1] == iVar7)) goto LAB_00918534;
            uVar8 = uVar8 + 1;
            piVar10 = piVar10 + 0x1a;
          } while (uVar8 < (uint)(iVar13 - iVar4));
        }
        FUN_00a112c0(8,"CoopStats::get_player_info() did not have data for user %llu \n",iVar5,iVar7
                    );
        piVar10 = (int *)0x0;
LAB_00918534:
        *(uint *)((int)piVar10 + local_38) = local_48;
        iVar13 = local_38;
        piVar10 = local_50;
      }
      local_1c = local_1c + 1;
      local_38 = iVar13 + 4;
    } while (local_38 < 100);
    local_18 = local_18 - 1;
  } while( true );
}

