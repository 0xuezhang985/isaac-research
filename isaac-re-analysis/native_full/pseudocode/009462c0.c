/* Static decompiler output; not original source. Address 0x009462c0 */

void FUN_009462c0(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  float local_30;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  int local_1c;
  uint local_18;
  undefined1 local_12;
  byte local_11;
  
  uVar4 = DAT_00c72a20[1] - *DAT_00c72a20 >> 2;
  if (uVar4 < 2) {
    local_1c = 0;
  }
  else {
    local_1c = *(int *)(*DAT_00c72a20 + -8 + uVar4 * 4);
  }
  if ((DAT_00bf9444 != 0) || (local_11 = 1, local_1c == 0x15)) {
    local_11 = 0;
  }
  local_28 = in_ECX + 0x14;
  iVar1 = FUN_0040b430("CustomTab");
  *(byte *)(iVar1 + 0x74) = local_11;
  iVar1 = FUN_0040b220(2);
  *(undefined1 *)(iVar1 + 0x74) = 0;
  iVar1 = FUN_0040b220(0xe);
  *(undefined1 *)(iVar1 + 0x74) = 0;
  iVar1 = FUN_0040b220(0xf);
  *(undefined1 *)(iVar1 + 0x74) = 0;
  iVar1 = FUN_0040b220(0xd);
  *(undefined1 *)(iVar1 + 0x74) = 0;
  local_30 = (float)DAT_00c72a20[0x11] + *(float *)(in_ECX + 0xc);
  local_2c = (float)DAT_00c72a20[0x12] + *(float *)(in_ECX + 0x10);
  if (*(char *)(in_ECX + 0x11d) != '\0') {
    if (*(char *)(in_ECX + 0x84) == '\0') {
      FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
  }
  iVar1 = FUN_0040b220(2);
  *(undefined1 *)(iVar1 + 0x74) = 1;
  local_18 = 1;
  do {
    if (local_18 < 0x2e) {
      uVar4 = *(uint *)(&DAT_00b7b0b0 + local_18 * 4);
      if (uVar4 == 0xfffffffe) {
        local_11 = 0;
      }
      else {
        if ((int)uVar4 < 0) goto LAB_00946450;
        if (uVar4 < 0x282) {
          if (((uVar4 == 0) || (*(char *)(DAT_00c7169c + 0x4c + uVar4) != '\0')) ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
              ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')
               ))))) goto LAB_00946450;
          local_11 = 0;
        }
        else {
          local_11 = 0;
        }
      }
    }
    else {
LAB_00946450:
      local_11 = 1;
    }
    if (*(int *)(in_ECX + 0x48) != 0) {
      if ((0xe < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)) ||
         (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
         0xe < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))) {
        iVar1 = *(int *)(in_ECX + 0x48);
        local_20 = *(float *)(iVar1 + 0x70);
        if ((iVar1 == 0) || (((int)local_20 < 0 || (*(int *)(iVar1 + 0x1c) <= (int)local_20)))) {
          FUN_00a112c0(0x10,"id out of bounds\n");
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x4c) + (int)local_20 * 4) = 0;
        FUN_00408b90(local_20);
      }
      if (*(int *)(in_ECX + 0x48) != 0) {
        if ((0xf < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)) ||
           (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
           0xf < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))) {
          iVar1 = *(int *)(in_ECX + 0x48);
          local_20 = *(float *)(iVar1 + 0x74);
          if ((iVar1 == 0) || (((int)local_20 < 0 || (*(int *)(iVar1 + 0x1c) <= (int)local_20)))) {
            FUN_00a112c0(0x10,"id out of bounds\n");
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x4c) + (int)local_20 * 4) = 0;
          FUN_00408b90(local_20);
        }
        if ((*(int *)(in_ECX + 0x48) != 0) &&
           ((0xd < *(int *)(*(int *)(in_ECX + 0x44) + 0x80) ||
            (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
            0xd < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))))) {
          iVar1 = *(int *)(in_ECX + 0x48);
          local_20 = *(float *)(iVar1 + 0x6c);
          if ((iVar1 == 0) || (((int)local_20 < 0 || (*(int *)(iVar1 + 0x1c) <= (int)local_20)))) {
            FUN_00a112c0(0x10,"id out of bounds\n");
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x4c) + (int)local_20 * 4) = 0;
          FUN_00408b90(local_20);
        }
      }
    }
    iVar1 = FUN_0040b220(0xe);
    *(byte *)(iVar1 + 0x74) = local_11;
    local_12 = *(undefined1 *)(DAT_00c7169c + 0xe83 + local_18);
    iVar1 = FUN_0040b220(0xf);
    local_11 = local_11 ^ 1;
    *(undefined1 *)(iVar1 + 0x74) = local_12;
    iVar1 = FUN_0040b220(0xd);
    *(byte *)(iVar1 + 0x74) = local_11;
    if (*(char *)(in_ECX + 0x11d) != '\0') {
      if (*(char *)(in_ECX + 0x84) == '\0') {
        if (((*(int *)(in_ECX + 0x48) != 0) && (0xe < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))) &&
           (iVar1 = *(int *)(*(int *)(in_ECX + 0x48) + 0x70), -1 < iVar1)) {
          FUN_00409120(&local_30,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar1 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,*(int *)(in_ECX + 0x44));
        }
        if (((*(int *)(in_ECX + 0x68) != 0) &&
            (iVar1 = *(int *)(in_ECX + 100), 0xe < *(int *)(iVar1 + 0x80))) &&
           (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x70), -1 < iVar5)) {
          iVar2 = *(int *)(in_ECX + 0x6c);
          goto LAB_009466e1;
        }
      }
      else {
        if (((*(int *)(in_ECX + 0x68) != 0) && (0xe < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
           (iVar1 = *(int *)(*(int *)(in_ECX + 0x68) + 0x70), -1 < iVar1)) {
          FUN_00409120(&local_30,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar1 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,*(int *)(in_ECX + 100));
        }
        if (((*(int *)(in_ECX + 0x48) != 0) &&
            (iVar1 = *(int *)(in_ECX + 0x44), 0xe < *(int *)(iVar1 + 0x80))) &&
           (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x70), -1 < iVar5)) {
          iVar2 = *(int *)(in_ECX + 0x4c);
LAB_009466e1:
          FUN_00409120(&local_30,*(undefined4 *)(iVar2 + iVar5 * 4),&DAT_00c7b640,&DAT_00c7b640,
                       iVar1);
        }
      }
      if (*(char *)(in_ECX + 0x11d) != '\0') {
        if (*(char *)(in_ECX + 0x84) == '\0') {
          if (((*(int *)(in_ECX + 0x48) != 0) && (0xf < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
             && (iVar1 = *(int *)(*(int *)(in_ECX + 0x48) + 0x74), -1 < iVar1)) {
            FUN_00409120(&local_30,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar1 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x44));
          }
          if (((*(int *)(in_ECX + 0x68) != 0) &&
              (iVar1 = *(int *)(in_ECX + 100), 0xf < *(int *)(iVar1 + 0x80))) &&
             (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x74), -1 < iVar5)) {
            iVar2 = *(int *)(in_ECX + 0x6c);
            goto LAB_009467de;
          }
        }
        else {
          if (((*(int *)(in_ECX + 0x68) != 0) && (0xf < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
             (iVar1 = *(int *)(*(int *)(in_ECX + 0x68) + 0x74), -1 < iVar1)) {
            FUN_00409120(&local_30,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar1 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 100));
          }
          if (((*(int *)(in_ECX + 0x48) != 0) &&
              (iVar1 = *(int *)(in_ECX + 0x44), 0xf < *(int *)(iVar1 + 0x80))) &&
             (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x74), -1 < iVar5)) {
            iVar2 = *(int *)(in_ECX + 0x4c);
LAB_009467de:
            FUN_00409120(&local_30,*(undefined4 *)(iVar2 + iVar5 * 4),&DAT_00c7b640,&DAT_00c7b640,
                         iVar1);
          }
        }
        if (*(char *)(in_ECX + 0x11d) != '\0') {
          if (*(char *)(in_ECX + 0x84) == '\0') {
            if (((*(int *)(in_ECX + 0x48) != 0) && (0xd < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar1 = *(int *)(*(int *)(in_ECX + 0x48) + 0x6c), -1 < iVar1)) {
              FUN_00409120(&local_30,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar1 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x44));
            }
            if (((*(int *)(in_ECX + 0x68) != 0) &&
                (iVar1 = *(int *)(in_ECX + 100), 0xd < *(int *)(iVar1 + 0x80))) &&
               (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x6c), -1 < iVar5)) {
              iVar2 = *(int *)(in_ECX + 0x6c);
              goto LAB_009468db;
            }
          }
          else {
            if (((*(int *)(in_ECX + 0x68) != 0) && (0xd < *(int *)(*(int *)(in_ECX + 100) + 0x80)))
               && (iVar1 = *(int *)(*(int *)(in_ECX + 0x68) + 0x6c), -1 < iVar1)) {
              FUN_00409120(&local_30,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar1 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 100));
            }
            if (((*(int *)(in_ECX + 0x48) != 0) &&
                (iVar1 = *(int *)(in_ECX + 0x44), 0xd < *(int *)(iVar1 + 0x80))) &&
               (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x6c), -1 < iVar5)) {
              iVar2 = *(int *)(in_ECX + 0x4c);
LAB_009468db:
              FUN_00409120(&local_30,*(undefined4 *)(iVar2 + iVar5 * 4),&DAT_00c7b640,&DAT_00c7b640,
                           iVar1);
            }
          }
        }
      }
    }
    local_18 = local_18 + 1;
  } while ((int)local_18 < 0x2e);
  local_18 = *(int *)(in_ECX + 4) + -1;
  if ((*(int *)(in_ECX + 0x48) != 0) &&
     ((2 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 2 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))))
     ) {
    iVar1 = *(int *)(in_ECX + 0x48);
    local_20 = *(float *)(iVar1 + 0x40);
    if ((iVar1 == 0) || (((int)local_20 < 0 || (*(int *)(iVar1 + 0x1c) <= (int)local_20)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + (int)local_20 * 4) = 0;
    FUN_00408b90(local_20);
  }
  local_24 = (float)DAT_00c72a20[0x11] + *(float *)(in_ECX + 0xc);
  local_20 = (float)DAT_00c72a20[0x12] + *(float *)(in_ECX + 0x10);
  if (*(char *)(in_ECX + 0x11d) != '\0') {
    if (*(char *)(in_ECX + 0x84) == '\0') {
      if (((*(int *)(in_ECX + 0x48) != 0) && (2 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))) &&
         (iVar1 = *(int *)(*(int *)(in_ECX + 0x48) + 0x40), -1 < iVar1)) {
        FUN_00409120(&local_24,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar1 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 0x44));
      }
      if (((*(int *)(in_ECX + 0x68) == 0) ||
          (iVar1 = *(int *)(in_ECX + 100), *(int *)(iVar1 + 0x80) < 3)) ||
         (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x40), iVar5 < 0)) goto LAB_00946a99;
      iVar2 = *(int *)(in_ECX + 0x6c);
    }
    else {
      if (((*(int *)(in_ECX + 0x68) != 0) && (2 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
         (iVar1 = *(int *)(*(int *)(in_ECX + 0x68) + 0x40), -1 < iVar1)) {
        FUN_00409120(&local_24,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar1 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 100));
      }
      if (((*(int *)(in_ECX + 0x48) == 0) ||
          (iVar1 = *(int *)(in_ECX + 0x44), *(int *)(iVar1 + 0x80) < 3)) ||
         (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x40), iVar5 < 0)) goto LAB_00946a99;
      iVar2 = *(int *)(in_ECX + 0x4c);
    }
    FUN_00409120(&local_24,*(undefined4 *)(iVar2 + iVar5 * 4),&DAT_00c7b640,&DAT_00c7b640,iVar1);
  }
LAB_00946a99:
  iVar1 = local_1c;
  if (((DAT_00bf9444 != 0) && (local_1c != 0x15)) &&
     ((*(int *)(in_ECX + 0x48) != 0 &&
      (pfVar3 = (float *)FUN_0040ace0("CustomButton"), pfVar3 != (float *)0x0)))) {
    local_2c = pfVar3[1] + local_2c;
    local_30 = *pfVar3 + local_30;
    FUN_0095af30(DAT_00bf9444,0x1c,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,
                 local_30,local_2c,DAT_00c3793c,DAT_00c37940);
  }
  local_11 = iVar1 != 0x15;
  iVar1 = FUN_0040b430("CustomPaper");
  *(byte *)(iVar1 + 0x74) = local_11;
  iVar1 = FUN_0040b430("CustomText");
  *(byte *)(iVar1 + 0x74) = local_11;
  return;
}

