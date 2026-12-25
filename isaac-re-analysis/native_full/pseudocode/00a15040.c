/* Static decompiler output; not original source. Address 0x00a15040 */

undefined4 * FUN_00a15040(byte *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x34);
  iVar6 = *(int *)(in_ECX + 0x38) - (int)puVar2;
  iVar3 = iVar6 >> 0x1f;
  iVar6 = iVar6 / 0x18 + iVar3;
  uVar9 = 0;
  puVar8 = puVar2;
  if (iVar6 != iVar3) {
    do {
      pbVar4 = (byte *)*puVar8;
      pbVar7 = param_1;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_00a15090:
          uVar5 = -(uint)bVar10 | 1;
          goto LAB_00a15095;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_00a15090;
        pbVar7 = pbVar7 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00a15095:
      if ((uVar5 == 0) && (puVar8[1] == 1)) {
        return puVar2 + uVar9 * 6;
      }
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 6;
    } while (uVar9 < (uint)(iVar6 - iVar3));
  }
  return (undefined4 *)0x0;
}

