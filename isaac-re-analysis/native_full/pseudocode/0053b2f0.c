/* Static decompiler output; not original source. Address 0x0053b2f0 */

void FUN_0053b2f0(void)

{
  byte bVar1;
  char cVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int in_ECX;
  char *pcVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
  float fVar14;
  float local_48;
  float local_44 [2];
  float local_3c;
  float local_38;
  undefined4 local_34 [12];
  
  iVar5 = *(int *)(in_ECX + 0xb64);
  if (iVar5 == 0) {
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0xbb0) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0xbb4) = DAT_00c7b644;
    if ((undefined4 *)(in_ECX + 0x1e4) == local_34) {
      return;
    }
    *(undefined4 *)(in_ECX + 0x1e4) = 0x3dcccccd;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
    *(undefined8 *)(in_ECX + 0x204) = 0;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    *(undefined4 *)(in_ECX + 0x20c) = 0;
    return;
  }
  if (0 < *(int *)(in_ECX + 0xbc0)) {
    *(int *)(in_ECX + 0xbc0) =
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
         *(int *)(in_ECX + 0xbc0);
  }
  if (iVar5 == 4) {
    FUN_0040a380(&DAT_00b1dce4,0);
    pfVar3 = (float *)FUN_006bec40(&local_3c,0x41200000);
    local_44[0] = *pfVar3 - *(float *)(in_ECX + 0x33c);
    local_48 = pfVar3[1] - *(float *)(in_ECX + 0x340);
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar3 = (float *)FUN_006d82d0(&local_3c);
      local_44[0] = *pfVar3 * 100.0;
      local_48 = pfVar3[1] * 100.0;
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x200) != 0) && (*(int *)(in_ECX + 0xf1c) == -1)) {
      uVar8 = *(undefined4 *)(in_ECX + 0x20);
      uVar4 = FUN_006eef60();
      cVar2 = FUN_006ac710(uVar4 % 0x1e + 0xf,uVar8);
      if ((cVar2 == '\0') && (*(char *)(in_ECX + 400) == '\0')) {
        local_44[0] = *(float *)(in_ECX + 0xbb0);
        local_48 = *(float *)(in_ECX + 0xbb4);
      }
      else {
        *(float *)(in_ECX + 0xbb0) = local_44[0];
        *(float *)(in_ECX + 0xbb4) = local_48;
      }
      fVar12 = local_44[0] * local_44[0] + local_48 * local_48;
      if (((fVar12 < 400.0) && (fVar12 != 0.0)) && (FUN_00435a50(), 0.0 < fVar12)) {
        local_44[0] = local_44[0] * (20.0 / fVar12);
        local_48 = local_48 * (20.0 / fVar12);
      }
    }
    local_3c = *(float *)(in_ECX + 0x36c) * 0.8;
    *(float *)(in_ECX + 0x36c) = local_3c;
    fVar11 = local_44[0] * local_44[0] + local_48 * local_48;
    FUN_00435a50();
    fVar12 = local_48;
    fVar14 = local_44[0];
    if (0.0 < fVar11) {
      fVar12 = (1.0 / fVar11) * local_48;
      fVar14 = (1.0 / fVar11) * local_44[0];
    }
    if (local_3c != 0.0) {
      *(float *)(in_ECX + 0x360) =
           (fVar14 * *(float *)(in_ECX + 0x39c)) / local_3c + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (fVar12 * *(float *)(in_ECX + 0x39c)) / local_3c + *(float *)(in_ECX + 0x364);
    }
    *(bool *)(in_ECX + 0x148) = local_44[0] < 0.0;
    if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) != 0) goto LAB_0053b985;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if ((ABS(local_48) < 20.0) && (45.0 < *(float *)(in_ECX + 0x3a4))) goto LAB_0053b679;
    }
    else {
      cVar2 = FUN_006d8260(9);
      if (cVar2 != '\0') {
LAB_0053b679:
        cVar2 = FUN_0040a5d0("Charge",1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
        FUN_006d6ba0(0x77,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
        *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x364) = 0;
        *(undefined4 *)(in_ECX + 0x360) = 0;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        *(undefined4 *)(in_ECX + 0x184) = 2;
        goto LAB_0053b985;
      }
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar4 = FUN_006eef60();
      if (uVar4 % 0x78 != 0) goto LAB_0053b985;
    }
    else {
      cVar2 = FUN_006d8260(8);
      if ((cVar2 == '\0') || (0 < *(int *)(in_ECX + 0xbc0))) goto LAB_0053b985;
    }
    iVar5 = FUN_006d6c20();
    if (iVar5 < 8) {
      cVar2 = FUN_0040a5d0("Summon",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 0xd;
      *(undefined4 *)(in_ECX + 0x364) = 0;
      *(undefined4 *)(in_ECX + 0x360) = 0;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      *(undefined4 *)(in_ECX + 0xbc0) = 0x5a;
    }
    goto LAB_0053b985;
  }
  if (iVar5 != 8) {
    if (iVar5 == 9) {
      *(undefined4 *)(in_ECX + 0x364) = 0;
      if (*(char *)(in_ECX + 0x148) == '\0') {
        fVar12 = 18.0;
      }
      else {
        fVar12 = -18.0;
      }
      *(float *)(in_ECX + 0x360) = fVar12;
      if ((*(int *)(in_ECX + 0x410) < 1) ||
         (((0.0 <= fVar12 ||
           (*(float *)(in_ECX + 0x334) < *(float *)(in_ECX + 0x33c) ||
            *(float *)(in_ECX + 0x334) == *(float *)(in_ECX + 0x33c))) &&
          ((fVar12 <= 0.0 ||
           (*(float *)(in_ECX + 0x33c) < *(float *)(in_ECX + 0x334) ||
            *(float *)(in_ECX + 0x33c) == *(float *)(in_ECX + 0x334))))))) goto LAB_0053b985;
    }
    else {
      if (iVar5 != 0xd) goto LAB_0053b985;
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        cVar2 = FUN_0040b030("Summon");
        if (cVar2 != '\0') {
          FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
          uVar8 = FUN_006eef60();
          pfVar3 = (float *)FUN_0067f070(local_44);
          local_3c = *pfVar3 * 20.0 + *(float *)(in_ECX + 0x33c);
          local_38 = pfVar3[1] * 20.0 + *(float *)(in_ECX + 0x340);
          FUN_006fe410(0x37,0,&local_3c,&DAT_00c7b640,in_ECX,0,uVar8,0);
        }
        goto LAB_0053b985;
      }
    }
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    goto LAB_0053b985;
  }
  *(undefined4 *)(in_ECX + 0x364) = 0;
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    pbVar7 = *(byte **)(in_ECX + 0x7c);
    if (pbVar7 != (byte *)0x0) {
      pbVar6 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar6 = *(byte **)pbVar7;
      }
      pcVar9 = "Charge Shake";
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_0053b7d7:
          uVar4 = -(uint)bVar10 | 1;
          goto LAB_0053b7dc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_0053b7d7;
        pbVar6 = pbVar6 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0053b7dc:
      if ((uVar4 == 0) && ((pbVar7[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0053b813;
    }
    cVar2 = FUN_0040a5d0("Charge Shake",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0053b813:
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
LAB_0053b88b:
    puVar13 = *(undefined1 **)(in_ECX + 0x360);
  }
  else {
    pbVar7 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar9 = "Charge Shake";
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_0053b852:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_0053b857;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_0053b852;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0053b857:
    if (uVar4 != 0) goto LAB_0053b88b;
    if (*(char *)(in_ECX + 0x148) == '\0') {
      puVar13 = (undefined1 *)0x41c80000;
      *(undefined4 *)(in_ECX + 0x360) = 0x41c80000;
    }
    else {
      puVar13 = &DAT_c1c80000;
      *(undefined1 **)(in_ECX + 0x360) = &DAT_c1c80000;
    }
  }
  if (((0.0 < (float)puVar13) &&
      (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) + 200.0 < *(float *)(in_ECX + 0x33c))) ||
     (((float)puVar13 < 0.0 &&
      (*(float *)(in_ECX + 0x33c) <= -200.0 && *(float *)(in_ECX + 0x33c) != -200.0)))) {
    *(undefined4 *)(in_ECX + 0xb64) = 9;
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    *(bool *)(in_ECX + 0x148) = *(char *)(in_ECX + 0x148) == '\0';
  }
LAB_0053b985:
  if ((*(char *)(in_ECX + 0x173) != '\0') && ((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0)) {
    iVar5 = in_ECX + 0x33c;
    FUN_006ff2a0(iVar5,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                 DAT_00c7910c,4,0,0);
    FUN_00703190(iVar5,0);
    uVar8 = FUN_006eef60();
    FUN_006fe410(1000,1,iVar5,&DAT_00c7b640,0,0,uVar8,0);
  }
  return;
}

