/* Static decompiler output; not original source. Address 0x0069d200 */

int FUN_0069d200(int param_1)

{
  int in_ECX;
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = *(int *)(in_ECX + 0x20);
    if (param_1 < (*(int *)(in_ECX + 0x24) - iVar1) / 100) goto LAB_0069d23e;
  }
  FUN_00a112c0(0x10,"BossID out of bounds\n");
  iVar1 = *(int *)(in_ECX + 0x20);
LAB_0069d23e:
  return param_1 * 100 + iVar1;
}

