/* Static decompiler output; not original source. Address 0x0097fc10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0097fc10(void)

{
  float fVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  byte local_18 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0x2c) != 2) {
    fVar1 = *(float *)(in_ECX + 0x4e0);
    fVar13 = *(float *)(*(uint *)(in_ECX + 0x330) + 0x38);
    *(float *)(in_ECX + 0xe4) = fVar1;
    *(float *)(in_ECX + 0xe8) = fVar1;
    *(float *)(in_ECX + 0x370) = fVar1 * fVar13;
    return *(uint *)(in_ECX + 0x330);
  }
  iVar11 = 0;
  uVar5 = 0;
  do {
    if (*(float *)(in_ECX + 0x4e0) < *(float *)((int)&DAT_00b7cd30 + uVar5)) break;
    uVar5 = uVar5 + 4;
    iVar11 = iVar11 + 1;
  } while (uVar5 < 0xc);
  *(float *)(in_ECX + 0x370) =
       *(float *)(in_ECX + 0x4e0) * *(float *)(*(int *)(in_ECX + 0x330) + 0x38);
  uVar5 = FUN_00420a80(local_18,"Laser%d",iVar11);
  fVar1 = *(float *)(&UNK_00b7cd20 + iVar11 * 4);
  fVar13 = *(float *)(in_ECX + 0x4e0) * DAT_00c37940;
  *(float *)(in_ECX + 0xe4) = (*(float *)(in_ECX + 0x4e0) * DAT_00c3793c) / fVar1;
  *(float *)(in_ECX + 0xe8) = fVar13 / fVar1;
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
    if (local_18[0] == 0) {
      return uVar5;
    }
    pbVar6 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar6 = *(byte **)pbVar6;
    }
    pbVar8 = local_18;
    do {
      bVar2 = *pbVar6;
      bVar12 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_0097fd00:
        uVar5 = -(uint)bVar12 | 1;
        goto LAB_0097fd05;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar12 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_0097fd00;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    uVar5 = 0;
LAB_0097fd05:
    if (uVar5 == 0) {
      return 0;
    }
  }
  pbVar6 = *(byte **)(in_ECX + 0x7c);
  if (pbVar6 != (byte *)0x0) {
    pbVar8 = pbVar6;
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar8 = *(byte **)pbVar6;
    }
    pbVar9 = local_18;
    do {
      bVar2 = *pbVar8;
      bVar12 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_0097fd41:
        uVar5 = -(uint)bVar12 | 1;
        goto LAB_0097fd46;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar8[1];
      bVar12 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_0097fd41;
      pbVar8 = pbVar8 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    uVar5 = 0;
LAB_0097fd46:
    if ((uVar5 == 0) && ((pbVar6[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_0097fd78;
  }
  cVar4 = FUN_0040a5d0(local_18,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0097fd78:
  iVar11 = *(int *)(in_ECX + 0x7c);
  uVar5 = *(uint *)(in_ECX + 0x3ec);
  if (iVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(uint *)(iVar11 + 0x30);
  }
  if (uVar5 != 0) {
    uVar5 = uVar5 >> 4 ^ uVar5;
    uVar7 = uVar5 << 3;
    uVar5 = uVar5 ^ uVar7;
    if (uVar10 != 0) {
      uVar7 = (uVar5 >> 0x1b ^ uVar5) / uVar10;
    }
    if (iVar11 == 0) {
      return uVar7;
    }
    uVar5 = FUN_00408e00();
    return uVar5;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return uVar5;
}

