/* Static decompiler output; not original source. Address 0x007ca7c0 */

void FUN_007ca7c0(char param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)(in_ECX + 0x173) == '\0')) &&
     (iVar1 = *(int *)(in_ECX + 0x194c), 0 < iVar1)) {
    iVar2 = *(int *)(in_ECX + 0x1344);
    if (*(int *)(in_ECX + 0x1340) < *(int *)(in_ECX + 0x1344)) {
      iVar2 = *(int *)(in_ECX + 0x1340);
    }
    iVar2 = (iVar2 + 1) / 2 + (*(int *)(in_ECX + 0x134c) + 1) / 2 + *(int *)(in_ECX + 0x1d88);
    if (iVar2 < iVar1) {
      if (param_1 == '\0') {
        FUN_007ca2d0(iVar1 - iVar2);
      }
      *(int *)(in_ECX + 0x194c) = iVar2;
    }
  }
  return;
}

