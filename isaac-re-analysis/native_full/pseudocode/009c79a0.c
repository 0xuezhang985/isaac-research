/* Static decompiler output; not original source. Address 0x009c79a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009c79a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *local_fc;
  int *local_f8;
  int iStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined4 *local_e4;
  undefined1 local_88 [4];
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  int local_60 [11];
  int local_34;
  undefined4 local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f28d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined2 *)(in_ECX + 0x7f7b) = 0;
  *(undefined2 *)(in_ECX + 3) = 0x35;
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  in_ECX[2] = 0;
  local_e4 = in_ECX;
  local_24 = uVar3;
  memset((void *)((int)in_ECX + 0xe),0,0x35);
  in_ECX[0x2a] = in_ECX[0x29];
  in_ECX[0x2d] = in_ECX[0x2c];
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0xffffffff;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  *(undefined2 *)(in_ECX + 0x41) = 0;
  *(undefined4 *)((int)in_ECX + 0x106) = 0x1a0000;
  *(undefined4 *)((int)in_ECX + 0x10a) = 0;
  *(undefined4 *)((int)in_ECX + 0x10e) = 0;
  *(undefined4 *)((int)in_ECX + 0x112) = 0;
  *(undefined4 *)((int)in_ECX + 0x116) = 0;
  *(undefined8 *)((int)in_ECX + 0x11a) = 0;
  *(undefined2 *)((int)in_ECX + 0x122) = 0;
  in_ECX[0x49] = 0;
  memset(in_ECX + 0x4a,0,0x30);
  local_fc = in_ECX + 0x6a;
  in_ECX[0x56] = 0xffffffff;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x67] = 0;
  uVar9 = 0;
  puVar7 = in_ECX + 0x5f1b;
  do {
    uVar4 = FUN_006ef590(uVar3);
    FUN_007387d0(uVar4);
    FUN_00708e20();
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_60,*(undefined4 *)(local_60[0] + 4));
    FUN_00aef15c(local_60[0],0x14);
    FUN_00708e20();
    FUN_00708f90();
    puVar2 = local_e4;
    *local_fc = uVar9;
    uVar9 = uVar9 + 1;
    local_fc = local_fc + 0x2e;
    puVar7[-1] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7 = puVar7 + 3;
  } while (uVar9 < 0x20f);
  memset(local_e4 + 0x654c,0,0x7ec);
  puVar2[0x6747] = 0;
  puVar2[0x6748] = 0;
  *(undefined1 *)(puVar2 + 0x6749) = 0;
  puVar2[0x674a] = 0;
  *(undefined2 *)(puVar2 + 0x674b) = 0;
  puVar2[0x674c] = DAT_00c7b640;
  puVar2[0x674d] = DAT_00c7b644;
  puVar2[0x674e] = 0;
  local_f8 = (int *)0xffffffff;
  iStack_f4 = 0;
  uStack_f0 = uStack_f0 & 0xffffff00;
  uStack_ec = 0;
  puVar2[0x6754] = 0xffffffff;
  puVar2[0x675b] = 0;
  puVar2[0x674f] = 0xffffffff;
  puVar2[0x6750] = 0;
  puVar2[0x6751] = uStack_f0;
  puVar2[0x6752] = 0;
  puVar2[0x675c] = 0;
  *(undefined1 *)(puVar2 + 0x675d) = 0;
  local_e8 = local_e8 & 0xffffff00;
  puVar2[0x6753] = local_e8;
  puVar2[0x6758] = 0xfffe7961;
  puVar2[0x6755] = 0xfffe7961;
  *(undefined8 *)(puVar2 + 0x59) = 0xc0000000c;
  *(undefined8 *)(puVar2 + 0x5b) = 0xc0000000c;
  *(undefined8 *)(puVar2 + 0x5d) = 0xc0000000c;
  *(undefined8 *)(puVar2 + 0x5f) = 0xc0000000c;
  *(undefined8 *)(puVar2 + 0x61) = 0xc0000000c;
  *(undefined8 *)(puVar2 + 99) = 0xc0000000c;
  *(undefined8 *)(puVar2 + 0x65) = 0xc0000000c;
  iVar10 = 8;
  do {
    FUN_009cf050();
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar10 = 4;
  puVar7 = local_e4 + 0x7317;
  do {
    FUN_009cf050();
    puVar2 = local_e4;
    *puVar7 = 0xffffffff;
    puVar7 = puVar7 + 0x177;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  local_e4 = (undefined4 *)0x0;
  puVar2[0x675e] = 1;
  puVar8 = puVar2 + 0x78f3;
  do {
    if (&uStack_f0 != puVar8) {
      uVar3 = *puVar8;
      uVar9 = puVar8[2];
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      if (uVar3 != 0) {
        uVar5 = uVar9 - uVar3 & 0xfffffffc;
        uVar9 = uVar3;
        if (0xfff < uVar5) {
          uVar9 = *(uint *)(uVar3 - 4);
          uVar5 = uVar5 + 0x23;
          if (0x1f < (uVar3 - uVar9) - 4) goto LAB_009c8175;
        }
        FUN_00aef15c(uVar9,uVar5);
      }
    }
    local_e4 = (undefined4 *)((int)local_e4 + 1);
    puVar8 = puVar8 + 3;
  } while (local_e4 < 0x1f);
  memset(puVar2 + 0x7950,0,0x7c);
  puVar2[0x796f] = 0;
  puVar2[0x7970] = 0xffffffff;
  puVar2[0x7971] = 0;
  puVar2[0x7972] = 0;
  puVar2[0x7973] = 0x3f800000;
  puVar2[0x7974] = 0x3f800000;
  memset(puVar2 + 0x797d,0,0x4b);
  memset(puVar2 + 0x7990,0,0x3e);
  FUN_009cf000();
  local_80 = 0xaa17414f;
  local_7c = 0x900000005;
  local_74 = 7;
  local_34 = 0;
  local_30 = 0;
  iVar10 = FUN_00a0f4c0(0x14);
  *(int *)iVar10 = iVar10;
  *(int *)(iVar10 + 4) = iVar10;
  *(int *)(iVar10 + 8) = iVar10;
  *(undefined2 *)(iVar10 + 0xc) = 0x101;
  local_84 = 0;
  local_88[0] = 0;
  local_34 = iVar10;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_34,*(undefined4 *)(iVar10 + 4));
  *(int *)(iVar10 + 4) = iVar10;
  *(int *)iVar10 = iVar10;
  *(int *)(iVar10 + 8) = iVar10;
  local_30 = 0;
  local_14 = 0;
  FUN_009e9430(local_88);
  local_14 = 0xffffffff;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_34,*(undefined4 *)(local_34 + 4));
  FUN_00aef15c(local_34,0x14);
  puVar8 = puVar2 + 0x79e4;
  puVar2[0x79e0] = 0;
  puVar2[0x79e1] = 0;
  puVar2[0x79e2] = 0;
  puVar2[0x79e3] = 0;
  if (&uStack_f0 != puVar8) {
    uVar3 = *puVar8;
    iVar10 = puVar2[0x79e6];
    *puVar8 = 0;
    puVar2[0x79e5] = 0;
    puVar2[0x79e6] = 0;
    if (uVar3 != 0) {
      uVar5 = ((int)(iVar10 - uVar3) / 0xc) * 0xc;
      uVar9 = uVar3;
      if (0xfff < uVar5) {
        uVar9 = *(uint *)(uVar3 - 4);
        uVar5 = uVar5 + 0x23;
        if (0x1f < (uVar3 - uVar9) - 4) goto LAB_009c8175;
      }
      FUN_00aef15c(uVar9,uVar5);
    }
  }
  puVar8 = puVar2 + 0x79e7;
  puVar2[0x79ea] = 0;
  puVar2[0x79eb] = 0;
  if (&uStack_f0 != puVar8) {
    uVar3 = *puVar8;
    iVar10 = puVar2[0x79e9];
    *puVar8 = 0;
    puVar2[0x79e8] = 0;
    puVar2[0x79e9] = 0;
    if (uVar3 != 0) {
      uVar5 = iVar10 - uVar3 & 0xfffffff8;
      uVar9 = uVar3;
      if (0xfff < uVar5) {
        uVar9 = *(uint *)(uVar3 - 4);
        uVar5 = uVar5 + 0x23;
        if (0x1f < (uVar3 - uVar9) - 4) goto LAB_009c8175;
      }
      FUN_00aef15c(uVar9,uVar5);
    }
  }
  iStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  local_e8 = 0;
  local_f8 = (int *)FUN_00a0f4c0(8);
  local_f8[1] = 0;
  *local_f8 = (int)&local_f8;
  FUN_007526b0(puVar2 + 0x6547);
  iVar10 = iStack_f4;
  uVar3 = uStack_f0;
  if (local_e8 != 0) {
    do {
      local_e8 = local_e8 - 1;
    } while (local_e8 != 0);
    uStack_ec = 0;
    local_e8 = 0;
  }
  while (uVar3 != 0) {
    iVar6 = *(int *)(iVar10 + -4 + uVar3 * 4);
    uVar3 = uVar3 - 1;
    if (iVar6 != 0) {
      FUN_00aef15c(iVar6,0xc);
      iVar10 = iStack_f4;
    }
  }
  if (iVar10 != 0) {
    uVar3 = uStack_f0 * 4;
    iVar6 = iVar10;
    if (0xfff < uVar3) {
      iVar6 = *(int *)(iVar10 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar10 - iVar6) - 4U) goto LAB_009c8175;
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  piVar1 = local_f8;
  uStack_f0 = 0;
  iStack_f4 = 0;
  local_f8 = (int *)0x0;
  FUN_00aef15c(piVar1,8);
  *(undefined1 *)(puVar2 + 0x79ec) = 0;
  puVar8 = puVar2 + 0x7f66;
  puVar2[0x7ab1] = 0;
  puVar2[0x7ab2] = 0;
  *(undefined1 *)(puVar2 + 0x7ab4) = 0;
  puVar2[0x7ab3] = 0;
  puVar2[0x7b79] = 0;
  puVar2[0x7b7a] = 0;
  *(undefined1 *)(puVar2 + 0x7b7c) = 0;
  puVar2[0x7b7b] = 0;
  puVar2[0x7c41] = 0;
  puVar2[0x7c42] = 0;
  *(undefined1 *)(puVar2 + 0x7c44) = 0;
  puVar2[0x7c43] = 0;
  puVar2[0x7d09] = 0;
  puVar2[0x7d0a] = 0;
  *(undefined1 *)(puVar2 + 0x7d0c) = 0;
  puVar2[0x7d0b] = 0;
  puVar2[0x7dd1] = 0;
  puVar2[0x7dd2] = 0;
  *(undefined1 *)(puVar2 + 0x7dd4) = 0;
  puVar2[0x7dd3] = 0;
  puVar2[0x7e99] = 0;
  puVar2[0x7e9a] = 0;
  *(undefined1 *)(puVar2 + 0x7e9c) = 0;
  puVar2[0x7e9b] = 0;
  puVar2[0x7f61] = 0;
  puVar2[0x7f62] = 0;
  *(undefined1 *)(puVar2 + 0x7f64) = 0;
  puVar2[0x7f63] = 0;
  *(undefined2 *)(puVar2 + 0x7f65) = 0;
  if (&uStack_f0 != puVar8) {
    uVar3 = *puVar8;
    iVar10 = puVar2[0x7f68];
    *puVar8 = 0;
    puVar2[0x7f67] = 0;
    puVar2[0x7f68] = 0;
    if (uVar3 != 0) {
      uVar5 = iVar10 - uVar3 & 0xfffffffc;
      uVar9 = uVar3;
      if (0xfff < uVar5) {
        uVar9 = *(uint *)(uVar3 - 4);
        uVar5 = uVar5 + 0x23;
        if (0x1f < (uVar3 - uVar9) - 4) {
LAB_009c8175:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar9,uVar5);
    }
  }
  puVar2[0x7f69] = 0;
  ExceptionList = local_1c;
  return;
}

