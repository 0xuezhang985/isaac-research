/* Static decompiler output; not original source. Address 0x00a256d0 */

int FUN_00a256d0(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  byte *pbVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  
  iVar2 = FUN_00a25650();
  if (iVar2 != 0) {
    iVar4 = 0;
    pbVar3 = (byte *)(iVar2 + 0xa2);
    do {
      bVar1 = pbVar3[-1];
      if (bVar1 == 3) {
        bVar6 = SBORROW4((uint)(*pbVar3 >> 4),*(int *)(in_ECX + 0x1c));
        bVar5 = (int)((uint)(*pbVar3 >> 4) - *(int *)(in_ECX + 0x1c)) < 0;
LAB_00a25718:
        if (bVar6 == bVar5) {
          return 0;
        }
      }
      else {
        if (bVar1 == 2) {
          bVar6 = SBORROW4((uint)*pbVar3,*(int *)(in_ECX + 0x14));
          bVar5 = (int)((uint)*pbVar3 - *(int *)(in_ECX + 0x14)) < 0;
          goto LAB_00a25718;
        }
        if (bVar1 == 1) {
          bVar6 = SBORROW4((uint)*pbVar3,*(int *)(in_ECX + 0xc));
          bVar5 = (int)((uint)*pbVar3 - *(int *)(in_ECX + 0xc)) < 0;
          goto LAB_00a25718;
        }
      }
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 4;
    } while (iVar4 < 0xf);
    iVar4 = 0;
    pbVar3 = (byte *)(iVar2 + 0xde);
    do {
      bVar1 = pbVar3[-1];
      if (bVar1 == 3) {
        bVar6 = SBORROW4((uint)(*pbVar3 >> 4),*(int *)(in_ECX + 0x1c));
        bVar5 = (int)((uint)(*pbVar3 >> 4) - *(int *)(in_ECX + 0x1c)) < 0;
LAB_00a25758:
        if (bVar6 == bVar5) {
          return 0;
        }
      }
      else {
        if (bVar1 == 2) {
          bVar6 = SBORROW4((uint)*pbVar3,*(int *)(in_ECX + 0x14));
          bVar5 = (int)((uint)*pbVar3 - *(int *)(in_ECX + 0x14)) < 0;
          goto LAB_00a25758;
        }
        if (bVar1 == 1) {
          bVar6 = SBORROW4((uint)*pbVar3,*(int *)(in_ECX + 0xc));
          bVar5 = (int)((uint)*pbVar3 - *(int *)(in_ECX + 0xc)) < 0;
          goto LAB_00a25758;
        }
      }
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 4;
    } while (iVar4 < 6);
  }
  return iVar2;
}

