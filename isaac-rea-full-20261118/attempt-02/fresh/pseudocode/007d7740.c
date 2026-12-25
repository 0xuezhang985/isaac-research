/* Static decompiler output; not original source. Address 0x007d7740 */

void FUN_007d7740(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 local_50 [8];
  undefined4 *local_48;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined4 *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_28;
  undefined4 **local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b003d5;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_18 = in_ECX;
  puVar6 = (undefined4 *)FUN_00a0f4c0(0x18,uVar5);
  *puVar6 = puVar6;
  puVar6[1] = puVar6;
  puVar6[2] = puVar6;
  *(undefined2 *)(puVar6 + 3) = 0x101;
  local_8 = 0;
  local_30 = puVar6;
  if ((((param_1 != (undefined4 *)0x0) && (*(int *)((int)param_1 + 0x28) == 3)) &&
      (*(int *)((int)param_1 + 0x2c) == 0xed)) && (*(char *)((int)param_1 + 0x173) == '\0')) {
    iVar11 = *(int *)((int)param_1 + 0x30);
    param_1 = (undefined4 *)iVar11;
    FUN_004288a0(local_44,&param_1);
    if (((*(char *)((int)local_3c + 0xd) == '\0') && ((int)local_3c[4] <= iVar11)) &&
       (local_3c != puVar6)) {
      local_3c[5] = local_3c[5] + 1;
    }
    else {
      local_24 = (undefined4 **)0x1;
      local_28 = iVar11;
      FUN_005cc7e0(local_20,&local_28);
    }
  }
  uVar7 = 0;
  local_1c = *(undefined4 **)(DAT_00c71678 + 0x18300);
  if (*(int *)((int)local_1c + 0x1254) != 0) {
    do {
      iVar11 = *(int *)(*(int *)((int)local_1c + 0x124c) + uVar7 * 4);
      if (((iVar11 != 0) && (*(int *)(iVar11 + 0x28) == 3)) &&
         ((*(int *)(iVar11 + 0x410) == in_ECX &&
          (((*(int *)(iVar11 + 0x2c) == 0xed && (*(char *)(iVar11 + 0x172) != '\0')) &&
           (*(char *)(iVar11 + 0x173) == '\0')))))) {
        iVar11 = *(int *)(iVar11 + 0x30);
        param_1 = (undefined4 *)iVar11;
        FUN_004288a0(local_50,&param_1);
        if (((*(char *)((int)local_48 + 0xd) == '\0') && ((int)local_48[4] <= iVar11)) &&
           (local_48 != local_30)) {
          local_48[5] = local_48[5] + 1;
        }
        else {
          local_24 = (undefined4 **)0x1;
          local_28 = iVar11;
          FUN_005cc7e0(local_40,&local_28);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)local_1c + 0x1254));
  }
  local_24 = (undefined4 **)(in_ECX + 0x1f80);
  puVar6 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1f80);
  puVar8 = (undefined4 *)*local_30;
  local_38 = (int *)0x0;
  local_34 = 0;
  param_1 = puVar8;
  local_1c = puVar6;
  local_38 = (int *)FUN_00a0f4c0(0x14,uVar5);
  *local_38 = (int)local_38;
  local_38[1] = (int)local_38;
  local_38[2] = (int)local_38;
  *(undefined2 *)(local_38 + 3) = 0x101;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar11 = DAT_00c71678;
LAB_007d7900:
  puVar1 = *local_24;
  if (puVar6 != puVar1) {
    if (puVar8 != local_30) {
      uVar5 = puVar6[4];
      if ((int)puVar8[4] < (int)uVar5) goto LAB_007d7914;
      if ((int)puVar8[4] <= (int)uVar5) {
        if (puVar6[5] != puVar8[5]) {
          if (iVar11 == 0) {
            if (-1 < (int)uVar5) goto LAB_007d79a5;
          }
          else {
            if ((int)uVar5 < 0) {
              if (((int)uVar5 < 0) &&
                 ((int)~uVar5 < *(int *)(iVar11 + 0x6775c) - *(int *)(iVar11 + 0x67758) >> 2)) {
                iVar9 = **(int **)(*(int *)(iVar11 + 0x67758) + ~uVar5 * 4);
              }
              else {
                iVar9 = 0;
              }
            }
            else {
LAB_007d79a5:
              if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                  (int)uVar5) goto LAB_007d79d2;
              iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar5 * 4);
            }
            if (iVar9 != 0) {
              *(uint *)(local_18 + 0x1574) = *(uint *)(local_18 + 0x1574) | *(uint *)(iVar9 + 0x54);
            }
          }
        }
LAB_007d79d2:
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_1c);
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&param_1);
        puVar8 = param_1;
        puVar6 = local_1c;
        goto LAB_007d7900;
      }
    }
    uVar5 = puVar6[4];
    if (iVar11 == 0) {
      if (-1 < (int)uVar5) goto LAB_007d7a8a;
    }
    else {
      if ((int)uVar5 < 0) {
        if (((int)uVar5 < 0) &&
           ((int)~uVar5 < *(int *)(iVar11 + 0x6775c) - *(int *)(iVar11 + 0x67758) >> 2)) {
          iVar11 = **(int **)(*(int *)(iVar11 + 0x67758) + ~uVar5 * 4);
        }
        else {
          iVar11 = 0;
        }
      }
      else {
LAB_007d7a8a:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar5)
        goto LAB_007d7ab7;
        iVar11 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar5 * 4);
      }
      if (iVar11 != 0) {
        *(uint *)(local_18 + 0x1574) = *(uint *)(local_18 + 0x1574) | *(uint *)(iVar11 + 0x54);
      }
    }
LAB_007d7ab7:
    FUN_007dd660(local_40,puVar6 + 4);
    std::
    _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
    ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                  *)&local_1c);
    puVar6 = local_1c;
    iVar11 = DAT_00c71678;
    goto LAB_007d7900;
  }
  if (puVar8 != local_30) {
LAB_007d7914:
    uVar5 = puVar8[4];
    if (iVar11 == 0) {
      if (-1 < (int)uVar5) goto LAB_007d79f5;
LAB_007d7a24:
      iVar9 = 0;
    }
    else {
      if ((int)uVar5 < 0) {
        if (((int)uVar5 < 0) &&
           ((int)~uVar5 < *(int *)(iVar11 + 0x6775c) - *(int *)(iVar11 + 0x67758) >> 2)) {
          iVar9 = **(int **)(*(int *)(iVar11 + 0x67758) + ~uVar5 * 4);
        }
        else {
          iVar9 = 0;
        }
      }
      else {
LAB_007d79f5:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar5)
        goto LAB_007d7a24;
        iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar5 * 4);
      }
      if (iVar9 != 0) {
        *(uint *)(local_18 + 0x1574) = *(uint *)(local_18 + 0x1574) | *(uint *)(iVar9 + 0x54);
      }
    }
    std::
    _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
    ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                  *)&param_1);
    puVar8 = param_1;
    if (*(char *)(iVar9 + 0xb2) != '\0') {
      FUN_0075d1d0(iVar9,0);
      puVar8 = param_1;
      iVar11 = DAT_00c71678;
    }
    goto LAB_007d7900;
  }
  if (local_24 != &local_30) {
    *local_24 = local_30;
    puVar6 = local_24[1];
    local_24[1] = local_2c;
    local_30 = puVar1;
    local_2c = puVar6;
  }
  piVar10 = (int *)*local_38;
  if (piVar10 != local_38) {
    do {
      uVar5 = piVar10[4];
      if (iVar11 == 0) {
        if (-1 < (int)uVar5) goto LAB_007d7b33;
LAB_007d7b52:
        iVar11 = 0;
      }
      else if ((int)uVar5 < 0) {
        if ((-1 < (int)uVar5) ||
           (*(int *)(iVar11 + 0x6775c) - *(int *)(iVar11 + 0x67758) >> 2 <= (int)~uVar5))
        goto LAB_007d7b52;
        iVar11 = **(int **)(*(int *)(iVar11 + 0x67758) + ~uVar5 * 4);
      }
      else {
LAB_007d7b33:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar5)
        goto LAB_007d7b52;
        iVar11 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar5 * 4);
      }
      FUN_0078ff90(uVar5);
      if ((*(char *)(iVar11 + 0xb2) != '\0') && (cVar4 = FUN_007706e0(piVar10[4],0), cVar4 == '\0'))
      {
        FUN_0075d850(iVar11);
      }
      piVar2 = (int *)piVar10[2];
      if (*(char *)((int)piVar2 + 0xd) == '\0') {
        cVar4 = *(char *)(*piVar2 + 0xd);
        piVar10 = piVar2;
        piVar2 = (int *)*piVar2;
        while (cVar4 == '\0') {
          cVar4 = *(char *)(*piVar2 + 0xd);
          piVar10 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar4 = *(char *)(piVar10[1] + 0xd);
        piVar3 = (int *)piVar10[1];
        piVar2 = piVar10;
        while ((piVar10 = piVar3, cVar4 == '\0' && (piVar2 == (int *)piVar10[2]))) {
          cVar4 = *(char *)(piVar10[1] + 0xd);
          piVar3 = (int *)piVar10[1];
          piVar2 = piVar10;
        }
      }
      iVar11 = DAT_00c71678;
    } while (piVar10 != local_38);
  }
  FUN_00763570();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_38,local_38[1]);
  FUN_00aef15c(local_38,0x14);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_30,local_30[1]);
  FUN_00aef15c(local_30,0x18);
  ExceptionList = local_10;
  return;
}

