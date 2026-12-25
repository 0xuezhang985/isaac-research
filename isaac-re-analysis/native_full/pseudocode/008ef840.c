/* Static decompiler output; not original source. Address 0x008ef840 */

void FUN_008ef840(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *in_ECX;
  char *pcVar8;
  bool bVar9;
  
  pbVar2 = (byte *)in_ECX[0x11];
  if (pbVar2 == (byte *)0x0) {
LAB_008ef893:
    cVar3 = FUN_0040a5d0("Background",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x15) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar8 = "Background";
    do {
      bVar1 = *pbVar4;
      bVar9 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_008ef880:
        uVar5 = -(uint)bVar9 | 1;
        goto LAB_008ef885;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar9 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_008ef880;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008ef885:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x15) == '\0'))))
    goto LAB_008ef893;
  }
  pbVar2 = (byte *)in_ECX[0x56];
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar8 = "UpperSelector";
    do {
      bVar1 = *pbVar4;
      bVar9 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_008ef8f0:
        uVar5 = -(uint)bVar9 | 1;
        goto LAB_008ef8f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar9 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_008ef8f0;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008ef8f5:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x5a) != '\0'))))
    goto LAB_008ef92e;
  }
  cVar3 = FUN_0040a5d0("UpperSelector",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x5a) = 1;
  }
LAB_008ef92e:
  uVar5 = in_ECX[2];
  in_ECX[1] = param_1;
  iVar6 = FUN_009b9310(uVar5);
  while ((iVar6 != 0 && (iVar6 = FUN_009b9310(uVar5), *(char *)(iVar6 + 0x20a9) == '\0'))) {
    uVar7 = FUN_009b9480();
    uVar5 = (uVar5 + 1) % uVar7;
    in_ECX[2] = uVar5;
    iVar6 = FUN_009b9310(uVar5);
  }
  *in_ECX = 1;
  return;
}

