/* Static decompiler output; not original source. Address 0x00abe750 */

void FUN_00abe750(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int local_c;
  
  iVar3 = *(int *)(in_ECX + 0x4c);
  iVar4 = *(int *)(in_ECX + 0x1b8);
  *(bool *)(iVar4 + 0x20) = iVar3 == 1;
  uVar6 = (**(code **)(*(int *)(in_ECX + 4) + 8))();
  *(undefined4 *)(iVar4 + 0x1c) = uVar6;
  iVar7 = *(int *)(iVar4 + 0x18);
  local_c = 0;
  if (0 < *(int *)(in_ECX + 100)) {
    do {
      iVar10 = *(int *)(iVar4 + 0x24 + local_c * 4);
      iVar7 = iVar7 / iVar10;
      if (iVar3 == 1) {
        piVar1 = (int *)(*(int *)(iVar4 + 0x1c) + local_c * 4);
        *piVar1 = *piVar1 + 0xff;
      }
      iVar2 = iVar10 * 2 + -2;
      puVar5 = *(undefined1 **)(*(int *)(iVar4 + 0x1c) + local_c * 4);
      iVar12 = 0;
      iVar8 = (iVar10 + 0xfe) / iVar2;
      iVar13 = 0;
      do {
        if (iVar8 < iVar13) {
          iVar9 = iVar10 + 0xfe + iVar12 * 0x1fe;
          do {
            iVar9 = iVar9 + 0x1fe;
            iVar12 = iVar12 + 1;
            iVar8 = iVar9 / iVar2;
          } while (iVar8 < iVar13);
        }
        puVar5[iVar13] = (char)iVar7 * (char)iVar12;
        iVar13 = iVar13 + 1;
      } while (iVar13 < 0x100);
      if (iVar3 == 1) {
        iVar10 = 1;
        puVar11 = puVar5;
        do {
          puVar11 = puVar11 + -1;
          *puVar11 = *puVar5;
          puVar5[iVar10 + 0xff] = puVar5[0xff];
          iVar10 = iVar10 + 1;
        } while (iVar10 < 0x100);
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(in_ECX + 100));
  }
  return;
}

