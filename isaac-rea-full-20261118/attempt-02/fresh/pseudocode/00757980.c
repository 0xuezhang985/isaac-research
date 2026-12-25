/* Static decompiler output; not original source. Address 0x00757980 */

void FUN_00757980(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x1bc);
  uVar2 = *(undefined4 *)(in_ECX + 0x1c0);
  uVar3 = *(undefined4 *)(in_ECX + 0x1c4);
  *param_1 = *(undefined4 *)(in_ECX + 0x1b8);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar1 = *(undefined4 *)(in_ECX + 0x1cc);
  uVar2 = *(undefined4 *)(in_ECX + 0x1d0);
  uVar3 = *(undefined4 *)(in_ECX + 0x1d4);
  param_1[4] = *(undefined4 *)(in_ECX + 0x1c8);
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = *(undefined4 *)(in_ECX + 0x1e0);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_ECX + 0x1d8);
  param_1[10] = uVar1;
  return;
}

