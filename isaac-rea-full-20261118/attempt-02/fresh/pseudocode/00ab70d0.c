/* Static decompiler output; not original source. Address 0x00ab70d0 */

void FUN_00ab70d0(void)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  uint uVar2;
  
  uVar2 = in_EDX + in_ECX[1];
  if (in_ECX[4] - ((int)(uVar2 + 7) >> 3) < *in_ECX) {
    in_ECX[3] = 0;
    *in_ECX = in_ECX[4];
    in_ECX[1] = 1;
    return;
  }
  iVar1 = (int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3;
  in_ECX[3] = in_ECX[3] + iVar1;
  *in_ECX = iVar1 + *in_ECX;
  in_ECX[1] = uVar2 & 7;
  return;
}

