/* Static decompiler output; not original source. Address 0x00499230 */

int FUN_00499230(void)

{
  code *pcVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[4] != 0) {
    if ((int *)*in_ECX == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)*in_ECX;
    }
    return *(int *)(*(int *)(iVar2 + 4) + ((uint)in_ECX[3] >> 1 & *(int *)(iVar2 + 8) - 1U) * 4) +
           (in_ECX[3] & 1U) * 8;
  }
  FUN_00499550();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

