/* Static decompiler output; not original source. Address 0x00a52ad0 */

uint FUN_00a52ad0(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xc);
  uVar2 = 0;
  if (((*(int *)(in_ECX + 8) != 0 || uVar1 != 0) && (uVar2 = uVar1 & 0xf00000, uVar2 == 0x800000))
     && ((uVar1 & 0x40000) != 0)) {
    return 0x800001;
  }
  return uVar2;
}

