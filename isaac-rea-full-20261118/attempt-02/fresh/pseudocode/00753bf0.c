/* Static decompiler output; not original source. Address 0x00753bf0 */

int FUN_00753bf0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1e68);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) &&
     (((*(int *)(iVar1 + 0x161c) == -1 || (*(int *)(in_ECX + 0x161c) <= *(int *)(iVar1 + 0x161c)))
      || (iVar1 == in_ECX)))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

