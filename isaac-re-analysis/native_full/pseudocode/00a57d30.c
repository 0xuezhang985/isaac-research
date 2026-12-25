/* Static decompiler output; not original source. Address 0x00a57d30 */

void FUN_00a57d30(int param_1,int param_2)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + param_1;
      goto LAB_00a57d5f;
    }
    if (param_2 != 2) goto LAB_00a57d5f;
    param_1 = *(int *)(in_ECX + 4) + param_1;
  }
  *(int *)(in_ECX + 0x20) = param_1;
LAB_00a57d5f:
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar2 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc);
  }
  else {
    uVar2 = *(uint *)(in_ECX + 4);
  }
  uVar1 = *(uint *)(in_ECX + 0x20);
  uVar3 = *(uint *)(in_ECX + 0x24);
  if ((uVar1 < uVar3) || (uVar2 < uVar1 - uVar3)) {
    FUN_00a57fc0();
    uVar1 = *(uint *)(in_ECX + 0x20);
    uVar3 = *(uint *)(in_ECX + 0x24);
  }
  *(uint *)(in_ECX + 0x1c) = uVar1 - uVar3;
  return;
}

