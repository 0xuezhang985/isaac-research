/* Static decompiler output; not original source. Address 0x009b1860 */

void FUN_009b1860(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = (int *)FUN_009afdb0();
  iVar2 = *piVar1;
  for (iVar5 = 0;
      (*(int *)(iVar5 + iVar2) != DAT_00c35d20 || (*(int *)(iVar5 + 4 + iVar2) != DAT_00c35d24));
      iVar5 = iVar5 + 8) {
    uVar7 = 0;
    iVar8 = iVar2;
    do {
      uVar6 = *(int *)(iVar5 + iVar2) + *(int *)((int)&DAT_00c35e9c + uVar7) + *(int *)(param_1 + 8)
      ;
      uVar3 = *(int *)(param_1 + 0xc) +
              *(int *)((int)&DAT_00c35ea0 + uVar7) + *(int *)(iVar5 + 4 + iVar2);
      if (((uVar6 < 0xd) && (uVar3 < 0xd)) && (iVar4 = uVar3 * 0xd + uVar6, -1 < iVar4)) {
        *(undefined1 *)(iVar4 + 0x2b8 + in_ECX) = 1;
        iVar2 = *piVar1;
        iVar8 = iVar2;
      }
      uVar7 = uVar7 + 8;
    } while (uVar7 < 0x28);
    iVar2 = iVar8;
  }
  return;
}

