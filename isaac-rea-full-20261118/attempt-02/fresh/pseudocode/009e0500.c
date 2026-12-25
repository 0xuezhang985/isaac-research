/* Static decompiler output; not original source. Address 0x009e0500 */

void FUN_009e0500(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int local_8;
  
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0xc)) {
    do {
      *(undefined1 *)(uVar4 + *(int *)(in_ECX + 0xc)) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc)));
  }
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x1c) != *(int *)(in_ECX + 0x18)) {
    do {
      *(undefined1 *)(uVar4 + *(int *)(in_ECX + 0x18)) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18)));
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  iVar3 = DAT_00c71678;
  local_8 = **(int **)(in_ECX + 4);
  if ((int *)local_8 != *(int **)(in_ECX + 4)) {
    do {
      uVar4 = ~*(uint *)(local_8 + 0x10);
      if ((((int)*(uint *)(local_8 + 0x10) < 0) &&
          (iVar1 = *(int *)(iVar3 + 0x67758), (int)uVar4 < *(int *)(iVar3 + 0x6775c) - iVar1 >> 2))
         && (iVar1 = *(int *)(iVar1 + uVar4 * 4), iVar1 != 0)) {
        piVar2 = *(int **)(iVar1 + 0x10);
        if (piVar2 != (int *)0x0) {
          if (*piVar2 == 2) {
            iVar5 = *(int *)(in_ECX + 0x18);
          }
          else {
            if (*piVar2 == 0) goto LAB_009e05d4;
            iVar5 = *(int *)(in_ECX + 0xc);
          }
          *(char *)(piVar2[1] + iVar5) = *(char *)(piVar2[1] + iVar5) + *(char *)(local_8 + 0x14);
        }
LAB_009e05d4:
        *(float *)(in_ECX + 0x24) = *(float *)(iVar1 + 0x14) + *(float *)(in_ECX + 0x24);
        *(float *)(in_ECX + 0x28) = *(float *)(iVar1 + 0x18) + *(float *)(in_ECX + 0x28);
        *(float *)(in_ECX + 0x2c) = *(float *)(iVar1 + 0x1c) + *(float *)(in_ECX + 0x2c);
        *(float *)(in_ECX + 0x30) = *(float *)(iVar1 + 0x20) + *(float *)(in_ECX + 0x30);
        *(float *)(in_ECX + 0x34) = *(float *)(iVar1 + 0x24) + *(float *)(in_ECX + 0x34);
        *(float *)(in_ECX + 0x38) = *(float *)(iVar1 + 0x28) + *(float *)(in_ECX + 0x38);
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
    } while (local_8 != *(int *)(in_ECX + 4));
  }
  return;
}

