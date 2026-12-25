/* Static decompiler output; not original source. Address 0x006d8d30 */

void FUN_006d8d30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  
  iVar1 = *(int *)(in_ECX + 0xf28);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x33c);
    uVar3 = *(undefined4 *)(in_ECX + 0x340);
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x33c);
    uVar3 = *(undefined4 *)(iVar1 + 0x340);
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}

