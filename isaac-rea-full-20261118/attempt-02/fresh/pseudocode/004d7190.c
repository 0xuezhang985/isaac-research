/* Static decompiler output; not original source. Address 0x004d7190 */

void FUN_004d7190(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  piVar1 = (int *)param_1[1];
  uVar2 = *param_1;
  if (piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar1 + 4))();
    if (cVar3 != '\0') {
      if ((int *)in_ECX[1] != (int *)0x0) {
        cVar3 = (**(code **)(*(int *)in_ECX[1] + 0xc))();
        if ((cVar3 != '\0') && (DAT_00c7e84c != (code *)0x0)) {
          (*DAT_00c7e84c)();
        }
      }
      in_ECX[1] = piVar1;
      *in_ECX = uVar2;
    }
  }
  return;
}

