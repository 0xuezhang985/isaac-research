/* Static decompiler output; not original source. Address 0x00721a10 */

undefined4 FUN_00721a10(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 1;
    cVar1 = FUN_0040a5d0("Bombed",1);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) {
      FUN_00408e00();
      if (*(int *)(in_ECX + 0x74) != 0) {
        *(undefined1 *)(in_ECX + 0x84) = 0;
      }
    }
    return 1;
  }
  return 0;
}

