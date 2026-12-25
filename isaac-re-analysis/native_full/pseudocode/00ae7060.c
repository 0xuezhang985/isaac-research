/* Static decompiler output; not original source. Address 0x00ae7060 */

undefined1 FUN_00ae7060(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (int)param_1 - 1U & 0xffc00000;
  iVar4 = uVar3 + 0x6c + ((int)param_1 - uVar3 >> 0xf) * 0x30;
  iVar4 = iVar4 - *(int *)(iVar4 + 4);
  cVar2 = FUN_00aed510(iVar4,0,0);
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_00aed1f0(iVar4,0);
  *param_1 = *(undefined4 *)(iVar4 + 0x1c);
  piVar1 = (int *)(iVar4 + 0x14);
  *piVar1 = *piVar1 + -1;
  *(undefined4 **)(iVar4 + 0x1c) = param_1;
  if (*piVar1 == 0) {
    FUN_00aed410(iVar4);
    return 1;
  }
  if ((*(byte *)(iVar4 + 0xe) & 1) != 0) {
    FUN_00aed570(iVar4);
  }
  return 1;
}

