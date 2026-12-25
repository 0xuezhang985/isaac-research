/* Static decompiler output; not original source. Address 0x009bfa70 */

int FUN_009bfa70(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = 0;
  uVar4 = in_ECX[1] - *in_ECX >> 2;
  iVar5 = 0;
  if (uVar4 != 0) {
    do {
      iVar1 = *(int *)(*in_ECX + uVar3 * 4);
      if ((((*(int *)(iVar1 + 0x2c) == 0) && (*(int *)(iVar1 + 0x3bc) == 0)) &&
          ((iVar2 = *(int *)(iVar1 + 0x1e68), iVar2 == 0 ||
           (((*(int *)(iVar2 + 0x161c) == -1 ||
             (*(int *)(iVar1 + 0x161c) <= *(int *)(iVar2 + 0x161c))) || (iVar2 == iVar1)))))) &&
         (*(char *)(iVar1 + 0x20a9) != '\0')) {
        iVar5 = iVar5 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return iVar5;
}

