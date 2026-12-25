/* Static decompiler output; not original source. Address 0x0049f870 */

void FUN_0049f870(float *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  char *pcVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float in_XMM2_Da;
  float fVar10;
  undefined4 local_8;
  
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar6 = "ChargeBegin";
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_0049f8b6:
        uVar5 = -(uint)bVar7 | 1;
        goto LAB_0049f8bb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_0049f8b6;
      pbVar4 = pbVar4 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0049f8bb:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_0049f8ee;
  }
  cVar3 = FUN_0040a5d0("ChargeBegin",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0049f8ee:
  *(undefined4 *)(in_ECX + 0xb64) = 10;
  local_8 = 0x3f800000;
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    local_8 = 0x3fc00000;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    local_8 = 0x3f000000;
  }
  FUN_00956780();
  FUN_0092dc30(0x12d,0x3f800000,2,0,local_8,0);
  fVar9 = *param_1 - *(float *)(in_ECX + 0x33c);
  fVar10 = param_1[1] - *(float *)(in_ECX + 0x340);
  fVar8 = fVar9 * fVar9 + fVar10 * fVar10;
  FUN_00435a50();
  if (0.0 < fVar8) {
    fVar9 = fVar9 * (1.0 / fVar8);
    fVar10 = fVar10 * (1.0 / fVar8);
  }
  *(undefined1 *)(in_ECX + 0xbc0) = 0;
  *(float *)(in_ECX + 0x334) = fVar9 * in_XMM2_Da;
  *(float *)(in_ECX + 0x338) = fVar10 * in_XMM2_Da;
  return;
}

