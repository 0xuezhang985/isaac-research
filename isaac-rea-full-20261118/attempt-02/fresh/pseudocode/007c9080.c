/* Static decompiler output; not original source. Address 0x007c9080 */

char FUN_007c9080(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1934);
  if (iVar1 < 0xf) {
    return '\0';
  }
  if (iVar1 < 0x1e) {
    return '\x01';
  }
  if (iVar1 < 0x3c) {
    return '\x02';
  }
  return (0x59 < iVar1) + '\x03';
}

