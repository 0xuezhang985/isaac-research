/* Static decompiler output; not original source. Address 0x0040af10 */

int FUN_0040af10(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int *in_ECX;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_c;
  
  if (in_ECX[1] == 0) {
    FUN_00a112c0(0x10,"AnimationData is NULL\n");
  }
  uVar9 = 0;
  uVar7 = *(uint *)(*in_ECX + 0x90);
  if (uVar7 != 0) {
    pbVar10 = *(byte **)(*in_ECX + 0x8c);
    do {
      pbVar4 = pbVar10;
      pbVar6 = param_1;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar4 = *(byte **)pbVar10;
      }
      do {
        bVar1 = *pbVar4;
        bVar13 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0040af74:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_0040af79;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar13 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0040af74;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0040af79:
      if (uVar5 == 0) {
        if ((int)uVar9 < 0) {
          return -1;
        }
        iVar12 = -1;
        uVar7 = 0;
        local_c = -1;
        iVar11 = -1;
        iVar2 = in_ECX[1];
        if (*(int *)(iVar2 + 0x2c) != 0) {
          do {
            if (*(uint *)(*(int *)(iVar2 + 0x28) + uVar7 * 8) == uVar9) {
              iVar3 = *(int *)(*(int *)(iVar2 + 0x28) + 4 + uVar7 * 8);
              iVar8 = iVar3 - (int)(float)in_ECX[4];
              iVar12 = local_c;
              if ((0 < iVar8) && ((iVar11 < 0 || (iVar8 < iVar11)))) {
                iVar11 = iVar8;
                iVar12 = iVar3;
                local_c = iVar3;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar2 + 0x2c));
        }
        return iVar12;
      }
      uVar9 = uVar9 + 1;
      pbVar10 = pbVar10 + 0x18;
    } while (uVar9 < uVar7);
  }
  return -1;
}

