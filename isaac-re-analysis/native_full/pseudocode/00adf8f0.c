/* Static decompiler output; not original source. Address 0x00adf8f0 */

void FUN_00adf8f0(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = 0;
    if (0 < param_1[2]) {
      do {
        free(*(void **)(*param_1 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[2]);
    }
    free((void *)*param_1);
    free((void *)param_1[1]);
    free((void *)param_1[3]);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

