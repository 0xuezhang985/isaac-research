/* Static decompiler output; not original source. Address 0x008deac0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008deac0(void)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *in_ECX;
  undefined **local_190;
  float *local_18c;
  int **local_188;
  uint uStack_184;
  undefined1 local_178 [112];
  undefined8 local_108;
  int *local_100;
  int *local_fc;
  undefined1 *local_f8;
  undefined *local_f4;
  float local_f0;
  undefined **local_ec;
  undefined **local_e8;
  int *local_e4;
  int *local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  float local_bc;
  undefined *local_b8;
  float local_b4;
  float *local_b0;
  undefined *local_ac;
  undefined1 local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b062d5;
  local_1c = ExceptionList;
  uStack_184 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_ac = (undefined *)(*(float *)(DAT_00c72a20 + 0x44) + *in_ECX);
  local_bc = *(float *)(DAT_00c72a20 + 0x48) + in_ECX[1];
  local_24 = uStack_184;
  if (in_ECX[0xf] == 0.0) {
    pfVar2 = (float *)0x0;
    local_b0 = (float *)0x0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    local_188 = (int **)0xb6e50c;
    local_18c = (float *)0x8deb4a;
    local_b0 = (float *)FUN_0040ace0();
    if (in_ECX[0xf] == 0.0) {
      pfVar2 = (float *)0x0;
    }
    else {
      local_188 = (int **)0xb75d90;
      local_18c = (float *)0x8deb69;
      pfVar2 = (float *)FUN_0040ace0();
    }
  }
  if ((uint)((int)in_ECX[0xd5] - (int)in_ECX[0xd4]) < 0x20) {
    local_d8 = 1;
    local_d4 = 0xffff;
    local_d0 = 0;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0xffffffff;
    uStack_c4 = 0;
    local_c0 = 0;
    local_18c = (float *)(DAT_00c7169c + 0x4a920);
    local_14 = 0;
    local_f0 = (float)local_ac + *local_b0;
    local_ec = (undefined **)(local_bc + local_b0[1]);
    local_188 = (int **)0xb75e44;
    local_190 = (undefined **)0x8dec1b;
    uVar3 = FUN_009586f0();
    local_188 = (int **)&local_d8;
    local_18c = in_ECX + 0xdd;
    local_190 = (undefined **)(local_b0 + 4);
    FUN_00a1b050(uVar3,&local_f0);
  }
  else {
    local_b8 = (undefined *)((float)local_ac + *pfVar2);
    local_b4 = local_bc + pfVar2[1];
    local_dc = 0.0;
    local_bc = (float)((int)in_ECX[0xda] * 9);
    pfVar2 = (float *)((int)in_ECX[0xda] * 0x120);
    local_ac = local_b8;
    do {
      if ((uint)((int)in_ECX[0xd5] - (int)in_ECX[0xd4] >> 5) <= (uint)local_bc) {
        ExceptionList = local_1c;
        return;
      }
      local_e8 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_e4 = (int *)0x0;
      local_e0 = (int *)0x0;
      local_14 = 1;
      local_188 = (int **)((int)in_ECX[0xd4] + 0xc + (int)pfVar2);
      local_18c = (float *)0x8decef;
      local_b0 = pfVar2;
      FUN_00a288a0();
      local_14 = 2;
      local_f4 = local_ac;
      if (local_dc == in_ECX[0xdb]) {
        if (*(char *)((int)in_ECX + 0x225) != '\0') {
          local_188 = (int **)&DAT_00c7b640;
          local_18c = (float *)&DAT_00c7b640;
          if (*(char *)(in_ECX + 99) == '\0') {
            local_190 = &local_b8;
            FUN_0040a030();
          }
          else {
            local_190 = &local_b8;
            FUN_0040a030();
          }
          local_188 = (int **)&DAT_00c7b640;
          local_18c = (float *)&DAT_00c7b640;
          local_190 = &local_b8;
          FUN_0040a030();
          local_ac = local_b8;
          pfVar2 = local_b0;
        }
        local_f8 = (undefined1 *)&local_190;
        local_190 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_18c = (float *)0x0;
        local_188 = (int **)0x0;
        local_14._0_1_ = 3;
        FUN_00a288a0(&local_e4);
        local_14 = CONCAT31(local_14._1_3_,2);
        FUN_008e0660();
      }
      local_188 = (int **)&local_d0;
      local_b4 = local_b4 - 2.0;
      local_ac = (undefined *)((float)local_ac + 24.0);
      local_d0 = 0x3f800000;
      uStack_cc = 0x3f800000;
      uStack_c8 = 0x3f800000;
      uStack_c4 = 0x3f800000;
      local_18c = (float *)(local_b4 + 12.0 + 4.0);
      local_c0 = 0;
      local_190 = (undefined **)0x8dee54;
      FUN_00a10d00();
      iVar4 = *(int *)((int)in_ECX[0xd4] + 4 + (int)pfVar2);
      if ((iVar4 == 0) || (local_188 = (int **)(iVar4 + 0x14), *local_188 == (int *)0x0)) {
        local_188 = (int **)&DAT_00c799d8;
      }
      local_18c = (float *)0x8dee7b;
      FUN_0040c550();
      local_14._0_1_ = 4;
      local_18c = (float *)local_178;
      local_188 = (int **)&DAT_00c37944;
      local_190 = (undefined **)0x8dee96;
      (**(code **)(*local_100 + 0x1c))();
      local_14._0_1_ = 5;
      if (local_fc != (int *)0x0) {
        local_188 = (int **)0x8deeab;
        cVar1 = (**(code **)(*local_fc + 0xc))();
        if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
          local_188 = &local_100;
          local_18c = (float *)0x8deec1;
          (*DAT_00c7163c)();
        }
      }
      local_14._0_1_ = 2;
      local_b8 = (undefined *)((float)local_ac + 16.0);
      local_18c = (float *)(DAT_00c7169c + 0x4ae28);
      iVar4 = *(int *)((int)in_ECX[0xd4] + (int)local_b0 + 4);
      if (iVar4 == 0) {
        local_108 = 0;
        local_108._4_4_ = (undefined **)0x0;
        local_108._0_4_ = 0;
        local_190 = local_108._4_4_;
        uVar3 = (undefined4)local_108;
      }
      else {
        local_190 = *(undefined ***)(iVar4 + 0xc);
        uVar3 = *(undefined4 *)(iVar4 + 8);
      }
      local_188 = (int **)0x46;
      local_ac = local_b8;
      uVar3 = FUN_0090f5f0(uVar3);
      local_d8 = 0;
      local_d4 = 0xffff;
      local_d0 = 0;
      uStack_cc = 0x3f800000;
      uStack_c8 = 0xffffffff;
      uStack_c4 = 0;
      local_c0 = 0;
      local_188 = (int **)&local_d8;
      local_14._0_1_ = 6;
      local_18c = in_ECX + 0xdd;
      local_190 = &local_b8;
      FUN_00a1aec0(uVar3);
      local_14 = CONCAT31(local_14._1_3_,2);
      local_b8 = (undefined *)((float)local_ac + 85.0);
      local_ac = local_b8;
      if (local_e4 == (int *)0x0) {
        local_188 = (int **)0x0;
LAB_008defe3:
        local_18c = (float *)0x0;
      }
      else {
        local_188 = (int **)0x8defcc;
        local_188 = (int **)(**(code **)(*local_e4 + 0x1c))();
        if (local_e4 == (int *)0x0) goto LAB_008defe3;
        local_18c = (float *)(local_e4[5] - local_e4[4] >> 3);
      }
      local_190 = (undefined **)0xb75848;
      FUN_00420a80(local_a8);
      local_d8 = 0;
      local_d4 = 0xffff;
      local_d0 = 0;
      uStack_cc = 0x3f800000;
      uStack_c8 = 0xffffffff;
      uStack_c4 = 0;
      local_c0 = 0;
      local_188 = (int **)&local_d8;
      local_14._0_1_ = 7;
      local_18c = in_ECX + 0xdd;
      local_190 = &local_b8;
      FUN_00a1aec0(local_a8);
      local_14 = CONCAT31(local_14._1_3_,2);
      local_ac = (undefined *)((float)local_ac + 35.0);
      if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 2) || (*(int *)(DAT_00c7169c + 0x2a3fc) == 3)) {
        if (local_e4 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          local_188 = (int **)0x8df0b4;
          iVar4 = (**(code **)(*local_e4 + 4))();
        }
        local_188 = (int **)DAT_00c37940;
        local_18c = DAT_00c3793c;
        local_f0 = (float)local_ac + 0.0;
        local_190 = (undefined **)(local_b4 + 8.0);
        iVar5 = 0;
        if (iVar4 != 2) {
          iVar5 = iVar4;
        }
        local_ec = local_190;
        FUN_0095ae60(iVar5,local_f0);
      }
      local_ac = local_f4;
      local_b8 = local_f4;
      local_b4 = local_b4 + 22.0;
      local_e8 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_14 = 8;
      if (local_e0 != (int *)0x0) {
        local_188 = (int **)0x8df161;
        cVar1 = (**(code **)(*local_e0 + 0xc))();
        if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          local_188 = &local_e4;
          local_18c = (float *)0x8df177;
          (*DAT_00c7f60c)();
        }
      }
      local_dc = (float)((int)local_dc + 1);
      local_bc = (float)((int)local_bc + 1);
      pfVar2 = (float *)((int)local_b0 + 0x20);
    } while ((uint)local_dc < 9);
  }
  ExceptionList = local_1c;
  return;
}

