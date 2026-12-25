/* Static decompiler output; not original source. Address 0x006dac60 */

undefined4 FUN_006dac60(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0072fd10(in_ECX);
  if ((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0xb8) & 0x8000, uVar2 != 0)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return 0;
}

