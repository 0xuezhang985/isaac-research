/* Static decompiler output; not original source. Address 0x0078fec0 */

void FUN_0078fec0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  
  if (((-1 < param_1) &&
      (iVar3 = *(int *)(in_ECX + 0x1dec), param_1 < (*(int *)(in_ECX + 0x1df0) - iVar3) / 0x1c)) &&
     (iVar1 = iVar3 + param_1 * 0x1c, *(char *)(iVar3 + 4 + param_1 * 0x1c) == '\0')) {
    iVar3 = *(int *)(iVar1 + 8);
    if (iVar3 < 0) {
      cVar4 = FUN_009e04b0(iVar3);
      if (cVar4 != '\0') goto LAB_0078ff31;
    }
    else if (0 < *(int *)(*(int *)(in_ECX + 0x16c8) + iVar3 * 4)) {
LAB_0078ff31:
      uVar2 = *(undefined1 *)(in_ECX + 0x1df8);
      *(undefined1 *)(in_ECX + 0x1df8) = 1;
      FUN_0078f840(*(undefined4 *)(iVar1 + 8),1,0,1);
      *(undefined1 *)(in_ECX + 0x1df8) = uVar2;
      FUN_00721c00(param_1);
      FUN_009a8970();
      return;
    }
  }
  return;
}

