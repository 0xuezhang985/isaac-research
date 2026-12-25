/* Static decompiler output; not original source. Address 0x007906f0 */

undefined4 FUN_007906f0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (-1 < param_1) {
    iVar3 = *(int *)(in_ECX + 0x1dec);
    if (((param_1 < (*(int *)(in_ECX + 0x1df0) - iVar3) / 0x1c) &&
        (iVar1 = iVar3 + param_1 * 0x1c, *(char *)(iVar3 + 4 + param_1 * 0x1c) == '\0')) &&
       (0 < *(int *)(*(int *)(in_ECX + 0x16c8) + *(int *)(iVar1 + 8) * 4))) {
      uVar2 = *(undefined1 *)(in_ECX + 0x1df8);
      *(undefined1 *)(in_ECX + 0x1df8) = 1;
      uVar4 = FUN_00790530(*(undefined4 *)(iVar1 + 8),param_2,0);
      *(undefined1 *)(in_ECX + 0x1df8) = uVar2;
      FUN_00721c00(param_1);
      return uVar4;
    }
  }
  return 0;
}

