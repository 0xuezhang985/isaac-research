/* Static decompiler output; not original source. Address 0x009e74c0 */

undefined4 FUN_009e74c0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[0x13] != 0) {
    iVar1 = (**(code **)(*in_ECX + 0xc))(0xffffffff);
    if (iVar1 != -1) {
      iVar1 = fflush((FILE *)in_ECX[0x13]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}

