/* Static decompiler output; not original source. Address 0x008e11b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e11b0(undefined **param_1,int *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuStack_f4;
  int iStack_f0;
  undefined1 **ppuStack_ec;
  uint uStack_e8;
  undefined1 local_e0 [108];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  int local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b06556;
  local_10 = ExceptionList;
  uStack_e8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_e8;
  if (param_2 == (int *)0x0) {
    cVar2 = '\0';
  }
  else {
    iVar4 = param_2[5];
    iVar1 = param_2[4];
    ppuStack_ec = (undefined1 **)0x8e11f8;
    uVar3 = (**(code **)(*param_2 + 0x1c))();
    cVar2 = '\x01' - ((uint)(iVar4 - iVar1 >> 3) < uVar3);
  }
  if (cVar2 == '\0') {
    local_34 = (undefined1 *)&ppuStack_f4;
    ppuStack_f4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    iStack_f0 = 0;
    ppuStack_ec = (undefined1 **)0x0;
    local_8._0_1_ = 2;
    FUN_00a288a0(&param_2);
    local_8 = (uint)local_8._1_3_ << 8;
    cVar2 = FUN_00907960();
    if (cVar2 != '\0') {
      ppuStack_ec = (undefined1 **)&param_1;
      iStack_f0 = 0x8e12e8;
      cVar2 = FUN_0090e8e0();
      if (cVar2 == '\0') {
        if (param_2 == (int *)0x0) {
          ppuStack_ec = (undefined1 **)0x0;
        }
        else {
          ppuStack_ec = (undefined1 **)0xb6e8ac;
          iStack_f0 = 0x8e1301;
          ppuStack_ec = (undefined1 **)(**(code **)(*param_2 + 0x2c))();
        }
        iStack_f0 = 0x8e130e;
        FUN_0040c340();
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_20 == 8) {
          local_34 = (undefined1 *)&ppuStack_f4;
          ppuStack_f4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
          iStack_f0 = 0;
          ppuStack_ec = (undefined1 **)0x0;
          local_8._0_1_ = 4;
          FUN_00a288a0(&param_2);
          local_8 = CONCAT31(local_8._1_3_,3);
          FUN_009c61e0();
        }
        else {
          ppuStack_f4 = (undefined **)&param_1;
          FUN_0090bbf0();
        }
        local_8 = local_8 & 0xffffff00;
        if (0xf < local_1c) {
          ppuStack_ec = (undefined1 **)(local_1c + 1);
          iVar4 = local_30;
          if (0xfff < ppuStack_ec) {
            iVar4 = *(int *)(local_30 + -4);
            ppuStack_ec = (undefined1 **)(local_1c + 0x24);
            if (0x1f < (local_30 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
              ppuStack_ec = (undefined1 **)0x8e13a2;
              _invalid_parameter_noinfo_noreturn();
            }
          }
          ppuStack_f4 = (undefined **)0x8e13a9;
          iStack_f0 = iVar4;
          FUN_00aef15c();
        }
      }
    }
  }
  else {
    ppuStack_ec = &local_38;
    iStack_f0 = 0;
    local_38 = &DAT_bf800000;
    ppuStack_f4 = (undefined **)0x0;
    local_34 = &DAT_bf800000;
    FUN_009c25e0(DAT_00c7169c + 0x4ae74);
    local_8 = CONCAT31(local_8._1_3_,1);
    ppuStack_ec = (undefined1 **)0x8e1249;
    FUN_009c3c30();
    ppuStack_ec = (undefined1 **)local_e0;
    iStack_f0 = 0x8e1261;
    FUN_009c39e0();
    local_64 = 0;
    local_60 = 0;
    local_6c = 0;
    local_68 = 0;
    local_74 = 0;
    local_70 = 0;
    ppuStack_ec = (undefined1 **)0x8e1293;
    FID_conflict__Tidy();
    ppuStack_ec = (undefined1 **)0x8e129e;
    FID_conflict__Tidy();
  }
  param_1 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 5;
  if (param_3 != (int *)0x0) {
    ppuStack_ec = (undefined1 **)0x8e13c8;
    cVar2 = (**(code **)(*param_3 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      ppuStack_ec = (undefined1 **)&param_2;
      iStack_f0 = 0x8e13db;
      (*DAT_00c7f60c)();
    }
  }
  ExceptionList = local_10;
  return;
}

