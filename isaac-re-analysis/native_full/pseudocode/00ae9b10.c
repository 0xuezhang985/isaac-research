/* Static decompiler output; not original source. Address 0x00ae9b10 */

int FUN_00ae9b10(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_00bf8e10 >> 8);
  if ((DAT_00bf8e10 != (void **)0x0) && (DAT_00bf8e10 != &ExceptionList)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

