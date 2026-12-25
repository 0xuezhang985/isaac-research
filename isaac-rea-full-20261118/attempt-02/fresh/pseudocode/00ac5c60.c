/* Static decompiler output; not original source. Address 0x00ac5c60 */

void FUN_00ac5c60(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x198);
  if (*(int *)(iVar1 + 0x24) != 0) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      cVar2 = FUN_00ac6300();
      if (cVar2 != '\0') {
        *(code **)(iVar1 + 0xc) = FUN_00ac64c0;
        *(undefined4 *)(param_1 + 0x88) = 0;
        return;
      }
    }
    *(code **)(iVar1 + 0xc) = FUN_00ac6150;
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}

