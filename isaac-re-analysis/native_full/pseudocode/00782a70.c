/* Static decompiler output; not original source. Address 0x00782a70 */

float10 FUN_00782a70(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x13dc);
  if ((iVar1 == 0) && (iVar1 = *(int *)(in_ECX + 0x13e0), iVar1 == 0)) {
    return (float10)0.0;
  }
  return (float10)*(float *)(iVar1 + 0xc);
}

