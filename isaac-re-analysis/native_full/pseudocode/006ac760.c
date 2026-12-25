/* Static decompiler output; not original source. Address 0x006ac760 */

int FUN_006ac760(void)

{
  char cVar1;
  int in_ECX;
  float in_XMM1_Da;
  float in_XMM2_Da;
  
  if ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) {
    cVar1 = FUN_006fd350();
    if (cVar1 == '\0') {
      return (int)((in_XMM2_Da + *(float *)(in_ECX + 0x3a4)) / in_XMM1_Da) -
             (int)((in_XMM2_Da + *(float *)(in_ECX + 0x3a0)) / in_XMM1_Da);
    }
  }
  return 0;
}

