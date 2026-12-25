/* Static decompiler output; not original source. Address 0x004214b0 */

void FUN_004214b0(uint param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  
  if (4 < param_1) {
    return;
  }
  FUN_0040bd50(in_ECX + param_1 * 0xe + 0x48,1);
  FUN_0040c000(extraout_ECX);
  in_ECX[1] = param_1;
  if ((param_1 == 2) || (param_1 == 3)) {
    iVar4 = FUN_0040b220(4);
    *(uint *)(iVar4 + 0x8c) = *(uint *)(iVar4 + 0x8c) | 0x20;
  }
  pbVar8 = (byte *)(in_ECX + param_1 * 0xe + 0x4e);
  if (0xf < (uint)in_ECX[param_1 * 0xe + 0x53]) {
    pbVar8 = *(byte **)pbVar8;
  }
  if (in_ECX[0xf] != 0) {
    pbVar2 = (byte *)in_ECX[0xf];
    pbVar5 = pbVar2;
    pbVar7 = pbVar8;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar5;
      bVar9 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_00421555:
        uVar6 = -(uint)bVar9 | 1;
        goto LAB_0042155a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar9 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_00421555;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_0042155a:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x13) != '\0'))))
    goto LAB_00421582;
  }
  cVar3 = FUN_0040a5d0(pbVar8,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x13) = 1;
  }
LAB_00421582:
  *in_ECX = 1;
  return;
}

