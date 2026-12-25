/* Static decompiler output; not original source. Address 0x009c2450 */

void FUN_009c2450(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *param_1;
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  uVar2 = param_1[1];
  *(undefined4 *)(in_ECX + 0x14) = uVar2;
  *(undefined4 *)(in_ECX + 8) = uVar1;
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  return;
}

