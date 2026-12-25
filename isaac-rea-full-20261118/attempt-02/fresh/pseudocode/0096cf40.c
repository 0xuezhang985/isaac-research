/* Static decompiler output; not original source. Address 0x0096cf40 */

uint FUN_0096cf40(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3bc);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x28);
    if ((uVar2 == 2) || (uVar2 == 1000)) {
      if (*(int *)(iVar1 + 0x34) == 1) goto LAB_0096cf58;
    }
    else if ((uVar2 == 1) || (uVar2 == 3)) goto LAB_0096cf58;
  }
  uVar2 = *(uint *)(in_ECX + 0x34);
  if ((uVar2 != 1) && (uVar2 != 3)) {
    return uVar2 & 0xffffff00;
  }
LAB_0096cf58:
  return CONCAT31((int3)(uVar2 >> 8),1);
}

