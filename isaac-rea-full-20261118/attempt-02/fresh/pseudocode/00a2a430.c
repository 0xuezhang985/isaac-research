/* Static decompiler output; not original source. Address 0x00a2a430 */

void FUN_00a2a430(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*DAT_00c79b60;
  if (piVar1 != DAT_00c79b60) {
    do {
      (*(code *)piVar1[2])(param_1,piVar1[3]);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != DAT_00c79b60);
  }
  return;
}

