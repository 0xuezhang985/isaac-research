/* Static decompiler output; not original source. Address 0x007103a0 */

undefined4 FUN_007103a0(void)

{
  int iVar1;
  undefined3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if ((*(byte *)(in_ECX + 0x3a0) & 0x10) != 0) {
    return CONCAT31(uVar2,iVar1 != 2);
  }
  return CONCAT31(uVar2,iVar1 == 2);
}

