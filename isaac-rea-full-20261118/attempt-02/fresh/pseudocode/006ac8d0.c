/* Static decompiler output; not original source. Address 0x006ac8d0 */

char FUN_006ac8d0(void)

{
  char cVar1;
  int in_ECX;
  
  if (ABS(*(float *)(in_ECX + 0x364)) < ABS(*(float *)(in_ECX + 0x360))) {
    cVar1 = '\x02';
    if (*(float *)(in_ECX + 0x360) < 0.0) {
      cVar1 = '\0';
    }
    return cVar1;
  }
  return (0.0 <= *(float *)(in_ECX + 0x364)) * '\x02' + '\x01';
}

