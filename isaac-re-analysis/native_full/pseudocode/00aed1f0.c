/* Static decompiler output; not original source. Address 0x00aed1f0 */

void FUN_00aed1f0(int param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  if ((param_2 != '\0') || ((*(uint *)(param_1 + 0x20) & 0xfffffffc) != 0)) {
    uVar6 = *(uint *)(param_1 + 0x20);
    do {
      puVar7 = (undefined4 *)(uVar6 & 0xfffffffc);
      LOCK();
      uVar5 = *(uint *)(param_1 + 0x20);
      if (uVar6 == uVar5) {
        *(uint *)(param_1 + 0x20) = uVar6 & 3;
        uVar5 = uVar6;
      }
      UNLOCK();
      bVar8 = uVar5 != uVar6;
      uVar6 = uVar5;
    } while (bVar8);
    if (puVar7 != (undefined4 *)0x0) {
      uVar6 = 1;
      puVar2 = puVar7;
      for (puVar3 = (undefined4 *)*puVar7; puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        if (*(ushort *)(param_1 + 10) < uVar6) goto LAB_00aed251;
        uVar6 = uVar6 + 1;
        puVar2 = puVar3;
      }
      if (*(ushort *)(param_1 + 10) < uVar6) {
LAB_00aed251:
        FUN_00ae7510(0xe,"corrupted thread-free list\n");
      }
      else {
        *puVar2 = *(undefined4 *)(param_1 + 0x1c);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar6;
        *(undefined4 **)(param_1 + 0x1c) = puVar7;
      }
    }
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfe;
      *(int **)(param_1 + 0x10) = piVar1;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return;
    }
    if (param_2 != '\0') {
      for (piVar4 = (int *)*piVar1; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        piVar1 = piVar4;
      }
      *piVar1 = *(int *)(param_1 + 0x10);
      *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfe;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}

