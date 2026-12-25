/* Static decompiler output; not original source. Address 0x007ad3a0 */

void FUN_007ad3a0(uint param_1)

{
  int iVar1;
  char cVar2;
  
  if (((int)(param_1 & 0x7fff) <
       *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
     (iVar1 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4), iVar1 != 0)) {
    if ((*(char *)(iVar1 + 0xb2) == '\0') && (cVar2 = FUN_00930640(param_1), cVar2 != '\0')) {
      return;
    }
    FUN_0075d850(iVar1);
  }
  return;
}

