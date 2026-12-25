/* Static decompiler output; not original source. Address 0x005b14e0 */

int FUN_005b14e0(void)

{
  int iVar1;
  uint3 uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 1) && (iVar1 != 3)) && (iVar1 != 4)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

