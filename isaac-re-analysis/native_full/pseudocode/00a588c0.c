/* Static decompiler output; not original source. Address 0x00a588c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a588c0(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  int *piVar13;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  char local_18 [8];
  undefined8 local_10;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar9 = FUN_00a68490();
  uVar6 = (uint)(uVar9 >> 0x20);
  lVar2 = (uVar9 & 0xffffffff) * 0x431bde82;
  local_20 = (int)((ulonglong)lVar2 >> 0x20);
  lVar3 = (ulonglong)uVar6 * 0x431bde82;
  local_1c = (int *)lVar3;
  uVar9 = (ulonglong)uVar6 * 0xd7b634db + ((uVar9 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar7 = (uint)(uVar9 >> 0x20);
  lVar2 = lVar2 + (uVar9 & 0xffffffff);
  local_2c = (undefined4)lVar2;
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = (uint)lVar3 >> 0x12 | uVar7 * 0x4000;
  local_28 = ((uVar7 >> 0x12) - *(int *)(local_24 + 0x1c)) -
             (uint)(uVar6 < *(uint *)(local_24 + 0x18));
  if ((local_28 != 0) || (1000 < uVar6 - *(uint *)(local_24 + 0x18))) {
    uVar9 = FUN_00a68490();
    uVar7 = (uint)(uVar9 >> 0x20);
    lVar2 = (uVar9 & 0xffffffff) * 0x431bde82;
    local_20 = (int)((ulonglong)lVar2 >> 0x20);
    uVar9 = (ulonglong)uVar7 * 0xd7b634db + ((uVar9 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar8 = (uint)(uVar9 >> 0x20);
    lVar2 = lVar2 + (uVar9 & 0xffffffff);
    local_2c = (undefined4)lVar2;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = (ulonglong)uVar7 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar6),uVar8 + uVar6);
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    local_1c = (int *)(uVar6 >> 0x12);
    strncpy(local_18,"ping",4);
    local_10 = CONCAT44(local_1c,(uint)lVar2 >> 0x12 | uVar6 * 0x4000);
    FUN_00a2a030(local_24 + 0xc,extraout_ECX,local_18);
    uVar10 = FUN_00a68490();
    uVar6 = (uint)(uVar10 >> 0x20);
    lVar2 = (ulonglong)uVar6 * 0x431bde82;
    local_1c = (int *)lVar2;
    uVar9 = (ulonglong)uVar6 * 0xd7b634db + ((uVar10 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar7 = (uint)(uVar9 >> 0x20);
    lVar3 = (uVar10 & 0xffffffff) * 0x431bde82 + (uVar9 & 0xffffffff);
    local_2c = (undefined4)lVar3;
    uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
    lVar2 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    *(uint *)(local_24 + 0x18) = (uint)lVar2 >> 0x12 | uVar6 * 0x4000;
    *(uint *)(local_24 + 0x1c) = uVar6 >> 0x12;
  }
  local_20 = **(int **)(local_24 + 0x2c);
  if ((int *)local_20 != *(int **)(local_24 + 0x2c)) {
    do {
      iVar4 = local_20;
      uVar11 = FUN_00a585c0();
      local_1c = (int *)uVar11;
      uVar6 = FUN_00aefca0();
      if (((int)((ulonglong)uVar11 >> 0x20) != 0) || (uVar6 < local_1c)) {
        FUN_00a5a2f0();
        iVar1 = *(int *)(local_24 + 0x10);
        if (iVar1 == 0) {
          local_10 = 0;
          local_10._4_4_ = 0;
          local_10._0_4_ = 0;
          local_28 = local_10._4_4_;
          local_2c = (undefined4)local_10;
        }
        else {
          local_28 = *(int *)(iVar1 + 0xc);
          local_2c = *(undefined4 *)(iVar1 + 8);
        }
        piVar13 = (int *)0x0;
        local_1c = *(int **)(iVar4 + 0x18);
        if ((((*(int **)(iVar4 + 0x1c) != (int *)0x0) &&
             (cVar5 = (**(code **)(**(int **)(iVar4 + 0x1c) + 4))(), cVar5 != '\0')) &&
            (piVar13 != (int *)0x0)) &&
           ((cVar5 = (**(code **)(*piVar13 + 0xc))(), cVar5 != '\0' && (DAT_00c7f070 != (code *)0x0)
            ))) {
          (*DAT_00c7f070)(&stack0xffffffb4);
        }
        FUN_00a78370(&local_2c,0);
        uVar12 = FUN_00a68490();
        uVar6 = (uint)(uVar12 >> 0x20);
        uVar9 = (uVar12 & 0xffffffff) * 0xd7b634db;
        lVar2 = (ulonglong)uVar6 * 0x431bde82;
        local_1c = (int *)lVar2;
        uVar10 = (ulonglong)uVar6 * 0xd7b634db + (uVar9 >> 0x20);
        local_10 = CONCAT44((int)((ulonglong)lVar2 >> 0x20),(int)uVar9);
        uVar7 = (uint)(uVar10 >> 0x20);
        uVar6 = (uint)((uVar12 & 0xffffffff) * 0x431bde82 + (uVar10 & 0xffffffff) >> 0x20);
        lVar2 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
        uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
        *(uint *)(iVar4 + 0x20) = (uint)lVar2 >> 0x12 | uVar6 * 0x4000;
        *(uint *)(iVar4 + 0x24) = uVar6 >> 0x12;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_20);
    } while (local_20 != *(int *)(local_24 + 0x2c));
  }
  piVar13 = (int *)(local_24 + 0x38);
  local_20 = **(int **)(local_24 + 0x38);
  local_1c = piVar13;
  if ((int *)local_20 != *(int **)(local_24 + 0x38)) {
    do {
      if (*(char *)(local_20 + 0x14) == '\0') {
        uVar11 = FUN_00a585c0();
        local_10 = CONCAT44((int)uVar11,(undefined4)local_10);
        uVar6 = FUN_00aefca0();
        piVar13 = local_1c;
        if (((int)((ulonglong)uVar11 >> 0x20) == 0) && (local_10._4_4_ <= uVar6)) goto LAB_00a58c1d;
        local_20 = FUN_00a598e0();
      }
      else {
LAB_00a58c1d:
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_20);
      }
    } while (local_20 != *piVar13);
  }
  return;
}

