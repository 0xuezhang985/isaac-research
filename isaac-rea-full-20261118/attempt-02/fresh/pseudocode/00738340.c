/* Static decompiler output; not original source. Address 0x00738340 */

int FUN_00738340(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00c71678;
  if ((param_1 < 1) || (7 < param_1)) {
    FUN_00a112c0(0x10,"Invalid backwards path stage ID");
  }
  return param_1 * 800 + iVar1 + 0x6746c;
}

