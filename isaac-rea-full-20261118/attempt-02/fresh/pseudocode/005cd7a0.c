/* Static decompiler output; not original source. Address 0x005cd7a0 */

void FUN_005cd7a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(in_ECX + 0x1910) = *param_1;
  *(undefined4 *)(in_ECX + 0x1914) = uVar1;
  *(undefined4 *)(in_ECX + 0x1918) = uVar2;
  *(undefined4 *)(in_ECX + 0x191c) = uVar3;
  *(undefined8 *)(in_ECX + 0x1920) = *(undefined8 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x1928) = param_1[6];
  return;
}

