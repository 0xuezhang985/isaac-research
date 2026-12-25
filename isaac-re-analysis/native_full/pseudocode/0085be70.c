/* Static decompiler output; not original source. Address 0x0085be70 */

void FUN_0085be70(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  piVar1 = _errno();
  if (0xf < (uint)in_ECX[5]) {
    in_ECX = (undefined4 *)*in_ECX;
  }
  *piVar1 = 0;
  strtoull(in_ECX,&local_8,10);
  if (in_ECX == local_8) {
    std::_Xinvalid_argument("invalid stoull argument");
  }
  if (*piVar1 == 0x22) {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("stoull argument out of range");
  }
  return;
}

