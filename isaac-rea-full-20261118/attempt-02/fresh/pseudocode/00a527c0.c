/* Static decompiler output; not original source. Address 0x00a527c0 */

void FUN_00a527c0(long param_1,int param_2)

{
  int in_ECX;
  
  if (param_2 == 0) {
    fseek(*(FILE **)(in_ECX + 0xc),param_1,0);
  }
  else {
    if (param_2 == 1) {
      fseek(*(FILE **)(in_ECX + 0xc),param_1,1);
      return;
    }
    if (param_2 == 2) {
      fseek(*(FILE **)(in_ECX + 0xc),param_1,2);
      return;
    }
  }
  return;
}

