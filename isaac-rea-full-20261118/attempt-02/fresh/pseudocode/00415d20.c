/* Static decompiler output; not original source. Address 0x00415d20 */

int * FUN_00415d20(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *in_ECX;
  int *piVar7;
  int *piVar8;
  
  piVar5 = param_1;
  std::
  _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
  ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                *)&param_1);
  piVar7 = (int *)*piVar5;
  piVar8 = (int *)piVar5[2];
  if (((*(char *)((int)piVar7 + 0xd) == '\0') &&
      (piVar8 = piVar7, *(char *)(piVar5[2] + 0xd) == '\0')) &&
     (piVar8 = (int *)param_1[2], param_1 != piVar5)) {
    piVar7[1] = (int)param_1;
    *param_1 = *piVar5;
    piVar7 = param_1;
    if (param_1 != (int *)piVar5[2]) {
      piVar7 = (int *)param_1[1];
      if (*(char *)((int)piVar8 + 0xd) == '\0') {
        piVar8[1] = (int)piVar7;
      }
      *piVar7 = (int)piVar8;
      param_1[2] = piVar5[2];
      *(int **)(piVar5[2] + 4) = param_1;
    }
    if (*(int **)(*in_ECX + 4) == piVar5) {
      *(int **)(*in_ECX + 4) = param_1;
    }
    else {
      puVar3 = (undefined4 *)piVar5[1];
      if ((int *)*puVar3 == piVar5) {
        *puVar3 = param_1;
      }
      else {
        puVar3[2] = param_1;
      }
    }
    param_1[1] = piVar5[1];
    cVar1 = (char)param_1[3];
    *(char *)(param_1 + 3) = (char)piVar5[3];
    *(char *)(piVar5 + 3) = cVar1;
  }
  else {
    piVar7 = (int *)piVar5[1];
    if (*(char *)((int)piVar8 + 0xd) == '\0') {
      piVar8[1] = (int)piVar7;
    }
    if (*(int **)(*in_ECX + 4) == piVar5) {
      *(int **)(*in_ECX + 4) = piVar8;
    }
    else if ((int *)*piVar7 == piVar5) {
      *piVar7 = (int)piVar8;
    }
    else {
      piVar7[2] = (int)piVar8;
    }
    if (*(int **)*in_ECX == piVar5) {
      piVar6 = piVar7;
      if (*(char *)((int)piVar8 + 0xd) == '\0') {
        cVar1 = *(char *)(*piVar8 + 0xd);
        piVar2 = (int *)*piVar8;
        piVar6 = piVar8;
        while (piVar4 = piVar2, cVar1 == '\0') {
          piVar2 = (int *)*piVar4;
          cVar1 = *(char *)((int)piVar2 + 0xd);
          piVar6 = piVar4;
        }
      }
      *(int **)*in_ECX = piVar6;
    }
    if (*(int **)(*in_ECX + 8) == piVar5) {
      if (*(char *)((int)piVar8 + 0xd) != '\0') {
        *(int **)(*in_ECX + 8) = piVar7;
        cVar1 = (char)piVar5[3];
        goto LAB_00415e41;
      }
      cVar1 = *(char *)(piVar8[2] + 0xd);
      piVar6 = (int *)piVar8[2];
      piVar2 = piVar8;
      while (piVar4 = piVar6, cVar1 == '\0') {
        piVar6 = (int *)piVar4[2];
        cVar1 = *(char *)((int)piVar6 + 0xd);
        piVar2 = piVar4;
      }
      *(int **)(*in_ECX + 8) = piVar2;
    }
    cVar1 = (char)piVar5[3];
  }
LAB_00415e41:
  if (cVar1 == '\x01') {
    if (piVar8 != *(int **)(*in_ECX + 4)) {
      do {
        piVar6 = piVar7;
        if ((char)piVar8[3] != '\x01') break;
        piVar7 = (int *)*piVar6;
        if (piVar8 == piVar7) {
          piVar7 = (int *)piVar6[2];
          if ((char)piVar7[3] == '\0') {
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar6 + 3) = 0;
            FUN_00415fe0(piVar6);
            piVar7 = (int *)piVar6[2];
          }
          if (*(char *)((int)piVar7 + 0xd) == '\0') {
            if ((*(char *)(*piVar7 + 0xc) != '\x01') || (*(char *)(piVar7[2] + 0xc) != '\x01')) {
              if (*(char *)(piVar7[2] + 0xc) == '\x01') {
                *(undefined1 *)(*piVar7 + 0xc) = 1;
                *(undefined1 *)(piVar7 + 3) = 0;
                FUN_00415f80(piVar7);
                piVar7 = (int *)piVar6[2];
              }
              *(char *)(piVar7 + 3) = (char)piVar6[3];
              *(undefined1 *)(piVar6 + 3) = 1;
              *(undefined1 *)(piVar7[2] + 0xc) = 1;
              FUN_00415fe0(piVar6);
              break;
            }
LAB_00415f0e:
            *(undefined1 *)(piVar7 + 3) = 0;
          }
        }
        else {
          if ((char)piVar7[3] == '\0') {
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar6 + 3) = 0;
            FUN_00415f80(piVar6);
            piVar7 = (int *)*piVar6;
          }
          if (*(char *)((int)piVar7 + 0xd) == '\0') {
            if ((*(char *)(piVar7[2] + 0xc) == '\x01') && (*(char *)(*piVar7 + 0xc) == '\x01'))
            goto LAB_00415f0e;
            if (*(char *)(*piVar7 + 0xc) == '\x01') {
              *(undefined1 *)(piVar7[2] + 0xc) = 1;
              *(undefined1 *)(piVar7 + 3) = 0;
              FUN_00415fe0(piVar7);
              piVar7 = (int *)*piVar6;
            }
            *(char *)(piVar7 + 3) = (char)piVar6[3];
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(*piVar7 + 0xc) = 1;
            FUN_00415f80(piVar6);
            break;
          }
        }
        piVar7 = (int *)piVar6[1];
        piVar8 = piVar6;
      } while (piVar6 != *(int **)(*in_ECX + 4));
    }
    *(undefined1 *)(piVar8 + 3) = 1;
  }
  if (in_ECX[1] != 0) {
    in_ECX[1] = in_ECX[1] + -1;
  }
  return piVar5;
}

