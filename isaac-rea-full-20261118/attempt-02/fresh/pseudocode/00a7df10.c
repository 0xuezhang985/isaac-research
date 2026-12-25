/* Static decompiler output; not original source. Address 0x00a7df10 */

void FUN_00a7df10(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *_Dst;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined **local_24;
  int local_20;
  uint local_1c;
  uint *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b145da;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar10 = *(uint *)(param_1 + 0x10);
  local_1c = uVar10;
  local_18 = (uint *)FUN_00a0f4e0(uVar5);
  local_8 = 0;
  if (local_18 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    puVar9 = local_18 + 1;
    *local_18 = uVar10;
    _eh_vector_constructor_iterator_
              (puVar9,0x28,uVar10,(_func_void_void_ptr *)&LAB_00a514c0,FUN_00a51500);
  }
  iVar8 = 0;
  *(uint **)(param_3 + 0xa0) = puVar9;
  *(uint *)(param_3 + 0xa8) = uVar10;
  if (0 < (int)uVar10) {
    local_18 = (uint *)0x0;
    do {
      puVar9 = local_18;
      iVar4 = DAT_00c5ab40;
      local_8 = 0xffffffff;
      iVar1 = *(int *)(param_3 + 0xa0);
      local_4c = 0;
      local_50 = 0;
      if (DAT_00c5ab40 != 0) {
        iVar2 = *(int *)((int)local_18 + iVar1 + 0x10);
        if (iVar2 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar7 = &DAT_00c7f618;
          }
          else {
            puVar7 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar3 = *(uint *)(iVar2 + -4);
          uVar10 = *puVar7;
          *puVar7 = *puVar7 - uVar3;
          puVar7[1] = puVar7[1] - (uint)(uVar10 < uVar3);
          free((void *)(iVar2 + -4));
          *(undefined4 *)((int)puVar9 + iVar1 + 0x10) = 0;
        }
        local_8 = 0xffffffff;
        *(int *)((int)puVar9 + iVar1 + 0x14) = iVar4;
        _Dst = (void *)FUN_00a0f4e0(uVar5);
        *(void **)((int)puVar9 + iVar1 + 0x10) = _Dst;
        memset(_Dst,0,*(size_t *)((int)puVar9 + iVar1 + 0x14));
      }
      puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      (**(code **)(*(int *)*puVar6 + 0x74))
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar8,&local_50,
                 *(undefined4 *)((int)puVar9 + iVar1 + 0x10),
                 *(uint *)((int)puVar9 + iVar1 + 0x14) >> 2);
      uVar10 = DAT_00c5ab14 & 2;
      local_2c = local_4c;
      local_30 = local_50;
      local_24 = KAGE::System::UserProfileBase::vftable;
      local_20 = FUN_00a23ae0();
      local_8 = 2;
      local_24 = KAGE::System::UserProfile::vftable;
      if ((((local_20 != 0) && (*(int *)(local_20 + 8) != 0 || *(int *)(local_20 + 0xc) != 0)) &&
          (uVar10 != 0)) && (*(int *)(local_20 + 0x14) == 0)) {
        FUN_00a23610();
      }
      iVar8 = iVar8 + 1;
      *(int *)((int)puVar9 + iVar1 + 4) = local_20;
      *(undefined4 *)((int)puVar9 + iVar1 + 8) = local_48;
      *(undefined4 *)((int)puVar9 + iVar1 + 0xc) = local_44;
      *(undefined4 *)((int)puVar9 + iVar1 + 0x18) = local_38;
      local_18 = local_18 + 10;
      *(undefined4 *)((int)puVar9 + iVar1 + 0x1c) = local_34;
      local_24 = KAGE::System::UserProfileBase::vftable;
    } while (iVar8 < (int)local_1c);
  }
  local_8 = 0xffffffff;
  FUN_00a51dc0(param_3);
  ExceptionList = local_10;
  return;
}

