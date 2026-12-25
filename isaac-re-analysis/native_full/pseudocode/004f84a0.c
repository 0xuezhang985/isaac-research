/* Static decompiler output; not original source. Address 0x004f84a0 */

uint FUN_004f84a0(void)

{
  char cVar1;
  uint uVar2;
  char *in_EDX;
  
  do {
    cVar1 = *in_EDX;
    in_EDX = in_EDX + 1;
  } while (cVar1 != '\0');
  uVar2 = FUN_0040cae0();
  return uVar2 ^ 1;
}

