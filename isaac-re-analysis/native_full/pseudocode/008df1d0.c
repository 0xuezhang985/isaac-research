/* Static decompiler output; not original source. Address 0x008df1d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008df1d0(void)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 ******ppppppuVar6;
  int iVar7;
  float *in_ECX;
  float *pfVar8;
  float local_f0;
  float local_ec;
  uint local_e8;
  undefined **local_e4;
  int *local_e0;
  int *local_dc;
  undefined4 local_d8;
  float local_d4;
  float *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 *****local_c0 [5];
  uint local_ac;
  undefined1 local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0634a;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_c4 = *(float *)(DAT_00c72a20 + 0x44) + *in_ECX;
  local_d4 = *(float *)(DAT_00c72a20 + 0x48) + in_ECX[1];
  if (in_ECX[0xf] == 0.0) {
    local_d0 = (float *)0x0;
    pfVar8 = (float *)0x0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    pfVar3 = (float *)FUN_0040ace0();
    local_d0 = pfVar3;
    if (in_ECX[0xf] == 0.0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0();
      local_d0 = pfVar3;
    }
  }
  iVar5 = (int)in_ECX[0xd8] - (int)in_ECX[0xd7] >> 0x1f;
  if (((int)in_ECX[0xd8] - (int)in_ECX[0xd7]) / 0x18 + iVar5 == iVar5) {
    local_14 = 0;
    local_f0 = local_c4 + *local_d0;
    local_ec = local_d4 + local_d0[1];
    uVar4 = FUN_009586f0();
    FUN_00a1b050(uVar4,&local_f0);
  }
  else {
    local_cc = local_c4 + *pfVar8;
    local_c8 = local_d4 + pfVar8[1];
    local_e8 = (int)in_ECX[0xda] * 9;
    local_d0 = (float *)0x0;
    local_d4 = (float)((int)in_ECX[0xda] * 0xd8);
    local_c4 = local_cc;
    do {
      if ((uint)(((int)in_ECX[0xd8] - (int)in_ECX[0xd7]) / 0x18) <= local_e8) {
        ExceptionList = local_1c;
        return;
      }
      local_e4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_e0 = (int *)0x0;
      local_dc = (int *)0x0;
      local_14 = 1;
      FUN_00a288a0();
      fVar1 = local_c4;
      local_14 = 2;
      if (local_d0 == (float *)in_ECX[0xdb]) {
        if (*(char *)((int)in_ECX + 0x225) != '\0') {
          if (*(char *)(in_ECX + 99) == '\0') {
            FUN_0040a030();
          }
          else {
            FUN_0040a030();
          }
          FUN_0040a030();
          local_c4 = local_cc;
        }
        local_14._0_1_ = 3;
        FUN_00a288a0(&local_e0);
        local_14 = CONCAT31(local_14._1_3_,2);
        FUN_008e0660();
      }
      local_cc = local_c4 + 20.0;
      if (local_e0 != (int *)0x0) {
        (**(code **)(*local_e0 + 0x30))();
      }
      if (in_ECX[0x99] != 0.0) {
        FUN_00408e00();
      }
      if (*(char *)((int)in_ECX + 0x339) != '\0') {
        if (*(char *)(in_ECX + 0xa8) == '\0') {
          FUN_0040a030();
        }
        else {
          FUN_0040a030();
        }
        FUN_0040a030();
      }
      local_cc = local_cc + 18.0;
      local_c8 = local_c8 + 4.0;
      local_c4 = local_cc;
      if (local_e0 == (int *)0x0) {
        iVar5 = 0;
LAB_008df663:
        uVar4 = 0;
      }
      else {
        iVar5 = (**(code **)(*local_e0 + 0x30))();
        if (local_e0 == (int *)0x0) goto LAB_008df663;
        uVar4 = (**(code **)(*local_e0 + 0x30))();
        local_d8 = uVar4;
        if (local_e0 != (int *)0x0) {
          (**(code **)(*local_e0 + 0x30))();
          uVar4 = local_d8;
        }
      }
      local_14._0_1_ = 4;
      if (iVar5 == 0) {
        uVar4 = FUN_009586f0();
        FUN_00a1aec0(uVar4);
      }
      else if (iVar5 == 0x3e9) {
        uVar4 = FUN_009586f0();
        FUN_00a1aec0(uVar4);
      }
      else {
        FUN_00745ca0(uVar4,0);
        local_14._0_1_ = 5;
        ppppppuVar6 = local_c0;
        if (0xf < local_ac) {
          ppppppuVar6 = (undefined4 ******)local_c0[0];
        }
        FUN_00a1aec0(ppppppuVar6);
        local_14._0_1_ = 4;
        if (0xf < local_ac) {
          if ((0xfff < local_ac + 1) &&
             (0x1f < (uint)((int)local_c0[0] + (-4 - (int)local_c0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          FUN_00aef15c();
        }
      }
      local_cc = local_c4 + 80.0;
      local_c4 = local_cc;
      if (local_e0 != (int *)0x0) {
        (**(code **)(*local_e0 + 0x1c))();
      }
      FUN_00420a80(local_a8);
      FUN_00a1aec0(local_a8);
      local_c4 = local_c4 + 35.0;
      if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 2) || (*(int *)(DAT_00c7169c + 0x2a3fc) == 3)) {
        if (local_e0 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (**(code **)(*local_e0 + 4))();
        }
        local_f0 = local_c4 + 0.0;
        local_ec = local_c8 + 4.0;
        iVar7 = 0;
        if (iVar5 != 2) {
          iVar7 = iVar5;
        }
        FUN_0095ae60(iVar7,local_f0);
      }
      local_c8 = local_c8 + 16.0;
      local_cc = fVar1;
      local_e4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_14 = 6;
      local_c4 = fVar1;
      if (((local_dc != (int *)0x0) && (cVar2 = (**(code **)(*local_dc + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)();
      }
      local_e8 = local_e8 + 1;
      local_d0 = (float *)((int)local_d0 + 1);
      local_d4 = (float)((int)local_d4 + 0x18);
    } while (local_d0 < 9);
  }
  ExceptionList = local_1c;
  return;
}

