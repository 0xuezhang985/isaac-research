/* Static decompiler output; not original source. Address 0x00677780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00677780(void)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [8];
  int local_30;
  undefined1 local_2c [32];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_4c;
  local_4c = 1.0;
  iVar2 = *(int *)(in_ECX + 0x2c);
  iVar6 = iVar2 * 100;
  local_48 = (float)iVar6;
  switch(iVar2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x29:
  case 0x30:
    uVar7 = 1;
    pfVar1 = (float *)&DAT_00b64e30;
    do {
      if (*(float *)(in_ECX + 0x420) <= *pfVar1 + 0.05) break;
      uVar7 = uVar7 + 1;
      pfVar1 = pfVar1 + 1;
    } while (uVar7 < 0xd);
    if (*(int *)(in_ECX + 0x45c) != iVar6 + uVar7) {
      uVar3 = uVar7;
      if (((((iVar2 == 1) || (iVar2 == 0xc)) || (iVar2 == 0xf)) ||
          ((iVar2 == 0x11 || (iVar2 == 0x22)))) || (iVar2 == 0x19)) {
        pcVar5 = "BloodTear%d";
      }
      else if ((iVar2 == 2) || (iVar2 == 0x1e)) {
        pcVar5 = "Tooth%dMove";
        uVar3 = 1;
        if (1 < (int)uVar7 / 2) {
          uVar3 = (int)uVar7 / 2;
        }
      }
      else if (iVar2 == 0x14) {
        pcVar5 = "Rotate%d";
        uVar3 = 1;
        if (1 < (int)uVar7 / 2) {
          uVar3 = (int)uVar7 / 2;
        }
      }
      else if ((((iVar2 == 0x16) || (iVar2 == 0x1a)) || (iVar2 == 0x1b)) ||
              (((iVar2 == 0x1c || (iVar2 == 0x1d)) || (iVar2 == 0x30)))) {
        pcVar5 = "Stone%dMove";
        uVar3 = 1;
        if (1 < (int)uVar7 / 2) {
          uVar3 = (int)uVar7 / 2;
        }
      }
      else {
        pcVar5 = "RegularTear%d";
      }
      FUN_0041e420(local_2c,0x20,pcVar5,uVar3);
      FUN_0040a380(local_2c,0);
      *(uint *)(in_ECX + 0x45c) = iVar6 + uVar7;
    }
    if ((int)uVar7 < 0xd) {
      if ((((DAT_00c34b30 | DAT_00c34c50) & *(uint *)(in_ECX + 0x428)) == 0 &&
           ((DAT_00c34b34 | DAT_00c34c54) & *(uint *)(in_ECX + 0x42c)) == 0) &&
         (((DAT_00c34b38 | DAT_00c34c58) & *(uint *)(in_ECX + 0x430)) == 0 &&
          (*(uint *)(in_ECX + 0x434) & (DAT_00c34b3c | DAT_00c34c5c)) == 0)) {
        local_4c = 1.0;
        fVar8 = 1.0;
      }
      else {
        local_4c = *(float *)(in_ECX + 0x420) / *(float *)(&DAT_00b64e2c + uVar7 * 4);
        fVar8 = local_4c;
      }
    }
    else {
      local_4c = *(float *)(in_ECX + 0x420) / 2.75;
      fVar8 = local_4c;
    }
    break;
  default:
    if (*(int *)(in_ECX + 0x45c) != iVar6) {
      FUN_0040a380(&DAT_00b1bc54,0);
      *(int *)(in_ECX + 0x45c) = iVar6;
    }
  case 0x28:
switchD_006777c1_caseD_28:
    fVar8 = 1.0;
    break;
  case 5:
  case 6:
  case 7:
    if (*(int *)(in_ECX + 0x45c) != iVar6) {
      FUN_0040a380("MoveHori",0);
      *(int *)(in_ECX + 0x45c) = iVar6;
    }
    local_4c = *(float *)(in_ECX + 0x420) / 2.75;
    fVar8 = *(float *)(in_ECX + 0x414) + *(float *)(in_ECX + 0x364);
    if (0 < *(int *)(in_ECX + 0x438)) {
      fVar8 = *(float *)(in_ECX + 0x440);
    }
    FUN_00499d60();
    *(float *)(in_ECX + 0xec) = fVar8 * 57.295776;
    fVar8 = local_4c;
    break;
  case 8:
  case 0x2a:
    local_4c = *(float *)(in_ECX + 0x420);
    iVar2 = 0;
    do {
      if (local_4c <= (float)(&DAT_00b64e90)[iVar2]) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 5);
    FUN_00420a80(local_2c,"Rotate%d",iVar2 + 1);
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380(local_2c,0);
      iVar2 = *(int *)(in_ECX + 0x7c);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x30) != 0)) {
        FUN_006eef60();
        iVar2 = *(int *)(in_ECX + 0x7c);
      }
      if (iVar2 != 0) {
        FUN_00408e00();
      }
    }
    else {
      FUN_0040a5d0(local_2c,0);
    }
    fVar8 = local_4c;
    if (*(int *)(in_ECX + 0x2c) == 8) {
      *(float *)(in_ECX + 0x420) = *(float *)(in_ECX + 0x420) + *(float *)(in_ECX + 0x420);
    }
    break;
  case 9:
    if (*(char *)(in_ECX + 0x173) == '\0') {
      if (*(int *)(in_ECX + 0x45c) != iVar6) {
        FUN_0040a380("Rotate",0);
        *(int *)(in_ECX + 0x45c) = iVar6;
      }
      *(bool *)(in_ECX + 0x148) =
           *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
    }
    goto switchD_006777c1_caseD_28;
  case 0x2e:
    FUN_0040a380("Flickering",0);
    uVar7 = DAT_00c798e4;
    iVar2 = FUN_0040b220(0);
    uVar4 = 1;
    if ((uVar7 & 4) == 0) {
      uVar4 = 6;
    }
    *(undefined4 *)(iVar2 + 0x78) = 0;
    *(undefined4 *)(iVar2 + 0x7c) = uVar4;
    *(undefined4 *)(iVar2 + 0x80) = 1;
    *(undefined4 *)(iVar2 + 0x84) = 1;
    *(undefined4 *)(iVar2 + 0x88) = 1;
    goto switchD_006777c1_caseD_28;
  case 0x2f:
  case 0x31:
    FUN_0040a380(&DAT_00b1bc54,0);
    local_4c = *(float *)(in_ECX + 0x420);
    fVar8 = local_4c;
    break;
  case 0x32:
    uVar7 = 0;
    fVar8 = *(float *)(in_ECX + 0x420) + 0.25;
    *(float *)(in_ECX + 0x420) = fVar8;
    do {
      if (fVar8 <= (float)(&DAT_00b64e70)[uVar7]) break;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < 4);
    if (*(int *)(in_ECX + 0x45c) != uVar7 + iVar6) {
      *(uint *)(in_ECX + 0x45c) = uVar7 + iVar6;
      FUN_00420a80(local_2c,"Rotate%d",uVar7 + 1);
      if (*(int *)(in_ECX + 0x45c) / 100 == (int)local_48 / 100) {
        iVar2 = FUN_0040a780();
        FUN_0040a380(local_2c,0);
        if (iVar2 < 0) goto LAB_00677c46;
      }
      else {
        FUN_0040a380(local_2c,0);
LAB_00677c46:
        FUN_0067f010();
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
    }
    if (uVar7 < 5) {
      local_4c = *(float *)(in_ECX + 0x420) / (float)(&DAT_00b64e70)[uVar7];
      fVar8 = local_4c;
    }
    else {
      local_4c = *(float *)(in_ECX + 0x420) / 2.25;
      fVar8 = local_4c;
    }
  }
  iVar2 = DAT_00c71678;
  fVar9 = *(float *)(in_ECX + 0x374);
  fVar10 = *(float *)(in_ECX + 0x378);
  uVar7 = *(uint *)(in_ECX + 0x2c);
  local_48 = fVar10;
  local_44 = fVar9;
  if (uVar7 < 0x33) {
    if ((uVar7 == 0xd) || (uVar7 == 0x17)) {
      local_40 = 1.10703e-43;
      FUN_004288a0(local_38,&local_40);
      if ((*(char *)(local_30 + 0xd) == '\0') &&
         ((*(int *)(local_30 + 0x10) < 0x50 && (local_30 != *(int *)(iVar2 + 0x1bbd8))))) {
        fVar9 = fVar9 / 3.0;
        local_44 = fVar9;
      }
    }
    uVar7 = 0;
    if (*(int *)(in_ECX + 200) != 0) {
      do {
        local_40 = fVar8 * DAT_00c3793c * fVar9;
        local_3c = fVar8 * DAT_00c37940 * fVar10;
        iVar2 = FUN_0040b220(uVar7);
        uVar7 = uVar7 + 1;
        *(float *)(iVar2 + 0x34) = local_40;
        *(float *)(iVar2 + 0x38) = local_3c;
        fVar9 = local_44;
        fVar10 = local_48;
        fVar8 = local_4c;
      } while (uVar7 < *(uint *)(in_ECX + 200));
    }
  }
  else {
    uVar7 = 0;
    if (*(int *)(in_ECX + 200) != 0) {
      do {
        local_40 = *(float *)(in_ECX + 0x420) * DAT_00c37940 * local_48;
        local_4c = *(float *)(in_ECX + 0x420) * DAT_00c3793c * local_44;
        iVar2 = FUN_0040b220(uVar7);
        uVar7 = uVar7 + 1;
        *(float *)(iVar2 + 0x34) = local_4c;
        *(float *)(iVar2 + 0x38) = local_40;
        fVar9 = local_44;
        fVar10 = local_48;
      } while (uVar7 < *(uint *)(in_ECX + 200));
    }
  }
  if (((*(uint *)(in_ECX + 0x428) & _DAT_00c34920) != 0 ||
       (*(uint *)(in_ECX + 0x42c) & DAT_00c34924) != 0) ||
     ((*(uint *)(in_ECX + 0x430) & _DAT_00c34928) != 0 ||
      (*(uint *)(in_ECX + 0x434) & DAT_00c3492c) != 0)) {
    fVar8 = *(float *)(in_ECX + 0x420) * 0.45;
    *(float *)(in_ECX + 0x54c) = fVar8 * fVar10;
    *(float *)(in_ECX + 0x548) = fVar8 * fVar9;
    if (*(char *)(in_ECX + 0x5b5) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
  }
  if (*(char *)(in_ECX + 0x6c9) != '\0') {
    fVar8 = *(float *)(in_ECX + 0x420) * 0.45;
    *(float *)(in_ECX + 0x660) = fVar8 * local_48;
    *(float *)(in_ECX + 0x65c) = fVar8 * local_44;
    FUN_00409030();
    FUN_00409030();
  }
  if (*(float *)(in_ECX + 0x464) != 0.0) {
    fVar8 = *(float *)(in_ECX + 0x420) * 0.45;
    *(float *)(in_ECX + 0x774) = fVar8 * local_48;
    *(float *)(in_ECX + 0x770) = fVar8 * local_44;
    if (*(char *)(in_ECX + 0x7dd) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
  }
  FUN_006ac2a0(*(float *)(*(int *)(in_ECX + 0x330) + 0x38) * *(float *)(in_ECX + 0x420),
               *(undefined4 *)(in_ECX + 0x374),*(undefined4 *)(in_ECX + 0x378),
               *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x48));
  *(float *)(in_ECX + 0x15c) =
       *(float *)(*(int *)(in_ECX + 0x330) + 0x24) * *(float *)(in_ECX + 0x420) *
       (local_44 + local_48) * 0.5;
  return;
}

