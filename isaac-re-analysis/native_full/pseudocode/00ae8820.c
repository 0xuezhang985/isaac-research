/* Static decompiler output; not original source. Address 0x00ae8820 */

int FUN_00ae8820(void)

{
  int iVar1;
  BOOL BVar2;
  bool bVar3;
  int local_1c [3];
  int local_10;
  int local_c;
  ULONG local_8;
  
  iVar1 = DAT_00c69da8;
  if (DAT_00c69da8 == 0) {
    iVar1 = FUN_00ae8000(0x10);
    if (iVar1 < 1) {
      local_8 = 0;
      GetNumaHighestNodeNumber(&local_8);
      for (; local_8 != 0; local_8 = local_8 - 1) {
        if (DAT_00c69dc0 == (code *)0x0) {
          BVar2 = GetNumaNodeProcessorMask((UCHAR)local_8,(PULONGLONG)&local_10);
          if (BVar2 != 0) {
            bVar3 = local_10 == 0 && local_c == 0;
            goto LAB_00ae888f;
          }
        }
        else {
          iVar1 = (*DAT_00c69dc0)(local_8,local_1c);
          if (iVar1 != 0) {
            bVar3 = local_1c[0] == 0;
LAB_00ae888f:
            if (!bVar3) break;
          }
        }
      }
      iVar1 = local_8 + 1;
      if (iVar1 == 0) {
        iVar1 = 1;
      }
    }
    DAT_00c69da8 = iVar1;
    FUN_00ae7930("using %zd numa regions\n",iVar1);
  }
  return iVar1;
}

