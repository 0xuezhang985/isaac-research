/* Static decompiler output; not original source. Address 0x0084a3e0 */

void FUN_0084a3e0(float *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  float in_XMM2_Da;
  int iVar8;
  float local_30;
  float local_2c;
  int local_28;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar1 = in_ECX[1];
  fVar6 = in_XMM2_Da * DAT_00c37940;
  local_20 = in_XMM2_Da * 0.0;
  *(float *)(iVar1 + 0x58b4) = in_XMM2_Da * DAT_00c3793c;
  iVar8 = *in_ECX;
  local_14 = in_XMM2_Da * 8.0;
  *(float *)(iVar1 + 0x58b8) = fVar6;
  iVar5 = 5;
  local_28 = *(int *)(iVar8 + 0x1f54);
  local_1c = in_XMM2_Da;
  local_18 = iVar1;
  do {
    local_10 = local_20 + param_1[1];
    local_c = (float)iVar5 * 12.0 * local_1c + *param_1;
    if (iVar5 < local_28) {
      uVar7 = 0x3f800000;
    }
    else {
      uVar7 = 0x3dcccccd;
    }
    *(undefined4 *)(iVar1 + 0x58cc) = uVar7;
    if (iVar5 == 0) {
      cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (((cVar2 != '\0') && (*(int *)(iVar1 + 0x584c) != 0)) &&
         (FUN_00408e00(), *(int *)(iVar1 + 0x584c) != 0)) {
        *(undefined1 *)(iVar1 + 0x585c) = 0;
      }
      local_30 = local_c + local_14;
      local_2c = local_10 + local_14;
      local_10 = local_2c;
      local_c = local_30;
      if (*(char *)(iVar1 + 0x5921) != '\0') {
        if (*(char *)(iVar1 + 0x5888) == '\0') {
          if (((*(int *)(iVar1 + 0x584c) != 0) && (0 < *(int *)(*(int *)(iVar1 + 0x5848) + 0x80)))
             && (iVar8 = *(int *)(*(int *)(iVar1 + 0x584c) + 0x38), -1 < iVar8)) {
            FUN_00409120(&local_30,*(undefined4 *)(*(int *)(iVar1 + 0x5850) + iVar8 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(iVar1 + 0x5848));
          }
          if (((*(int *)(iVar1 + 0x586c) != 0) &&
              (iVar8 = *(int *)(iVar1 + 0x5868), 0 < *(int *)(iVar8 + 0x80))) &&
             (iVar5 = *(int *)(*(int *)(iVar1 + 0x586c) + 0x38), -1 < iVar5)) {
            iVar4 = *(int *)(iVar1 + 0x5870);
            goto LAB_0084a744;
          }
        }
        else {
          if (((*(int *)(iVar1 + 0x586c) != 0) && (0 < *(int *)(*(int *)(iVar1 + 0x5868) + 0x80)))
             && (iVar8 = *(int *)(*(int *)(iVar1 + 0x586c) + 0x38), -1 < iVar8)) {
            FUN_00409120(&local_30,*(undefined4 *)(*(int *)(iVar1 + 0x5870) + iVar8 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(iVar1 + 0x5868));
          }
          if (((*(int *)(iVar1 + 0x584c) != 0) &&
              (iVar8 = *(int *)(iVar1 + 0x5848), 0 < *(int *)(iVar8 + 0x80))) &&
             (iVar5 = *(int *)(*(int *)(iVar1 + 0x584c) + 0x38), -1 < iVar5)) {
            iVar4 = *(int *)(iVar1 + 0x5850);
LAB_0084a744:
            FUN_00409120(&local_30,*(undefined4 *)(iVar4 + iVar5 * 4),&DAT_00c7b640,&DAT_00c7b640,
                         iVar8);
          }
        }
      }
      local_30 = local_c;
      local_2c = local_10;
      if (*(char *)(iVar1 + 0x5921) == '\0') break;
      if (*(char *)(iVar1 + 0x5888) == '\0') {
        if (((*(int *)(iVar1 + 0x584c) != 0) && (1 < *(int *)(*(int *)(iVar1 + 0x5848) + 0x80))) &&
           (iVar8 = *(int *)(*(int *)(iVar1 + 0x584c) + 0x3c), -1 < iVar8)) {
          FUN_00409120(&local_30,*(undefined4 *)(*(int *)(iVar1 + 0x5850) + iVar8 * 4),&DAT_00c7b640
                       ,&DAT_00c7b640,*(int *)(iVar1 + 0x5848));
        }
        if (((*(int *)(iVar1 + 0x586c) == 0) ||
            (iVar8 = *(int *)(iVar1 + 0x5868), *(int *)(iVar8 + 0x80) < 2)) ||
           (iVar5 = *(int *)(*(int *)(iVar1 + 0x586c) + 0x3c), iVar5 < 0)) break;
        iVar4 = *(int *)(iVar1 + 0x5870);
      }
      else {
        if (((*(int *)(iVar1 + 0x586c) != 0) && (1 < *(int *)(*(int *)(iVar1 + 0x5868) + 0x80))) &&
           (iVar8 = *(int *)(*(int *)(iVar1 + 0x586c) + 0x3c), -1 < iVar8)) {
          FUN_00409120(&local_30,*(undefined4 *)(*(int *)(iVar1 + 0x5870) + iVar8 * 4),&DAT_00c7b640
                       ,&DAT_00c7b640,*(int *)(iVar1 + 0x5868));
        }
        if (((*(int *)(iVar1 + 0x584c) == 0) ||
            (iVar8 = *(int *)(iVar1 + 0x5848), *(int *)(iVar8 + 0x80) < 2)) ||
           (iVar5 = *(int *)(*(int *)(iVar1 + 0x584c) + 0x3c), iVar5 < 0)) break;
        iVar4 = *(int *)(iVar1 + 0x5850);
      }
      FUN_00409120(&local_30,*(undefined4 *)(iVar4 + iVar5 * 4),&DAT_00c7b640,&DAT_00c7b640,iVar8);
      break;
    }
    cVar2 = FUN_0040a5d0("IdleSmall",1);
    if (((cVar2 != '\0') && (*(int *)(iVar1 + 0x584c) != 0)) &&
       (FUN_00408e00(), *(int *)(local_18 + 0x584c) != 0)) {
      *(undefined1 *)(iVar1 + 0x585c) = 0;
    }
    local_30 = local_c + local_14;
    local_2c = local_10 + local_14;
    if (*(char *)(iVar1 + 0x5921) != '\0') {
      if (*(char *)(iVar1 + 0x5888) == '\0') {
        if (((*(int *)(iVar1 + 0x584c) != 0) && (1 < *(int *)(*(int *)(iVar1 + 0x5848) + 0x80))) &&
           (iVar8 = *(int *)(*(int *)(iVar1 + 0x584c) + 0x3c), -1 < iVar8)) {
          FUN_00409120(&local_30,*(undefined4 *)(*(int *)(iVar1 + 0x5850) + iVar8 * 4),&DAT_00c7b640
                       ,&DAT_00c7b640,*(int *)(iVar1 + 0x5848));
        }
        if (((*(int *)(iVar1 + 0x586c) != 0) &&
            (iVar8 = *(int *)(iVar1 + 0x5868), 1 < *(int *)(iVar8 + 0x80))) &&
           (iVar4 = *(int *)(*(int *)(iVar1 + 0x586c) + 0x3c), -1 < iVar4)) {
          iVar3 = *(int *)(iVar1 + 0x5870);
          goto LAB_0084a5d9;
        }
      }
      else {
        if (((*(int *)(iVar1 + 0x586c) != 0) && (1 < *(int *)(*(int *)(iVar1 + 0x5868) + 0x80))) &&
           (iVar8 = *(int *)(*(int *)(iVar1 + 0x586c) + 0x3c), -1 < iVar8)) {
          FUN_00409120(&local_30,*(undefined4 *)(*(int *)(iVar1 + 0x5870) + iVar8 * 4),&DAT_00c7b640
                       ,&DAT_00c7b640,*(int *)(iVar1 + 0x5868));
        }
        if (((*(int *)(iVar1 + 0x584c) != 0) &&
            (iVar8 = *(int *)(iVar1 + 0x5848), 1 < *(int *)(iVar8 + 0x80))) &&
           (iVar4 = *(int *)(*(int *)(iVar1 + 0x584c) + 0x3c), -1 < iVar4)) {
          iVar3 = *(int *)(iVar1 + 0x5850);
LAB_0084a5d9:
          FUN_00409120(&local_30,*(undefined4 *)(iVar3 + iVar4 * 4),&DAT_00c7b640,&DAT_00c7b640,
                       iVar8);
        }
      }
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  *(undefined4 *)(iVar1 + 0x58cc) = 0x3f800000;
  return;
}

