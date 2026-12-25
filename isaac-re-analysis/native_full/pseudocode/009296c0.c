/* Static decompiler output; not original source. Address 0x009296c0 */

void FUN_009296c0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = 1;
  do {
    uVar6 = 0;
    iVar2 = *(int *)(DAT_00c7169c + 0x2a664);
    uVar8 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
    bVar4 = true;
    while( true ) {
      bVar3 = bVar4;
      uVar5 = uVar8;
      if (uVar7 < uVar8) {
        uVar5 = uVar7;
      }
      if ((uint)(*(int *)(uVar5 * 0xa4 + 0x4c + iVar2) - *(int *)(uVar5 * 0xa4 + 0x48 + iVar2) >> 2)
          <= uVar6) break;
      iVar1 = uVar6 * 4;
      uVar5 = uVar8;
      if (uVar7 < uVar8) {
        uVar5 = uVar7;
      }
      uVar6 = uVar6 + 1;
      bVar4 = false;
      if (*(char *)(*(int *)(*(int *)(uVar5 * 0xa4 + 0x48 + iVar2) + iVar1) + 0x38 + in_ECX) != '\0'
         ) {
        bVar4 = bVar3;
      }
    }
    if (((bVar3) && (uVar7 < 0x2e)) && (*(int *)(&DAT_00b7b0b0 + uVar7 * 4) != 0)) {
      FUN_00929a20(*(int *)(&DAT_00b7b0b0 + uVar7 * 4));
    }
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < 0x2e);
  return;
}

