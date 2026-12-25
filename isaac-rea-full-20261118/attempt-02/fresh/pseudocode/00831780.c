/* Static decompiler output; not original source. Address 0x00831780 */

void FUN_00831780(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  iVar4 = FUN_0040b220(param_4);
  *(undefined1 *)(iVar4 + 0x74) = 1;
  iVar4 = *param_1;
  if ((((iVar4 == 4) || (iVar4 == 0x10)) || (iVar4 == 0x11)) ||
     (((iVar4 == 0xe || (iVar4 == 0x19)) || ((iVar4 == 0x23 || (iVar4 == 0x21)))))) {
    param_2 = param_3;
  }
  param_4 = param_2;
  FUN_0040bf30(param_2,param_1 + 0x13);
  iVar4 = FUN_0040b220(param_4);
  *(undefined1 *)(iVar4 + 0x74) = 1;
  if (param_1[0x23] != 0) {
    FUN_00833010(&param_4);
    FUN_0040bd50(param_1 + 0x1f,1);
    iVar4 = FUN_00833010(&param_4);
    iVar5 = FUN_00833010(&param_4);
    pbVar9 = (byte *)(iVar5 + 0x18);
    if (0xf < *(uint *)(iVar5 + 0x2c)) {
      pbVar9 = *(byte **)pbVar9;
    }
    pbVar2 = *(byte **)(iVar4 + 0x34);
    if (pbVar2 != (byte *)0x0) {
      pbVar6 = pbVar2;
      pbVar8 = pbVar9;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar6 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00831866:
          uVar7 = -(uint)bVar10 | 1;
          goto LAB_0083186b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00831866;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0083186b:
      if (uVar7 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if (*(char *)(iVar4 + 0x44) != '\0') {
          return;
        }
      }
    }
    cVar3 = FUN_0040a5d0(pbVar9,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar4 + 0x44) = 1;
    }
  }
  return;
}

