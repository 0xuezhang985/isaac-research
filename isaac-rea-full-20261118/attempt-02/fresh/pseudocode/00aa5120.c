/* Static decompiler output; not original source. Address 0x00aa5120 */

undefined4 FUN_00aa5120(void)

{
  int iVar1;
  bool bVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  bVar2 = true;
  iVar3 = *(int *)(in_ECX + 0x574);
  piVar5 = *(int **)(in_ECX + 0x20);
  if (iVar3 != -1) {
    iVar1 = *(int *)(in_ECX + 0x46c);
    if (iVar3 < iVar1) {
      pbVar7 = (byte *)(in_ECX + 0x470 + iVar3);
      do {
        piVar5 = (int *)((int)piVar5 + (uint)*pbVar7);
        if (*pbVar7 != 0xff) break;
        iVar3 = iVar3 + 1;
        pbVar7 = pbVar7 + 1;
      } while (iVar3 < iVar1);
    }
    if (iVar3 < iVar1 + -1) {
LAB_00aa51c2:
      *(undefined4 *)(in_ECX + 0x74) = 0x15;
      return 0;
    }
    if (iVar3 == iVar1) {
      iVar3 = -1;
    }
    if (*(int **)(in_ECX + 0x28) < piVar5) goto LAB_00aa5239;
    bVar2 = false;
    if (iVar3 != -1) {
      return 1;
    }
  }
  while ((byte *)((int)piVar5 + 0x1aU) < *(byte **)(in_ECX + 0x28)) {
    if ((*piVar5 != DAT_00c5af94) || ((char)piVar5[1] != '\0')) goto LAB_00aa51c2;
    if (bVar2) {
      if ((*(int *)(in_ECX + 0x3f0) != 0) && ((*(byte *)((int)piVar5 + 5) & 1) != 0))
      goto LAB_00aa51c2;
    }
    else if ((*(byte *)((int)piVar5 + 5) & 1) == 0) goto LAB_00aa51c2;
    uVar8 = (uint)*(byte *)((int)piVar5 + 0x1aU);
    piVar6 = (int *)((int)piVar5 + uVar8 + 0x1b);
    if (*(int **)(in_ECX + 0x28) < piVar6) break;
    iVar3 = 0;
    piVar4 = *(int **)(in_ECX + 0x28);
    if (uVar8 != 0) {
      do {
        piVar6 = (int *)((int)piVar6 + (uint)*(byte *)((int)piVar5 + iVar3 + 0x1b));
        piVar4 = *(int **)(in_ECX + 0x28);
        if (*(char *)((int)piVar5 + iVar3 + 0x1b) != -1) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar8);
    }
    if (iVar3 < (int)(uVar8 - 1)) goto LAB_00aa51c2;
    if (iVar3 == *(int *)(in_ECX + 0x46c)) {
      iVar3 = -1;
    }
    if (piVar4 < piVar6) break;
    bVar2 = false;
    piVar5 = piVar6;
    if (iVar3 != -1) {
      return 1;
    }
  }
LAB_00aa5239:
  *(undefined4 *)(in_ECX + 0x74) = 1;
  return 0;
}

