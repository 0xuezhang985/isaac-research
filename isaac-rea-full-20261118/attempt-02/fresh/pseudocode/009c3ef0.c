/* Static decompiler output; not original source. Address 0x009c3ef0 */

void FUN_009c3ef0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 4) = 0;
    **(undefined4 **)(in_ECX + 8) = 0;
    puVar2 = *(undefined4 **)(in_ECX + 0xc);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      FUN_00aef15c(puVar2,0xc);
      puVar2 = puVar1;
    }
  }
  return;
}

