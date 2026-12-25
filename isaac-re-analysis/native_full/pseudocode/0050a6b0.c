/* Static decompiler output; not original source. Address 0x0050a6b0 */

void FUN_0050a6b0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  char *pcVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    return;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_0050a704:
    if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
      FUN_007e6300(0);
    }
    else {
      iVar4 = FUN_006be840();
      local_c = *(undefined4 *)(iVar4 + 0x33c);
      local_8 = *(undefined4 *)(iVar4 + 0x340);
      FUN_007e4940(&local_c,0);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
  }
  else {
    cVar3 = FUN_0040ae70("Landed");
    if (cVar3 == '\0') goto LAB_0050a704;
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    cVar3 = FUN_0040add0("Landed");
    if (cVar3 != '\0') {
      uVar11 = 0x3f800000;
      uVar10 = 0;
      uVar9 = 2;
      iVar4 = FUN_006eef60(2,0,0x3f800000);
      FUN_006d6ba0(0xcd,(float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                        2.3283064e-10 * 0.3 + 0.4,uVar9,uVar10,uVar11);
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040ae70("Landed");
      if (cVar3 != '\0') {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      }
    }
  }
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar7 = "Walk Sad";
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_0050a842:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_0050a847;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_0050a842;
      pbVar5 = pbVar5 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_0050a847:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_0050a87a;
  }
  cVar3 = FUN_0040a5d0("Walk Sad",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0050a87a:
  *(bool *)(in_ECX + 0x148) = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0
  ;
  return;
}

