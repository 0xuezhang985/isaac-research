/* Static decompiler output; not original source. Address 0x007592a0 */

void FUN_007592a0(void)

{
  byte bVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    uVar3 = *(uint *)(in_ECX + 0x134c);
    if (uVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x1350) = 0;
      return;
    }
    iVar4 = 0;
    uVar2 = (int)(uVar3 + 1) / 2;
    uVar5 = 0;
    if (uVar2 < 0x20) {
      bVar1 = (byte)uVar2 & 0x1f;
      uVar3 = 1 << bVar1 | 1U >> 0x20 - bVar1;
      do {
        if ((*(uint *)(in_ECX + 0x1350) & uVar3) != 0) {
          uVar5 = uVar5 | 1 << (uVar2 & 0x1f);
          iVar4 = iVar4 + 1;
        }
        uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x20);
      uVar3 = *(uint *)(in_ECX + 0x134c);
    }
    *(uint *)(in_ECX + 0x1350) = *(uint *)(in_ECX + 0x1350) & ~uVar5;
    uVar5 = uVar3;
    uVar2 = uVar3;
    while ((0 < (int)uVar3 && (uVar2 = uVar2 - 1, 0 < iVar4))) {
      if ((uVar3 & 1) != 0) {
        if ((((int)uVar5 < (int)uVar3) || (uVar3 == 0)) ||
           ((*(uint *)(in_ECX + 0x1350) & 1 << ((byte)((int)uVar2 / 2) & 0x1f)) == 0)) {
          iVar4 = iVar4 + -1;
          *(uint *)(in_ECX + 0x1350) = *(uint *)(in_ECX + 0x1350) | 1 << (uVar3 >> 1 & 0x1f);
        }
        uVar5 = *(uint *)(in_ECX + 0x134c);
      }
      uVar3 = uVar3 - 1;
    }
  }
  return;
}

