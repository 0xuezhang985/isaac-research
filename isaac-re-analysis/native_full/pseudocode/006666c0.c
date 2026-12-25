/* Static decompiler output; not original source. Address 0x006666c0 */

void FUN_006666c0(void)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  int *apiStack_c [2];
  
  piVar2 = in_ECX + 0x122;
  apiStack_c[0] = in_ECX;
  if ((int *)in_ECX[0x122] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x122] + 0x28))();
  }
  piVar1 = in_ECX + 0x124;
  if ((int *)in_ECX[0x124] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x124] + 0x28))();
  }
  FUN_006acb60();
  FUN_00407f10();
  FUN_00407f10();
  FUN_00407f10();
  if (in_ECX[0x11e] != 0) {
    apiStack_c[0] = in_ECX + 0x11e;
    FUN_004cf210(apiStack_c);
  }
  in_ECX[0x11e] = 0;
  if (*piVar2 != 0) {
    apiStack_c[0] = piVar2;
    FUN_004cf210(apiStack_c);
  }
  *piVar2 = 0;
  piVar2 = in_ECX + 0x123;
  if (*piVar2 != 0) {
    apiStack_c[0] = piVar2;
    FUN_004cf210(apiStack_c);
  }
  *piVar2 = 0;
  if (*piVar1 != 0) {
    apiStack_c[0] = piVar1;
    FUN_004cf210(apiStack_c);
  }
  *piVar1 = 0;
  piVar2 = in_ECX + 0x125;
  if (*piVar2 != 0) {
    iVar3 = in_ECX[0x126];
    if (iVar3 != 0) {
      if (*(int *)(*piVar2 + 0x28) == 2) {
        FUN_0067dac0(in_ECX + 0x126);
        iVar3 = in_ECX[0x126];
      }
      if (*(int *)(iVar3 + 0x28) == 2) {
        FUN_0067dac0(piVar2);
      }
    }
  }
  if (*piVar2 != 0) {
    apiStack_c[0] = piVar2;
    FUN_004cf210(apiStack_c);
    *piVar2 = 0;
  }
  if (in_ECX[0x126] != 0) {
    apiStack_c[0] = in_ECX + 0x126;
    FUN_004cf210(apiStack_c);
    in_ECX[0x126] = 0;
  }
  if ((int *)in_ECX[0x127] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x127] + 0x28))();
  }
  if ((((in_ECX[0x10a] & DAT_00c34c50) != 0 || (in_ECX[0x10b] & DAT_00c34c54) != 0) ||
      ((in_ECX[0x10c] & DAT_00c34c58) != 0 || (in_ECX[0x10d] & DAT_00c34c5c) != 0)) &&
     (piVar2 = (int *)in_ECX[0xf0], piVar2 != (int *)0x0)) {
    iVar3 = piVar2[10];
    while (iVar3 == 2) {
      (**(code **)(*piVar2 + 0x28))();
      piVar2 = (int *)piVar2[0xf0];
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar3 = piVar2[10];
    }
  }
  return;
}

