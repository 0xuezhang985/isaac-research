/* Static decompiler output; not original source. Address 0x008e0660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e0660(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 ****ppppuVar8;
  float *in_ECX;
  int iVar9;
  int iVar10;
  int *piVar11;
  float local_2a0;
  float local_29c;
  uint local_298;
  float *local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined1 local_274 [4];
  int local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_25c;
  float local_258;
  undefined4 local_254;
  undefined4 ***local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  uint local_23c;
  int local_238 [5];
  uint auStack_224 [31];
  int local_1a8 [5];
  uint auStack_194 [31];
  undefined1 local_118 [256];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar9 = DAT_00c7169c;
  puStack_c = &LAB_00b064f2;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar10 = DAT_00c7169c + 0x4ae28;
  local_294 = (float *)(*(float *)(DAT_00c72a20 + 0x44) + *in_ECX);
  local_264 = *(float *)(DAT_00c72a20 + 0x48) + in_ECX[1];
  local_18 = uVar2;
  if (in_ECX[0xf] == 0.0) {
    pfVar3 = (float *)0x0;
  }
  else {
    pfVar3 = (float *)FUN_0040ace0("LobbyInfoTextPos");
  }
  local_25c = *pfVar3;
  local_258 = pfVar3[1];
  _eh_vector_constructor_iterator_(local_238,0x18,6,FUN_0040c380,thunk_FUN_0040d040);
  local_8._0_1_ = 1;
  if (param_2 == (int *)0x0) {
    local_298 = 0;
  }
  else {
    local_298 = (**(code **)(*param_2 + 0x30))("lobby_mode",uVar2);
  }
  uVar2 = local_298;
  FUN_0040ccd0("Normal",6);
  FUN_0040ccd0(&DAT_00b75ec0,4);
  FUN_0040ccd0("Greed",5);
  FUN_0040ccd0("Greedier",8);
  FUN_0040ccd0("Challenge",9);
  FUN_0040ccd0("Daily Run",9);
  piVar11 = local_238 + uVar2 * 6;
  piVar7 = piVar11;
  if (0xf < auStack_224[uVar2 * 6]) {
    piVar7 = (int *)*piVar11;
  }
  FUN_00a1b8e0(piVar7,0xffffffff);
  local_254 = 1;
  local_250 = (undefined4 ****)0xffff;
  local_24c = 0;
  local_248 = 0x3f800000;
  local_244 = 0xffffffff;
  local_240 = 0;
  local_23c = 0;
  local_25c = local_25c + (float)local_294;
  local_8._0_1_ = 2;
  local_2a0 = local_25c + 10.0;
  local_29c = local_258 + local_264 + 0.0;
  piVar7 = piVar11;
  if (0xf < auStack_224[uVar2 * 6]) {
    piVar7 = (int *)*piVar11;
  }
  local_294 = in_ECX + 0xdd;
  local_268 = local_29c;
  FUN_00a1aec0(piVar7,&local_2a0,local_294,&local_254);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < auStack_224[uVar2 * 6]) {
    piVar11 = (int *)*piVar11;
  }
  iVar4 = FUN_00a1b8e0(piVar11,0xffffffff);
  local_29c = 10.0 - ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 0.5 +
                     20.0);
  if (in_ECX[0x99] != 0.0) {
    FUN_00408e00();
  }
  local_2a0 = local_29c + local_25c;
  local_29c = local_268;
  if (*(char *)((int)in_ECX + 0x339) != '\0') {
    if (*(char *)(in_ECX + 0xa8) == '\0') {
      FUN_0040a030(&local_2a0,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_2a0,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_2a0,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_258 = local_258 + 30.0;
  if (param_2 == (int *)0x0) {
LAB_008e0c83:
    uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/IN_LOBBY");
    FUN_00a1b8e0(uVar5,0xffffffff);
    local_290 = 1;
    local_28c = 0xffff;
    local_288 = 0;
    local_284 = 0x3f800000;
    local_280 = 0xffffffff;
    local_27c = 0;
    local_278 = 0;
    local_8._0_1_ = 3;
    puVar6 = &local_290;
LAB_008e0cf4:
    pfVar3 = local_294;
    local_268 = local_258 + local_264;
    local_26c = local_25c;
    FUN_00a1aec0(uVar5,&local_26c,local_294,puVar6);
    local_8 = CONCAT31(local_8._1_3_,1);
  }
  else {
    iVar4 = (**(code **)(*param_2 + 0x30))("current_stage");
    if (iVar4 == 0) goto LAB_008e0c83;
    if (iVar4 == 0x3e9) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/IN_DEATHMATCH");
      FUN_00a1b8e0(uVar5,0xffffffff);
      local_254 = 1;
      local_250 = (undefined4 ****)0xffff;
      local_24c = 0;
      local_248 = 0x3f800000;
      local_244 = 0xffffffff;
      local_240 = 0;
      local_23c = 0;
      local_8._0_1_ = 4;
      puVar6 = &local_254;
      goto LAB_008e0cf4;
    }
    if (param_2 == (int *)0x0) {
      uVar5 = 0;
LAB_008e0a66:
      iVar4 = 0;
    }
    else {
      uVar5 = (**(code **)(*param_2 + 0x30))("current_stage_type");
      if (param_2 == (int *)0x0) goto LAB_008e0a66;
      iVar4 = (**(code **)(*param_2 + 0x30))("game_difficulty");
    }
    FUN_00745ca0(uVar5,0,0,0,1 < iVar4);
    local_28c = 0xffff;
    local_288 = 0;
    local_284 = 0x3f800000;
    local_280 = 0xffffffff;
    local_27c = 0;
    local_278 = 0;
    local_290 = 1;
    ppppuVar8 = &local_250;
    if (0xf < local_23c) {
      ppppuVar8 = (undefined4 ****)local_250;
    }
    local_274[0] = 0;
    local_270 = 0;
    local_26c = 0.0;
    local_268 = 0.0;
    local_8._0_1_ = 7;
    FUN_00a55c40(ppppuVar8,iVar10,100,0x3f800000,1);
    pfVar3 = local_294;
    local_8._0_1_ = 8;
    FUN_00a1bd80(local_274,0x3f800000,0x3f800000,*local_294,local_294[1],local_294[2],local_294[3],
                 local_294[4],&local_290);
    uVar2 = ((int)local_26c - local_270) / 0xc;
    if (1 < uVar2) {
      iVar9 = (uint)*(ushort *)(iVar9 + 0x4ae3c) * (uVar2 - 1);
      local_258 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) + local_258;
    }
    local_8 = CONCAT31(local_8._1_3_,6);
    FUN_00a55d60();
    if (local_270 != 0) {
      uVar2 = (((int)local_268 - local_270) / 0xc) * 0xc;
      iVar9 = local_270;
      if (0xfff < uVar2) {
        iVar9 = *(int *)(local_270 + -4);
        uVar2 = uVar2 + 0x23;
        if (0x1f < (local_270 - iVar9) - 4U) goto LAB_008e0c6e;
      }
      FUN_00aef15c(iVar9,uVar2);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_23c) {
      uVar2 = local_23c + 1;
      ppppuVar8 = (undefined4 ****)local_250;
      if (0xfff < uVar2) {
        ppppuVar8 = (undefined4 ****)local_250[-1];
        uVar2 = local_23c + 0x24;
        if (0x1f < (uint)((int)local_250 + (-4 - (int)ppppuVar8))) {
LAB_008e0c6e:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar8,uVar2);
    }
  }
  local_258 = local_258 + 30.0;
  if (param_2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(*param_2 + 0x1c))();
    if (param_2 != (int *)0x0) {
      iVar9 = param_2[5] - param_2[4] >> 3;
      goto LAB_008e0d71;
    }
  }
  iVar9 = 0;
LAB_008e0d71:
  FUN_00420a80(local_118,"%d / %d Players",iVar9,uVar5);
  FUN_00a1b8e0(local_118,0xffffffff);
  local_290 = 1;
  local_28c = 0xffff;
  local_288 = 0;
  local_284 = 0x3f800000;
  local_280 = 0xffffffff;
  local_27c = 0;
  local_278 = 0;
  local_268 = local_258 + local_264;
  local_8._0_1_ = 9;
  local_26c = local_25c;
  FUN_00a1aec0(local_118,&local_26c,pfVar3,&local_290);
  local_8._0_1_ = 1;
  local_258 = local_258 + 30.0;
  _eh_vector_constructor_iterator_(local_1a8,0x18,6,FUN_0040c380,thunk_FUN_0040d040);
  local_8._0_1_ = 10;
  if (param_2 != (int *)0x0) {
    iVar9 = (**(code **)(*param_2 + 0x30))("lobby_tag");
    if (iVar9 != 0) {
      FUN_0040ccd0(&DAT_00b6d124,4);
      FUN_0040ccd0("Casual",6);
      FUN_0040ccd0("Min/Max",7);
      FUN_0040ccd0("Achievements",0xc);
      FUN_0040ccd0("SpeedRun",8);
      FUN_0040ccd0("Streaking",9);
      piVar11 = local_1a8 + iVar9 * 6;
      piVar7 = piVar11;
      if (0xf < auStack_194[iVar9 * 6]) {
        piVar7 = (int *)*piVar11;
      }
      FUN_00a1b8e0(piVar7,0xffffffff);
      local_290 = 1;
      local_28c = 0xffff;
      local_288 = 0;
      local_284 = 0x3f800000;
      local_280 = 0xffffffff;
      local_27c = 0;
      local_278 = 0;
      local_268 = local_258 + local_264;
      local_8._0_1_ = 0xb;
      local_26c = local_25c;
      if (0xf < auStack_194[iVar9 * 6]) {
        piVar11 = (int *)*piVar11;
      }
      FUN_00a1aec0(piVar11,&local_26c,pfVar3,&local_290);
      local_8._0_1_ = 10;
      local_258 = local_258 + 30.0;
    }
    if (param_2 != (int *)0x0) {
      local_298 = (**(code **)(*param_2 + 0x30))("lobby_challenge");
      if (local_298 != 0) {
        local_28c = 0x6effff;
        local_280 = 0xffffffff;
        local_27c = 0;
        local_278 = 0;
        local_8._0_1_ = 0xc;
        local_288 = 1;
        local_284 = 0x3f800000;
        local_290 = 1;
        uVar2 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
        if (local_298 < uVar2) {
          uVar2 = local_298;
        }
        FUN_0040cf50(uVar2 * 0xa4 + *(int *)(DAT_00c7169c + 0x2a664));
        local_8._0_1_ = 0xd;
        if (local_298 == 0x2d) {
          FUN_0040ccd0("DELETE THIS",0xb);
        }
        local_268 = local_258 + local_264;
        ppppuVar8 = &local_250;
        if (0xf < local_23c) {
          ppppuVar8 = (undefined4 ****)local_250;
        }
        local_26c = local_25c;
        FUN_00a1aec0(ppppuVar8,&local_26c,pfVar3,&local_290);
        local_8._0_1_ = 0xc;
        if (0xf < local_23c) {
          uVar2 = local_23c + 1;
          ppppuVar8 = (undefined4 ****)local_250;
          if (0xfff < uVar2) {
            ppppuVar8 = (undefined4 ****)local_250[-1];
            uVar2 = local_23c + 0x24;
            if (0x1f < (uint)((int)local_250 + (-4 - (int)ppppuVar8))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar8,uVar2);
        }
      }
    }
  }
  local_8._0_1_ = 1;
  _eh_vector_destructor_iterator_(local_1a8,0x18,6,thunk_FUN_0040d040);
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_(local_238,0x18,6,thunk_FUN_0040d040);
  local_8 = 0xe;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

