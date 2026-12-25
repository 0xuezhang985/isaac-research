/* Static decompiler output; not original source. Address 0x0043d7f0 */

void FUN_0043d7f0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int *in_ECX;
  
  if (param_1 != in_ECX[0xc]) {
    in_ECX[0xc] = param_1;
    (**(code **)(*in_ECX + 0x60))();
    (**(code **)(*in_ECX + 100))();
    pfVar1 = (float *)(in_ECX + 0xe0);
    pfVar2 = (float *)(in_ECX + 0xe1);
    if (*pfVar1 <= (float)in_ECX[0xe1] && (float)in_ECX[0xe1] != *pfVar1) {
      pfVar2 = pfVar1;
    }
    *pfVar1 = *pfVar2;
    in_ECX[0x61] = 0;
    FUN_00436330();
  }
  return;
}

