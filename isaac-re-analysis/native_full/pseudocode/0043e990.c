/* Static decompiler output; not original source. Address 0x0043e990 */

void FUN_0043e990(void)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int *in_ECX;
  
  iVar2 = FUN_0043eb10();
  if (iVar2 != in_ECX[0xc]) {
    in_ECX[0xc] = iVar2;
    (**(code **)(*in_ECX + 0x60))();
    (**(code **)(*in_ECX + 100))();
    pfVar1 = (float *)(in_ECX + 0xe0);
    pfVar3 = (float *)(in_ECX + 0xe1);
    if (*pfVar1 <= (float)in_ECX[0xe1] && (float)in_ECX[0xe1] != *pfVar1) {
      pfVar3 = pfVar1;
    }
    *pfVar1 = *pfVar3;
    in_ECX[0x61] = 0;
    FUN_00436330();
  }
  return;
}

