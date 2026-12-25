/* Static decompiler output; not original source. Address 0x0040ace0 */

int FUN_0040ace0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int *in_ECX;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  bool bVar12;
  
  if (in_ECX[1] == 0) {
    FUN_00a112c0(0x10,"AnimationData is NULL\n");
  }
  uVar9 = 0;
  uVar8 = *(uint *)(*in_ECX + 0x88);
  if (uVar8 != 0) {
    pbVar10 = *(byte **)(*in_ECX + 0x84);
    do {
      pbVar3 = pbVar10;
      pbVar7 = param_1;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar3 = *(byte **)pbVar10;
      }
      do {
        bVar1 = *pbVar3;
        bVar12 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_0040ad50:
          uVar4 = -(uint)bVar12 | 1;
          goto LAB_0040ad55;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar12 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_0040ad50;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0040ad55:
      if (uVar4 == 0) {
        iVar5 = in_ECX[1];
        if (iVar5 == 0) {
          FUN_00a112c0(0x10,"AnimationData is NULL\n");
          iVar5 = in_ECX[1];
        }
        uVar8 = 0;
        if (*(uint *)(iVar5 + 0x24) != 0) {
          puVar6 = *(uint **)(iVar5 + 0x20);
          piVar11 = (int *)in_ECX[3];
          do {
            if (((*puVar6 == uVar9) && (iVar2 = *piVar11, -1 < iVar2)) && (iVar2 < (int)puVar6[3]))
            {
              return iVar2 * 0x54 + puVar6[2];
            }
            uVar8 = uVar8 + 1;
            puVar6 = puVar6 + 4;
            piVar11 = piVar11 + 1;
          } while (uVar8 < *(uint *)(iVar5 + 0x24));
        }
        return 0;
      }
      uVar9 = uVar9 + 1;
      pbVar10 = pbVar10 + 0x18;
    } while (uVar9 < uVar8);
  }
  return 0;
}

