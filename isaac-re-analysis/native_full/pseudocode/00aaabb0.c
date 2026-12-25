/* Static decompiler output; not original source. Address 0x00aaabb0 */

undefined4 FUN_00aaabb0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (in_ECX[3] != 0) {
    FUN_00aaaf50();
  }
  puVar1 = *(undefined4 **)*in_ECX;
  while( true ) {
    if (puVar1 == (undefined4 *)*in_ECX) {
      FUN_00aaae20();
      return 0;
    }
    if (*(char *)(puVar1[2] + 9) == '\0') break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *(undefined1 *)(puVar1[2] + 9) = 1;
  *(undefined1 *)(puVar1[2] + 8) = 0;
  uVar2 = puVar1[2];
  FUN_00aaae20();
  return uVar2;
}

