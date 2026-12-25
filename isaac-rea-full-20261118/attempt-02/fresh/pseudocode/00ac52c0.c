/* Static decompiler output; not original source. Address 0x00ac52c0 */

undefined4 FUN_00ac52c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x1a8);
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar5 = *(int *)(iVar1 + 0x40);
    if (iVar5 == 0) {
      FUN_00ac4e00();
      iVar5 = *(int *)(iVar1 + 0x40);
    }
    *(int *)(iVar1 + 0x40) = iVar5 + -1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x17c);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    do {
      iVar4 = FUN_00ac4c20();
      if (iVar4 != 0) {
        puVar3 = *(ushort **)(param_2 + iVar5 * 4);
        *puVar3 = *puVar3 | (ushort)(1 << ((byte)uVar2 & 0x1f));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x144));
  }
  return CONCAT31((int3)((uint)(iVar1 + 0xc4) >> 8),1);
}

