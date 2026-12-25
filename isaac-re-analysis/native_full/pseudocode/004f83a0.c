/* Static decompiler output; not original source. Address 0x004f83a0 */

void FUN_004f83a0(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = *(uint *)(in_ECX + 0x10);
  if (uVar4 < param_1) {
    uVar1 = *(uint *)(in_ECX + 0xc);
    do {
      if (((uVar4 + uVar1 & 1) == 0) && (*(uint *)(in_ECX + 8) <= uVar4 + 2 >> 1)) {
        FUN_00499410(uVar4);
        uVar1 = *(uint *)(in_ECX + 0xc);
        uVar4 = *(uint *)(in_ECX + 0x10);
      }
      uVar1 = *(int *)(in_ECX + 8) * 2 - 1U & uVar1;
      *(uint *)(in_ECX + 0xc) = uVar1;
      uVar1 = uVar1 + uVar4;
      uVar4 = *(int *)(in_ECX + 8) - 1U & uVar1 >> 1;
      iVar3 = *(int *)(in_ECX + 4);
      if (*(int *)(iVar3 + uVar4 * 4) == 0) {
        uVar2 = FUN_00a0f4c0(0x10);
        *(undefined4 *)(*(int *)(in_ECX + 4) + uVar4 * 4) = uVar2;
        iVar3 = *(int *)(in_ECX + 4);
      }
      iVar3 = *(int *)(iVar3 + uVar4 * 4);
      uVar1 = uVar1 & 1;
      *(undefined4 *)(iVar3 + 4 + uVar1 * 8) = 0;
      *(undefined4 *)(iVar3 + uVar1 * 8) = 0;
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
      uVar4 = *(uint *)(in_ECX + 0x10);
      uVar1 = *(uint *)(in_ECX + 0xc);
    } while (uVar4 < param_1);
  }
  while (param_1 < uVar4) {
    uVar4 = uVar4 - 1;
    *(uint *)(in_ECX + 0x10) = uVar4;
    if (uVar4 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}

