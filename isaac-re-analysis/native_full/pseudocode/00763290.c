/* Static decompiler output; not original source. Address 0x00763290 */

void FUN_00763290(void)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = *(int *)(*(int *)(in_ECX + 0x16d4) + 0x40);
  piVar6 = (int *)FUN_00730b80(0x80000,0);
  iVar4 = DAT_00c7169c;
  uVar7 = 0;
  uVar9 = piVar6[1] - *piVar6 >> 2;
  if (uVar9 != 0) {
    do {
      piVar2 = *(int **)(*piVar6 + uVar7 * 4);
      iVar3 = *piVar2;
      if (((iVar3 == 1) || (iVar3 == 3)) || (iVar3 == 4)) {
        iVar8 = iVar8 + *(int *)(*(int *)(in_ECX + 0x16c8) + piVar2[1] * 4);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar9);
  }
  if (iVar8 < 10) {
    return;
  }
  puVar1 = (undefined1 *)(DAT_00c7169c + 0x14);
  if (*(char *)(DAT_00c7169c + 0x15) != '\0') {
    return;
  }
  if (*(char *)(DAT_00c7169c + 0x1c6) == '\0') {
    *(undefined1 *)(DAT_00c7169c + 0x1c6) = 1;
    if (((*(int *)(iVar4 + 0x4b3d8) == *(int *)(iVar4 + 0x4b3dc)) ||
        (cVar5 = FUN_009595e0(iVar4), cVar5 == '\0')) && (*(char *)(iVar4 + 0x16) != '\0')) {
      FUN_00929790(0x17a);
      FUN_009589d0(0x17a);
    }
    *puVar1 = 1;
    FUN_009296c0();
    FUN_0092a350();
    return;
  }
  return;
}

