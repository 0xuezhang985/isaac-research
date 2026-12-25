/* Static decompiler output; not original source. Address 0x00a12c00 */

void FUN_00a12c00(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_3c [3];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b10bd5;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar1 = *(int *)(in_ECX + 0x48);
  local_30 = iVar1;
  iVar2 = FUN_00a159d0(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  *(int *)(in_ECX + 0x48) = iVar2;
  if (iVar2 != iVar1) {
    local_2c = iVar1;
    (**(code **)(DAT_00c37990 + 0xc))(0xffffffff);
    FUN_00a12280(&local_24,&local_2c);
    if (local_24 != DAT_00c37988) {
      do {
        iVar1 = *(int *)(local_24 + 0x14);
        if ((*(int *)(iVar1 + 0x48) != local_30) && (iVar1 != in_ECX)) break;
        if (iVar1 == in_ECX) {
          FUN_0040c550(local_24 + 0x14);
          local_14 = 0;
          FUN_00414d60(&local_30,local_24);
          local_3c[0] = *(undefined4 *)(local_28 + 0x48);
          FUN_0040c550(&local_28);
          local_14 = CONCAT31(local_14._1_3_,1);
          FUN_00a122d0(&local_30,local_3c);
          FUN_007098c0();
          local_14 = 0xffffffff;
          FUN_0040c440();
          break;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_24);
      } while (local_24 != DAT_00c37988);
    }
    (**(code **)(DAT_00c37990 + 0x10))();
  }
  ExceptionList = local_1c;
  return;
}

