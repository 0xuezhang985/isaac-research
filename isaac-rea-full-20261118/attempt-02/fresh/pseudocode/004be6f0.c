/* Static decompiler output; not original source. Address 0x004be6f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004be6f0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int in_ECX;
  char *pcVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined1 local_b4 [12];
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_90;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    FUN_00aefca0();
    cVar3 = FUN_0040a5d0("Shrink",1);
    if (cVar3 == '\0') {
      return;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    FUN_00408e00();
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    return;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    pfVar4 = *(float **)(in_ECX + 8);
    fVar11 = 0.0;
    if (pfVar4 != *(float **)(in_ECX + 0xc)) {
      do {
        local_c8 = pfVar4[3];
        if ((((((uint)pfVar4[2] & 4) == 0) || (pfVar4[4] == 1.4013e-45)) ||
            (pfVar4[6] == 1.4013e-45)) ||
           ((pfVar4[6] == 4.2039e-45 || (((uint)pfVar4[2] & 0x1000) != 0)))) {
          fVar11 = fVar11 + *pfVar4;
        }
        else {
          *pfVar4 = 0.0;
        }
        pfVar4 = pfVar4 + 0xe;
      } while (pfVar4 != *(float **)(in_ECX + 0xc));
      if (0.0 < fVar11) {
        *(undefined4 *)(in_ECX + 0xbb0) = 0;
      }
    }
  }
  iVar5 = FUN_006be840();
  fVar11 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
  fVar12 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
  FUN_00435a50();
  local_b8 = fVar11;
  if (*(int *)(in_ECX + 0xb64) == 3) {
    if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0) {
      fVar11 = *(float *)(in_ECX + 0xbb4) - 0.07692308;
      *(float *)(in_ECX + 0xbb4) = fVar11;
      if (fVar11 < 0.0) {
        *(undefined4 *)(in_ECX + 0xbb4) = 0;
      }
      uVar6 = FUN_006eef60();
      if (uVar6 % 0x32 == 0) {
        if ((local_b8 < 420.0) || (uVar6 = FUN_006eef60(), uVar6 % 6 == 0)) {
          if (*(int *)(in_ECX + 0x2c) == 2) {
            iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                    *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
            iVar5 = 0;
            if (0 < iVar7) {
              iVar5 = iVar7;
            }
            if ((7 < iVar5) || (iVar5 = FUN_0067f010(), iVar5 != 0)) goto LAB_004be955;
          }
          *(undefined4 *)(in_ECX + 0xb64) = 8;
        }
        else {
LAB_004be955:
          *(undefined4 *)(in_ECX + 0xb64) = 9;
        }
      }
      FUN_00aefca0();
      cVar3 = FUN_0040a5d0("Shrink",1);
      if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
      goto LAB_004bedf8;
    }
  }
  else if (*(int *)(in_ECX + 0xb64) == 8) {
    fVar11 = *(float *)(in_ECX + 0xbb4) + 0.07692308;
    *(float *)(in_ECX + 0xbb4) = fVar11;
    if (fVar11 < 1.0) {
      *(float *)(in_ECX + 0xbb4) = fVar11 + 0.07692308;
      if (1.0 < fVar11 + 0.07692308) {
        *(undefined4 *)(in_ECX + 0xbb4) = 0x3f800000;
      }
      FUN_00aefca0();
      cVar3 = FUN_0040a5d0("Shrink",1);
      if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
      goto LAB_004bedf8;
    }
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_004beb19:
      cVar3 = FUN_0040a5d0("Shoot",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar8 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar8 = *(byte **)pbVar2;
      }
      pcVar9 = "Shoot";
      do {
        bVar1 = *pbVar8;
        bVar10 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_004beb03:
          uVar6 = -(uint)bVar10 | 1;
          goto LAB_004beb08;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar10 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_004beb03;
        pbVar8 = pbVar8 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_004beb08:
      if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004beb19;
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar3 = FUN_0040add0("Shoot"), cVar3 != '\0')) {
      FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
      FUN_006eef60();
      FUN_0043ef30();
      local_a0 = 0x3fcccccd;
      local_90 = 0x3c23d70a;
      local_a8 = 0xbdf5c28f;
      local_98 = 0x3f8ccccd;
      iVar5 = FUN_006be840();
      local_bc = *(float *)(iVar5 + 0x33c);
      fVar11 = *(float *)(iVar5 + 0x340);
      iVar5 = FUN_006eef60();
      local_c0 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
      local_c0 = local_c0 + local_c0;
      iVar5 = FUN_006eef60();
      local_b8 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10;
      fVar12 = local_c0;
      FUN_0041d540();
      local_bc = (fVar12 * local_b8 * 40.0 + local_bc) - *(float *)(in_ECX + 0x33c);
      fVar12 = local_c0;
      FUN_0041d520();
      local_b8 = (fVar12 * local_b8 * 40.0 + fVar11) - *(float *)(in_ECX + 0x340);
      fVar11 = local_b8 * local_b8 + local_bc * local_bc;
      FUN_00435a50();
      if (fVar11 <= 0.0) {
        local_cc = local_bc;
        local_c8 = local_b8;
      }
      else {
        local_c8 = (7.5 / fVar11) * local_b8;
        local_cc = (7.5 / fVar11) * local_bc;
      }
      puVar13 = local_b4;
      uVar6 = FUN_006eef60(puVar13);
      FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_cc,(uVar6 & 1) * 2,puVar13);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
    }
    goto LAB_004bedf8;
  }
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 == (byte *)0x0) {
LAB_004bedb7:
    cVar3 = FUN_0040a5d0("Shake",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar8 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar8 = *(byte **)pbVar2;
    }
    pcVar9 = "Shake";
    do {
      bVar1 = *pbVar8;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_004beda1:
        uVar6 = -(uint)bVar10 | 1;
        goto LAB_004beda6;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_004beda1;
      pbVar8 = pbVar8 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_004beda6:
    if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_004bedb7;
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
LAB_004bedf8:
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  return;
}

