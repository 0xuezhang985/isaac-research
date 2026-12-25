/* Static decompiler output; not original source. Address 0x00918d00 */

/* WARNING: Removing unreachable block (ram,0x00919362) */
/* WARNING: Removing unreachable block (ram,0x00919371) */
/* WARNING: Removing unreachable block (ram,0x00919381) */
/* WARNING: Removing unreachable block (ram,0x00919387) */
/* WARNING: Removing unreachable block (ram,0x009191f4) */
/* WARNING: Removing unreachable block (ram,0x00918fee) */
/* WARNING: Removing unreachable block (ram,0x00918f1f) */
/* WARNING: Removing unreachable block (ram,0x00918ea7) */
/* WARNING: Removing unreachable block (ram,0x00918eed) */
/* WARNING: Removing unreachable block (ram,0x00918f61) */
/* WARNING: Removing unreachable block (ram,0x009190ee) */
/* WARNING: Removing unreachable block (ram,0x00919021) */
/* WARNING: Removing unreachable block (ram,0x0091922a) */
/* WARNING: Removing unreachable block (ram,0x00919063) */
/* WARNING: Removing unreachable block (ram,0x00919121) */
/* WARNING: Removing unreachable block (ram,0x00919163) */
/* WARNING: Removing unreachable block (ram,0x00919272) */

void FUN_00918d00(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  byte bVar6;
  int in_ECX;
  uint uVar7;
  uint *puVar8;
  code *pcVar9;
  undefined4 local_34;
  undefined4 local_30;
  int *local_28;
  int local_24;
  uint local_20;
  undefined8 local_1c;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09ecd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (int *)DAT_00c7169c;
  local_11 = 0;
  (**(code **)(*(int *)(in_ECX + 0x28) + 0x14))(&local_11,1,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc)
  ;
  if (local_11 != 7) {
    FUN_00a112c0(0x10,"Specified data is not a report player game states message\n");
  }
  local_1c = (ulonglong)(uint)local_1c;
  (**(code **)(*(int *)(in_ECX + 0x28) + 0x14))((int)&local_1c + 4,4,1);
  bVar6 = 1;
  uVar7 = local_1c._4_4_ - 1;
  uVar2 = local_1c._4_4_ >> 1;
  while (uVar2 != 0) {
    uVar7 = uVar7 | uVar2;
    bVar6 = bVar6 + 1;
    uVar2 = local_1c._4_4_ >> (bVar6 & 0x1f);
  }
  local_1c = CONCAT44(uVar7 + 1,(uint)local_1c);
  local_24 = FUN_00a0f4e0();
  iVar3 = (**(code **)(*(int *)(in_ECX + 0x28) + 8))();
  iVar4 = (**(code **)(*(int *)(in_ECX + 0x28) + 4))();
  local_20 = iVar4 - iVar3;
  iVar3 = *(int *)(in_ECX + 0x18);
  if (iVar3 == 0) {
    iVar3 = *(int *)(in_ECX + 0xc);
  }
  iVar4 = (**(code **)(*(int *)(in_ECX + 0x28) + 8))();
  FUN_00a614d0(iVar4 + iVar3,local_20);
  local_8 = 0;
  local_11 = 0;
  FUN_00a582e0(&local_11,1,1);
  piVar1 = local_28;
  uVar7 = (uint)local_11;
  local_28 = (int *)((int)local_28 + 0x4c448);
  iVar3 = *local_28;
  local_20 = uVar7;
  FUN_00915330(local_28,*(undefined4 *)(iVar3 + 4));
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined4 *)((int)piVar1 + 0x4c44c) = 0;
  pcVar9 = free_exref;
  while (uVar7 != 0) {
    local_1c = 0;
    FUN_00a582e0(&local_1c,8,1);
    local_34 = (uint)local_1c;
    local_30 = local_1c._4_4_;
    puVar5 = (uint *)FUN_00913e50(&local_34);
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    *puVar5 = (uint)local_11;
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    puVar5[1] = (uint)local_11;
    (**(code **)(puVar5[2] + 4))(0,0xffffffff);
    local_1c = local_1c & 0xffffffff;
    FUN_00a582e0((int)&local_1c + 4,2,1);
    if ((short)(local_1c >> 0x20) != 0) {
      uVar7 = local_1c._4_4_ & 0xffff;
      iVar3 = FUN_00a0f4e0();
      FUN_00a582e0(iVar3,1,uVar7);
      (**(code **)(puVar5[0xc] + 0x1c))(iVar3,1,uVar7);
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar8 = &DAT_00c7f618;
        }
        else {
          puVar8 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar3 + -4);
        uVar7 = *puVar8;
        *puVar8 = *puVar8 - uVar2;
        puVar8[1] = puVar8[1] - (uint)(uVar7 < uVar2);
        free((void *)(iVar3 + -4));
        local_8 = local_8 & 0xffffff00;
      }
    }
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    puVar5[0xd] = (uint)local_11;
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    puVar5[0xe] = (uint)local_11;
    (**(code **)(puVar5[0xf] + 4))(0,0xffffffff);
    local_1c = local_1c & 0xffffffff;
    FUN_00a582e0((int)&local_1c + 4,2,1);
    if ((short)(local_1c >> 0x20) != 0) {
      uVar7 = local_1c._4_4_ & 0xffff;
      iVar3 = FUN_00a0f4e0();
      FUN_00a582e0(iVar3,1,uVar7);
      (**(code **)(puVar5[0x19] + 0x1c))(iVar3,1,uVar7);
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar8 = &DAT_00c7f618;
        }
        else {
          puVar8 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar3 + -4);
        uVar7 = *puVar8;
        *puVar8 = *puVar8 - uVar2;
        puVar8[1] = puVar8[1] - (uint)(uVar7 < uVar2);
        free((void *)(iVar3 + -4));
        local_8 = local_8 & 0xffffff00;
      }
    }
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    puVar5[0x1a] = (uint)local_11;
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    puVar5[0x1b] = (uint)local_11;
    (**(code **)(puVar5[0x1c] + 4))(0,0xffffffff);
    local_1c = local_1c & 0xffffffff;
    FUN_00a582e0((int)&local_1c + 4,2,1);
    if ((short)(local_1c >> 0x20) != 0) {
      uVar7 = local_1c._4_4_ & 0xffff;
      iVar3 = FUN_00a0f4e0();
      FUN_00a582e0(iVar3,1,uVar7);
      (**(code **)(puVar5[0x26] + 0x1c))(iVar3,1,uVar7);
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar8 = &DAT_00c7f618;
        }
        else {
          puVar8 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar3 + -4);
        uVar7 = *puVar8;
        *puVar8 = *puVar8 - uVar2;
        puVar8[1] = puVar8[1] - (uint)(uVar7 < uVar2);
        free((void *)(iVar3 + -4));
        local_8 = local_8 & 0xffffff00;
      }
    }
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    puVar5[0x27] = (uint)local_11;
    local_11 = 0;
    FUN_00a582e0(&local_11,1,1);
    puVar5[0x28] = (uint)local_11;
    (**(code **)(puVar5[0x29] + 4))(0,0xffffffff);
    local_1c = local_1c & 0xffffffff;
    FUN_00a582e0((int)&local_1c + 4,2,1);
    pcVar9 = free_exref;
    if ((short)(local_1c >> 0x20) != 0) {
      uVar7 = local_1c._4_4_ & 0xffff;
      iVar3 = FUN_00a0f4e0();
      FUN_00a582e0(iVar3,1,uVar7);
      (**(code **)(puVar5[0x33] + 0x1c))(iVar3,1,uVar7);
      pcVar9 = free_exref;
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar3 + -4);
        uVar7 = *puVar5;
        *puVar5 = *puVar5 - uVar2;
        pcVar9 = free_exref;
        puVar5[1] = puVar5[1] - (uint)(uVar7 < uVar2);
        free((void *)(iVar3 + -4));
        local_8 = local_8 & 0xffffff00;
      }
    }
    local_20 = local_20 - 1;
    uVar7 = local_20;
  }
  if (local_24 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar2 = *(uint *)(local_24 + -4);
    uVar7 = *puVar5;
    *puVar5 = *puVar5 - uVar2;
    puVar5[1] = puVar5[1] - (uint)(uVar7 < uVar2);
    (*pcVar9)((uint *)(local_24 + -4));
  }
  ExceptionList = local_10;
  return;
}

