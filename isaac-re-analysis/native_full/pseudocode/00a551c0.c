/* Static decompiler output; not original source. Address 0x00a551c0 */

int FUN_00a551c0(uint *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  
  piVar3 = DAT_00c79a44;
  piVar9 = DAT_00c79a44;
  piVar10 = DAT_00c79a44;
  if (*(char *)(DAT_00c79a44[1] + 0xd) == '\0') {
    piVar5 = (int *)DAT_00c79a44[1];
    do {
      uVar2 = piVar5[5];
      if ((param_1[1] < uVar2) || ((param_1[1] <= uVar2 && (*param_1 <= (uint)piVar5[4])))) {
        if ((*(char *)((int)piVar10 + 0xd) != '\0') &&
           ((param_1[1] <= uVar2 && ((param_1[1] < uVar2 || (*param_1 < (uint)piVar5[4])))))) {
          piVar10 = piVar5;
        }
        piVar6 = (int *)*piVar5;
        piVar9 = piVar5;
      }
      else {
        piVar6 = (int *)piVar5[2];
      }
      piVar5 = piVar6;
    } while (*(char *)((int)piVar6 + 0xd) == '\0');
  }
  piVar5 = DAT_00c79a44 + 1;
  if (*(char *)((int)piVar10 + 0xd) == '\0') {
    piVar5 = piVar10;
  }
  if (*(char *)(*piVar5 + 0xd) == '\0') {
    piVar5 = (int *)*piVar5;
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
  iVar8 = 0;
  piVar5 = piVar9;
  while (piVar5 != piVar10) {
    piVar6 = (int *)piVar5[2];
    iVar8 = iVar8 + 1;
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
      piVar4 = (int *)piVar5[1];
      piVar6 = piVar5;
      while ((piVar5 = piVar4, cVar1 == '\0' && (piVar6 == (int *)piVar5[2]))) {
        cVar1 = *(char *)(piVar5[1] + 0xd);
        piVar4 = (int *)piVar5[1];
        piVar6 = piVar5;
      }
    }
  }
  if ((piVar9 == (int *)*DAT_00c79a44) && (*(char *)((int)piVar10 + 0xd) != '\0')) {
    param_1 = (uint *)piVar9;
    FUN_00a536c0(&DAT_00c79a44,DAT_00c79a44[1]);
    piVar3[1] = (int)piVar3;
    *piVar3 = (int)piVar3;
    piVar3[2] = (int)piVar3;
    DAT_00c79a48 = 0;
    return iVar8;
  }
  while (piVar9 != piVar10) {
    param_1 = (uint *)piVar9;
    std::
    _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
    ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                  *)&param_1);
    iVar7 = FUN_00415d20(piVar9);
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    FUN_00aef15c(iVar7,0x20);
    piVar9 = (int *)param_1;
  }
  return iVar8;
}

