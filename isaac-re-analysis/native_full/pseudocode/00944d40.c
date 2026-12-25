/* Static decompiler output; not original source. Address 0x00944d40 */

void FUN_00944d40(undefined4 *param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_14 = 0x3c;
  iVar3 = in_ECX[2];
  do {
    iVar2 = in_ECX[1];
    if (iVar3 == iVar2) {
      if (iVar3 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar2 = in_ECX[1];
        iVar3 = in_ECX[2];
      }
      iVar1 = (in_ECX[3] + 1) % iVar2;
      iVar3 = iVar3 + -1;
      in_ECX[3] = iVar1;
      in_ECX[2] = iVar3;
    }
    else {
      iVar1 = in_ECX[3];
    }
    iVar2 = (iVar3 + iVar1) % iVar2;
    iVar3 = *in_ECX;
    *(undefined4 *)(iVar3 + iVar2 * 8) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = DAT_00c7b644;
    in_ECX[2] = in_ECX[2] + 1;
    local_14 = local_14 + -1;
    iVar3 = in_ECX[2];
  } while (local_14 != 0);
  iVar3 = in_ECX[6];
  local_14 = 0x5a;
  do {
    iVar2 = in_ECX[5];
    if (iVar3 == iVar2) {
      if (iVar3 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar2 = in_ECX[5];
        iVar3 = in_ECX[6];
      }
      iVar1 = (in_ECX[7] + 1) % iVar2;
      iVar3 = iVar3 + -1;
      in_ECX[7] = iVar1;
      in_ECX[6] = iVar3;
    }
    else {
      iVar1 = in_ECX[7];
    }
    iVar2 = (iVar1 + iVar3) % iVar2;
    iVar3 = in_ECX[4];
    *(undefined4 *)(iVar3 + iVar2 * 8) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = DAT_00c7b644;
    in_ECX[6] = in_ECX[6] + 1;
    local_14 = local_14 + -1;
    iVar3 = in_ECX[6];
  } while (local_14 != 0);
  iVar3 = in_ECX[10];
  local_14 = 300;
  do {
    iVar2 = in_ECX[9];
    if (iVar3 == iVar2) {
      if (iVar3 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar2 = in_ECX[9];
        iVar3 = in_ECX[10];
      }
      iVar1 = (in_ECX[0xb] + 1) % iVar2;
      iVar3 = iVar3 + -1;
      in_ECX[0xb] = iVar1;
      in_ECX[10] = iVar3;
    }
    else {
      iVar1 = in_ECX[0xb];
    }
    iVar2 = (iVar3 + iVar1) % iVar2;
    iVar3 = in_ECX[8];
    *(undefined4 *)(iVar3 + iVar2 * 8) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = DAT_00c7b644;
    in_ECX[10] = in_ECX[10] + 1;
    local_14 = local_14 + -1;
    iVar3 = in_ECX[10];
  } while (local_14 != 0);
  iVar3 = in_ECX[0xe];
  local_14 = 0xf;
  do {
    iVar2 = in_ECX[0xd];
    if (iVar3 == iVar2) {
      if (iVar3 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar2 = in_ECX[0xd];
        iVar3 = in_ECX[0xe];
      }
      iVar1 = (in_ECX[0xf] + 1) % iVar2;
      iVar3 = iVar3 + -1;
      in_ECX[0xf] = iVar1;
      in_ECX[0xe] = iVar3;
    }
    else {
      iVar1 = in_ECX[0xf];
    }
    iVar2 = (iVar3 + iVar1) % iVar2;
    iVar3 = in_ECX[0xc];
    *(undefined4 *)(iVar3 + iVar2 * 8) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = DAT_00c7b644;
    in_ECX[0xe] = in_ECX[0xe] + 1;
    local_14 = local_14 + -1;
    iVar3 = in_ECX[0xe];
  } while (local_14 != 0);
  iVar3 = in_ECX[0x12];
  local_14 = 4;
  do {
    iVar2 = in_ECX[0x11];
    if (iVar3 == iVar2) {
      if (iVar3 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar2 = in_ECX[0x11];
        iVar3 = in_ECX[0x12];
      }
      iVar1 = (in_ECX[0x13] + 1) % iVar2;
      iVar3 = iVar3 + -1;
      in_ECX[0x13] = iVar1;
      in_ECX[0x12] = iVar3;
    }
    else {
      iVar1 = in_ECX[0x13];
    }
    iVar2 = (iVar3 + iVar1) % iVar2;
    iVar3 = in_ECX[0x10];
    *(undefined4 *)(iVar3 + iVar2 * 8) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = DAT_00c7b644;
    in_ECX[0x12] = in_ECX[0x12] + 1;
    local_14 = local_14 + -1;
    iVar3 = in_ECX[0x12];
  } while (local_14 != 0);
  iVar3 = in_ECX[0x16];
  local_14 = 0x78;
  do {
    local_18 = DAT_00c3793c ^ 0x80000000;
    iVar2 = in_ECX[0x15];
    local_1c = DAT_00c37940 ^ 0x80000000;
    if (iVar3 == iVar2) {
      if (iVar3 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar2 = in_ECX[0x15];
        iVar3 = in_ECX[0x16];
      }
      iVar1 = (in_ECX[0x17] + 1) % iVar2;
      iVar3 = iVar3 + -1;
      in_ECX[0x17] = iVar1;
      in_ECX[0x16] = iVar3;
    }
    else {
      iVar1 = in_ECX[0x17];
    }
    iVar2 = (iVar3 + iVar1) % iVar2;
    iVar3 = in_ECX[0x14];
    *(uint *)(iVar3 + iVar2 * 8) = local_18;
    *(uint *)(iVar3 + 4 + iVar2 * 8) = local_1c;
    in_ECX[0x16] = in_ECX[0x16] + 1;
    local_14 = local_14 + -1;
    iVar3 = in_ECX[0x16];
  } while (local_14 != 0);
  *(undefined1 *)(in_ECX + 0x23) = 0;
  FUN_00943490(&local_20,*param_1,param_1[1]);
  iVar3 = in_ECX[0x1a];
  in_ECX[0x1b] = local_20;
  in_ECX[0x1c] = local_1c;
  *(int *)(iVar3 + 0x1204) = in_ECX[0x1b];
  *(int *)(iVar3 + 0x1208) = in_ECX[0x1c];
  return;
}

