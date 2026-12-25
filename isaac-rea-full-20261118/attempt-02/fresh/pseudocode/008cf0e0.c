/* Static decompiler output; not original source. Address 0x008cf0e0 */

void FUN_008cf0e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 local_68 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c [8];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  puVar4 = &DAT_00b23fb0;
  local_10 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 8);
  local_c = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0xc);
  do {
    iVar1 = FUN_0040b220(*puVar4);
    puVar4 = puVar4 + 1;
    *(undefined1 *)(iVar1 + 0x74) = 0;
  } while ((int)puVar4 < 0xb24010);
  if (*(char *)(in_ECX + 0x119) != '\0') {
    if (*(char *)(in_ECX + 0x80) == '\0') {
      FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_8 = &DAT_00b23fb0;
  do {
    iVar1 = *local_8;
    iVar2 = FUN_008cec30();
    if (*(int *)(DAT_00c7169c + 0xeb4 + iVar2 * 4) < 1) {
      puVar4 = (undefined4 *)(in_ECX + 0xb8);
      local_1c = 0;
      uStack_18 = 0;
      local_14 = 0;
      if (puVar4 != local_3c) {
        *(undefined4 *)(in_ECX + 200) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        *(undefined4 *)(in_ECX + 0xd0) = 0;
        *(undefined4 *)(in_ECX + 0xd4) = 0;
        *(undefined8 *)(in_ECX + 0xd8) = 0;
        *puVar4 = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xbc) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xc4) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0xe0) = 0;
      }
      iVar2 = FUN_0040b220(iVar1);
      *(undefined1 *)(iVar2 + 0x74) = 1;
      if (*(char *)(in_ECX + 0x119) != '\0') {
        if (*(char *)(in_ECX + 0x80) == '\0') {
          if ((((*(int *)(in_ECX + 0x44) != 0) && (-1 < iVar1)) &&
              (iVar1 < *(int *)(*(int *)(in_ECX + 0x40) + 0x80))) &&
             (iVar2 = *(int *)(*(int *)(in_ECX + 0x44) + 0x38 + iVar1 * 4), -1 < iVar2)) {
            FUN_00409120(&local_10,*(undefined4 *)(*(int *)(in_ECX + 0x48) + iVar2 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x40));
          }
          if (((*(int *)(in_ECX + 100) != 0) && (-1 < iVar1)) &&
             ((iVar2 = *(int *)(in_ECX + 0x60), iVar1 < *(int *)(iVar2 + 0x80) &&
              (iVar1 = *(int *)(*(int *)(in_ECX + 100) + 0x38 + iVar1 * 4), -1 < iVar1)))) {
            iVar3 = *(int *)(in_ECX + 0x68);
            goto LAB_008cf3fe;
          }
        }
        else {
          if (((*(int *)(in_ECX + 100) != 0) && (-1 < iVar1)) &&
             ((iVar1 < *(int *)(*(int *)(in_ECX + 0x60) + 0x80) &&
              (iVar2 = *(int *)(*(int *)(in_ECX + 100) + 0x38 + iVar1 * 4), -1 < iVar2)))) {
            FUN_00409120(&local_10,*(undefined4 *)(*(int *)(in_ECX + 0x68) + iVar2 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x60));
          }
          if ((((*(int *)(in_ECX + 0x44) != 0) && (-1 < iVar1)) &&
              (iVar2 = *(int *)(in_ECX + 0x40), iVar1 < *(int *)(iVar2 + 0x80))) &&
             (iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + 0x38 + iVar1 * 4), -1 < iVar1)) {
            iVar3 = *(int *)(in_ECX + 0x48);
LAB_008cf3fe:
            FUN_00409120(&local_10,*(undefined4 *)(iVar3 + iVar1 * 4),&DAT_00c7b640,&DAT_00c7b640,
                         iVar2);
          }
        }
      }
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      if (puVar4 != local_68) {
        *(undefined4 *)(in_ECX + 200) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        *(undefined4 *)(in_ECX + 0xd0) = 0;
        *(undefined4 *)(in_ECX + 0xd4) = 0;
        *(undefined4 *)(in_ECX + 0xd8) = 0;
        *(undefined4 *)(in_ECX + 0xdc) = 0;
        *puVar4 = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xbc) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xc4) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xe0) = 0;
      }
    }
    else {
      iVar2 = FUN_0040b220(iVar1);
      *(undefined1 *)(iVar2 + 0x74) = 1;
      if (*(char *)(in_ECX + 0x119) != '\0') {
        if (*(char *)(in_ECX + 0x80) == '\0') {
          if (((*(int *)(in_ECX + 0x44) != 0) && (-1 < iVar1)) &&
             ((iVar1 < *(int *)(*(int *)(in_ECX + 0x40) + 0x80) &&
              (iVar2 = *(int *)(*(int *)(in_ECX + 0x44) + 0x38 + iVar1 * 4), -1 < iVar2)))) {
            FUN_00409120(&local_10,*(undefined4 *)(*(int *)(in_ECX + 0x48) + iVar2 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x40));
          }
          if (((*(int *)(in_ECX + 100) != 0) && (-1 < iVar1)) &&
             ((iVar2 = *(int *)(in_ECX + 0x60), iVar1 < *(int *)(iVar2 + 0x80) &&
              (iVar1 = *(int *)(*(int *)(in_ECX + 100) + 0x38 + iVar1 * 4), -1 < iVar1)))) {
            iVar3 = *(int *)(in_ECX + 0x68);
            goto LAB_008cf2a5;
          }
        }
        else {
          if ((((*(int *)(in_ECX + 100) != 0) && (-1 < iVar1)) &&
              (iVar1 < *(int *)(*(int *)(in_ECX + 0x60) + 0x80))) &&
             (iVar2 = *(int *)(*(int *)(in_ECX + 100) + 0x38 + iVar1 * 4), -1 < iVar2)) {
            FUN_00409120(&local_10,*(undefined4 *)(*(int *)(in_ECX + 0x68) + iVar2 * 4),
                         &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x60));
          }
          if (((*(int *)(in_ECX + 0x44) != 0) && (-1 < iVar1)) &&
             ((iVar2 = *(int *)(in_ECX + 0x40), iVar1 < *(int *)(iVar2 + 0x80) &&
              (iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + 0x38 + iVar1 * 4), -1 < iVar1)))) {
            iVar3 = *(int *)(in_ECX + 0x48);
LAB_008cf2a5:
            FUN_00409120(&local_10,*(undefined4 *)(iVar3 + iVar1 * 4),&DAT_00c7b640,&DAT_00c7b640,
                         iVar2);
          }
        }
      }
    }
    local_8 = local_8 + 1;
    if (0xb2400f < (int)local_8) {
      return;
    }
  } while( true );
}

