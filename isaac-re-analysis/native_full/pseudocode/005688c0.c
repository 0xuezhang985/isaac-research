/* Static decompiler output; not original source. Address 0x005688c0 */

void FUN_005688c0(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  *(undefined4 *)(in_ECX + 0x188) = param_1;
  if (*(int *)(in_ECX + 0x30) == 0) {
    iVar3 = *(int *)(in_ECX + 0xbfc);
    uVar2 = iVar3 + 1U & 3;
    uVar1 = iVar3 + 1U >> 2;
    if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar1) * 4) +
                uVar2 * 4) != 0) {
      *(undefined4 *)
       (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar1) * 4) +
                uVar2 * 4) + 0x188) = param_1;
      iVar3 = *(int *)(in_ECX + 0xbfc);
    }
    uVar1 = iVar3 + 2U >> 2;
    uVar2 = iVar3 + 2U & 3;
    if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar1) * 4) +
                uVar2 * 4) != 0) {
      *(undefined4 *)
       (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar1) * 4) +
                uVar2 * 4) + 0x188) = param_1;
    }
  }
  return;
}

