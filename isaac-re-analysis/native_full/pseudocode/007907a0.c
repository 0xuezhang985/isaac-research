/* Static decompiler output; not original source. Address 0x007907a0 */

void FUN_007907a0(void)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int *local_20;
  int *local_1c;
  int local_18 [3];
  undefined4 local_c;
  
  if (*(int *)(in_ECX + 0x1510) - *(int *)(in_ECX + 0x150c) >> 4 != 0) {
    FUN_009306c0(0);
  }
  iVar3 = *(int *)(in_ECX + 0x18a0);
  if (0 < iVar3) {
    do {
      if (2 < *(int *)(in_ECX + 0x134c) + *(int *)(in_ECX + 0x1d88) * 2 + *(int *)(in_ECX + 0x1340))
      {
        FUN_007588a0(0xfffffffe,0);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined4 *)(in_ECX + 0x18a0) = 0;
  *(undefined4 *)(in_ECX + 0x170c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1710) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1714) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1718) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x171c) = 0;
  *(undefined4 *)(in_ECX + 0x1720) = 0;
  *(undefined4 *)(in_ECX + 0x1724) = 0;
  *(undefined4 *)(in_ECX + 0x1728) = 0;
  *(undefined4 *)(in_ECX + 0x172c) = 0;
  *(undefined4 *)(in_ECX + 0x1730) = 0;
  *(undefined4 *)(in_ECX + 0x1734) = 0;
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar4 = *(int **)(in_ECX + 0x150c); piVar4 != *(int **)(in_ECX + 0x1510);
        piVar4 = piVar4 + 4) {
      if ((*(int *)*piVar4 == 0) && (((int *)*piVar4)[1] == 0x70)) {
        if (piVar4[1] == 2) {
          iVar3 = *(int *)(DAT_00c71678 + 0x1830c);
          if (*(int *)(DAT_00c71678 + 0x1b83c) != 0) {
            iVar3 = *(int *)(DAT_00c71678 + 0x1b854);
          }
          cVar2 = FUN_0074ef70();
          if ((cVar2 == '\0') || (iVar3 == 0)) {
            FUN_00930550(0x70,0xffffffff);
            iVar3 = *(int *)(in_ECX + 0x1e6c);
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0x1519) == '\0')) {
              piVar4 = *(int **)(iVar3 + 0x150c);
              goto joined_r0x00790924;
            }
          }
        }
        break;
      }
    }
LAB_00790947:
    if (*(char *)(in_ECX + 0x1519) == '\0') {
      for (piVar4 = *(int **)(in_ECX + 0x150c); piVar4 != *(int **)(in_ECX + 0x1510);
          piVar4 = piVar4 + 4) {
        if ((*(int *)*piVar4 == 2) && (((int *)*piVar4)[1] == 0xa2)) {
          if ((piVar4[1] == 1) &&
             ((0x288 < (int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                            0xfffffffcU) &&
              (iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x288), iVar3 != 0)))) {
            local_18[2] = *(undefined4 *)(iVar3 + 0x78);
            local_18[1] = 0;
            local_c = 0;
            local_18[0] = iVar3;
            FUN_009303f0(local_18,1);
          }
          break;
        }
      }
    }
  }
  if (*(int *)(in_ECX + 0x1fb4) != 0) {
    piVar4 = *(int **)(in_ECX + 0x1fb0);
    local_1c = (int *)*piVar4;
    if (local_1c != piVar4) {
      do {
        piVar4 = local_1c;
        uVar1 = local_1c[4];
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar1) goto LAB_00790a4a;
LAB_00790a64:
          local_20 = (int *)0x0;
        }
        else if ((int)uVar1 < 0) {
          if (((int)uVar1 < 0) &&
             ((int)~uVar1 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2
             )) {
            local_20 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar1 * 4);
          }
          else {
            local_20 = (int *)0x0;
          }
        }
        else {
LAB_00790a4a:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar1
             ) goto LAB_00790a64;
          local_20 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar1 * 4);
        }
        if ((*local_20 != 3) && (iVar3 = 0, 0 < local_1c[5])) {
          do {
            FUN_0078f840(local_20[1],1,0,1);
            iVar3 = iVar3 + 1;
          } while (iVar3 < piVar4[5]);
        }
        piVar4[5] = 0;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_1c);
        piVar4 = *(int **)(in_ECX + 0x1fb0);
      } while (local_1c != piVar4);
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (in_ECX + 0x1fb0,piVar4[1]);
    piVar4[1] = (int)piVar4;
    *piVar4 = (int)piVar4;
    piVar4[2] = (int)piVar4;
    *(undefined4 *)(in_ECX + 0x1fb4) = 0;
  }
  FUN_007d41d0(0,3,0);
  return;
joined_r0x00790924:
  if (piVar4 == *(int **)(iVar3 + 0x1510)) goto LAB_00790947;
  if ((*(int *)*piVar4 == 0) && (((int *)*piVar4)[1] == 0x70)) {
    FUN_00930550(0x70,0xffffffff);
    goto LAB_00790947;
  }
  piVar4 = piVar4 + 4;
  goto joined_r0x00790924;
}

