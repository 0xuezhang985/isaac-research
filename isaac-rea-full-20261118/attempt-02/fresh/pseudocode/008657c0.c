/* Static decompiler output; not original source. Address 0x008657c0 */

void FUN_008657c0(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = DAT_00c71690;
  iVar5 = lua_gc(*(undefined4 *)(DAT_00c71690 + 0x18),3,0);
  iVar6 = *(int *)(iVar4 + 0x58);
  if (*(int *)(iVar4 + 0x58) < 0) {
    iVar6 = iVar5;
  }
  iVar7 = 0;
  *(int *)(iVar4 + 0x28 + (*(int *)(iVar4 + 0x50) % 10) * 4) = iVar5 - iVar6;
  iVar6 = *(int *)(iVar4 + 0x50) + 1;
  *(int *)(iVar4 + 0x58) = iVar5;
  iVar5 = 0;
  *(int *)(iVar4 + 0x50) = iVar6;
  bVar3 = true;
  do {
    iVar1 = *(int *)(iVar4 + 0x28 + ((iVar6 + iVar5) % 10) * 4);
    iVar7 = iVar7 + iVar1;
    bVar2 = false;
    if (-1 < iVar1) {
      bVar2 = bVar3;
    }
    iVar5 = iVar5 + 1;
    bVar3 = bVar2;
  } while (iVar5 < 10);
  if ((bVar2) && (0 < iVar7)) {
    *(undefined4 *)(iVar4 + 0x54) = 600;
    iVar6 = *(int *)(iVar4 + 0x24) + iVar7 / 10;
    iVar5 = 10000;
    if (iVar6 < 10000) {
      iVar5 = iVar6;
    }
  }
  else {
    if (0 < *(int *)(iVar4 + 0x54)) {
      *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + -1;
      iVar6 = *(int *)(iVar4 + 0x24);
      goto LAB_008658aa;
    }
    iVar6 = *(int *)(iVar4 + 0x24) / 100;
    if (iVar6 < 10) {
      iVar6 = 10;
    }
    iVar5 = *(int *)(iVar4 + 0x24) - iVar6;
  }
  iVar6 = 0x32;
  if (0x32 < iVar5) {
    iVar6 = iVar5;
  }
  *(int *)(iVar4 + 0x24) = iVar6;
LAB_008658aa:
  lua_gc(*(undefined4 *)(iVar4 + 0x18),5,iVar6);
  return;
}

