/* Static decompiler output; not original source. Address 0x00a52760 */

long FUN_00a52760(void)

{
  long _Offset;
  long lVar1;
  int in_ECX;
  
  _Offset = ftell(*(FILE **)(in_ECX + 0xc));
  fseek(*(FILE **)(in_ECX + 0xc),0,2);
  lVar1 = ftell(*(FILE **)(in_ECX + 0xc));
  fseek(*(FILE **)(in_ECX + 0xc),_Offset,0);
  return lVar1;
}

