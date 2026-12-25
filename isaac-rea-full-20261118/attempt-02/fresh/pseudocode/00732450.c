/* Static decompiler output; not original source. Address 0x00732450 */

undefined4 * FUN_00732450(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX != in_EDX) {
    puVar8 = param_1 + 8;
    iVar6 = (int)param_1 - (int)in_ECX;
    puVar7 = in_ECX + 0xd;
    do {
      local_8 = 0;
      uVar2 = puVar7[-0xc];
      uVar3 = puVar7[-0xb];
      uVar4 = puVar7[-10];
      *param_1 = puVar7[-0xd];
      param_1[1] = uVar2;
      param_1[2] = uVar3;
      param_1[3] = uVar4;
      uVar2 = puVar7[-8];
      uVar3 = puVar7[-7];
      uVar4 = puVar7[-6];
      puVar8[-4] = puVar7[-9];
      puVar8[-3] = uVar2;
      puVar8[-2] = uVar3;
      puVar8[-1] = uVar4;
      *puVar8 = 0;
      puVar8[4] = 0;
      *(undefined4 *)(iVar6 + (int)puVar7) = 0;
      uVar2 = puVar7[-4];
      uVar3 = puVar7[-3];
      uVar4 = puVar7[-2];
      *puVar8 = puVar7[-5];
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      puVar8[3] = uVar4;
      *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(puVar7 + -1);
      puVar7[-1] = 0;
      *puVar7 = 0xf;
      *(undefined1 *)(puVar7 + -5) = 0;
      _eh_vector_copy_constructor_iterator_
                (puVar8 + 6,puVar7 + 1,0x18,5,FUN_00417100,thunk_FUN_0040d040);
      _eh_vector_copy_constructor_iterator_
                (puVar8 + 0x24,puVar7 + 0x1f,0x18,2,FUN_00417100,thunk_FUN_0040d040);
      puVar1 = puVar7 + 0x2b;
      param_1 = param_1 + 0x38;
      puVar8 = puVar8 + 0x38;
      puVar7 = puVar7 + 0x38;
    } while (puVar1 != in_EDX);
  }
  local_8 = 0xffffffff;
  FUN_00731b00(param_1,uVar5);
  ExceptionList = local_10;
  return param_1;
}

