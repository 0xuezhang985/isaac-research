/* Static decompiler output; not original source. Address 0x00771f60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00771f60(uint param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *local_30;
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar6 = param_1 & 0x7fff;
  if (((int)uVar6 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
     (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar6 * 4), iVar4 != 0)) {
    if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
      FUN_007584b0(local_14);
    }
    if ((*(int *)(in_ECX + 0x17c4) != 0) && (*(int *)(in_ECX + 0x17c4) == iVar4)) {
      FUN_0075e190();
      ExceptionList = local_10;
      return 1;
    }
    piVar9 = (int *)0x1;
    local_30 = (int *)0x1;
    cVar2 = FUN_007706e0(0x8b,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_007706e0(0x1ca,0), cVar2 != '\0')) {
      piVar9 = (int *)0x2;
      local_30 = (int *)0x2;
    }
    uVar7 = 0;
    puVar8 = (uint *)(in_ECX + 0x16c0);
    do {
      if ((*puVar8 == param_1) || ((*puVar8 & 0x7fff) == param_1)) {
        if (uVar7 < (int)piVar9 - 1U) {
          puVar5 = (undefined4 *)(in_ECX + 0x16c4 + uVar7 * 4);
          puVar10 = (undefined4 *)(in_ECX + 0x16c0 + uVar7 * 4);
          for (iVar4 = ((int)piVar9 - 1U) - uVar7; piVar9 = local_30, iVar4 != 0; iVar4 = iVar4 + -1
              ) {
            *puVar10 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        *(undefined4 *)(in_ECX + 0x16bc + (int)piVar9 * 4) = 0;
        piVar9 = (int *)(in_ECX + 0x13c4);
        if (0xf < *(uint *)(in_ECX + 0x13d8)) {
          piVar9 = (int *)*piVar9;
        }
        uVar3 = *(undefined4 *)(in_ECX + 0x161c);
        puVar5 = (undefined4 *)FUN_0072ff10(local_2c,0);
        local_8 = 0;
        if (0xf < (uint)puVar5[5]) {
          puVar5 = (undefined4 *)*puVar5;
        }
        FUN_00a112c0(1,"Removing trinket %d (%s) from player %d (%s)\n",param_1,puVar5,uVar3,piVar9)
        ;
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          uVar7 = local_18 + 1;
          iVar4 = local_2c[0];
          if (0xfff < uVar7) {
            iVar4 = *(int *)(local_2c[0] + -4);
            uVar7 = local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar4,uVar7);
        }
        FUN_007adb30(param_1);
        if (((int)uVar6 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2)
           && (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar6 * 4), iVar4 != 0)) {
          if ((*(char *)(iVar4 + 0xb2) == '\0') && (*(char *)(in_ECX + 0x1519) == '\0')) {
            for (piVar9 = *(int **)(in_ECX + 0x150c); piVar9 != *(int **)(in_ECX + 0x1510);
                piVar9 = piVar9 + 4) {
              if ((*(int *)*piVar9 == 2) && (((int *)*piVar9)[1] == param_1)) {
                ExceptionList = local_10;
                return 1;
              }
            }
          }
          FUN_0075d850(iVar4);
        }
        ExceptionList = local_10;
        return 1;
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar7 < piVar9);
    if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
      uVar3 = FUN_00772260(param_1);
      ExceptionList = local_10;
      return uVar3;
    }
    piVar9 = *(int **)(in_ECX + 0x1fcc);
    local_30 = (int *)*piVar9;
    if (local_30 != piVar9) {
      do {
        uVar6 = ~local_30[4];
        if ((local_30[4] < 0) &&
           ((int)uVar6 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2))
        {
          piVar9 = *(int **)(in_ECX + 0x1fcc);
          iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x67758) + uVar6 * 4);
          if ((iVar4 != 0) &&
             (((piVar1 = *(int **)(iVar4 + 0x10), piVar1 != (int *)0x0 && (*piVar1 == 2)) &&
              (piVar1[1] == param_1)))) {
            if (local_30[4] == 0) {
              ExceptionList = local_10;
              return 0;
            }
            if (*(int *)(in_ECX + 0x1fc8) == 0) {
              ExceptionList = local_10;
              return 0;
            }
            FUN_0078f840(local_30[4],0,0,1);
            ExceptionList = local_10;
            return 1;
          }
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_30);
      } while (local_30 != piVar9);
    }
  }
  ExceptionList = local_10;
  return 0;
}

