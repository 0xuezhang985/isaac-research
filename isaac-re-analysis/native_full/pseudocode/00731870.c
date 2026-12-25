/* Static decompiler output; not original source. Address 0x00731870 */

void FUN_00731870(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_EDX;
  
  FUN_00731c30(param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x68);
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(in_EDX + 0x68) = uVar1;
  *(undefined4 *)(in_EDX + 0x6c) = uVar3;
  *(undefined4 *)(in_EDX + 0x70) = uVar2;
  *(undefined4 *)(in_EDX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_EDX + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(in_EDX + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(in_EDX + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(in_EDX + 0x84) = 0;
  *(undefined4 *)(in_EDX + 0x94) = 0;
  *(undefined4 *)(in_EDX + 0x98) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  uVar2 = *(undefined4 *)(param_1 + 0x8c);
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(in_EDX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(in_EDX + 0x88) = uVar1;
  *(undefined4 *)(in_EDX + 0x8c) = uVar2;
  *(undefined4 *)(in_EDX + 0x90) = uVar3;
  *(undefined8 *)(in_EDX + 0x94) = *(undefined8 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0xf;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(in_EDX + 0x9c) = 0;
  *(undefined4 *)(in_EDX + 0xac) = 0;
  *(undefined4 *)(in_EDX + 0xb0) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0xa0);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_EDX + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(in_EDX + 0xa0) = uVar1;
  *(undefined4 *)(in_EDX + 0xa4) = uVar2;
  *(undefined4 *)(in_EDX + 0xa8) = uVar3;
  *(undefined8 *)(in_EDX + 0xac) = *(undefined8 *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0xf;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  return;
}

