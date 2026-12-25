/* Static decompiler output; not original source. Address 0x00791530 */

undefined4 FUN_00791530(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)((param_1 + 0xac) * 0x20 + in_ECX);
  if (iVar1 == 0x23) {
    if ((((*(char *)(in_ECX + 0x202c) != '\0') || (*(char *)(in_ECX + 0x20a9) != '\0')) ||
        (*(int *)(in_ECX + 0x1818) < 3)) || (*(int *)(param_1 * 0x20 + 0x159c + in_ECX) != 1)) {
LAB_0079157c:
      iVar1 = FUN_0072fd10(iVar1);
      return *(undefined4 *)(iVar1 + 0xac);
    }
  }
  else if (iVar1 != 0) goto LAB_0079157c;
  return 2;
}

