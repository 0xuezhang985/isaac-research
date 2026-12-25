/* Static decompiler output; not original source. Address 0x00435f50 */

int FUN_00435f50(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x30);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

