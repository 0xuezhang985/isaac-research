/* Static decompiler output; not original source. Address 0x00914340 */

int FUN_00914340(uint *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  piVar2 = (int *)*in_ECX;
  piVar3 = (int *)piVar2[1];
  piVar8 = piVar2;
  piVar9 = piVar2;
  if (*(char *)((int)piVar3 + 0xd) == '\0') {
    piVar4 = piVar3;
    do {
      if ((uint)piVar4[4] < *param_1) {
        piVar6 = (int *)piVar4[2];
      }
      else {
        if ((*(char *)((int)piVar9 + 0xd) != '\0') && (*param_1 < (uint)piVar4[4])) {
          piVar9 = piVar4;
        }
        piVar6 = (int *)*piVar4;
        piVar8 = piVar4;
      }
      piVar4 = piVar6;
    } while (*(char *)((int)piVar6 + 0xd) == '\0');
  }
  if (*(char *)((int)piVar9 + 0xd) == '\0') {
    piVar3 = (int *)*piVar9;
  }
  if (*(char *)((int)piVar3 + 0xd) == '\0') {
    do {
      if (*param_1 < (uint)piVar3[4]) {
        piVar4 = (int *)*piVar3;
        piVar9 = piVar3;
      }
      else {
        piVar4 = (int *)piVar3[2];
      }
      piVar3 = piVar4;
    } while (*(char *)((int)piVar4 + 0xd) == '\0');
  }
  iVar7 = 0;
  piVar3 = piVar8;
  while (piVar3 != piVar9) {
    piVar4 = (int *)piVar3[2];
    iVar7 = iVar7 + 1;
    if (*(char *)((int)piVar4 + 0xd) == '\0') {
      cVar1 = *(char *)(*piVar4 + 0xd);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0xd);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
    }
    else {
      cVar1 = *(char *)(piVar3[1] + 0xd);
      piVar6 = (int *)piVar3[1];
      piVar4 = piVar3;
      while ((piVar3 = piVar6, cVar1 == '\0' && (piVar4 == (int *)piVar3[2]))) {
        cVar1 = *(char *)(piVar3[1] + 0xd);
        piVar6 = (int *)piVar3[1];
        piVar4 = piVar3;
      }
    }
  }
  param_1 = (uint *)piVar8;
  if ((piVar8 == (int *)*piVar2) && (*(char *)((int)piVar9 + 0xd) != '\0')) {
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (in_ECX,piVar2[1]);
    piVar2[1] = (int)piVar2;
    *piVar2 = (int)piVar2;
    piVar2[2] = (int)piVar2;
    in_ECX[1] = 0;
  }
  else if (piVar8 != piVar9) {
    do {
      piVar2 = (int *)param_1;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_1);
      uVar5 = FUN_00415d20(piVar2);
      FUN_00aef15c(uVar5,0x1c);
    } while (param_1 != (uint *)piVar9);
    return iVar7;
  }
  return iVar7;
}

