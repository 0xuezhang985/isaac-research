/* Static decompiler output; not original source. Address 0x0092f050 */

void FUN_0092f050(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  float *pfVar6;
  int in_ECX;
  char *pcVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_10 [12];
  
  if (((*(int *)(in_ECX + 0x10) == 4) && (*(int *)(param_1 + 0x7c) != 0)) &&
     (*(char *)(param_1 + 0x8c) != '\0')) {
    pbVar4 = *(byte **)(param_1 + 0x7c);
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pcVar7 = "Trapdoor";
    do {
      bVar3 = *pbVar4;
      bVar8 = bVar3 < (byte)*pcVar7;
      if (bVar3 != *pcVar7) {
LAB_0092f0b0:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_0092f0b5;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar4[1];
      bVar8 = bVar3 < (byte)pcVar7[1];
      if (bVar3 != pcVar7[1]) goto LAB_0092f0b0;
      pbVar4 = pbVar4 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar3 != 0);
    uVar5 = 0;
LAB_0092f0b5:
    if (uVar5 == 0) {
      fVar1 = *(float *)(param_1 + 0xe4);
      fVar2 = *(float *)(param_1 + 0xe8);
      if ((2.0 < fVar1) || (2.0 < fVar2)) {
        if (param_2 == '\0') {
          fVar11 = 1.0;
        }
        else {
          fVar11 = 1.5;
        }
        fVar10 = 1.0 - 1.0 / (fVar11 + *(float *)(param_1 + 0x88));
        fVar11 = 1.5;
        if (fVar2 <= 1.5) {
          fVar11 = fVar2;
        }
        fVar9 = 1.5;
        if (fVar1 <= 1.5) {
          fVar9 = fVar1;
        }
        *(float *)(param_1 + 0xe8) = (fVar11 - fVar2) * fVar10 + fVar2;
        *(float *)(param_1 + 0xe4) = (fVar9 - fVar1) * fVar10 + fVar1;
      }
      pfVar6 = (float *)FUN_00782630(local_10);
      fVar1 = pfVar6[1];
      *(float *)(param_1 + 0xdc) =
           ((0.0 - *pfVar6) - *(float *)(param_1 + 0xdc)) * 0.15 + *(float *)(param_1 + 0xdc);
      *(float *)(param_1 + 0xe0) =
           (((-32.0 - *(float *)(param_1 + 0xe8) * 11.0) - fVar1) - *(float *)(param_1 + 0xe0)) *
           0.15 + *(float *)(param_1 + 0xe0);
    }
  }
  return;
}

