/* Static decompiler output; not original source. Address 0x008df9b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008df9b0(void)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  float ******ppppppfVar7;
  float *in_ECX;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  undefined **local_1c8;
  float *****local_1c4;
  int **local_1c0;
  uint uStack_1bc;
  undefined1 local_1b0 [116];
  undefined1 *local_13c;
  undefined1 *local_138;
  float local_134;
  undefined **local_130;
  int *local_12c;
  int *local_128;
  uint local_124;
  undefined8 local_120;
  float local_118;
  float local_114;
  undefined **local_110;
  undefined **local_10c;
  int *local_108;
  int *local_104;
  uint local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  int local_e4;
  undefined **local_e0;
  int *local_dc;
  int *local_d8;
  undefined *local_d4;
  float *local_d0;
  undefined *local_cc;
  float local_c8;
  undefined *local_c4;
  float *****local_c0 [5];
  uint local_ac;
  undefined1 local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0640f;
  local_1c = ExceptionList;
  uStack_1bc = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_c4 = (undefined *)(*(float *)(DAT_00c72a20 + 0x44) + *in_ECX);
  local_d4 = (undefined *)(*(float *)(DAT_00c72a20 + 0x48) + in_ECX[1]);
  local_24 = uStack_1bc;
  if (in_ECX[0xf] == 0.0) {
    local_d0 = (float *)0x0;
    pfVar9 = (float *)0x0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    local_1c0 = (int **)0xb6e50c;
    local_1c4 = (float *****)0x8dfa3c;
    pfVar2 = (float *)FUN_0040ace0();
    local_d0 = pfVar2;
    if (in_ECX[0xf] == 0.0) {
      pfVar9 = (float *)0x0;
    }
    else {
      local_1c0 = (int **)0xb75d90;
      local_1c4 = (float *****)0x8dfa5b;
      pfVar9 = (float *)FUN_0040ace0();
      local_d0 = pfVar2;
    }
  }
  local_14 = ((int)in_ECX[0xd8] - (int)in_ECX[0xd7]) / 0x18;
  if ((local_14 == 0) && ((uint)((int)in_ECX[0xd5] - (int)in_ECX[0xd4]) < 0x20)) {
    local_fc = 1;
    local_f8 = 0xffff;
    local_f0 = 0x3f800000;
    local_ec = 0xffffffff;
    local_1c4 = (float *****)(DAT_00c7169c + 0x4a920);
    local_1c0 = (int **)0xb75ed4;
    local_114 = (float)local_c4 + *local_d0;
    local_110 = (undefined **)((float)local_d4 + local_d0[1]);
    local_1c8 = (undefined **)0x8dfb22;
    local_f4 = local_14;
    local_e8 = local_14;
    local_e4 = local_14;
    uVar3 = FUN_009586f0();
    local_1c0 = (int **)&local_fc;
    local_1c4 = (float *****)(in_ECX + 0xdd);
    local_1c8 = (undefined **)(local_d0 + 4);
    FUN_00a1b050(uVar3,&local_114);
  }
  else {
    local_cc = (undefined *)((float)local_c4 + *pfVar9);
    local_c8 = (float)local_d4 + pfVar9[1];
    local_100 = (int)in_ECX[0xda] * 9;
    local_124 = local_14 + ((int)in_ECX[0xd5] - (int)in_ECX[0xd4] >> 5);
    local_d0 = (float *)((int)in_ECX[0xda] * 0x120);
    local_118 = 0.0;
    local_c4 = local_cc;
    do {
      fVar10 = local_118;
      if (local_124 <= local_100) {
        ExceptionList = local_1c;
        return;
      }
      uVar8 = (int)in_ECX[0xd5] - (int)in_ECX[0xd4] >> 5;
      if (local_100 < uVar8) {
        local_10c = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_108 = (int *)0x0;
        local_104 = (int *)0x0;
        local_14 = 1;
        local_1c0 = (int **)((int)in_ECX[0xd4] + (int)local_d0 + 0xc);
        local_1c4 = (float *****)0x8dfc2e;
        FUN_00a288a0();
        local_14 = 2;
        local_d4 = local_c4;
        if (fVar10 == in_ECX[0xdb]) {
          if (*(char *)((int)in_ECX + 0x225) != '\0') {
            local_1c0 = (int **)&DAT_00c7b640;
            local_1c4 = (float *****)&DAT_00c7b640;
            if (*(char *)(in_ECX + 99) == '\0') {
              local_1c8 = &local_cc;
              FUN_0040a030();
            }
            else {
              local_1c8 = &local_cc;
              FUN_0040a030();
            }
            local_1c0 = (int **)&DAT_00c7b640;
            local_1c4 = (float *****)&DAT_00c7b640;
            local_1c8 = &local_cc;
            FUN_0040a030();
            local_c4 = local_cc;
          }
          local_138 = (undefined1 *)&local_1c8;
          local_1c8 = KAGE::Network::Multiplayer::ConstLobby::vftable;
          local_1c4 = (float *****)0x0;
          local_1c0 = (int **)0x0;
          local_14._0_1_ = 3;
          FUN_00a288a0(&local_108);
          local_14 = CONCAT31(local_14._1_3_,2);
          FUN_008e0660();
        }
        local_c4 = (undefined *)((float)local_c4 + 24.0);
        fVar10 = local_c8 - 2.0;
        local_1c0 = (int **)0xffffffff;
        local_1c4 = (float *****)0x8dfd3e;
        local_c8 = fVar10;
        FUN_00a0f550();
        local_1c4 = (float *****)(fVar10 + 12.0 + 4.0);
        local_1c8 = (undefined **)0x8dfd7b;
        FUN_00a10d00();
        iVar4 = *(int *)((int)in_ECX[0xd4] + (int)local_d0 + 4);
        if ((iVar4 == 0) || (local_1c0 = (int **)(iVar4 + 0x14), *local_1c0 == (int *)0x0)) {
          local_1c0 = (int **)&DAT_00c799d8;
        }
        local_1c4 = (float *****)0x8dfda7;
        FUN_0040c550();
        local_14._0_1_ = 4;
        local_1c4 = (float *****)local_1b0;
        local_1c0 = (int **)&DAT_00c37944;
        local_1c8 = (undefined **)0x8dfdc2;
        (**(code **)(*local_12c + 0x1c))();
        local_14._0_1_ = 5;
        if (local_128 != (int *)0x0) {
          local_1c0 = (int **)0x8dfdd7;
          cVar1 = (**(code **)(*local_128 + 0xc))();
          if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
            local_1c0 = &local_12c;
            local_1c4 = (float *****)0x8dfded;
            (*DAT_00c7163c)();
          }
        }
        local_14._0_1_ = 2;
        local_cc = (undefined *)((float)local_c4 + 16.0);
        local_1c4 = (float *****)(DAT_00c7169c + 0x4ae28);
        iVar4 = *(int *)((int)in_ECX[0xd4] + (int)local_d0 + 4);
        if (iVar4 == 0) {
          local_120 = 0;
          local_120._4_4_ = (undefined **)0x0;
          local_120._0_4_ = 0;
          local_1c8 = local_120._4_4_;
          uVar3 = (undefined4)local_120;
        }
        else {
          local_1c8 = *(undefined ***)(iVar4 + 0xc);
          uVar3 = *(undefined4 *)(iVar4 + 8);
        }
        local_1c0 = (int **)0x46;
        local_c4 = local_cc;
        uVar3 = FUN_0090f5f0(uVar3);
        local_fc = 0;
        local_f8 = 0xffff;
        local_f4 = 0;
        local_f0 = 0x3f800000;
        local_ec = 0xffffffff;
        local_e8 = 0;
        local_e4 = 0;
        local_1c0 = (int **)&local_fc;
        local_14._0_1_ = 6;
        local_1c4 = (float *****)(in_ECX + 0xdd);
        local_1c8 = &local_cc;
        FUN_00a1aec0(uVar3);
        local_14 = CONCAT31(local_14._1_3_,2);
        local_cc = (undefined *)((float)local_c4 + 85.0);
        local_c4 = local_cc;
        if (local_108 == (int *)0x0) {
          local_1c0 = (int **)0x0;
LAB_008dff0f:
          local_1c4 = (float *****)0x0;
        }
        else {
          local_1c0 = (int **)0x8dfef8;
          local_1c0 = (int **)(**(code **)(*local_108 + 0x1c))();
          if (local_108 == (int *)0x0) goto LAB_008dff0f;
          local_1c4 = (float *****)(local_108[5] - local_108[4] >> 3);
        }
        local_1c8 = (undefined **)0xb75848;
        FUN_00420a80(local_a8);
        local_fc = 0;
        local_f8 = 0xffff;
        local_f4 = 0;
        local_f0 = 0x3f800000;
        local_ec = 0xffffffff;
        local_e8 = 0;
        local_e4 = 0;
        local_1c0 = (int **)&local_fc;
        local_14._0_1_ = 7;
        local_1c4 = (float *****)(in_ECX + 0xdd);
        local_1c8 = &local_cc;
        FUN_00a1aec0(local_a8);
        local_14 = CONCAT31(local_14._1_3_,2);
        local_c4 = (undefined *)((float)local_c4 + 35.0);
        if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 2) || (*(int *)(DAT_00c7169c + 0x2a3fc) == 3)) {
          if (local_108 == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            local_1c0 = (int **)0x8dffe0;
            iVar4 = (**(code **)(*local_108 + 4))();
          }
          local_1c0 = (int **)DAT_00c37940;
          local_1c4 = (float *****)DAT_00c3793c;
          local_134 = (float)local_c4 + 0.0;
          local_1c8 = (undefined **)(local_c8 + 4.0);
          iVar6 = 0;
          if (iVar4 != 2) {
            iVar6 = iVar4;
          }
          local_130 = local_1c8;
          FUN_0095ae60(iVar6,local_134);
        }
        local_c4 = local_d4;
        local_cc = local_d4;
        local_c8 = local_c8 + 22.0;
        local_10c = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_14 = 8;
        if (local_104 != (int *)0x0) {
          local_1c0 = (int **)0x8e0091;
          cVar1 = (**(code **)(*local_104 + 0xc))();
          if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            local_1c0 = &local_108;
LAB_008e0615:
            local_1c4 = (float *****)0x8e0618;
            (*DAT_00c7f60c)();
          }
        }
      }
      else {
        local_e0 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_dc = (int *)0x0;
        local_d8 = (int *)0x0;
        local_14 = 9;
        local_1c0 = (int **)((int)in_ECX[0xd7] + (local_100 - uVar8) * 0x18 + 4);
        local_1c4 = (float *****)0x8e00f3;
        FUN_00a288a0();
        local_14 = 10;
        local_120 = CONCAT44(local_c4,(undefined4)local_120);
        if (fVar10 == in_ECX[0xdb]) {
          if (*(char *)((int)in_ECX + 0x225) != '\0') {
            local_1c0 = (int **)&DAT_00c7b640;
            local_1c4 = (float *****)&DAT_00c7b640;
            if (*(char *)(in_ECX + 99) == '\0') {
              local_1c8 = &local_cc;
              FUN_0040a030();
            }
            else {
              local_1c8 = &local_cc;
              FUN_0040a030();
            }
            local_1c0 = (int **)&DAT_00c7b640;
            local_1c4 = (float *****)&DAT_00c7b640;
            local_1c8 = &local_cc;
            FUN_0040a030();
            local_c4 = local_cc;
          }
          local_13c = (undefined1 *)&local_1c8;
          local_1c8 = KAGE::Network::Multiplayer::ConstLobby::vftable;
          local_1c4 = (float *****)0x0;
          local_1c0 = (int **)0x0;
          local_14._0_1_ = 0xb;
          FUN_00a288a0(&local_dc);
          local_14 = CONCAT31(local_14._1_3_,10);
          FUN_008e0660();
        }
        local_cc = (undefined *)((float)local_c4 + 20.0);
        if (local_dc != (int *)0x0) {
          local_1c0 = (int **)0xb6e8e8;
          local_1c4 = (float *****)0x8e01f4;
          (**(code **)(*local_dc + 0x30))();
        }
        if (in_ECX[0x99] != 0.0) {
          local_1c0 = (int **)0x8e021b;
          FUN_00408e00();
        }
        if (*(char *)((int)in_ECX + 0x339) != '\0') {
          local_1c0 = (int **)&DAT_00c7b640;
          local_1c4 = (float *****)&DAT_00c7b640;
          if (*(char *)(in_ECX + 0xa8) == '\0') {
            local_1c8 = &local_cc;
            FUN_0040a030();
          }
          else {
            local_1c8 = &local_cc;
            FUN_0040a030();
          }
          local_1c0 = (int **)&DAT_00c7b640;
          local_1c4 = (float *****)&DAT_00c7b640;
          local_1c8 = &local_cc;
          FUN_0040a030();
        }
        local_cc = (undefined *)((float)local_cc + 18.0);
        local_c8 = local_c8 + 4.0;
        local_c4 = local_cc;
        if (local_dc == (int *)0x0) {
          iVar4 = 0;
LAB_008e030b:
          puVar5 = (undefined *)0x0;
LAB_008e0315:
          iVar6 = 0;
        }
        else {
          local_1c0 = (int **)0xb6e924;
          local_1c4 = (float *****)0x8e02cb;
          iVar4 = (**(code **)(*local_dc + 0x30))();
          if (local_dc == (int *)0x0) goto LAB_008e030b;
          local_1c0 = (int **)0xb75e20;
          local_1c4 = (float *****)0x8e02e3;
          puVar5 = (undefined *)(**(code **)(*local_dc + 0x30))();
          local_d4 = puVar5;
          if (local_dc == (int *)0x0) goto LAB_008e0315;
          local_1c0 = (int **)0xb75e34;
          local_1c4 = (float *****)0x8e02ff;
          iVar6 = (**(code **)(*local_dc + 0x30))();
          puVar5 = local_d4;
        }
        local_fc = 3;
        local_f8 = 0x50ffff;
        local_f4 = 1;
        local_1c0 = (int **)(uint)(1 < iVar6);
        local_ec = 0xffffffff;
        local_e8 = 0;
        local_e4 = 0;
        local_14._0_1_ = 0xc;
        local_f0 = 0x3f333333;
        if (iVar4 == 0) {
          local_1c0 = (int **)0xb75efc;
          local_1c4 = (float *****)(DAT_00c7169c + 0x4a920);
          local_1c8 = (undefined **)0x8e0388;
          uVar3 = FUN_009586f0();
          local_1c0 = (int **)&local_fc;
          local_1c4 = (float *****)(in_ECX + 0xdd);
          local_1c8 = &local_cc;
          FUN_00a1aec0(uVar3);
        }
        else if (iVar4 == 0x3e9) {
          local_1c0 = (int **)0xb75f10;
          local_1c4 = (float *****)(DAT_00c7169c + 0x4a920);
          local_1c8 = (undefined **)0x8e03d3;
          uVar3 = FUN_009586f0();
          local_1c0 = (int **)&local_fc;
          local_1c4 = (float *****)(in_ECX + 0xdd);
          local_1c8 = &local_cc;
          FUN_00a1aec0(uVar3);
        }
        else {
          local_1c4 = (float *****)0x0;
          local_1c8 = (undefined **)0x0;
          FUN_00745ca0(puVar5,0);
          local_14._0_1_ = 0xd;
          local_1c0 = (int **)&local_fc;
          local_1c4 = (float *****)(in_ECX + 0xdd);
          ppppppfVar7 = local_c0;
          if (0xf < local_ac) {
            ppppppfVar7 = (float ******)local_c0[0];
          }
          local_1c8 = &local_cc;
          FUN_00a1aec0(ppppppfVar7);
          local_14._0_1_ = 0xc;
          if (0xf < local_ac) {
            local_1c0 = (int **)(local_ac + 1);
            ppppppfVar7 = (float ******)local_c0[0];
            if (0xfff < local_1c0) {
              ppppppfVar7 = (float ******)local_c0[0][-1];
              local_1c0 = (int **)(local_ac + 0x24);
              if (0x1f < (uint)((int)local_c0[0] + (-4 - (int)ppppppfVar7))) {
                    /* WARNING: Subroutine does not return */
                local_1c0 = (int **)&UNK_008e065d;
                _invalid_parameter_noinfo_noreturn();
              }
            }
            local_1c8 = (undefined **)0x8e048d;
            local_1c4 = (float *****)ppppppfVar7;
            FUN_00aef15c();
          }
        }
        local_cc = (undefined *)((float)local_c4 + 80.0);
        local_c4 = local_cc;
        if (local_dc == (int *)0x0) {
          local_1c0 = (int **)0x0;
LAB_008e04d8:
          local_1c4 = (float *****)0x0;
        }
        else {
          local_1c0 = (int **)0x8e04c1;
          local_1c0 = (int **)(**(code **)(*local_dc + 0x1c))();
          if (local_dc == (int *)0x0) goto LAB_008e04d8;
          local_1c4 = (float *****)(local_dc[5] - local_dc[4] >> 3);
        }
        local_1c8 = (undefined **)0xb75848;
        FUN_00420a80(local_a8);
        local_1c0 = (int **)&local_fc;
        local_1c8 = &local_cc;
        local_1c4 = (float *****)(in_ECX + 0xdd);
        FUN_00a1aec0(local_a8);
        local_c4 = (undefined *)((float)local_c4 + 35.0);
        if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 2) || (*(int *)(DAT_00c7169c + 0x2a3fc) == 3)) {
          if (local_dc == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            local_1c0 = (int **)0x8e0555;
            iVar4 = (**(code **)(*local_dc + 4))();
          }
          local_1c0 = (int **)DAT_00c37940;
          local_1c4 = (float *****)DAT_00c3793c;
          local_114 = (float)local_c4 + 0.0;
          local_1c8 = (undefined **)(local_c8 + 4.0);
          iVar6 = 0;
          if (iVar4 != 2) {
            iVar6 = iVar4;
          }
          local_110 = local_1c8;
          FUN_0095ae60(iVar6,local_114);
        }
        local_c4 = (undefined *)local_120._4_4_;
        local_cc = (undefined *)local_120._4_4_;
        local_c8 = local_c8 + 16.0;
        local_e0 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_14 = 0xe;
        if (local_d8 != (int *)0x0) {
          local_1c0 = (int **)0x8e0602;
          cVar1 = (**(code **)(*local_d8 + 0xc))();
          if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            local_1c0 = &local_dc;
            goto LAB_008e0615;
          }
        }
      }
      local_118 = (float)((int)local_118 + 1);
      local_d0 = (float *)((int)local_d0 + 0x20);
      local_100 = local_100 + 1;
    } while ((uint)local_118 < 9);
  }
  ExceptionList = local_1c;
  return;
}

