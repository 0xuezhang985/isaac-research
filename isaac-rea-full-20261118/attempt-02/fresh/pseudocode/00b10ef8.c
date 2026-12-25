/* Static decompiler output; not original source. Address 0x00b10ef8 */

void Unwind_00b10ef8(void)

{
  longlong lVar1;
  uint uVar2;
  int unaff_EBP;
  
  lVar1 = (ulonglong)*(uint *)(unaff_EBP + 8) * 8;
  uVar2 = -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1;
  FUN_00aef15c(*(undefined4 *)(unaff_EBP + 0xc),-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  return;
}

