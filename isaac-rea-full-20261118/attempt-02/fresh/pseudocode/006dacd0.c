/* Static decompiler output; not original source. Address 0x006dacd0 */

undefined4 FUN_006dacd0(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_007cafe0();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (((int)uVar3 != 1) && ((int)uVar3 != 2)) {
    iVar1 = *(int *)(iVar2 + 0x1340) + *(int *)(iVar2 + 0x1d88) * 2;
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 <= *(int *)(iVar2 + 0x1344));
  }
  return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x1340) >> 8),
                  *(int *)(iVar2 + 0x1340) <= *(int *)(iVar2 + 0x1344));
}

