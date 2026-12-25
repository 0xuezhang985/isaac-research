/* Static decompiler output; not original source. Address 0x00683a90 */

void FUN_00683a90(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = 0;
    if (0 < param_1) {
      iVar3 = param_1;
    }
    *(int *)(in_ECX + 0x18) = iVar3;
  }
  else if (param_2 == 1) {
    puVar1 = (uint *)(in_ECX + 0x18);
    if ((param_1 < 0) && (*puVar1 < (uint)-param_1)) {
      *puVar1 = 0;
      uVar2 = 0;
    }
    else {
      *puVar1 = *puVar1 + param_1;
      uVar2 = *puVar1;
    }
    if (*(uint *)(in_ECX + 0x1c) < uVar2) {
      *puVar1 = *(uint *)(in_ECX + 0x1c);
      *(bool *)(in_ECX + 0x21) = *(uint *)(in_ECX + 0x1c) <= *(uint *)(in_ECX + 0x18);
      return;
    }
  }
  else if (param_2 == 2) {
    if (0 < param_1) {
      *(uint *)(in_ECX + 0x18) = *(uint *)(in_ECX + 0x1c);
      *(bool *)(in_ECX + 0x21) = *(uint *)(in_ECX + 0x1c) <= *(uint *)(in_ECX + 0x1c);
      return;
    }
    if ((param_1 < 0) && (*(uint *)(in_ECX + 0x1c) < (uint)-param_1)) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(bool *)(in_ECX + 0x21) = *(int *)(in_ECX + 0x1c) == 0;
      return;
    }
    uVar2 = *(int *)(in_ECX + 0x1c) + param_1;
    *(uint *)(in_ECX + 0x18) = uVar2;
    *(bool *)(in_ECX + 0x21) = *(uint *)(in_ECX + 0x1c) <= uVar2;
    return;
  }
  *(bool *)(in_ECX + 0x21) = *(uint *)(in_ECX + 0x1c) <= *(uint *)(in_ECX + 0x18);
  return;
}

