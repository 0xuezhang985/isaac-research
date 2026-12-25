/* Static decompiler output; not original source. Address 0x004bb9b0 */

void FUN_004bb9b0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  char *pcVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_18;
  float local_14;
  float local_10;
  int local_c;
  
  iVar4 = *(int *)(in_ECX + 0xb64);
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb | 0x11;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined4 *)(in_ECX + 0x35c) = 1;
    FUN_0040a380("Closed",0);
    goto LAB_004bbdf0;
  }
  if (iVar4 == 3) {
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("Closed",0);
    }
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    local_c = (int)((*(float *)(in_ECX + 0x334) - 40.0) / 40.0 + 0.5);
    iVar7 = (int)((*(float *)(in_ECX + 0x338) - 120.0) / 40.0 + 0.5);
    if ((((local_c < 0) || (*(int *)(iVar4 + 0xc) <= local_c)) || (iVar7 < 0)) ||
       (*(int *)(iVar4 + 0x10) <= iVar7)) {
      local_c = -1;
    }
    else {
      local_c = *(int *)(iVar4 + 0xc) * iVar7 + local_c;
    }
    local_18 = 0;
    if (*(int *)(iVar4 + 0x1264) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(iVar4 + 0x125c) + local_18 * 4);
        if ((*(int *)(iVar7 + 0x28) == 0x3c5) && (*(int *)(iVar7 + 0xb64) == 4)) {
          iVar10 = (int)((*(float *)(iVar7 + 0x33c) - 40.0) / 40.0 + 0.5);
          iVar8 = (int)((*(float *)(iVar7 + 0x340) - 120.0) / 40.0 + 0.5);
          if (((iVar10 < 0) || ((iVar11 = *(int *)(iVar4 + 0xc), iVar11 <= iVar10 || (iVar8 < 0))))
             || (*(int *)(iVar4 + 0x10) <= iVar8)) {
            iVar11 = *(int *)(iVar4 + 0xc);
            iVar10 = -1;
          }
          else {
            iVar10 = iVar11 * iVar8 + iVar10;
          }
          local_10 = ((float)(local_c % iVar11) * 40.0 + 40.0) -
                     ((float)(iVar10 % iVar11) * 40.0 + 40.0);
          local_14 = ((float)(local_c / iVar11) * 40.0 + 120.0) -
                     ((float)(iVar10 / iVar11) * 40.0 + 120.0);
          fVar13 = local_10 * local_10 + local_14 * local_14;
          FUN_00435a50();
          if (0.0 < fVar13) {
            local_10 = local_10 * (1.0 / fVar13);
            local_14 = local_14 * (1.0 / fVar13);
          }
          fVar13 = *(float *)(iVar7 + 0x360);
          fVar15 = *(float *)(iVar7 + 0x364);
          fVar14 = fVar13 * fVar13 + fVar15 * fVar15;
          FUN_00435a50();
          if (0.0 < fVar14) {
            fVar15 = fVar15 * (1.0 / fVar14);
            fVar13 = fVar13 * (1.0 / fVar14);
          }
          if ((iVar10 == local_c) ||
             ((cVar3 = FUN_009e3450(iVar10,local_c), cVar3 != '\0' &&
              (0.2 < local_10 * fVar13 + local_14 * fVar15)))) {
            FUN_004bb830(0xf);
          }
        }
        local_18 = local_18 + 1;
      } while (local_18 < *(uint *)(iVar4 + 0x1264));
    }
    goto LAB_004bbdf0;
  }
  if (iVar4 != 4) goto LAB_004bbdf0;
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    FUN_0040a380("Opened",0);
  }
  if ((*(int *)(in_ECX + 0x410) < 1) ||
     (iVar4 = *(int *)(in_ECX + 0x410) + -1, *(int *)(in_ECX + 0x410) = iVar4, iVar4 != 0))
  goto LAB_004bbdf0;
  if (*(int *)(in_ECX + 0xb64) == 4) {
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_004bba6e:
      cVar3 = FUN_0040a5d0("Close",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pcVar9 = "Close";
      do {
        bVar1 = *pbVar5;
        bVar12 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_004bba58:
          uVar6 = -(uint)bVar12 | 1;
          goto LAB_004bba5d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar12 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_004bba58;
        pbVar5 = pbVar5 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_004bba5d:
      if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004bba6e;
    }
    FUN_00956780();
    FUN_0092dc30(0x23,0x3f000000,10,0,0x3fa66666,0);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
  *(undefined4 *)(in_ECX + 0x410) = 0;
LAB_004bbdf0:
  *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0x334);
  *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
  *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
  return;
}

