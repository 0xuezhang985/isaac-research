/* Static decompiler output; not original source. Address 0x0040b430 */

int * FUN_0040b430(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int in_ECX;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  
  uVar6 = 0;
  if (*(uint *)(in_ECX + 0x80) != 0) {
    piVar7 = *(int **)(in_ECX + 0x7c);
    do {
      iVar2 = *piVar7;
      pbVar5 = param_1;
      if (iVar2 == 0) {
        pbVar3 = &DAT_00b1a4ec;
      }
      else {
        pbVar3 = (byte *)(iVar2 + 8);
        if (0xf < *(uint *)(iVar2 + 0x1c)) {
          pbVar3 = *(byte **)pbVar3;
        }
      }
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_0040b490:
          uVar4 = -(uint)bVar8 | 1;
          goto LAB_0040b495;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar8 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_0040b490;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0040b495:
      if (uVar4 == 0) {
        return *(int **)(in_ECX + 0x7c) + uVar6 * 0x28;
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 0x28;
    } while (uVar6 < *(uint *)(in_ECX + 0x80));
  }
  return (int *)0x0;
}

