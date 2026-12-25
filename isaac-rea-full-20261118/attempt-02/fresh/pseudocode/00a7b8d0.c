/* Static decompiler output; not original source. Address 0x00a7b8d0 */

void FUN_00a7b8d0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x50);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    uVar1 = *(undefined4 *)(in_ECX + 0x58);
    uVar2 = *(undefined4 *)(in_ECX + 0x5c);
    uVar3 = *(undefined4 *)(in_ECX + 0x60);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    *(undefined4 *)(param_1 + 0x60) = uVar3;
  }
  FUN_00a9f870(param_1);
  return;
}

