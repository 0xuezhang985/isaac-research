/* Static decompiler output; not original source. Address 0x0041b4f0 */

void FUN_0041b4f0(int param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  if (*(uint *)(in_ECX + 0x38) <= *(int *)(in_ECX + 0x3c) + 0x32U) {
    FUN_00a112c0(1,"[warn] Can\'t add more persistent entities, persistent list is full!\n");
    return;
  }
  FUN_00417670(param_1);
  uVar3 = *(uint *)(in_ECX + 0x3c);
  uVar2 = 0;
  if (uVar3 != 0) {
    piVar1 = *(int **)(in_ECX + 0x34);
    do {
      if (param_1 == *piVar1) {
        return;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar2 < uVar3);
  }
  if (*(uint *)(in_ECX + 0x38) < uVar3 + 1) {
    FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
    uVar3 = *(uint *)(in_ECX + 0x3c);
  }
  *(int *)(*(int *)(in_ECX + 0x34) + uVar3 * 4) = param_1;
  *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
  return;
}

