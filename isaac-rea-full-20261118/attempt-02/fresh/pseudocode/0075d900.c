/* Static decompiler output; not original source. Address 0x0075d900 */

undefined4 FUN_0075d900(int param_1,uint param_2)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0xf;
  if (-1 < (int)param_2) {
    uVar2 = param_2 + 1;
  }
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 < uVar2) {
    piVar1 = (int *)(in_ECX + 0x122c + param_2 * 0x10);
    do {
      if ((-1 < *piVar1) &&
         (*(int *)(*piVar1 * 0x130 + 0x114 + *(int *)(in_ECX + 0x1220)) == param_1)) {
        return 1;
      }
      param_2 = param_2 + 1;
      piVar1 = piVar1 + 4;
    } while (param_2 < uVar2);
  }
  return 0;
}

