/* Static decompiler output; not original source. Address 0x009ad9a0 */

int FUN_009ad9a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int in_EDX;
  undefined8 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0e12d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_ECX != in_EDX) {
    puVar5 = (undefined8 *)(in_ECX + 0x38);
    do {
      FUN_0040cf50(puVar5 + -7);
      uVar2 = *(undefined4 *)((int)puVar5 + -0x1c);
      uVar3 = *(undefined4 *)(puVar5 + -3);
      uVar4 = *(undefined4 *)((int)puVar5 + -0x14);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(puVar5 + -4);
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      *(undefined4 *)(param_1 + 0x24) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar5 + -0xc);
      uVar3 = *(undefined4 *)(puVar5 + -1);
      uVar4 = *(undefined4 *)((int)puVar5 + -4);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(puVar5 + -2);
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
      *(undefined4 *)(param_1 + 0x30) = uVar3;
      *(undefined4 *)(param_1 + 0x34) = uVar4;
      *(undefined8 *)(param_1 + 0x38) = *puVar5;
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(puVar5 + 1);
      param_1 = param_1 + 0x44;
      iVar1 = (int)puVar5 + 0xc;
      puVar5 = (undefined8 *)((int)puVar5 + 0x44);
    } while (iVar1 != in_EDX);
  }
  ExceptionList = local_10;
  return param_1;
}

