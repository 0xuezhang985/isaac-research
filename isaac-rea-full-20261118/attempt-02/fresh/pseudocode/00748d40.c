/* Static decompiler output; not original source. Address 0x00748d40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff1c : 0x00748f40 */
/* WARNING: Removing unreachable block (ram,0x00748fa5) */
/* WARNING: Removing unreachable block (ram,0x00748fb4) */
/* WARNING: Removing unreachable block (ram,0x00748fc4) */
/* WARNING: Removing unreachable block (ram,0x00748fca) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00748d40(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int local_e0;
  int *local_d8;
  int *local_d0;
  int local_cc;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b4;
  int local_8c;
  uint local_88;
  int local_4c [13];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afdf5b;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  uVar5 = FUN_00740bc0(param_1,0xffffffff);
  FUN_00749040(uVar5);
  local_8 = 0;
  if (((local_bc == 0) || ((*(int *)(local_bc + 8) == 1 && (*(int *)(local_bc + 0x10) != 0)))) ||
     ((local_c0 == 0 && (local_cc == *(int *)(in_ECX + 0x182d0))))) {
    uVar5 = 0xffffffff;
  }
  else {
    local_d8 = (int *)0x0;
    local_8 = 1;
    uVar1 = *(uint *)(in_ECX + 0x182cc);
    iVar6 = 0;
    if (uVar1 != 0) {
      if (0x3fffffff < uVar1) {
        FUN_00415bc0(uVar4);
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return uVar5;
      }
      FUN_0042c880(uVar1);
      iVar6 = *(int *)(in_ECX + 0x182cc);
    }
    local_d0 = (int *)0x0;
    if (0 < iVar6) {
      do {
        if (local_d8 == (int *)0x0) {
          FUN_0042c920(0,&local_d0);
        }
        else {
          *local_d8 = (int)local_d0;
          local_d8 = local_d8 + 1;
        }
        local_d0 = (int *)((int)local_d0 + 1);
      } while ((int)local_d0 < *(int *)(in_ECX + 0x182cc));
    }
    FUN_00752de0(0,local_d8);
    local_e0 = 0;
    if (0 < *(int *)(in_ECX + 0x182cc)) {
      local_d0 = (int *)0x0;
      do {
        if ((((((*local_d0 != local_c4) &&
               (iVar6 = *local_d0 * 0xb8 + in_ECX, *(int *)(iVar6 + 0x54) != 0)) && (local_8c != 0))
             && (((*(int *)(iVar6 + 200) == local_18 &&
                  ((((byte)(*(uint *)(iVar6 + 0x58) >> 10) ^ (byte)(local_88 >> 10)) & 1) == 0)) &&
                 ((*(int *)(iVar6 + 0x20) == local_c0 &&
                  ((iVar2 = *(int *)(iVar6 + 0x24), *(int *)(iVar2 + 8) != 1 ||
                   (*(int *)(iVar2 + 0x10) == 0)))))))) &&
            ((*(int *)(iVar6 + 0x20) != 0 || (*(int *)(iVar6 + 0x14) != *(int *)(in_ECX + 0x182d0)))
            )) && (((local_b4 == *(int *)(iVar6 + 0x2c) &&
                    (*(int *)(iVar2 + 0x48) == *(int *)(local_bc + 0x48))) &&
                   (*(int *)(iVar2 + 8) == *(int *)(local_bc + 8))))) {
          uVar5 = *(undefined4 *)(*local_d0 * 0xb8 + 0x18 + in_ECX);
          goto LAB_00748fd9;
        }
        local_d0 = local_d0 + 1;
        local_e0 = local_e0 + 1;
      } while (local_e0 < *(int *)(in_ECX + 0x182cc));
    }
    uVar5 = 0xffffffff;
  }
LAB_00748fd9:
  FUN_00708e20();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_4c,*(undefined4 *)(local_4c[0] + 4));
  FUN_00aef15c(local_4c[0],0x14);
  FUN_00708e20();
  FUN_00708f90();
  ExceptionList = local_10;
  return uVar5;
}

