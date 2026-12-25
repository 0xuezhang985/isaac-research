/* Static decompiler output; not original source. Address 0x006f8d60 */

void FUN_006f8d60(undefined4 *param_1)

{
  int *piVar1;
  void *_Src;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void *_Dst;
  size_t _Size;
  
  puVar3 = param_1;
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
  if (in_ECX + 0x1a != param_1 + 0x1a) {
    _Src = (void *)param_1[0x1a];
    _Size = param_1[0x1b] - (int)_Src;
    _Dst = (void *)in_ECX[0x1a];
    param_1 = (undefined4 *)((int)_Size >> 5);
    if ((undefined4 *)(in_ECX[0x1c] - (int)_Dst >> 5) < param_1) {
      FUN_005711a0(param_1);
      _Dst = (void *)in_ECX[0x1a];
    }
    memmove(_Dst,_Src,_Size);
    in_ECX[0x1b] = (int)_Dst + _Size;
  }
  if (in_ECX + 0x1d != puVar3 + 0x1d) {
    FUN_007095c0(puVar3[0x1d],puVar3[0x1e],param_1);
  }
  piVar1 = in_ECX + 0x20;
  if (piVar1 != puVar3 + 0x20) {
    iVar2 = *piVar1;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar1,*(undefined4 *)(iVar2 + 4));
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
    in_ECX[0x21] = 0;
    FUN_00709280(puVar3 + 0x20,param_1);
  }
  if (in_ECX + 0x22 != puVar3 + 0x22) {
    FUN_007095c0(puVar3[0x22],puVar3[0x23],param_1);
  }
  *(undefined2 *)(in_ECX + 0x25) = *(undefined2 *)(puVar3 + 0x25);
  *(undefined2 *)((int)in_ECX + 0x96) = *(undefined2 *)((int)puVar3 + 0x96);
  *(undefined2 *)(in_ECX + 0x26) = *(undefined2 *)(puVar3 + 0x26);
  *(undefined2 *)((int)in_ECX + 0x9a) = *(undefined2 *)((int)puVar3 + 0x9a);
  *(undefined2 *)(in_ECX + 0x27) = *(undefined2 *)(puVar3 + 0x27);
  *(undefined2 *)((int)in_ECX + 0x9e) = *(undefined2 *)((int)puVar3 + 0x9e);
  *(undefined2 *)(in_ECX + 0x28) = *(undefined2 *)(puVar3 + 0x28);
  *(undefined2 *)((int)in_ECX + 0xa2) = *(undefined2 *)((int)puVar3 + 0xa2);
  *(undefined1 *)(in_ECX + 0x29) = *(undefined1 *)(puVar3 + 0x29);
  *(undefined1 *)((int)in_ECX + 0xa5) = *(undefined1 *)((int)puVar3 + 0xa5);
  *(undefined1 *)((int)in_ECX + 0xa6) = *(undefined1 *)((int)puVar3 + 0xa6);
  *(undefined1 *)((int)in_ECX + 0xa7) = *(undefined1 *)((int)puVar3 + 0xa7);
  *(undefined1 *)(in_ECX + 0x2a) = *(undefined1 *)(puVar3 + 0x2a);
  *(undefined1 *)((int)in_ECX + 0xa9) = *(undefined1 *)((int)puVar3 + 0xa9);
  *(undefined1 *)((int)in_ECX + 0xaa) = *(undefined1 *)((int)puVar3 + 0xaa);
  *(undefined1 *)((int)in_ECX + 0xab) = *(undefined1 *)((int)puVar3 + 0xab);
  *(undefined2 *)(in_ECX + 0x2b) = *(undefined2 *)(puVar3 + 0x2b);
  *(undefined2 *)((int)in_ECX + 0xae) = *(undefined2 *)((int)puVar3 + 0xae);
  in_ECX[0x2c] = puVar3[0x2c];
  in_ECX[0x2d] = puVar3[0x2d];
  return;
}

