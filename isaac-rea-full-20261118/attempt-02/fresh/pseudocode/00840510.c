/* Static decompiler output; not original source. Address 0x00840510 */

char * FUN_00840510(void)

{
  char *in_ECX;
  uint in_EDX;
  uint uVar1;
  
  do {
    in_ECX = in_ECX + -1;
    uVar1 = in_EDX / 10;
    *in_ECX = (char)in_EDX + (char)uVar1 * -10 + '0';
    in_EDX = uVar1;
  } while (uVar1 != 0);
  return in_ECX;
}

