/* Static decompiler output; not original source. Address 0x00aabf60 */

undefined4 FUN_00aabf60(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    if ((void *)*in_ECX != (void *)0x0) {
      free((void *)*in_ECX);
    }
    if ((void *)in_ECX[4] != (void *)0x0) {
      free((void *)in_ECX[4]);
    }
    if ((void *)in_ECX[5] != (void *)0x0) {
      free((void *)in_ECX[5]);
    }
    memset(in_ECX,0,0x168);
  }
  return 0;
}

