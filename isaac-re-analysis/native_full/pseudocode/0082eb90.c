/* Static decompiler output; not original source. Address 0x0082eb90 */

int FUN_0082eb90(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 3) && (iVar1 != 0xc)) && (iVar1 != 0xd)) && (iVar1 != 0xb)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

