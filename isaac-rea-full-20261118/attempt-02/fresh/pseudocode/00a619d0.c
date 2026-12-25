/* Static decompiler output; not original source. Address 0x00a619d0 */

void FUN_00a619d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(in_ECX + 8) = *param_1;
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  *(undefined4 *)(in_ECX + 0x14) = uVar3;
  *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_1[6];
  return;
}

