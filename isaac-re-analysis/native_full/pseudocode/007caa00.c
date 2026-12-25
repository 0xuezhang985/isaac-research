/* Static decompiler output; not original source. Address 0x007caa00 */

uint FUN_007caa00(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined8 uVar4;
  
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    return CONCAT31((int3)((uint)DAT_00c71678 >> 8),*(int *)(in_ECX + 0x1340) < 0xa0);
  }
  do {
    while (iVar3 = in_ECX, *(int *)(iVar3 + 0x13c0) != 0x28) {
      if ((*(int *)(iVar3 + 0x13c0) != 0x11) ||
         (in_ECX = *(int *)(iVar3 + 0x1d98), *(int *)(iVar3 + 0x1d98) == 0)) goto LAB_007caa4c;
    }
    in_ECX = *(int *)(iVar3 + 0x1e68);
  } while (*(int *)(iVar3 + 0x1e68) != 0);
LAB_007caa4c:
  uVar4 = FUN_007cafe0();
  uVar2 = (uint)uVar4;
  if ((uVar2 != 2) && ((int)((ulonglong)uVar4 >> 0x20) != 0x11)) {
    iVar1 = FUN_007cae60(0);
    uVar2 = iVar1 / 2;
    if (*(int *)(iVar3 + 0x1340) + *(int *)(iVar3 + 0x1d88) * 2 >> 1 < (int)uVar2) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

