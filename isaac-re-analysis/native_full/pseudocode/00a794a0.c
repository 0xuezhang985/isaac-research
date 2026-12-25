/* Static decompiler output; not original source. Address 0x00a794a0 */

int FUN_00a794a0(uint *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)*in_ECX;
  piVar3 = (int *)piVar1[1];
  piVar8 = piVar1;
  piVar9 = piVar1;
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
      cVar2 = *(char *)(*piVar4 + 0xd);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
      while (cVar2 == '\0') {
        cVar2 = *(char *)(*piVar4 + 0xd);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
    }
    else {
      cVar2 = *(char *)(piVar3[1] + 0xd);
      piVar6 = (int *)piVar3[1];
      piVar4 = piVar3;
      while ((piVar3 = piVar6, cVar2 == '\0' && (piVar4 == (int *)piVar3[2]))) {
        cVar2 = *(char *)(piVar3[1] + 0xd);
        piVar6 = (int *)piVar3[1];
        piVar4 = piVar3;
      }
    }
  }
  param_1 = (uint *)piVar8;
  if ((piVar8 == (int *)*piVar1) && (*(char *)((int)piVar9 + 0xd) != '\0')) {
    FUN_00a79d10(in_ECX,piVar1[1]);
    piVar1[1] = (int)piVar1;
    *piVar1 = (int)piVar1;
    piVar1[2] = (int)piVar1;
    in_ECX[1] = 0;
  }
  else if (piVar8 != piVar9) {
    do {
      piVar1 = (int *)param_1;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_1);
      iVar5 = FUN_00415d20(piVar1);
      local_8 = 0;
      if (((*(int **)(iVar5 + 0x18) != (int *)0x0) &&
          (cVar2 = (**(code **)(**(int **)(iVar5 + 0x18) + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(iVar5 + 0x14);
      }
      local_8 = 0xffffffff;
      FUN_00aef15c(iVar5,0x1c);
    } while (param_1 != (uint *)piVar9);
    ExceptionList = local_10;
    return iVar7;
  }
  ExceptionList = local_10;
  return iVar7;
}

