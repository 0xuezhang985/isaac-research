/* Static decompiler output; not original source. Address 0x0044bfb0 */

bool FUN_0044bfb0(uint param_1)

{
  bool bVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  
  if ((((int)(param_1 & 0x7fff) <
        *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
      (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4), iVar4 != 0)) &&
     ((*(uint *)(iVar4 + 0xb8) & 0x80000000) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  piVar3 = (int *)*in_ECX;
  if (piVar3 != (int *)in_ECX[1]) {
    do {
      iVar4 = *piVar3;
      if (*(int *)(iVar4 + 0x2c) == 0) {
        cVar2 = FUN_00771550(param_1,0);
        if (cVar2 != '\0') goto LAB_0044c04e;
        if (((bVar1) && (*(int *)(iVar4 + 0x1e6c) != 0)) &&
           (cVar2 = FUN_00771550(param_1,0), cVar2 != '\0')) {
          return *(int *)(iVar4 + 0x1e6c) != 0;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)in_ECX[1]);
  }
  iVar4 = 0;
LAB_0044c04e:
  return iVar4 != 0;
}

