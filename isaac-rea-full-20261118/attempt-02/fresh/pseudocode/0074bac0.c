/* Static decompiler output; not original source. Address 0x0074bac0 */

int FUN_0074bac0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 4) && (iVar1 != 5)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

