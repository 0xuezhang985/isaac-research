/* Static decompiler output; not original source. Address 0x00949c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00949c20(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int *piVar4;
  byte *pbVar5;
  int *in_ECX;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined1 *puVar12;
  int local_20 [5];
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
    if (*(char *)((int)in_ECX + 0x149) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x485) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x6b5) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x7c9) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x8dd) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x25d) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x9f1) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0xb0d) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    switch(in_ECX[2]) {
    case 0:
      iVar7 = in_ECX[0x178];
      break;
    case 1:
      iVar7 = in_ECX[0x178];
      break;
    case 2:
      iVar7 = in_ECX[0x178];
      break;
    case 3:
      iVar7 = in_ECX[0x178];
      break;
    default:
      goto LAB_00949d9b;
    }
    if (iVar7 != 0) {
      FUN_00408e00();
    }
LAB_00949d9b:
    if ((*in_ECX == 1) && (*(char *)((int)in_ECX + 0xd59) != '\0')) {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0xfd5) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0xec1) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if ((in_ECX[0xec] != 0) && (cVar3 = FUN_0040add0("Sound"), cVar3 != '\0')) {
      FUN_00956780();
      FUN_0092dc30(0x23b,0x3f800000,2,0,0x3f800000,0);
    }
  }
  if (*in_ECX == 3) {
    if (1.0 < *(float *)(DAT_00c72a20 + 0x10)) {
      if (in_ECX[4] == 10) {
        FUN_00929b40(0x15,0xffffffff);
      }
      if (*(char *)(DAT_00c7169c + 0x20d90) != '\0') {
        FUN_00929b40(0x16,-*(int *)(DAT_00c7169c + 0x328));
      }
      if ((*(char *)(DAT_00c7169c + 0x14) != '\0') && (*(char *)(DAT_00c7169c + 4000) != '\0')) {
        *(char *)(DAT_00c7169c + 0x14) = '\0';
        FUN_009292c0();
        iVar7 = DAT_00c7169c;
        piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
        if ((*piVar4 == 0) || (*(char *)(iVar7 + 0x2a3a4) == '\0')) {
          FUN_009294f0();
        }
        else {
          FUN_00928ee0();
        }
      }
      iVar7 = in_ECX[4];
      if (iVar7 < 0x12) {
        uVar10 = *(undefined4 *)
                  (&DAT_00b24144 + ((-(uint)(in_ECX[0x36d] != 0) & 0x12) + iVar7) * 0x18);
      }
      else {
        uVar10 = *(undefined4 *)
                  (((-(uint)(in_ECX[0x36d] != 0) & 4) - 0x90) + DAT_00c79884 + iVar7 * 8);
      }
      FUN_009e9320(DAT_00c72a20 + 0x178);
      FUN_00958aa0(uVar10,0);
    }
  }
  else {
    if (*in_ECX != 2) {
      FUN_0094c580();
    }
    FUN_0094d500();
  }
  if ((*in_ECX == 4) && ((in_ECX[0xec] == 0 || ((char)in_ECX[0xf0] == '\0')))) {
    FUN_00452bf0(local_20);
    cVar3 = FUN_0040cae0("SwapOut",7);
    if (0xf < local_c) {
      uVar9 = local_c + 1;
      iVar7 = local_20[0];
      if (0xfff < uVar9) {
        iVar7 = *(int *)(local_20[0] + -4);
        uVar9 = local_c + 0x24;
        if (0x1f < (local_20[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar9);
    }
    if (cVar3 == '\0') {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    else {
      FUN_009495f0(1 - in_ECX[0x36d]);
      FUN_0094e170();
      FUN_0040a380("SwapIn",0);
      FUN_00956780();
      FUN_0092dc30(8,0x3f800000,2,0,0x3f800000,0);
    }
    *in_ECX = 0;
  }
  if ((in_ECX[0xec] == 0) || ((char)in_ECX[0xf0] == '\0')) {
    pbVar2 = (byte *)in_ECX[0xec];
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pbVar8 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0094a0d8:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a0dd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0094a0d8;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a0dd:
      if ((uVar9 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0xf0] != '\0')))) goto LAB_0094a116;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xf0) = 1;
    }
  }
  else {
    FUN_0094e170();
  }
LAB_0094a116:
  iVar7 = in_ECX[0x35f];
  if (iVar7 == 1) {
    pbVar2 = (byte *)in_ECX[0x28e];
    if (pbVar2 == (byte *)0x0) {
LAB_0094a176:
      cVar3 = FUN_0040a5d0("Appear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x292) = 1;
      }
    }
    else {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pcVar6 = "Appear";
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_0094a160:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a165;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_0094a160;
        pbVar5 = pbVar5 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a165:
      if ((uVar9 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x292] == '\0')))) goto LAB_0094a176;
    }
    if ((in_ECX[0x28e] == 0) || ((char)in_ECX[0x292] == '\0')) {
      in_ECX[0x35f] = 2;
    }
  }
  else if (iVar7 == 2) {
    pbVar2 = (byte *)in_ECX[0x28e];
    if (pbVar2 == (byte *)0x0) {
LAB_0094a21b:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x292) = 1;
      }
    }
    else {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pbVar8 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0094a205:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a20a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0094a205;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a20a:
      if ((uVar9 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x292] == '\0')))) goto LAB_0094a21b;
    }
    iVar7 = in_ECX[0x360];
    if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
      iVar7 = iVar7 + 1;
      in_ECX[0x360] = iVar7;
    }
    if (0x3c < iVar7) {
      in_ECX[0x35f] = 3;
      in_ECX[0x360] = 0;
    }
  }
  else if (iVar7 == 3) {
    pbVar2 = (byte *)in_ECX[0x28e];
    if (pbVar2 == (byte *)0x0) {
LAB_0094a2d8:
      cVar3 = FUN_0040a5d0("Dissappear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x292) = 1;
      }
    }
    else {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pcVar6 = "Dissappear";
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_0094a2c2:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a2c7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_0094a2c2;
        pbVar5 = pbVar5 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a2c7:
      if ((uVar9 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x292] == '\0')))) goto LAB_0094a2d8;
    }
    if ((in_ECX[0x28e] == 0) || ((char)in_ECX[0x292] == '\0')) {
      in_ECX[0x35f] = 0;
    }
  }
  pbVar2 = (byte *)in_ECX[0x247];
  if (*(int *)(DAT_00c72a20 + 0x1d0) == 0) {
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pbVar8 = &DAT_00b7bd88;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0094a3b5:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a3ba;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0094a3b5;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a3ba:
      if ((uVar9 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x24b] != '\0')))) goto LAB_0094a3e6;
    }
    puVar12 = &DAT_00b7bd88;
  }
  else {
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pbVar8 = &DAT_00b7bde8;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0094a366:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a36b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0094a366;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a36b:
      if ((uVar9 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x24b] != '\0')))) goto LAB_0094a3e6;
    }
    puVar12 = &DAT_00b7bde8;
  }
  cVar3 = FUN_0040a5d0(puVar12,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x24b) = 1;
  }
LAB_0094a3e6:
  if (*(int *)(DAT_00c7169c + 0x494) == 0) {
    if (*(int *)(DAT_00c7169c + 0x328) == 0) {
      return;
    }
    pbVar2 = (byte *)in_ECX[0x202];
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pbVar8 = &DAT_00b7bf30;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0094a4a0:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a4a5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0094a4a0;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a4a5:
      if (uVar9 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if ((char)in_ECX[0x206] != '\0') {
          return;
        }
      }
    }
    puVar12 = &DAT_00b7bf30;
  }
  else {
    pbVar2 = (byte *)in_ECX[0x202];
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pbVar8 = &DAT_00b7bf2c;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0094a430:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_0094a435;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0094a430;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0094a435:
      if (uVar9 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if ((char)in_ECX[0x206] != '\0') {
          return;
        }
      }
    }
    puVar12 = &DAT_00b7bf2c;
  }
  cVar3 = FUN_0040a5d0(puVar12,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x206) = 1;
  }
  return;
}

