/* Static decompiler output; not original source. Address 0x006f8a40 */

int FUN_006f8a40(int param_1)

{
  int *piVar1;
  void *_Src;
  int in_ECX;
  void *_Dst;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t _Size;
  int iVar5;
  int local_c;
  
  puVar3 = (undefined4 *)(param_1 + 0x8c);
  piVar2 = (int *)(in_ECX + 0x6c);
  local_c = 2;
  do {
    piVar2[-0x1b] = puVar3[-0x23];
    piVar2[-0x1a] = puVar3[-0x22];
    piVar2[-0x19] = puVar3[-0x21];
    piVar2[-0x18] = puVar3[-0x20];
    piVar2[-0x17] = puVar3[-0x1f];
    piVar2[-0x16] = puVar3[-0x1e];
    piVar2[-0x15] = puVar3[-0x1d];
    piVar2[-0x14] = puVar3[-0x1c];
    piVar2[-0x13] = puVar3[-0x1b];
    piVar2[-0x12] = puVar3[-0x1a];
    piVar2[-0x11] = puVar3[-0x19];
    piVar2[-0x10] = puVar3[-0x18];
    piVar2[-0xf] = puVar3[-0x17];
    piVar2[-0xe] = puVar3[-0x16];
    piVar2[-0xd] = puVar3[-0x15];
    piVar2[-0xc] = puVar3[-0x14];
    piVar2[-0xb] = puVar3[-0x13];
    piVar2[-10] = puVar3[-0x12];
    *(undefined2 *)(piVar2 + -9) = *(undefined2 *)(puVar3 + -0x11);
    *(undefined2 *)((int)piVar2 + -0x22) = *(undefined2 *)((int)puVar3 + -0x42);
    piVar2[-8] = puVar3[-0x10];
    *(undefined2 *)(piVar2 + -7) = *(undefined2 *)(puVar3 + -0xf);
    *(undefined2 *)((int)piVar2 + -0x1a) = *(undefined2 *)((int)puVar3 + -0x3a);
    piVar2[-6] = puVar3[-0xe];
    piVar2[-5] = puVar3[-0xd];
    piVar2[-4] = puVar3[-0xc];
    piVar2[-3] = puVar3[-0xb];
    piVar2[-2] = puVar3[-10];
    if (piVar2 != puVar3 + -8) {
      _Src = (void *)puVar3[-9];
      _Size = *(int *)((param_1 - in_ECX) + (int)piVar2) - (int)_Src;
      _Dst = (void *)piVar2[-1];
      if ((uint)(piVar2[1] - (int)_Dst >> 5) < (uint)((int)_Size >> 5)) {
        FUN_005711a0((int)_Size >> 5);
        _Dst = (void *)piVar2[-1];
      }
      memmove(_Dst,_Src,_Size);
      *piVar2 = (int)_Dst + _Size;
    }
    if (piVar2 + 2 != puVar3 + -6) {
      FUN_007095c0(puVar3[-6],puVar3[-5],param_1);
    }
    piVar1 = piVar2 + 5;
    if (piVar1 != puVar3 + -3) {
      iVar4 = *piVar1;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (piVar1,*(undefined4 *)(iVar4 + 4));
      *(int *)(iVar4 + 4) = iVar4;
      *(int *)iVar4 = iVar4;
      *(int *)(iVar4 + 8) = iVar4;
      piVar2[6] = 0;
      FUN_00709280(puVar3 + -3,param_1);
    }
    if (piVar2 + 7 != puVar3 + -1) {
      FUN_007095c0(puVar3[-1],*puVar3,param_1);
    }
    *(undefined2 *)(piVar2 + 10) = *(undefined2 *)(puVar3 + 2);
    *(undefined2 *)((int)piVar2 + 0x2a) = *(undefined2 *)((int)puVar3 + 10);
    *(undefined2 *)(piVar2 + 0xb) = *(undefined2 *)(puVar3 + 3);
    *(undefined2 *)((int)piVar2 + 0x2e) = *(undefined2 *)((int)puVar3 + 0xe);
    *(undefined2 *)(piVar2 + 0xc) = *(undefined2 *)(puVar3 + 4);
    *(undefined2 *)((int)piVar2 + 0x32) = *(undefined2 *)((int)puVar3 + 0x12);
    *(undefined2 *)(piVar2 + 0xd) = *(undefined2 *)(puVar3 + 5);
    *(undefined2 *)((int)piVar2 + 0x36) = *(undefined2 *)((int)puVar3 + 0x16);
    *(undefined1 *)(piVar2 + 0xe) = *(undefined1 *)(puVar3 + 6);
    *(undefined1 *)((int)piVar2 + 0x39) = *(undefined1 *)((int)puVar3 + 0x19);
    *(undefined1 *)((int)piVar2 + 0x3a) = *(undefined1 *)((int)puVar3 + 0x1a);
    *(undefined1 *)((int)piVar2 + 0x3b) = *(undefined1 *)((int)puVar3 + 0x1b);
    *(undefined1 *)(piVar2 + 0xf) = *(undefined1 *)(puVar3 + 7);
    *(undefined1 *)((int)piVar2 + 0x3d) = *(undefined1 *)((int)puVar3 + 0x1d);
    *(undefined1 *)((int)piVar2 + 0x3e) = *(undefined1 *)((int)puVar3 + 0x1e);
    *(undefined1 *)((int)piVar2 + 0x3f) = *(undefined1 *)((int)puVar3 + 0x1f);
    *(undefined2 *)(piVar2 + 0x10) = *(undefined2 *)(puVar3 + 8);
    *(undefined2 *)((int)piVar2 + 0x42) = *(undefined2 *)((int)puVar3 + 0x22);
    piVar2[0x11] = puVar3[9];
    piVar1 = puVar3 + 10;
    puVar3 = puVar3 + 0x2e;
    piVar2[0x12] = *piVar1;
    piVar2 = piVar2 + 0x2e;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar5 = 2;
  *(undefined8 *)(in_ECX + 0x170) = *(undefined8 *)(param_1 + 0x170);
  iVar4 = in_ECX + 0x188;
  *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(param_1 + 0x178);
  *(undefined8 *)(in_ECX + 0x17c) = *(undefined8 *)(param_1 + 0x17c);
  *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(param_1 + 0x184);
  do {
    FUN_006f8d60((param_1 - in_ECX) + iVar4);
    iVar4 = iVar4 + 0xb8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined8 *)(in_ECX + 0x2f8) = *(undefined8 *)(param_1 + 0x2f8);
  *(undefined4 *)(in_ECX + 0x300) = *(undefined4 *)(param_1 + 0x300);
  *(undefined8 *)(in_ECX + 0x304) = *(undefined8 *)(param_1 + 0x304);
  *(undefined4 *)(in_ECX + 0x30c) = *(undefined4 *)(param_1 + 0x30c);
  *(undefined4 *)(in_ECX + 0x310) = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(in_ECX + 0x314) = *(undefined4 *)(param_1 + 0x314);
  *(undefined4 *)(in_ECX + 0x318) = *(undefined4 *)(param_1 + 0x318);
  *(undefined1 *)(in_ECX + 0x31c) = *(undefined1 *)(param_1 + 0x31c);
  return in_ECX;
}

