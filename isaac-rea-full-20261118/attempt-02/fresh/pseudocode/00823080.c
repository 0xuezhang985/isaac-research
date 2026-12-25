/* Static decompiler output; not original source. Address 0x00823080 */

void FUN_00823080(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  int local_c [2];
  
  piVar1 = *(int **)(in_ECX + 0x7328 + param_1 * 8);
  local_c[0] = *piVar1;
  if ((int *)local_c[0] != piVar1) {
    do {
      iVar2 = *(int *)(in_ECX + 0x24 + *(int *)(local_c[0] + 0x10) * 4);
      if (iVar2 != 0) {
        FUN_00823150(iVar2);
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)local_c);
    } while (local_c[0] != *(int *)(in_ECX + 0x7328 + param_1 * 8));
  }
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x1264) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x125c) + uVar3 * 4);
      if (((piVar1[10] == 1000) && (piVar1[0xb] == 0x78)) && (piVar1[0x114] == param_1)) {
        *(undefined1 *)((int)piVar1 + 0x173) = 1;
        (**(code **)(*piVar1 + 0xc))();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x1264));
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x7378 + param_1 * 0xc);
  iVar2 = in_ECX + param_1 * 0xc;
  if (puVar4 != *(undefined4 **)(iVar2 + 0x737c)) {
    do {
      (*(code *)*puVar4)();
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(iVar2 + 0x737c));
  }
  return;
}

