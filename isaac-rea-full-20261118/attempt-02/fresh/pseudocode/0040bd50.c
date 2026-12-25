/* Static decompiler output; not original source. Address 0x0040bd50 */

void FUN_0040bd50(undefined4 *param_1,char param_2)

{
  uint *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  
  if (in_ECX[4] != 0) {
    FUN_0040e2b0(in_ECX);
  }
  if (in_ECX != param_1) {
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    FUN_0040ccd0(puVar3,param_1[4]);
  }
  FUN_0040db90(param_1,in_ECX);
  FUN_0040e110(param_1);
  if (param_2 != '\0') {
    FUN_0040c000(extraout_ECX);
  }
  FUN_00408830(0);
  FUN_00408830(0);
  uVar9 = 0;
  *(undefined1 *)((int)in_ECX + 0x109) = 1;
  in_ECX[0x43] = 0xffffffff;
  if (in_ECX[0x20] != 0) {
    _param_2 = 0;
    do {
      iVar8 = *(int *)(in_ECX[0x1f] + _param_2);
      if (iVar8 == 0) {
        pbVar10 = &DAT_00b1a4ec;
      }
      else {
        pbVar10 = (byte *)(iVar8 + 8);
        if (0xf < *(uint *)(iVar8 + 0x1c)) {
          pbVar10 = *(byte **)pbVar10;
        }
      }
      pcVar6 = "shadow";
      pbVar4 = pbVar10;
      do {
        bVar2 = *pbVar4;
        bVar11 = bVar2 < (byte)*pcVar6;
        if (bVar2 != *pcVar6) {
LAB_0040be20:
          uVar5 = -(uint)bVar11 | 1;
          goto LAB_0040be25;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar4[1];
        bVar11 = bVar2 < (byte)pcVar6[1];
        if (bVar2 != pcVar6[1]) goto LAB_0040be20;
        pbVar4 = pbVar4 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar2 != 0);
      uVar5 = 0;
LAB_0040be25:
      if (uVar5 == 0) {
        in_ECX[0x43] = uVar9;
      }
      else if (*pbVar10 == 0x2a) {
        puVar1 = (uint *)((int *)(in_ECX[0x1f] + _param_2) + 0x23);
        *puVar1 = *puVar1 | 5;
        in_ECX[0x44] = in_ECX[0x44] | 0x400;
      }
      uVar9 = uVar9 + 1;
      _param_2 = _param_2 + 0xa0;
    } while (uVar9 < (uint)in_ECX[0x20]);
  }
  iVar8 = in_ECX[0x22];
  if (iVar8 != 0) {
    pcVar6 = (char *)in_ECX[0x21];
    do {
      pcVar7 = pcVar6;
      if (0xf < *(uint *)(pcVar6 + 0x14)) {
        pcVar7 = *(char **)pcVar6;
      }
      if (*pcVar7 == '*') {
        in_ECX[0x44] = in_ECX[0x44] | 0x800;
      }
      pcVar6 = pcVar6 + 0x18;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}

