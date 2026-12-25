/* Static decompiler output; not original source. Address 0x00721b70 */

undefined1 FUN_00721b70(int param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 uVar3;
  
  if ((char)in_ECX[3] != '\0') {
    return 0;
  }
  iVar1 = *in_ECX;
  uVar3 = 0;
  if (iVar1 != in_ECX[1]) {
    uVar3 = 0;
    do {
      if ((*(char *)(param_1 + 4) == *(char *)(iVar1 + 4)) &&
         (*(int *)(param_1 + 8) == *(int *)(iVar1 + 8))) {
        piVar2 = (int *)FUN_00722140(&param_1,iVar1);
        FUN_007220a0((*piVar2 - *in_ECX) / 0x1c);
        uVar3 = 1;
        break;
      }
      iVar1 = iVar1 + 0x1c;
    } while (iVar1 != in_ECX[1]);
  }
  FUN_009a8970(0,0);
  return uVar3;
}

