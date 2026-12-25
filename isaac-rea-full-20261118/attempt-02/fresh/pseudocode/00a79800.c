/* Static decompiler output; not original source. Address 0x00a79800 */

int FUN_00a79800(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *in_ECX;
  int *piVar8;
  int iVar9;
  int *piVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)*in_ECX;
  piVar5 = (int *)piVar1[1];
  cVar4 = *(char *)((int)piVar5 + 0xd);
  piVar3 = piVar1;
  piVar10 = piVar1;
  piVar6 = piVar5;
  while (cVar4 == '\0') {
    uVar2 = piVar6[5];
    if ((param_1[1] < uVar2) || ((param_1[1] <= uVar2 && (*param_1 <= (uint)piVar6[4])))) {
      if ((*(char *)((int)piVar10 + 0xd) != '\0') &&
         ((param_1[1] <= uVar2 && ((param_1[1] < uVar2 || (*param_1 < (uint)piVar6[4])))))) {
        piVar10 = piVar6;
      }
      piVar8 = (int *)*piVar6;
    }
    else {
      piVar8 = (int *)piVar6[2];
      piVar6 = piVar3;
    }
    piVar3 = piVar6;
    piVar6 = piVar8;
    cVar4 = *(char *)((int)piVar8 + 0xd);
  }
  if (*(char *)((int)piVar10 + 0xd) == '\0') {
    piVar5 = (int *)*piVar10;
  }
  if (*(char *)((int)piVar5 + 0xd) == '\0') {
    do {
      if (((uint)piVar5[5] < param_1[1]) ||
         (((uint)piVar5[5] <= param_1[1] && ((uint)piVar5[4] <= *param_1)))) {
        piVar6 = (int *)piVar5[2];
      }
      else {
        piVar6 = (int *)*piVar5;
        piVar10 = piVar5;
      }
      piVar5 = piVar6;
    } while (*(char *)((int)piVar6 + 0xd) == '\0');
  }
  iVar9 = 0;
  piVar5 = piVar3;
  while (piVar5 != piVar10) {
    piVar6 = (int *)piVar5[2];
    iVar9 = iVar9 + 1;
    if (*(char *)((int)piVar6 + 0xd) == '\0') {
      cVar4 = *(char *)(*piVar6 + 0xd);
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
      while (cVar4 == '\0') {
        cVar4 = *(char *)(*piVar6 + 0xd);
        piVar5 = piVar6;
        piVar6 = (int *)*piVar6;
      }
    }
    else {
      cVar4 = *(char *)(piVar5[1] + 0xd);
      piVar8 = (int *)piVar5[1];
      piVar6 = piVar5;
      while ((piVar5 = piVar8, cVar4 == '\0' && (piVar6 == (int *)piVar5[2]))) {
        cVar4 = *(char *)(piVar5[1] + 0xd);
        piVar8 = (int *)piVar5[1];
        piVar6 = piVar5;
      }
    }
  }
  param_1 = (uint *)piVar3;
  if ((piVar3 == (int *)*piVar1) && (*(char *)((int)piVar10 + 0xd) != '\0')) {
    FUN_00a79c60(in_ECX,piVar1[1]);
    piVar1[1] = (int)piVar1;
    *piVar1 = (int)piVar1;
    piVar1[2] = (int)piVar1;
    in_ECX[1] = 0;
  }
  else if (piVar3 != piVar10) {
    do {
      piVar1 = (int *)param_1;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_1);
      iVar7 = FUN_00828180(piVar1);
      local_8 = 0;
      if (((*(int **)(iVar7 + 0x1c) != (int *)0x0) &&
          (cVar4 = (**(code **)(**(int **)(iVar7 + 0x1c) + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7f4bc != (code *)0x0)) {
        (*DAT_00c7f4bc)(iVar7 + 0x18);
      }
      local_8 = 0xffffffff;
      FUN_00aef15c(iVar7,0x20);
    } while (param_1 != (uint *)piVar10);
    ExceptionList = local_10;
    return iVar9;
  }
  ExceptionList = local_10;
  return iVar9;
}

