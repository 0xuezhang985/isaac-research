/* Static decompiler output; not original source. Address 0x0067f260 */

char FUN_0067f260(void)

{
  char cVar1;
  float *in_ECX;
  
  if (ABS(in_ECX[1]) < ABS(*in_ECX)) {
    cVar1 = '\x02';
    if (*in_ECX < 0.0) {
      cVar1 = '\0';
    }
    return cVar1;
  }
  return (0.0 <= in_ECX[1]) * '\x02' + '\x01';
}

