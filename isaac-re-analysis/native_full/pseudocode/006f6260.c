/* Static decompiler output; not original source. Address 0x006f6260 */

void FUN_006f6260(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  size_t sVar5;
  undefined4 *in_ECX;
  void *pvVar6;
  
  if (in_ECX != param_1) {
    puVar4 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar4 = (undefined4 *)*param_1;
    }
    FUN_0040ccd0(puVar4,param_1[4]);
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
    FUN_00709280(param_1 + 6,param_1);
  }
  piVar1 = in_ECX + 8;
  if (piVar1 != param_1 + 8) {
    pvVar3 = (void *)param_1[8];
    sVar5 = param_1[9] - (int)pvVar3;
    pvVar6 = (void *)*piVar1;
    if ((uint)(in_ECX[10] - (int)pvVar6 >> 2) < (uint)((int)sVar5 >> 2)) {
      FUN_006a0d30((int)sVar5 >> 2);
      pvVar6 = (void *)*piVar1;
    }
    memmove(pvVar6,pvVar3,sVar5);
    in_ECX[9] = sVar5 + (int)pvVar6;
  }
  piVar1 = in_ECX + 0xb;
  if (piVar1 != param_1 + 0xb) {
    pvVar3 = (void *)param_1[0xb];
    sVar5 = param_1[0xc] - (int)pvVar3;
    pvVar6 = (void *)*piVar1;
    if ((uint)(in_ECX[0xd] - (int)pvVar6 >> 2) < (uint)((int)sVar5 >> 2)) {
      FUN_006a0d30((int)sVar5 >> 2);
      pvVar6 = (void *)*piVar1;
    }
    memmove(pvVar6,pvVar3,sVar5);
    in_ECX[0xc] = sVar5 + (int)pvVar6;
  }
  in_ECX[0xe] = param_1[0xe];
  piVar1 = in_ECX + 0x12;
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  if (piVar1 != param_1 + 0x12) {
    pvVar3 = (void *)param_1[0x12];
    sVar5 = param_1[0x13] - (int)pvVar3;
    pvVar6 = (void *)*piVar1;
    if ((uint)(in_ECX[0x14] - (int)pvVar6 >> 2) < (uint)((int)sVar5 >> 2)) {
      FUN_006a0d30((int)sVar5 >> 2);
      pvVar6 = (void *)*piVar1;
    }
    memmove(pvVar6,pvVar3,sVar5);
    in_ECX[0x13] = sVar5 + (int)pvVar6;
  }
  in_ECX[0x15] = param_1[0x15];
  piVar1 = in_ECX + 0x23;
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
  if (piVar1 != param_1 + 0x23) {
    pvVar3 = (void *)param_1[0x23];
    sVar5 = param_1[0x24] - (int)pvVar3;
    pvVar6 = (void *)*piVar1;
    if ((uint)(in_ECX[0x25] - (int)pvVar6 >> 2) < (uint)((int)sVar5 >> 2)) {
      FUN_006a0d30((int)sVar5 >> 2);
      pvVar6 = (void *)*piVar1;
    }
    memmove(pvVar6,pvVar3,sVar5);
    in_ECX[0x24] = sVar5 + (int)pvVar6;
  }
  piVar1 = in_ECX + 0x26;
  if (piVar1 != param_1 + 0x26) {
    pvVar3 = (void *)param_1[0x26];
    sVar5 = param_1[0x27] - (int)pvVar3;
    pvVar6 = (void *)*piVar1;
    if ((uint)(in_ECX[0x28] - (int)pvVar6 >> 2) < (uint)((int)sVar5 >> 2)) {
      FUN_006a0d30((int)sVar5 >> 2);
      pvVar6 = (void *)*piVar1;
    }
    memmove(pvVar6,pvVar3,sVar5);
    in_ECX[0x27] = (int)pvVar6 + sVar5;
  }
  return;
}

