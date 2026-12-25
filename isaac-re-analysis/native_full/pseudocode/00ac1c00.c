/* Static decompiler output; not original source. Address 0x00ac1c00 */

uint FUN_00ac1c00(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint local_1c;
  int local_18;
  
  uVar1 = *(undefined4 *)(param_1 + 0x17c);
  iVar2 = *(int *)(param_1 + 0x1a8);
  if (((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(iVar2 + 0x30) == 0)) &&
     (uVar6 = FUN_00ac16c0(), (char)uVar6 == '\0')) {
LAB_00ac1cb2:
    return uVar6 & 0xffffff00;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x18);
  iVar10 = 0;
  uVar9 = *(uint *)(iVar2 + 0x14);
  uVar3 = *puVar7;
  uVar4 = puVar7[1];
  iVar8 = *(int *)(iVar2 + 0x18);
  if (0 < *(int *)(param_1 + 0x144)) {
    do {
      puVar5 = *(ushort **)(param_2 + iVar10 * 4);
      if ((iVar8 < 1) &&
         (uVar6 = FUN_00ac2780(iVar8,1), iVar8 = local_18, uVar9 = local_1c, (char)uVar6 == '\0'))
      goto LAB_00ac1cb2;
      iVar8 = iVar8 + -1;
      if ((uVar9 >> ((byte)iVar8 & 0x1f) & 1) != 0) {
        *puVar5 = *puVar5 | (ushort)(1 << ((byte)uVar1 & 0x1f));
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x144));
    puVar7 = *(undefined4 **)(param_1 + 0x18);
  }
  *puVar7 = uVar3;
  iVar10 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(iVar10 + 4) = uVar4;
  *(uint *)(iVar2 + 0x14) = uVar9;
  *(int *)(iVar2 + 0x18) = iVar8;
  if (*(int *)(param_1 + 0xfc) != 0) {
    *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
  }
  return CONCAT31((int3)((uint)iVar10 >> 8),1);
}

