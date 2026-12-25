/* Static decompiler output; not original source. Address 0x004cf120 */

void FUN_004cf120(undefined4 *param_1)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int *local_8;
  
  iVar2 = in_ECX[0xf0];
  piVar1 = in_ECX + 0xf0;
  local_8 = in_ECX;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x3d4) != 0) {
      local_8 = (int *)(iVar2 + 0x3d4);
      FUN_004cf210(&local_8);
      *(int *)(iVar2 + 0x3d4) = 0;
      iVar2 = *piVar1;
    }
    if (iVar2 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
    }
  }
  puVar3 = param_1;
  *piVar1 = (int)param_1;
  if (param_1 != (undefined4 *)0x0) {
    FUN_004cdcf0(piVar1);
  }
  piVar1 = (int *)puVar3[0xf5];
  puVar3 = puVar3 + 0xf5;
  if (piVar1 != in_ECX) {
    if (piVar1 != (int *)0x0) {
      param_1 = puVar3;
      FUN_004cf210(&param_1);
    }
    *puVar3 = in_ECX;
    FUN_004cdcf0(puVar3);
  }
  return;
}

