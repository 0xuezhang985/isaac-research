/* Static decompiler output; not original source. Address 0x009a8430 */

char FUN_009a8430(void)

{
  char cVar1;
  int *in_ECX;
  char cVar2;
  
  cVar1 = (*in_ECX != 0) + '\x01';
  if (in_ECX[0x1b7] == 0) {
    cVar1 = *in_ECX != 0;
  }
  cVar2 = cVar1 + '\x01';
  if (in_ECX[0x36e] == 0) {
    cVar2 = cVar1;
  }
  cVar1 = cVar2 + '\x01';
  if (in_ECX[0x525] == 0) {
    cVar1 = cVar2;
  }
  cVar2 = cVar1 + '\x01';
  if (in_ECX[0x6dc] == 0) {
    cVar2 = cVar1;
  }
  cVar1 = cVar2 + '\x01';
  if (in_ECX[0x893] == 0) {
    cVar1 = cVar2;
  }
  cVar2 = cVar1 + '\x01';
  if (in_ECX[0xa4a] == 0) {
    cVar2 = cVar1;
  }
  cVar1 = cVar2 + '\x01';
  if (in_ECX[0xc01] == 0) {
    cVar1 = cVar2;
  }
  return cVar1;
}

