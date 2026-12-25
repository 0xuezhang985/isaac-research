/* Static decompiler output; not original source. Address 0x00b01eb0 */

void Unwind_00b01eb0(void)

{
  longlong lVar1;
  int unaff_EBP;
  
  lVar1 = (ulonglong)*(uint *)(unaff_EBP + -0x1c) * 0x10;
  FUN_00aef15c(*(undefined4 *)(unaff_EBP + -0x20),
               -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  return;
}

