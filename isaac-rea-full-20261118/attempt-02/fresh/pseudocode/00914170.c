/* Static decompiler output; not original source. Address 0x00914170 */

int FUN_00914170(uint *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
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
  piVar2 = (int *)*in_ECX;
  piVar5 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar5 + 0xd);
  piVar4 = piVar2;
  piVar10 = piVar2;
  piVar6 = piVar5;
  while (cVar1 == '\0') {
    uVar3 = piVar6[5];
    if ((param_1[1] < uVar3) || ((param_1[1] <= uVar3 && (*param_1 <= (uint)piVar6[4])))) {
      if ((*(char *)((int)piVar10 + 0xd) != '\0') &&
         ((param_1[1] <= uVar3 && ((param_1[1] < uVar3 || (*param_1 < (uint)piVar6[4])))))) {
        piVar10 = piVar6;
      }
      piVar8 = (int *)*piVar6;
    }
    else {
      piVar8 = (int *)piVar6[2];
      piVar6 = piVar4;
    }
    piVar4 = piVar6;
    piVar6 = piVar8;
    cVar1 = *(char *)((int)piVar8 + 0xd);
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
  piVar5 = piVar4;
  while (piVar5 != piVar10) {
    piVar6 = (int *)piVar5[2];
    iVar9 = iVar9 + 1;
    if (*(char *)((int)piVar6 + 0xd) == '\0') {
      cVar1 = *(char *)(*piVar6 + 0xd);
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar6 + 0xd);
        piVar5 = piVar6;
        piVar6 = (int *)*piVar6;
      }
    }
    else {
      cVar1 = *(char *)(piVar5[1] + 0xd);
      piVar8 = (int *)piVar5[1];
      piVar6 = piVar5;
      while ((piVar5 = piVar8, cVar1 == '\0' && (piVar6 == (int *)piVar5[2]))) {
        cVar1 = *(char *)(piVar5[1] + 0xd);
        piVar8 = (int *)piVar5[1];
        piVar6 = piVar5;
      }
    }
  }
  param_1 = (uint *)piVar4;
  if ((piVar4 == (int *)*piVar2) && (*(char *)((int)piVar10 + 0xd) != '\0')) {
    FUN_009156e0(in_ECX,piVar2[1]);
    piVar2[1] = (int)piVar2;
    *piVar2 = (int)piVar2;
    piVar2[2] = (int)piVar2;
    in_ECX[1] = 0;
  }
  else if (piVar4 != piVar10) {
    do {
      piVar2 = (int *)param_1;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_1);
      iVar7 = FUN_00415d20(piVar2);
      local_8 = 0;
      if (*(undefined4 **)(iVar7 + 0x1c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar7 + 0x1c))(1);
      }
      FUN_00926120();
      FUN_0040d040();
      FUN_0040d040();
      local_8 = 0xffffffff;
      FUN_00aef15c(iVar7,0xfa8);
    } while (param_1 != (uint *)piVar10);
    ExceptionList = local_10;
    return iVar9;
  }
  ExceptionList = local_10;
  return iVar9;
}

