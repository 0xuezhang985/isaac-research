/* Static decompiler output; not original source. Address 0x009584b0 */

void FUN_009584b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  
  if (in_ECX != param_1) {
    FUN_0040d040();
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    *in_ECX = *param_1;
    in_ECX[1] = uVar3;
    in_ECX[2] = uVar4;
    in_ECX[3] = uVar5;
    *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_1 + 4);
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  piVar1 = in_ECX + 6;
  if (piVar1 != param_1 + 6) {
    iVar2 = *piVar1;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar1,*(undefined4 *)(iVar2 + 4));
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
    in_ECX[7] = 0;
    uVar3 = in_ECX[6];
    in_ECX[6] = param_1[6];
    param_1[6] = uVar3;
    uVar3 = in_ECX[7];
    in_ECX[7] = param_1[7];
    param_1[7] = uVar3;
  }
  puVar6 = param_1 + 8;
  if (in_ECX + 8 != puVar6) {
    FID_conflict__Tidy();
    in_ECX[8] = *puVar6;
    in_ECX[9] = param_1[9];
    in_ECX[10] = param_1[10];
    *puVar6 = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  puVar6 = param_1 + 0xb;
  if (in_ECX + 0xb != puVar6) {
    FID_conflict__Tidy();
    in_ECX[0xb] = *puVar6;
    in_ECX[0xc] = param_1[0xc];
    in_ECX[0xd] = param_1[0xd];
    *puVar6 = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  puVar6 = param_1 + 0x12;
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  if (in_ECX + 0x12 != puVar6) {
    FID_conflict__Tidy();
    in_ECX[0x12] = *puVar6;
    in_ECX[0x13] = param_1[0x13];
    in_ECX[0x14] = param_1[0x14];
    *puVar6 = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
  }
  puVar6 = param_1 + 0x23;
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  *(undefined1 *)(in_ECX + 0x1b) = *(undefined1 *)(param_1 + 0x1b);
  in_ECX[0x1c] = param_1[0x1c];
  *(undefined1 *)(in_ECX + 0x1d) = *(undefined1 *)(param_1 + 0x1d);
  in_ECX[0x1e] = param_1[0x1e];
  *(undefined1 *)(in_ECX + 0x1f) = *(undefined1 *)(param_1 + 0x1f);
  *(undefined1 *)((int)in_ECX + 0x7d) = *(undefined1 *)((int)param_1 + 0x7d);
  *(undefined1 *)((int)in_ECX + 0x7e) = *(undefined1 *)((int)param_1 + 0x7e);
  *(undefined1 *)((int)in_ECX + 0x7f) = *(undefined1 *)((int)param_1 + 0x7f);
  in_ECX[0x20] = param_1[0x20];
  in_ECX[0x21] = param_1[0x21];
  in_ECX[0x22] = param_1[0x22];
  if (in_ECX + 0x23 != puVar6) {
    FID_conflict__Tidy();
    in_ECX[0x23] = *puVar6;
    in_ECX[0x24] = param_1[0x24];
    in_ECX[0x25] = param_1[0x25];
    *puVar6 = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
  }
  puVar6 = param_1 + 0x26;
  if (in_ECX + 0x26 != puVar6) {
    FID_conflict__Tidy();
    in_ECX[0x26] = *puVar6;
    in_ECX[0x27] = param_1[0x27];
    in_ECX[0x28] = param_1[0x28];
    *puVar6 = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
  }
  return;
}

