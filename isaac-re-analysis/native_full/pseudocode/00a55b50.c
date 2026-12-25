/* Static decompiler output; not original source. Address 0x00a55b50 */

undefined2 FUN_00a55b50(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int in_ECX;
  
  puVar2 = *(undefined2 **)(in_ECX + 4);
  if (*(undefined2 **)(in_ECX + 8) <= puVar2) {
    return 0;
  }
  uVar1 = *puVar2;
  *(undefined2 **)(in_ECX + 4) = puVar2 + 1;
  return uVar1;
}

