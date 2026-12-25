/* Static decompiler output; not original source. Address 0x00730b20 */

undefined4 FUN_00730b20(void)

{
  char cVar1;
  undefined4 *in_ECX;
  
  if (DAT_00c71678 != 0) {
    if (*(char *)(in_ECX + 0xe) == '\0') {
      if (*(int *)(DAT_00c71678 + 0x269c8) == 2) {
        return 0;
      }
      if (*(int *)(DAT_00c71678 + 0x269c8) == 3) {
        return 0;
      }
    }
    if ((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
       (cVar1 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x28))(*in_ECX), cVar1 != '\0')) {
      return 0;
    }
  }
  if ((-1 < (int)in_ECX[1]) && (cVar1 = FUN_00929aa0(in_ECX[1]), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

