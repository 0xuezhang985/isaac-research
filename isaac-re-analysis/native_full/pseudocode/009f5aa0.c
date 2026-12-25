/* Static decompiler output; not original source. Address 0x009f5aa0 */

int FUN_009f5aa0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 1)) &&
     ((0 < *(int *)(iVar1 + 0x145c) ||
      ((*(int *)(iVar1 + 0x2c) == 1 && (*(int *)(iVar1 + 0x1aec) == 8)))))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

