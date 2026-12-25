/* Static decompiler output; not original source. Address 0x0081e220 */

uint FUN_0081e220(void)

{
  uint uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x70fc) = *(int *)(in_ECX + 0x70fc) + 1;
  uVar1 = *(uint *)(in_ECX + 0x70fc) & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  return uVar1;
}

