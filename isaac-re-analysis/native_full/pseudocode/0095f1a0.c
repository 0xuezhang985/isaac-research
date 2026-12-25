/* Static decompiler output; not original source. Address 0x0095f1a0 */

void FUN_0095f1a0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    uVar1 = *(uint *)(in_ECX + 0x2c);
    *(uint *)(in_ECX + 0x28) = param_1;
    if (uVar1 < *(uint *)(in_ECX + 0x30)) {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x24) + (uVar1 * 7 + 1) * 4);
      do {
        if (param_1 <= *puVar2) {
          return;
        }
        uVar1 = uVar1 + 1;
        puVar2 = puVar2 + 7;
        *(uint *)(in_ECX + 0x2c) = uVar1;
      } while (uVar1 < *(uint *)(in_ECX + 0x30));
    }
  }
  return;
}

