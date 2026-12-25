/* Static decompiler output; not original source. Address 0x0070b2a0 */

int FUN_0070b2a0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 2) &&
     ((iVar1 == 3 ||
      (((((iVar1 != 4 && (iVar1 != 5)) && (iVar1 != 6)) && (iVar1 != 0x16)) &&
       ((iVar1 == 0x18 || (((iVar1 != 0x19 && (iVar1 != 0x1a)) && (iVar1 != 0x1b)))))))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

