/* Static decompiler output; not original source. Address 0x00ac74f0 */

undefined1 FUN_00ac74f0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = *(int *)(param_1 + 0x1a8);
  piVar1 = (int *)(*(int *)(param_1 + 0x1a4) + 0x14);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0x18) + (*(int *)(iVar2 + 0x18) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  cVar3 = (**(code **)(*(int *)(param_1 + 0x1a4) + 8))(param_1);
  if (cVar3 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x18c) == 0) {
    *(undefined1 *)(iVar2 + 0x10) = 0;
  }
  return 1;
}

