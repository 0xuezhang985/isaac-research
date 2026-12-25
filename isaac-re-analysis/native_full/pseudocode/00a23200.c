/* Static decompiler output; not original source. Address 0x00a23200 */

void FUN_00a23200(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*DAT_00c37974;
  if (piVar1 != DAT_00c37974) {
    do {
      (*(code *)piVar1[2])(param_1,piVar1[3]);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != DAT_00c37974);
  }
  return;
}

