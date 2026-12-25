/* Static decompiler output; not original source. Address 0x006ac6c0 */

int FUN_006ac6c0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x184);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 0) && (iVar1 != 3)) && (iVar1 != 1)) && (iVar1 != 2)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

