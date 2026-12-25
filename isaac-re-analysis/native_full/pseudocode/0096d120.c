/* Static decompiler output; not original source. Address 0x0096d120 */

void FUN_0096d120(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = param_1;
  piVar1 = (int *)(in_ECX + 0x52c);
  if ((int *)*piVar1 != param_1) {
    if ((int *)*piVar1 != (int *)0x0) {
      param_1 = piVar1;
      FUN_004cf210(&param_1);
    }
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      FUN_004cdcf0(piVar1);
    }
  }
  return;
}

