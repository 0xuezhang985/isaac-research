/* Static decompiler output; not original source. Address 0x00a714e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a714e0(void)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  char in_CL;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 in_XMM0_Da;
  float fVar11;
  undefined4 in_XMM0_Db;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 *local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b136bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_CL != '\0') {
    FUN_00a21cb0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  FUN_00a266a0();
  iVar3 = DAT_00c78d9c;
  fVar11 = (float)(double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
  local_1c = (undefined4 *)0x0;
  local_14 = (int *)(fVar11 - _DAT_00c5ac74);
  puVar7 = *(undefined4 **)(DAT_00c78d9c + 0x28);
  _DAT_00c5ac74 = fVar11;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_00aaaf50();
    local_1c = puVar7;
  }
  local_8 = 0;
  puVar7 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar7 != *(undefined4 **)(iVar3 + 0x14)) {
    do {
      FUN_00a90bc0();
      (**(code **)(*(int *)*puVar7 + 0x18))();
      puVar7 = puVar7 + 1;
    } while (puVar7 != *(undefined4 **)(iVar3 + 0x14));
  }
  if (local_1c != (undefined4 *)0x0) {
    *(undefined1 *)(local_1c + 1) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_1c);
  }
  local_8 = 0xffffffff;
  FUN_00aaae20();
  uVar12 = FUN_00a68490();
  uVar4 = (uint)(uVar12 >> 0x20);
  lVar2 = (ulonglong)uVar4 * 0x431bde82;
  local_14 = (int *)lVar2;
  uVar13 = (ulonglong)uVar4 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar5 = (uint)(uVar13 >> 0x20);
  uVar4 = (uint)((uVar12 & 0xffffffff) * 0x431bde82 + (uVar13 & 0xffffffff) >> 0x20);
  lVar2 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4);
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2 >> 0x12 | uVar5 * 0x4000;
  if (((uVar5 >> 0x12) - _DAT_00c5aa8c != (uint)(uVar4 < _DAT_00c5aa88)) ||
     (DAT_00c5aa90 <= uVar4 - _DAT_00c5aa88)) {
    if (DAT_00c79bd8 != (int *)0x0) {
      (**(code **)(*DAT_00c79bd8 + 0x20))();
    }
    uVar13 = FUN_00a68490();
    uVar5 = (uint)(uVar13 >> 0x20);
    lVar2 = (uVar13 & 0xffffffff) * 0x431bde82;
    local_14 = (int *)((ulonglong)lVar2 >> 0x20);
    uVar13 = (ulonglong)uVar5 * 0xd7b634db + ((uVar13 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar6 = (uint)(uVar13 >> 0x20);
    uVar4 = (uint)(lVar2 + (uVar13 & 0xffffffff) >> 0x20);
    lVar2 = (ulonglong)uVar5 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar4),uVar6 + uVar4);
    _DAT_00c5aa8c = (uint)((ulonglong)lVar2 >> 0x20);
    _DAT_00c5aa88 = (uint)lVar2 >> 0x12 | _DAT_00c5aa8c * 0x4000;
    _DAT_00c5aa8c = _DAT_00c5aa8c >> 0x12;
  }
  if ((DAT_00c5abc4 & 1) != 0) {
    FUN_00a28f60();
  }
  local_14 = (int *)*DAT_00c3796c;
  piVar10 = DAT_00c3796c;
  if (local_14 != DAT_00c3796c) {
    do {
      piVar1 = (int *)local_14[5];
      if (((*(byte *)(piVar1 + 3) & 1) != 0) &&
         (piVar8 = *(int **)piVar1[0xe], piVar8 != (int *)piVar1[0xe])) {
        do {
          piVar10 = piVar8 + 3;
          *(char *)piVar10 = (char)*piVar10 + -1;
          if ((char)*piVar10 == '\0') {
            (**(code **)(*piVar1 + 8))(piVar8[2],0);
            piVar9 = (int *)*piVar8;
            *(int **)piVar8[1] = piVar9;
            *(int *)(*piVar8 + 4) = piVar8[1];
            piVar1[0xf] = piVar1[0xf] + -1;
            FUN_00aef15c(piVar8,0x10);
          }
          else {
            piVar9 = (int *)*piVar8;
          }
          piVar8 = piVar9;
          piVar10 = DAT_00c3796c;
        } while (piVar9 != (int *)piVar1[0xe]);
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_14);
    } while (local_14 != piVar10);
  }
  _EOS_Platform_Tick_4(DAT_00c5ac04);
  FUN_00a6fe70();
  ExceptionList = local_10;
  return;
}

