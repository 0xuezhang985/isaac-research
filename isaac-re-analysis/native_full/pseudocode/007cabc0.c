/* Static decompiler output; not original source. Address 0x007cabc0 */

void FUN_007cabc0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    iVar2 = FUN_007cae60(0);
    iVar3 = iVar2 / 2 - (*(int *)(in_ECX + 0x1340) + 1 + *(int *)(in_ECX + 0x134c) >> 1);
    iVar2 = *(int *)(in_ECX + 0x1d88);
    if (iVar3 < *(int *)(in_ECX + 0x1d88)) {
      iVar2 = iVar3;
    }
    *(int *)(in_ECX + 0x1d88) = iVar2;
    if (iVar2 < 1) {
      *(undefined4 *)(in_ECX + 0x1d88) = 0;
      *(undefined4 *)(in_ECX + 0x1d8c) = 0;
      return;
    }
    iVar3 = (*(int *)(in_ECX + 0x134c) + 1) / 2 + iVar2;
    *(uint *)(in_ECX + 0x1d8c) =
         *(uint *)(in_ECX + 0x1d8c) & 0xffffffffU >> (0x20U - (char)iVar3 & 0x1f);
    uVar6 = 0;
    uVar4 = *(uint *)(in_ECX + 0x1d8c);
    if (0 < iVar3) {
      uVar5 = 1;
      do {
        if (((uVar5 & uVar4) != 0) && (iVar2 = iVar2 + -1, iVar2 < 0)) {
          uVar4 = uVar4 & ~(1 << (uVar6 & 0x1f));
        }
        uVar6 = uVar6 + 1;
        uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
      } while ((int)uVar6 < iVar3);
      *(uint *)(in_ECX + 0x1d8c) = uVar4;
    }
    uVar4 = iVar3 - 1;
    if (-1 < (int)uVar4) {
      bVar1 = (byte)uVar4 & 0x1f;
      uVar6 = 1 << bVar1 | 1U >> 0x20 - bVar1;
      do {
        if (iVar2 < 1) {
          return;
        }
        if ((uVar6 & *(uint *)(in_ECX + 0x1d8c)) == 0) {
          iVar2 = iVar2 + -1;
          *(uint *)(in_ECX + 0x1d8c) = *(uint *)(in_ECX + 0x1d8c) | 1 << (uVar4 & 0x1f);
        }
        uVar6 = uVar6 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
        uVar4 = uVar4 - 1;
      } while (-1 < (int)uVar4);
    }
  }
  return;
}

