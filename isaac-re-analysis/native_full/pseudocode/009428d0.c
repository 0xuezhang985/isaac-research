/* Static decompiler output; not original source. Address 0x009428d0 */

void FUN_009428d0(int param_1)

{
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined1 local_44 [12];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [4];
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b454;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00945080(0x3c);
  local_14 = 0;
  FUN_00945080(0x5a);
  local_14._0_1_ = 1;
  FUN_00945080(300);
  local_14._0_1_ = 2;
  FUN_00945080(0xf);
  local_14._0_1_ = 3;
  FUN_00945080(4);
  local_14._0_1_ = 4;
  FUN_00945080(0x78);
  local_14 = CONCAT31(local_14._1_3_,5);
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x1a] = param_1;
  fVar7 = DAT_00c37940 * 0.5;
  in_ECX[0x1d] = (int)(DAT_00c3793c * 0.5);
  in_ECX[0x1e] = (int)fVar7;
  piVar2 = (int *)FUN_00943490(local_44,DAT_00c7b640,DAT_00c7b644);
  in_ECX[0x1b] = *piVar2;
  in_ECX[0x1c] = piVar2[1];
  in_ECX[0x1f] = (int)DAT_00c7b640;
  in_ECX[0x20] = (int)DAT_00c7b644;
  in_ECX[0x21] = (int)DAT_00c7b640;
  in_ECX[0x22] = (int)DAT_00c7b644;
  fVar7 = (float)in_ECX[2];
  while ((int)fVar7 < 0x3c) {
    local_24 = (float)in_ECX[1];
    if (fVar7 == local_24) {
      if ((int)fVar7 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        local_24 = (float)in_ECX[1];
        fVar7 = (float)in_ECX[2];
      }
      iVar5 = (in_ECX[3] + 1) % (int)local_24;
      fVar7 = (float)((int)fVar7 + -1);
      in_ECX[3] = iVar5;
      in_ECX[2] = (int)fVar7;
    }
    else {
      iVar5 = in_ECX[3];
    }
    iVar6 = ((int)fVar7 + iVar5) % (int)local_24;
    iVar5 = *in_ECX;
    *(float *)(iVar5 + iVar6 * 8) = DAT_00c7b640;
    *(float *)(iVar5 + 4 + iVar6 * 8) = DAT_00c7b644;
    in_ECX[2] = in_ECX[2] + 1;
    fVar7 = (float)in_ECX[2];
  }
  if (in_ECX[6] < 0x5a) {
    local_2c = (float)in_ECX[6];
    do {
      local_24 = (float)in_ECX[5];
      if (local_2c == local_24) {
        if ((int)local_2c < 1) {
          FUN_00a112c0(0x10,"Cannot erase from empty buffer");
          local_24 = (float)in_ECX[5];
          local_2c = (float)in_ECX[6];
        }
        iVar5 = (in_ECX[7] + 1) % (int)local_24;
        local_2c = (float)((int)local_2c + -1);
        in_ECX[7] = iVar5;
        in_ECX[6] = (int)local_2c;
      }
      else {
        iVar5 = in_ECX[7];
      }
      iVar6 = ((int)local_2c + iVar5) % (int)local_24;
      iVar5 = in_ECX[4];
      *(float *)(iVar5 + iVar6 * 8) = DAT_00c7b640;
      *(float *)(iVar5 + 4 + iVar6 * 8) = DAT_00c7b644;
      in_ECX[6] = in_ECX[6] + 1;
      local_2c = (float)in_ECX[6];
    } while (in_ECX[6] < 0x5a);
  }
  if (in_ECX[10] < 300) {
    local_2c = (float)in_ECX[10];
    do {
      local_24 = (float)in_ECX[9];
      if (local_2c == local_24) {
        if ((int)local_2c < 1) {
          FUN_00a112c0(0x10,"Cannot erase from empty buffer");
          local_24 = (float)in_ECX[9];
          local_2c = (float)in_ECX[10];
        }
        iVar5 = (in_ECX[0xb] + 1) % (int)local_24;
        local_2c = (float)((int)local_2c + -1);
        in_ECX[0xb] = iVar5;
        in_ECX[10] = (int)local_2c;
      }
      else {
        iVar5 = in_ECX[0xb];
      }
      iVar6 = ((int)local_2c + iVar5) % (int)local_24;
      iVar5 = in_ECX[8];
      *(float *)(iVar5 + iVar6 * 8) = DAT_00c7b640;
      *(float *)(iVar5 + 4 + iVar6 * 8) = DAT_00c7b644;
      in_ECX[10] = in_ECX[10] + 1;
      local_2c = (float)in_ECX[10];
    } while (in_ECX[10] < 300);
  }
  if (in_ECX[0xe] < 0xf) {
    local_2c = (float)in_ECX[0xe];
    do {
      local_24 = (float)in_ECX[0xd];
      if (local_2c == local_24) {
        if ((int)local_2c < 1) {
          FUN_00a112c0(0x10,"Cannot erase from empty buffer");
          local_24 = (float)in_ECX[0xd];
          local_2c = (float)in_ECX[0xe];
        }
        iVar5 = (in_ECX[0xf] + 1) % (int)local_24;
        local_2c = (float)((int)local_2c + -1);
        in_ECX[0xf] = iVar5;
        in_ECX[0xe] = (int)local_2c;
      }
      else {
        iVar5 = in_ECX[0xf];
      }
      iVar6 = ((int)local_2c + iVar5) % (int)local_24;
      iVar5 = in_ECX[0xc];
      *(float *)(iVar5 + iVar6 * 8) = DAT_00c7b640;
      *(float *)(iVar5 + 4 + iVar6 * 8) = DAT_00c7b644;
      in_ECX[0xe] = in_ECX[0xe] + 1;
      local_2c = (float)in_ECX[0xe];
    } while (in_ECX[0xe] < 0xf);
  }
  if (in_ECX[0x12] < 4) {
    fVar7 = (float)in_ECX[0x12];
    do {
      local_24 = (float)in_ECX[0x11];
      if (fVar7 == local_24) {
        if ((int)fVar7 < 1) {
          FUN_00a112c0(0x10,"Cannot erase from empty buffer");
          local_24 = (float)in_ECX[0x11];
          fVar7 = (float)in_ECX[0x12];
        }
        iVar5 = (in_ECX[0x13] + 1) % (int)local_24;
        fVar7 = (float)((int)fVar7 + -1);
        in_ECX[0x13] = iVar5;
        in_ECX[0x12] = (int)fVar7;
      }
      else {
        iVar5 = in_ECX[0x13];
      }
      iVar6 = (iVar5 + (int)fVar7) % (int)local_24;
      iVar5 = in_ECX[0x10];
      *(float *)(iVar5 + iVar6 * 8) = DAT_00c7b640;
      *(float *)(iVar5 + 4 + iVar6 * 8) = DAT_00c7b644;
      in_ECX[0x12] = in_ECX[0x12] + 1;
      fVar7 = (float)in_ECX[0x12];
    } while ((int)fVar7 < 4);
  }
  if (in_ECX[0x16] < 0x78) {
    fVar7 = (float)in_ECX[0x16];
    do {
      local_2c = -DAT_00c3793c;
      local_24 = (float)in_ECX[0x15];
      local_34 = -DAT_00c37940;
      if (fVar7 == local_24) {
        if ((int)fVar7 < 1) {
          FUN_00a112c0(0x10,"Cannot erase from empty buffer");
          local_24 = (float)in_ECX[0x15];
          fVar7 = (float)in_ECX[0x16];
        }
        iVar5 = (in_ECX[0x17] + 1) % (int)local_24;
        fVar7 = (float)((int)fVar7 + -1);
        in_ECX[0x17] = iVar5;
        in_ECX[0x16] = (int)fVar7;
      }
      else {
        iVar5 = in_ECX[0x17];
      }
      iVar6 = ((int)fVar7 + iVar5) % (int)local_24;
      iVar5 = in_ECX[0x14];
      *(float *)(iVar5 + iVar6 * 8) = local_2c;
      *(float *)(iVar5 + 4 + iVar6 * 8) = local_34;
      in_ECX[0x16] = in_ECX[0x16] + 1;
      fVar7 = (float)in_ECX[0x16];
    } while ((int)fVar7 < 0x78);
  }
  iVar5 = DAT_00c71678;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  in_ECX[0x24] = 0x3dcccccd;
  uVar1 = *(uint *)(iVar5 + 0x1831c);
  if (uVar1 != 0xffffffff) {
    if (uVar1 < 8) {
      iVar5 = *(int *)(in_ECX[0x1a] + 0x744 + uVar1 * 4);
      iVar6 = *(int *)(in_ECX[0x1a] + 0xc);
      local_38 = (float)(iVar5 % iVar6) * 40.0 + 40.0;
      local_34 = (float)(iVar5 / iVar6) * 40.0 + 120.0;
    }
    else {
      local_38 = DAT_00c7b640;
      local_34 = DAT_00c7b644;
    }
    FUN_00812f50(&local_30,&local_38,0x41a00000,0x41a00000,0x41a00000);
    local_38 = local_30;
    local_34 = local_2c;
    piVar2 = (int *)FUN_00943490(&local_38,local_30,local_2c);
    in_ECX[0x1b] = *piVar2;
    in_ECX[0x1c] = piVar2[1];
  }
  pfVar3 = (float *)FUN_0074a090(&local_30);
  if ((*pfVar3 != DAT_00c7b640) || (pfVar3[1] != DAT_00c7b644)) {
    puVar4 = (undefined4 *)FUN_0074a090(local_44);
    puVar4 = (undefined4 *)FUN_00943490(&local_38,*puVar4,puVar4[1]);
    piVar2 = (int *)FUN_00943610(local_28,*puVar4,puVar4[1]);
    in_ECX[0x1b] = *piVar2;
    in_ECX[0x1c] = piVar2[1];
  }
  iVar5 = in_ECX[0x1a];
  *(int *)(iVar5 + 0x1204) = in_ECX[0x1b];
  *(int *)(iVar5 + 0x1208) = in_ECX[0x1c];
  ExceptionList = local_1c;
  return;
}

