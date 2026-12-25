/* Static decompiler output; not original source. Address 0x008279a0 */

int FUN_008279a0(void)

{
  int *piVar1;
  uint3 uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if (((piVar1 != (int *)0x0) && (piVar1[2] == 0x10)) && (*piVar1 == 0x23)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

