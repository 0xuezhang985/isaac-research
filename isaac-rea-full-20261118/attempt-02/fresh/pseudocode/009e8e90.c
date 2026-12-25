/* Static decompiler output; not original source. Address 0x009e8e90 */

void FUN_009e8e90(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined1 local_14 [12];
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar1 = setjmp3(*in_ECX,0);
  if (iVar1 == 0) {
    FUN_00a63ba0();
    return;
  }
  FUN_009e6bd0(local_8 + 0x14);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_14,(ThrowInfo *)&DAT_00bd5cc0);
}

