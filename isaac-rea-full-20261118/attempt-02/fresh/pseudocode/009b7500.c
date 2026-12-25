/* Static decompiler output; not original source. Address 0x009b7500 */

void FUN_009b7500(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int *in_ECX;
  char *pcVar6;
  int iVar7;
  bool bVar8;
  
  if (*in_ECX != 0) {
    iVar2 = in_ECX[1];
    iVar7 = 0x174;
    iVar3 = 0x174;
    if (iVar2 != 1) {
      iVar3 = 0x60;
    }
    if (*(int *)(iVar3 + (int)in_ECX) != 0) {
      iVar3 = 0x184;
      if (iVar2 != 1) {
        iVar3 = 0x70;
      }
      if (*(char *)(iVar3 + (int)in_ECX) == '\0') {
        if (iVar2 != 1) {
          iVar7 = 0x60;
        }
        pbVar4 = *(byte **)(iVar7 + (int)in_ECX);
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar4 = *(byte **)pbVar4;
        }
        pcVar6 = "Dissapear";
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_009b75c6:
            uVar5 = -(uint)bVar8 | 1;
            goto LAB_009b75cb;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_009b75c6;
          pbVar4 = pbVar4 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_009b75cb:
        if (uVar5 == 0) {
          return;
        }
      }
      else {
        if (iVar2 != 1) {
          iVar7 = 0x60;
        }
        pbVar4 = *(byte **)(iVar7 + (int)in_ECX);
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar4 = *(byte **)pbVar4;
        }
        pcVar6 = "Dissapear";
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_009b7580:
            uVar5 = -(uint)bVar8 | 1;
            goto LAB_009b7585;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_009b7580;
          pbVar4 = pbVar4 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_009b7585:
        if (uVar5 == 0) {
          return;
        }
      }
    }
    FUN_00956780();
    FUN_0092dc30(0x12,0x3f333333,2,0,0x3f800000,0);
    FUN_0040a380("Dissapear",0);
    FUN_00408830(0);
  }
  return;
}

