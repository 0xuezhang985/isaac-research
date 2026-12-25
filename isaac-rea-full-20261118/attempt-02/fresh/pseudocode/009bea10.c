/* Static decompiler output; not original source. Address 0x009bea10 */

void FUN_009bea10(undefined1 param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (piVar2 != (int *)in_ECX[1]) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined1 *)(iVar1 + 0x410) = param_1;
    } while (piVar2 != (int *)in_ECX[1]);
  }
  return;
}

