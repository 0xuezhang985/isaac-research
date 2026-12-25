/* Static decompiler output; not original source. Address 0x0040b0c0 */

int FUN_0040b0c0(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int in_ECX;
  byte *pbVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  iVar2 = FUN_0040bcd0(param_1);
  if (iVar2 != 0) {
    uVar9 = 0;
    if (*(uint *)(in_ECX + 0x88) != 0) {
      uVar8 = 0xffffffff;
      do {
        pbVar3 = (byte *)(*(int *)(in_ECX + 0x84) + uVar9 * 0x18);
        pbVar5 = param_2;
        if (0xf < *(uint *)(*(int *)(in_ECX + 0x84) + 0x14 + uVar9 * 0x18)) {
          pbVar3 = *(byte **)pbVar3;
        }
        do {
          bVar1 = *pbVar3;
          bVar10 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0040b132:
            uVar6 = -(uint)bVar10 | 1;
            goto LAB_0040b137;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar10 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0040b132;
          pbVar3 = pbVar3 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0040b137:
        uVar4 = uVar9;
        if (uVar6 != 0) {
          uVar4 = uVar8;
        }
        uVar9 = uVar9 + 1;
        uVar8 = uVar4;
      } while (uVar9 < *(uint *)(in_ECX + 0x88));
      if (-1 < (int)uVar4) {
        uVar9 = 0;
        if (*(uint *)(iVar2 + 0x24) != 0) {
          puVar7 = *(uint **)(iVar2 + 0x20);
          do {
            if (((*puVar7 == uVar4) && (-1 < param_3)) && (param_3 < (int)puVar7[3])) {
              return param_3 * 0x54 + puVar7[2];
            }
            uVar9 = uVar9 + 1;
            puVar7 = puVar7 + 4;
          } while (uVar9 < *(uint *)(iVar2 + 0x24));
        }
        FUN_00a112c0(1,"[warn] ANM2::GetNullFrame frame number %d out of bounds.\n",param_3);
      }
    }
  }
  return 0;
}

