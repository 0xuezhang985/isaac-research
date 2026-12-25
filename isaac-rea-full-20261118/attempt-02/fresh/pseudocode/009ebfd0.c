/* Static decompiler output; not original source. Address 0x009ebfd0 */

void FUN_009ebfd0(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  _Tree_unchecked_const_iterator<class_std::_Tree_val<struct_std::_Tree_simple_types<unsigned_int>_>,struct_std::_Iterator_base0>
  *p_Var6;
  undefined4 *in_ECX;
  int *piVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  int *local_8;
  
  piVar4 = param_2;
  piVar7 = (int *)*in_ECX;
  if (*(char *)((int)param_2 + 0xd) == '\0') {
    iVar2 = param_2[4];
    iVar8 = *param_3;
    if (param_2 == (int *)*piVar7) {
      if (iVar8 < iVar2) {
        *param_1 = (int)param_2;
        param_1[1] = 1;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
    }
    else {
      if (iVar2 <= iVar8) {
        if (iVar2 < iVar8) {
          p_Var6 = std::
                   _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                   ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                                 *)&param_2);
          iVar2 = *(int *)p_Var6;
          if ((*(char *)(iVar2 + 0xd) == '\0') && (*(int *)(iVar2 + 0x10) <= iVar8))
          goto LAB_009ec103;
          cVar1 = *(char *)(piVar4[2] + 0xd);
          *(undefined1 *)(param_1 + 2) = 0;
          if (cVar1 == '\0') {
            *param_1 = iVar2;
            param_1[1] = 1;
            return;
          }
        }
        else {
          *(undefined1 *)(param_1 + 2) = 1;
        }
        *param_1 = (int)piVar4;
        param_1[1] = 0;
        return;
      }
      piVar7 = (int *)*param_2;
      if (*(char *)((int)piVar7 + 0xd) == '\0') {
        cVar1 = *(char *)(piVar7[2] + 0xd);
        piVar3 = (int *)piVar7[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(piVar3[2] + 0xd);
          piVar7 = piVar3;
          piVar3 = (int *)piVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(param_2[1] + 0xd);
        piVar5 = (int *)param_2[1];
        piVar3 = param_2;
        while ((piVar7 = piVar5, param_2 = piVar3, cVar1 == '\0' &&
               (param_2 = piVar7, local_8 = piVar7, piVar3 == (int *)*piVar7))) {
          cVar1 = *(char *)(piVar7[1] + 0xd);
          piVar5 = (int *)piVar7[1];
          piVar3 = piVar7;
        }
        if (*(char *)((int)piVar3 + 0xd) != '\0') {
          piVar7 = piVar3;
        }
      }
      if (piVar7[4] < iVar8) {
        cVar1 = *(char *)(piVar7[2] + 0xd);
        *(undefined1 *)(param_1 + 2) = 0;
        if (cVar1 == '\0') {
          *param_1 = (int)piVar4;
          param_1[1] = 1;
          return;
        }
        *param_1 = (int)piVar7;
        param_1[1] = 0;
        return;
      }
    }
  }
  else if ((*(char *)(piVar7[1] + 0xd) != '\0') ||
          (iVar8 = *param_3, *(int *)(piVar7[2] + 0x10) < iVar8)) {
    *param_1 = piVar7[2];
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = 0;
    return;
  }
LAB_009ec103:
  FUN_004288a0(&local_18,param_3);
  if ((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) <= iVar8)) {
    *param_1 = local_10;
    param_1[1] = 2;
    *(undefined1 *)(param_1 + 2) = 1;
    return;
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}

