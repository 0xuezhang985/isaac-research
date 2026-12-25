/* Static decompiler output; not original source. Address 0x00a8c180 */

float10 FUN_00a8c180(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x34) - *(int *)(in_ECX + 0x38);
  return (float10)((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) /
                  (float)*(int *)(in_ECX + 0xc));
}

