/* Static decompiler output; not original source. Address 0x0053ab40 */

void FUN_0053ab40(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_34 [12];
  
  iVar9 = *(int *)(in_ECX + 0xb64);
  *(undefined4 *)(in_ECX + 0x188) = 2;
  if (iVar9 == 0) {
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar3 = FUN_006eef60();
      uVar3 = uVar3 % 0x2d;
    }
    else {
      uVar3 = 0;
    }
    *(uint *)(in_ECX + 0xbc0) = uVar3 + 0x1e;
    *(undefined4 *)(in_ECX + 0xbb0) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0xbb4) = DAT_00c7b644;
    if ((undefined4 *)(in_ECX + 0x1e4) == local_34) {
      return;
    }
    *(undefined8 *)(in_ECX + 0x204) = 0x3dcccccd00000000;
    *(undefined4 *)(in_ECX + 0x1e4) = 0x3f000000;
    *(undefined4 *)(in_ECX + 0x1e8) = 0x3dcccccd;
    *(undefined4 *)(in_ECX + 0x1ec) = 0x3dcccccd;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x20c) = 0x3dcccccd;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    return;
  }
  if (iVar9 == 4) {
    FUN_0040a380(&DAT_00b1dce4,0);
    pfVar4 = (float *)FUN_006bec40(&local_40,0x41200000);
    local_44 = *pfVar4 - *(float *)(in_ECX + 0x33c);
    local_48 = pfVar4[1] - *(float *)(in_ECX + 0x340);
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar4 = (float *)FUN_006d82d0(&local_40);
      local_44 = *pfVar4 * 100.0;
      local_48 = pfVar4[1] * 100.0;
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x200) != 0) && (*(int *)(in_ECX + 0xf1c) == -1)) {
      uVar7 = *(undefined4 *)(in_ECX + 0x20);
      uVar3 = FUN_006eef60();
      cVar2 = FUN_006ac710(uVar3 % 0x1e + 0xf,uVar7);
      if ((cVar2 == '\0') && (*(char *)(in_ECX + 400) == '\0')) {
        local_44 = *(float *)(in_ECX + 0xbb0);
        local_48 = *(float *)(in_ECX + 0xbb4);
      }
      else {
        *(float *)(in_ECX + 0xbb0) = local_44;
        *(float *)(in_ECX + 0xbb4) = local_48;
      }
      fVar13 = local_48 * local_48 + local_44 * local_44;
      if (((fVar13 < 400.0) && (fVar13 != 0.0)) && (FUN_00435a50(), 0.0 < fVar13)) {
        local_48 = local_48 * (20.0 / fVar13);
        local_44 = (20.0 / fVar13) * local_44;
      }
    }
    local_40 = *(float *)(in_ECX + 0x36c) * 0.8;
    local_48 = local_48 * 3.0;
    *(float *)(in_ECX + 0x36c) = local_40;
    fVar11 = local_44 * local_44 + local_48 * local_48;
    FUN_00435a50();
    fVar13 = local_44;
    fVar12 = local_48;
    if (0.0 < fVar11) {
      fVar13 = (1.0 / fVar11) * local_44;
      fVar12 = local_48 * (1.0 / fVar11);
    }
    if (local_40 != 0.0) {
      *(float *)(in_ECX + 0x360) =
           (fVar13 * *(float *)(in_ECX + 0x39c)) / local_40 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (fVar12 * *(float *)(in_ECX + 0x39c)) / local_40 + *(float *)(in_ECX + 0x364);
    }
    if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) != 0) goto LAB_0053aff1;
    if (-1 < *(int *)(in_ECX + 0xbc0)) {
      *(int *)(in_ECX + 0xbc0) =
           ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
           *(int *)(in_ECX + 0xbc0);
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if ((ABS(local_48) < 20.0) && (45.0 < *(float *)(in_ECX + 0x3a4))) goto LAB_0053af1a;
LAB_0053aeb3:
      if (-1 < *(int *)(in_ECX + 0xbc0)) goto LAB_0053aff1;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
LAB_0053af94:
        uVar3 = FUN_006eef60();
        iVar9 = uVar3 % 0x2d + 0x1e;
      }
      else {
        cVar2 = FUN_006d8260(8);
        if (cVar2 == '\0') goto LAB_0053aff1;
        if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_0053af94;
        iVar9 = 0x1e;
      }
      *(int *)(in_ECX + 0xbc0) = iVar9;
      cVar2 = FUN_0040a5d0(&DAT_00b1de50,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 0xd;
    }
    else {
      cVar2 = FUN_006d8260(9);
      if (cVar2 == '\0') goto LAB_0053aeb3;
LAB_0053af1a:
      *(bool *)(in_ECX + 0x148) = local_44 < 0.0;
      cVar2 = FUN_0040a5d0("Charge",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      FUN_006d6ba0(0x77,0x3f800000,2,0,0x3f800000);
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(in_ECX + 0x184) = 2;
      *(undefined4 *)(in_ECX + 0xb64) = 8;
    }
    *(undefined4 *)(in_ECX + 0x410) = 0;
    *(undefined4 *)(in_ECX + 0x360) = 0;
    *(undefined4 *)(in_ECX + 0x364) = 0;
LAB_0053aff1:
    if ((*(float *)(in_ECX + 0x360) < 0.0) && (*(char *)(in_ECX + 0x148) == '\0')) {
      *(undefined1 *)(in_ECX + 0x148) = 1;
      return;
    }
    if ((0.0 < *(float *)(in_ECX + 0x360)) && (*(char *)(in_ECX + 0x148) != '\0')) {
      *(undefined1 *)(in_ECX + 0x148) = 0;
      return;
    }
    return;
  }
  if (iVar9 != 8) {
    if (iVar9 != 0xd) {
      return;
    }
    *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      cVar2 = FUN_0040b030("Shoot");
      if (cVar2 == '\0') {
        return;
      }
      local_40 = *(float *)(in_ECX + 0x33c);
      local_3c = *(undefined4 *)(in_ECX + 0x340);
      iVar9 = FUN_007f0780(local_40,local_3c);
      if (iVar9 != 0) {
        return;
      }
      FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
      uVar7 = FUN_006eef60();
      FUN_006fe410(0x20,0,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7,0);
      return;
    }
    goto LAB_0053b213;
  }
  *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    pbVar6 = *(byte **)(in_ECX + 0x7c);
    if (pbVar6 != (byte *)0x0) {
      pbVar5 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar5 = *(byte **)pbVar6;
      }
      pcVar8 = "Charge Shake";
      do {
        bVar1 = *pbVar5;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_0053b0a8:
          uVar3 = -(uint)bVar10 | 1;
          goto LAB_0053b0ad;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_0053b0a8;
        pbVar5 = pbVar5 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0053b0ad:
      if ((uVar3 == 0) && ((pbVar6[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0053b0e4;
    }
    cVar2 = FUN_0040a5d0("Charge Shake",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0053b0e4:
  if (*(int *)(in_ECX + 0x7c) != 0) {
    if (*(char *)(in_ECX + 0x8c) == '\0') {
LAB_0053b12c:
      cVar2 = FUN_0040ae70("Shoot");
      if (cVar2 == '\0') goto LAB_0053b15c;
    }
    else {
      pbVar6 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar6 = *(byte **)pbVar6;
      }
      pcVar8 = "Charge Shake";
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_0053b123:
          uVar3 = -(uint)bVar10 | 1;
          goto LAB_0053b128;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_0053b123;
        pbVar6 = pbVar6 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0053b128:
      if (uVar3 != 0) goto LAB_0053b12c;
    }
    if (*(char *)(in_ECX + 0x148) == '\0') {
      *(undefined4 *)(in_ECX + 0x360) = 0x41c80000;
    }
    else {
      *(undefined1 **)(in_ECX + 0x360) = &DAT_c1c80000;
    }
  }
LAB_0053b15c:
  fVar13 = *(float *)(in_ECX + 0x360);
  if ((fVar13 <= 0.0) ||
     (*(float *)(in_ECX + 0x33c) <= *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) + 160.0)) {
    if ((fVar13 < 0.0) &&
       (fVar12 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) - 160.0,
       *(float *)(in_ECX + 0x33c) <= fVar12 && fVar12 != *(float *)(in_ECX + 0x33c))) {
      fVar12 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) + 160.0;
      goto LAB_0053b1c6;
    }
  }
  else {
    fVar12 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) - 160.0;
LAB_0053b1c6:
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    *(float *)(in_ECX + 0x33c) = fVar12;
  }
  if (*(int *)(in_ECX + 0x410) < 1) {
    return;
  }
  if ((0.0 <= fVar13) ||
     (*(float *)(in_ECX + 0x334) < *(float *)(in_ECX + 0x33c) ||
      *(float *)(in_ECX + 0x334) == *(float *)(in_ECX + 0x33c))) {
    if (fVar13 <= 0.0) {
      return;
    }
    if (*(float *)(in_ECX + 0x33c) < *(float *)(in_ECX + 0x334) ||
        *(float *)(in_ECX + 0x33c) == *(float *)(in_ECX + 0x334)) {
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x184) = 3;
LAB_0053b213:
  *(undefined4 *)(in_ECX + 0xb64) = 4;
  return;
}

