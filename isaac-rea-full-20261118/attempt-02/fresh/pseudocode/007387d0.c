/* Static decompiler output; not original source. Address 0x007387d0 */

void FUN_007387d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  
  puVar1 = param_1 + 0x1a;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  *(undefined2 *)(in_ECX + 0x12) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)((int)in_ECX + 0x4a) = *(undefined2 *)((int)param_1 + 0x4a);
  in_ECX[0x13] = param_1[0x13];
  *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)((int)in_ECX + 0x52) = *(undefined2 *)((int)param_1 + 0x52);
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  if (in_ECX + 0x1a != puVar1) {
    FUN_00708f90();
    in_ECX[0x1a] = *puVar1;
    in_ECX[0x1b] = param_1[0x1b];
    in_ECX[0x1c] = param_1[0x1c];
    *puVar1 = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
  }
  puVar1 = param_1 + 0x1d;
  if (in_ECX + 0x1d != puVar1) {
    FUN_00708e20();
    in_ECX[0x1d] = *puVar1;
    in_ECX[0x1e] = param_1[0x1e];
    in_ECX[0x1f] = param_1[0x1f];
    *puVar1 = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
  }
  piVar2 = in_ECX + 0x20;
  if (piVar2 != param_1 + 0x20) {
    iVar3 = *piVar2;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar2,*(undefined4 *)(iVar3 + 4));
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 8) = iVar3;
    in_ECX[0x21] = 0;
    uVar4 = in_ECX[0x20];
    in_ECX[0x20] = param_1[0x20];
    param_1[0x20] = uVar4;
    uVar4 = in_ECX[0x21];
    in_ECX[0x21] = param_1[0x21];
    param_1[0x21] = uVar4;
  }
  puVar1 = param_1 + 0x22;
  if (in_ECX + 0x22 != puVar1) {
    FUN_00708e20();
    in_ECX[0x22] = *puVar1;
    in_ECX[0x23] = param_1[0x23];
    in_ECX[0x24] = param_1[0x24];
    *puVar1 = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
  }
  *(undefined2 *)(in_ECX + 0x25) = *(undefined2 *)(param_1 + 0x25);
  *(undefined2 *)((int)in_ECX + 0x96) = *(undefined2 *)((int)param_1 + 0x96);
  *(undefined2 *)(in_ECX + 0x26) = *(undefined2 *)(param_1 + 0x26);
  *(undefined2 *)((int)in_ECX + 0x9a) = *(undefined2 *)((int)param_1 + 0x9a);
  *(undefined2 *)(in_ECX + 0x27) = *(undefined2 *)(param_1 + 0x27);
  *(undefined2 *)((int)in_ECX + 0x9e) = *(undefined2 *)((int)param_1 + 0x9e);
  *(undefined2 *)(in_ECX + 0x28) = *(undefined2 *)(param_1 + 0x28);
  *(undefined2 *)((int)in_ECX + 0xa2) = *(undefined2 *)((int)param_1 + 0xa2);
  *(undefined1 *)(in_ECX + 0x29) = *(undefined1 *)(param_1 + 0x29);
  *(undefined1 *)((int)in_ECX + 0xa5) = *(undefined1 *)((int)param_1 + 0xa5);
  *(undefined1 *)((int)in_ECX + 0xa6) = *(undefined1 *)((int)param_1 + 0xa6);
  *(undefined1 *)((int)in_ECX + 0xa7) = *(undefined1 *)((int)param_1 + 0xa7);
  *(undefined1 *)(in_ECX + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
  *(undefined1 *)((int)in_ECX + 0xa9) = *(undefined1 *)((int)param_1 + 0xa9);
  *(undefined1 *)((int)in_ECX + 0xaa) = *(undefined1 *)((int)param_1 + 0xaa);
  *(undefined1 *)((int)in_ECX + 0xab) = *(undefined1 *)((int)param_1 + 0xab);
  *(undefined2 *)(in_ECX + 0x2b) = *(undefined2 *)(param_1 + 0x2b);
  *(undefined2 *)((int)in_ECX + 0xae) = *(undefined2 *)((int)param_1 + 0xae);
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  return;
}

