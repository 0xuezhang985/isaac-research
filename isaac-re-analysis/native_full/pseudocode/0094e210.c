/* Static decompiler output; not original source. Address 0x0094e210 */

void FUN_0094e210(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *in_ECX;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 local_8;
  
  *in_ECX = 4;
  pbVar2 = (byte *)in_ECX[0xec];
  if (pbVar2 == (byte *)0x0) {
LAB_0094e273:
    cVar3 = FUN_0040a5d0("SwapOut",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xf0) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar7 = "SwapOut";
    do {
      bVar1 = *pbVar4;
      bVar9 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_0094e260:
        uVar5 = -(uint)bVar9 | 1;
        goto LAB_0094e265;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar9 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_0094e260;
      pbVar4 = pbVar4 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0094e265:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xf0) == '\0'))))
    goto LAB_0094e273;
  }
  pbVar2 = (byte *)in_ECX[0xf4];
  pbVar4 = (&PTR_s_Face1_00b24134)[in_ECX[0x36d] * -3];
  if (pbVar2 != (byte *)0x0) {
    pbVar6 = pbVar2;
    pbVar8 = pbVar4;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar6;
      bVar9 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_0094e2e0:
        uVar5 = -(uint)bVar9 | 1;
        goto LAB_0094e2e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar9 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_0094e2e0;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0094e2e5:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xf8) != '\0'))))
    goto LAB_0094e310;
  }
  cVar3 = FUN_0040aaf0(pbVar4,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xf8) = 1;
  }
LAB_0094e310:
  FUN_0094e170();
  if (in_ECX[0x36d] == 0) {
    cVar3 = FUN_0040a5d0("Appear",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x3c4) = 1;
    }
    local_8 = 0x23a;
  }
  else {
    cVar3 = FUN_0040a5d0("Disappear",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x3c4) = 1;
    }
    local_8 = 0x239;
  }
  FUN_00956780();
  FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
  return;
}

