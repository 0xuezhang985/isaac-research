/* Static decompiler output; not original source. Address 0x007c9e30 */

undefined4 FUN_007c9e30(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    return CONCAT31((int3)((uint)DAT_00c71678 >> 8),*(int *)(in_ECX + 0x1340) < 0xa0);
  }
  do {
    iVar3 = in_ECX;
    if (*(int *)(iVar3 + 0x13c0) != 0x28) break;
    in_ECX = *(int *)(iVar3 + 0x1e68);
  } while (*(int *)(iVar3 + 0x1e68) != 0);
  iVar1 = *(int *)(iVar3 + 0x1344);
  if (*(int *)(iVar3 + 0x1340) < *(int *)(iVar3 + 0x1344)) {
    iVar1 = *(int *)(iVar3 + 0x1340);
  }
  iVar2 = (*(int *)(iVar3 + 0x134c) + 1) / 2;
  return CONCAT31((int3)((uint)iVar2 >> 8),
                  *(int *)(iVar3 + 0x194c) < (iVar1 + 1) / 2 + iVar2 + *(int *)(iVar3 + 0x1d88));
}

