/* Static decompiler output; not original source. Address 0x00ab6600 */

void FUN_00ab6600(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 400);
  if (*(char *)(param_1 + 0x4a) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x1b8) + 0xc))(param_1);
  }
  piVar1 = (int *)(iVar2 + 0x70);
  *piVar1 = *piVar1 + 1;
  return;
}

