/* Static decompiler output; not original source. Address 0x0040d240 */

void FUN_0040d240(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  int *in_ECX;
  uint *puVar9;
  int *piVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0dd0;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar8 = DAT_00c78da8;
  piVar10 = DAT_00c78da4;
  local_14 = in_ECX;
  if (DAT_00c78da4 != DAT_00c78da8) {
    do {
      iVar2 = *piVar10;
      if (iVar2 != 0) {
        local_8 = 0;
        FUN_00407f10(uVar7);
        iVar3 = *(int *)(iVar2 + 0x58);
        if (iVar3 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar9 = &DAT_00c7f618;
          }
          else {
            puVar9 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar4 = *(uint *)(iVar3 + -4);
          uVar1 = *puVar9;
          *puVar9 = *puVar9 - uVar4;
          puVar9[1] = puVar9[1] - (uint)(uVar1 < uVar4);
          free((void *)(iVar3 + -4));
          *(undefined4 *)(iVar2 + 0x58) = 0;
        }
        iVar3 = *(int *)(iVar2 + 0x5c);
        if (iVar3 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar9 = &DAT_00c7f618;
          }
          else {
            puVar9 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar4 = *(uint *)(iVar3 + -4);
          uVar1 = *puVar9;
          *puVar9 = *puVar9 - uVar4;
          puVar9[1] = puVar9[1] - (uint)(uVar1 < uVar4);
          free((void *)(iVar3 + -4));
          *(undefined4 *)(iVar2 + 0x5c) = 0;
        }
        iVar3 = *(int *)(iVar2 + 0x38);
        if (iVar3 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar9 = &DAT_00c7f618;
          }
          else {
            puVar9 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar4 = *(uint *)(iVar3 + -4);
          uVar1 = *puVar9;
          *puVar9 = *puVar9 - uVar4;
          puVar9[1] = puVar9[1] - (uint)(uVar1 < uVar4);
          free((void *)(iVar3 + -4));
          *(undefined4 *)(iVar2 + 0x38) = 0;
        }
        iVar3 = *(int *)(iVar2 + 0x3c);
        if (iVar3 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar9 = &DAT_00c7f618;
          }
          else {
            puVar9 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar4 = *(uint *)(iVar3 + -4);
          uVar1 = *puVar9;
          *puVar9 = *puVar9 - uVar4;
          puVar9[1] = puVar9[1] - (uint)(uVar1 < uVar4);
          free((void *)(iVar3 + -4));
          *(undefined4 *)(iVar2 + 0x3c) = 0;
        }
        FUN_0040d040();
        FUN_0040d040();
        local_8 = 0xffffffff;
        FUN_00aef15c(iVar2,0x114);
        piVar8 = DAT_00c78da8;
      }
      piVar10 = piVar10 + 1;
      in_ECX = local_14;
    } while (piVar10 != piVar8);
  }
  DAT_00c78da8 = DAT_00c78da4;
  piVar8 = (int *)*in_ECX;
  local_14 = (int *)*piVar8;
  if (local_14 != piVar8) {
    do {
      FUN_0040d850();
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_14);
      piVar8 = (int *)*in_ECX;
    } while (local_14 != piVar8);
  }
  FUN_00415ae0(in_ECX,piVar8[1]);
  piVar8[1] = (int)piVar8;
  piVar10 = in_ECX + 2;
  *piVar8 = (int)piVar8;
  piVar8[2] = (int)piVar8;
  in_ECX[1] = 0;
  piVar8 = (int *)*piVar10;
  local_14 = (int *)*piVar8;
  if (local_14 != piVar8) {
    do {
      piVar5 = local_14;
      piVar8 = local_14 + 5;
      if ((((int *)local_14[6] != (int *)0x0) &&
          (cVar6 = (**(code **)(*(int *)local_14[6] + 0xc))(), cVar6 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(piVar8);
      }
      piVar5[6] = 0;
      *piVar8 = 0;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_14);
      piVar8 = (int *)*piVar10;
    } while (local_14 != piVar8);
  }
  FUN_00415800(piVar10,piVar8[1]);
  piVar8[1] = (int)piVar8;
  *piVar8 = (int)piVar8;
  piVar8[2] = (int)piVar8;
  in_ECX[3] = 0;
  ExceptionList = local_10;
  return;
}

