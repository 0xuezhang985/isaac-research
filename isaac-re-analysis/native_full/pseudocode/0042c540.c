/* Static decompiler output; not original source. Address 0x0042c540 */

int * FUN_0042c540(char param_1)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *local_28;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af1e1d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_28 = (undefined4 *)0x0;
  local_8 = 0;
  local_18 = (int *)(in_ECX + 0x20);
  piVar2 = (int *)*local_18;
  piVar7 = (int *)*piVar2;
  uVar3 = *(uint *)(in_ECX + 0x24);
  local_20 = (int)piVar7;
  local_1c = piVar2;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      FUN_00415bc0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return (int *)uVar5;
    }
    FUN_0042c880(uVar3);
    piVar2 = (int *)*local_18;
  }
  local_14 = 0;
  puVar8 = (undefined4 *)0x0;
  if (piVar7 != piVar2) {
    do {
      if (*(char *)((int)piVar7 + 0x14) != '\0') {
        if (puVar8 == (undefined4 *)0x0) {
          FUN_0042c920(0,(undefined4 *)((int)piVar7 + 0x10));
          puVar8 = local_28;
        }
        else {
          *puVar8 = *(undefined4 *)((int)piVar7 + 0x10);
          local_28 = puVar8 + 1;
          puVar8 = local_28;
        }
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_20);
      piVar7 = (int *)local_20;
    } while (local_20 != *local_18);
  }
  local_14 = 0;
  local_1c = (int *)0x19;
  if (param_1 != '\0') {
    local_1c = (int *)0x0;
  }
  if ((int)puVar8 >> 2 != 0) {
    uVar3 = FUN_006eef60();
    local_1c = *(int **)(local_14 + (uVar3 % (uint)((int)puVar8 >> 2)) * 4);
    puVar4 = (undefined1 *)FUN_00429f30(&local_1c);
    *puVar4 = 0;
  }
  piVar7 = local_1c;
  if (local_14 != 0) {
    uVar3 = -local_14 & 0xfffffffc;
    iVar6 = local_14;
    if (0xfff < uVar3) {
      iVar6 = *(int *)(local_14 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (local_14 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  ExceptionList = local_10;
  return piVar7;
}

