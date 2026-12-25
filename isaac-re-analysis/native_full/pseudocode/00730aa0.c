/* Static decompiler output; not original source. Address 0x00730aa0 */

undefined4 FUN_00730aa0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  
  iVar1 = DAT_00c71678;
  if (DAT_00c71678 != 0) {
    if ((char)in_ECX[0x14] == '\0') {
      if (*(int *)(DAT_00c71678 + 0x269c8) == 2) {
        return 0;
      }
      if (*(int *)(DAT_00c71678 + 0x269c8) == 3) {
        return 0;
      }
    }
    if ((*in_ECX == 0x2e) && (iVar3 = FUN_009be630(0x13), iVar3 != 0)) {
      return 0;
    }
    if ((1 < *(int *)(iVar1 + 0x26614)) &&
       (cVar2 = (**(code **)(**(int **)(iVar1 + 0x26620) + 0x24))(*in_ECX), cVar2 != '\0')) {
      return 0;
    }
  }
  if ((-1 < in_ECX[1]) && (cVar2 = FUN_00929aa0(in_ECX[1]), cVar2 == '\0')) {
    return 0;
  }
  return 1;
}

