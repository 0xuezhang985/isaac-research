/* Static decompiler output; not original source. Address 0x0090c400 */

undefined4 FUN_0090c400(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *local_44;
  uint local_40;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  uint local_24;
  int local_20;
  undefined1 local_14 [8];
  uint local_c;
  
  iVar5 = *(int *)(DAT_00c7169c + 0x4b278);
  if (iVar5 != *(int *)(DAT_00c7169c + 0x4b27c)) {
    local_44 = (int *)(in_ECX + 0x1068);
    do {
      iVar1 = *(int *)(iVar5 + 4);
      if (iVar1 == 0) {
        local_38 = 0;
        local_38._4_4_ = 0;
        local_38._0_4_ = 0;
        uVar4 = (uint)local_38;
        uVar6 = local_38._4_4_;
      }
      else {
        uVar4 = *(uint *)(iVar1 + 8);
        uVar6 = *(uint *)(iVar1 + 0xc);
      }
      local_40 = uVar4;
      local_3c = uVar6;
      FUN_00731ee0(&local_28,&local_40);
      if (*(char *)(local_20 + 0xd) != '\0') {
        return 0;
      }
      if (uVar6 < *(uint *)(local_20 + 0x14)) {
        return 0;
      }
      if ((uVar6 <= *(uint *)(local_20 + 0x14)) && (uVar4 < *(uint *)(local_20 + 0x10))) {
        return 0;
      }
      if (local_20 == *local_44) {
        return 0;
      }
      iVar5 = iVar5 + 0x14;
    } while (iVar5 != *(int *)(DAT_00c7169c + 0x4b27c));
  }
  piVar2 = *(int **)(in_ECX + 0x1864);
  local_44 = (int *)*piVar2;
  if (local_44 != piVar2) {
    local_40 = *(uint *)(in_ECX + 0x1068);
    local_38 = CONCAT44(local_38._4_4_,in_ECX + 0x1068);
    do {
      iVar5 = local_44[7];
      if (iVar5 == 0) {
        local_30 = 0;
        local_30._4_4_ = 0;
        local_30._0_4_ = 0;
        uVar4 = (uint)local_30;
        uVar6 = local_30._4_4_;
      }
      else {
        uVar4 = *(uint *)(iVar5 + 8);
        uVar6 = *(uint *)(iVar5 + 0xc);
      }
      local_28 = uVar4;
      local_24 = uVar6;
      FUN_00731ee0(local_14,&local_28);
      if (((*(char *)(local_c + 0xd) != '\0') || (uVar6 < *(uint *)(local_c + 0x14))) ||
         ((uVar3 = local_c, uVar6 <= *(uint *)(local_c + 0x14) &&
          (uVar4 < *(uint *)(local_c + 0x10))))) {
        uVar3 = *(uint *)(in_ECX + 0x1068);
      }
      if (uVar3 == local_40) {
        return 0;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_44);
    } while (local_44 != piVar2);
  }
  return 1;
}

