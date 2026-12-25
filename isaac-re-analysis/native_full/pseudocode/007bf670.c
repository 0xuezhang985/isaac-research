/* Static decompiler output; not original source. Address 0x007bf670 */

int FUN_007bf670(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x16c8);
  iVar2 = (int)*(short *)(in_ECX + 0x137e) + *(int *)(iVar1 + 0xac0) + *(int *)(iVar1 + 0x530) +
          *(int *)(iVar1 + 0x4dc) + *(int *)(iVar1 + 0x350) + *(int *)(iVar1 + 0x284) +
          *(int *)(iVar1 + 0x2c);
  if (*(int *)(in_ECX + 0x13c0) == 0x1f) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x9ac);
  }
  return (uint)(*(int *)(in_ECX + 0x13c0) == 8) + iVar2;
}

