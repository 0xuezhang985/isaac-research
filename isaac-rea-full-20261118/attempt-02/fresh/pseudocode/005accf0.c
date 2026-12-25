/* Static decompiler output; not original source. Address 0x005accf0 */

int FUN_005accf0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3bc);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 0x387)) && (*(int *)(iVar1 + 0x2c) == 10)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

