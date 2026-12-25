/* Static decompiler output; not original source. Address 0x006f9000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f9000(undefined4 *param_1)

{
  void *_Src;
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *_Dst;
  undefined4 *puVar8;
  uint uVar9;
  size_t _Size;
  int iVar10;
  int iVar11;
  int local_20 [3];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc0ed;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_009c79a0(local_14);
  uVar2 = FUN_009e9320(in_ECX + 0x1bb84);
  local_8 = 0;
  FUN_009e9430(uVar2);
  local_8 = 0xffffffff;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_20,*(undefined4 *)(local_20[0] + 4));
  FUN_00aef15c(local_20[0],0x14);
  param_1[0x79e0] = *(undefined4 *)(in_ECX + 0x1bb60);
  uVar9 = 0;
  param_1[0x79e1] = *(undefined4 *)(in_ECX + 0x1ba98);
  *param_1 = *(undefined4 *)(in_ECX + 0x26584);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(in_ECX + 0x26588);
  *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)(in_ECX + 0x269d0);
  param_1[2] = *(undefined4 *)(in_ECX + 0x269c8);
  *(undefined2 *)(param_1 + 3) = 0x35;
  do {
    uVar3 = uVar9 & 0xffff;
    uVar7 = 1 << (uVar9 & 0x1f);
    uVar5 = 0;
    if (0x1f < (uVar9 & 0x3f)) {
      uVar5 = uVar7;
    }
    uVar7 = uVar7 ^ uVar5;
    if (0x3f < (uVar9 & 0x3f)) {
      uVar5 = uVar7;
    }
    uVar4 = uVar3 >> 6;
    uVar9 = uVar9 + 1;
    *(bool *)(uVar3 + 0xe + (int)param_1) =
         (uVar7 & *(uint *)(in_ECX + 0x26548 + uVar4 * 8)) != 0 ||
         (uVar5 & *(uint *)(in_ECX + 0x2654c + uVar4 * 8)) != 0;
  } while ((ushort)uVar9 < *(ushort *)(param_1 + 3));
  param_1[0x11] = *(undefined4 *)(in_ECX + 0x26554);
  param_1[0x12] = *(undefined4 *)(in_ECX + 0x26558);
  param_1[0x13] = *(undefined4 *)(in_ECX + 0x2655c);
  param_1[0x14] = *(undefined4 *)(in_ECX + 0x26560);
  param_1[0x15] = *(undefined4 *)(in_ECX + 0x26564);
  param_1[0x16] = *(undefined4 *)(in_ECX + 0x26568);
  param_1[0x17] = *(undefined4 *)(in_ECX + 0x2657c);
  param_1[0x18] = *(undefined4 *)(in_ECX + 0x2656c);
  param_1[0x19] = *(undefined4 *)(in_ECX + 0x26570);
  param_1[0x1a] = *(undefined4 *)(in_ECX + 0x26574);
  param_1[0x1b] = *(undefined4 *)(in_ECX + 0x26578);
  param_1[0x1c] = *(undefined4 *)(in_ECX + 0x26500);
  param_1[0x1d] = *(undefined4 *)(in_ECX + 0x26504);
  param_1[0x1e] = *(undefined4 *)(in_ECX + 0x264f8);
  param_1[0x1f] = *(undefined4 *)(in_ECX + 0x264fc);
  param_1[0x20] = *(undefined4 *)(in_ECX + 0x269c4);
  param_1[0x37] = *(undefined4 *)(in_ECX + 0x26774);
  param_1[0x38] = *(undefined4 *)(in_ECX + 0x269c0);
  param_1[0x79e2] = *(undefined4 *)(in_ECX + 0x269cc);
  if (param_1 + 0x79e7 != (int *)(in_ECX + 0x269d4)) {
    _Src = *(void **)(in_ECX + 0x269d4);
    _Size = *(int *)(in_ECX + 0x269d8) - (int)_Src;
    _Dst = (void *)param_1[0x79e7];
    if ((uint)(param_1[0x79e9] - (int)_Dst >> 3) < (uint)((int)_Size >> 3)) {
      FUN_007099a0((int)_Size >> 3);
      _Dst = (void *)param_1[0x79e7];
    }
    memmove(_Dst,_Src,_Size);
    param_1[0x79e8] = (int)_Dst + _Size;
  }
  param_1[0x79ea] = *(undefined4 *)(in_ECX + 0x269e0);
  param_1[0x79eb] = *(undefined4 *)(in_ECX + 0x269e4);
  param_1[0x79e3] = *(undefined4 *)(in_ECX + 0x67748);
  FUN_00708b70(in_ECX + 0x6774c);
  FUN_007367d0(param_1 + 0x78f3);
  FUN_00422f80(param_1 + 0x79a0);
  FUN_007310e0(*(int *)(in_ECX + 0x6775c) - *(int *)(in_ECX + 0x67758) >> 2);
  uVar9 = 0;
  if (*(int *)(in_ECX + 0x6775c) - *(int *)(in_ECX + 0x67758) >> 2 != 0) {
    do {
      *(undefined4 *)(param_1[0x7f66] + uVar9 * 4) =
           *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x67758) + uVar9 * 4) + 8);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(in_ECX + 0x6775c) - *(int *)(in_ECX + 0x67758) >> 2));
  }
  FUN_007efa50();
  FUN_00747e10(param_1);
  FUN_009bd150(param_1);
  *(bool *)(param_1 + 0x79ec) = 0 < *(int *)(in_ECX + 0x67788);
  iVar11 = in_ECX + 0x6778c;
  iVar10 = 7;
  do {
    FUN_006f8a40(iVar11);
    iVar11 = iVar11 + 800;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar11 = 0xe;
  puVar8 = (undefined4 *)(DAT_00c7169c + 0x21994);
  *(undefined2 *)(param_1 + 0x7f65) = *(undefined2 *)(in_ECX + 0x68d6c);
  puVar6 = param_1 + 0x59;
  do {
    uVar2 = *puVar8;
    puVar8 = puVar8 + 1;
    *puVar6 = uVar2;
    iVar10 = DAT_00c71678;
    puVar6 = puVar6 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(DAT_00c71678 + 0x265e8);
  iVar11 = *(int *)(iVar10 + 0x265ec);
  iVar10 = iVar11 + -1;
  if (iVar11 < 1) {
    iVar10 = iVar11;
  }
  param_1[0x22] = iVar10;
  FUN_009e54d0(param_1 + 0x23);
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x26620) + 4))();
  *(undefined1 *)(param_1 + 0x7f77) = uVar1;
  (**(code **)(**(int **)(in_ECX + 0x26620) + 0x70))(param_1);
  ExceptionList = local_10;
  return;
}

