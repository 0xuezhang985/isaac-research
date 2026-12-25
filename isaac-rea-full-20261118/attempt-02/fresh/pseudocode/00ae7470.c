/* Static decompiler output; not original source. Address 0x00ae7470 */

void FUN_00ae7470(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 != (undefined4 *)0x0) && (uVar3 = (int)param_1 - 1U & 0xffc00000, uVar3 != 0)) {
    iVar2 = uVar3 + 0x6c + ((int)param_1 - uVar3 >> 0xf) * 0x30;
    iVar2 = iVar2 - *(int *)(iVar2 + 4);
    if ((*(void ***)(uVar3 + 100) == &ExceptionList) && (*(char *)(iVar2 + 0xe) == '\0')) {
      *param_1 = *(undefined4 *)(iVar2 + 0x1c);
      piVar1 = (int *)(iVar2 + 0x14);
      *piVar1 = *piVar1 + -1;
      *(undefined4 **)(iVar2 + 0x1c) = param_1;
      if (*piVar1 == 0) {
        FUN_00aed410();
        return;
      }
    }
    else {
      FUN_00ae7250(uVar3,*(void ***)(uVar3 + 100) == &ExceptionList,param_1);
    }
  }
  return;
}

