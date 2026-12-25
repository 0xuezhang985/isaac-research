/* Static decompiler output; not original source. Address 0x00665c20 */

void FUN_00665c20(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x14c8);
  uVar2 = *(undefined4 *)(in_ECX + 0x14cc);
  uVar3 = *(undefined4 *)(in_ECX + 0x14d0);
  *param_1 = *(undefined4 *)(in_ECX + 0x14c4);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar1 = *(undefined4 *)(in_ECX + 0x14d8);
  uVar2 = *(undefined4 *)(in_ECX + 0x14dc);
  uVar3 = *(undefined4 *)(in_ECX + 0x14e0);
  param_1[4] = *(undefined4 *)(in_ECX + 0x14d4);
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = *(undefined4 *)(in_ECX + 0x14ec);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_ECX + 0x14e4);
  param_1[10] = uVar1;
  return;
}

