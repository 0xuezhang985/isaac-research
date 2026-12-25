/* Static decompiler output; not original source. Address 0x00a59640 */

int FUN_00a59640(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1690;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)*in_ECX;
  piVar10 = (int *)piVar1[1];
  piVar8 = piVar1;
  piVar9 = piVar1;
  if (*(char *)((int)piVar10 + 0xd) == '\0') {
    uVar2 = *param_1;
    piVar6 = piVar10;
    do {
      uVar3 = piVar6[4];
      if ((uVar2 < uVar3) || ((uVar2 <= uVar3 && ((byte)param_1[1] <= *(byte *)(piVar6 + 5))))) {
        if ((*(char *)((int)piVar8 + 0xd) != '\0') &&
           ((uVar2 <= uVar3 && ((uVar2 < uVar3 || ((byte)param_1[1] < *(byte *)(piVar6 + 5))))))) {
          piVar8 = piVar6;
        }
        piVar7 = (int *)*piVar6;
        piVar9 = piVar6;
      }
      else {
        piVar7 = (int *)piVar6[2];
      }
      piVar6 = piVar7;
    } while (*(char *)((int)piVar7 + 0xd) == '\0');
  }
  if (*(char *)((int)piVar8 + 0xd) == '\0') {
    piVar10 = (int *)*piVar8;
  }
  if (*(char *)((int)piVar10 + 0xd) == '\0') {
    do {
      if (((uint)piVar10[4] < *param_1) ||
         (((uint)piVar10[4] <= *param_1 && (*(byte *)(piVar10 + 5) <= (byte)param_1[1])))) {
        piVar6 = (int *)piVar10[2];
      }
      else {
        piVar6 = (int *)*piVar10;
        piVar8 = piVar10;
      }
      piVar10 = piVar6;
    } while (*(char *)((int)piVar6 + 0xd) == '\0');
  }
  iVar11 = 0;
  piVar10 = piVar9;
  while (piVar10 != piVar8) {
    piVar6 = (int *)piVar10[2];
    iVar11 = iVar11 + 1;
    if (*(char *)((int)piVar6 + 0xd) == '\0') {
      cVar4 = *(char *)(*piVar6 + 0xd);
      piVar10 = piVar6;
      piVar6 = (int *)*piVar6;
      while (cVar4 == '\0') {
        cVar4 = *(char *)(*piVar6 + 0xd);
        piVar10 = piVar6;
        piVar6 = (int *)*piVar6;
      }
    }
    else {
      cVar4 = *(char *)(piVar10[1] + 0xd);
      piVar7 = (int *)piVar10[1];
      piVar6 = piVar10;
      while ((piVar10 = piVar7, cVar4 == '\0' && (piVar6 == (int *)piVar10[2]))) {
        cVar4 = *(char *)(piVar10[1] + 0xd);
        piVar7 = (int *)piVar10[1];
        piVar6 = piVar10;
      }
    }
  }
  param_1 = (uint *)piVar9;
  if ((piVar9 == (int *)*piVar1) && (*(char *)((int)piVar8 + 0xd) != '\0')) {
    FUN_00a59be0(in_ECX,piVar1[1]);
    piVar1[1] = (int)piVar1;
    *piVar1 = (int)piVar1;
    piVar1[2] = (int)piVar1;
    in_ECX[1] = 0;
  }
  else if (piVar9 != piVar8) {
    do {
      piVar1 = (int *)param_1;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_1);
      iVar5 = FUN_00415d20(piVar1);
      local_8 = 0;
      if (((*(int **)(iVar5 + 0x1c) != (int *)0x0) &&
          (cVar4 = (**(code **)(**(int **)(iVar5 + 0x1c) + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(iVar5 + 0x18);
      }
      local_8 = 0xffffffff;
      FUN_00aef15c(iVar5,0x30);
    } while (param_1 != (uint *)piVar8);
    ExceptionList = local_10;
    return iVar11;
  }
  ExceptionList = local_10;
  return iVar11;
}

