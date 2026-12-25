/* Static decompiler output; not original source. Address 0x0060d8c0 */

int FUN_0060d8c0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 0x3e) && (iVar1 != 0x43)) && (iVar1 != 0xd3)) && (iVar1 != 100)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

