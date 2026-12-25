/* Static decompiler output; not original source. Address 0x00ac3450 */

undefined4 FUN_00ac3450(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  
  bVar3 = true;
  iVar2 = *(int *)(param_1 + 0x1a8);
  if (*(int *)(param_1 + 0xfc) != 0) {
    if (*(int *)(iVar2 + 0x2c) == 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x1a4) + 0x14);
      *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0x18) + (*(int *)(iVar2 + 0x18) >> 0x1f & 7U)) >>
                          3);
      *(undefined4 *)(iVar2 + 0x18) = 0;
      cVar4 = (**(code **)(*(int *)(param_1 + 0x1a4) + 8))(param_1);
      if (cVar4 == '\0') {
        return 0;
      }
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x128)) {
        puVar6 = (undefined4 *)(iVar2 + 0x1c);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x128));
      }
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0xfc);
      if (*(int *)(param_1 + 0x18c) == 0) {
        *(undefined1 *)(iVar2 + 0x10) = 0;
      }
    }
    bVar3 = false;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x18) + 4) < (uint)(*(int *)(param_1 + 0x144) << 9)) ||
     (*(int *)(param_1 + 0x18c) != 0)) {
    bVar3 = false;
  }
  if ((*(char *)(iVar2 + 0x10) == '\0') &&
     (((!bVar3 || (cVar4 = FUN_00ac2da0(), cVar4 == '\0')) &&
      (cVar4 = FUN_00ac2980(), cVar4 == '\0')))) {
    return 0;
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + -1;
  }
  return 1;
}

