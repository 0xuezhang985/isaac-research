/* Static decompiler output; not original source. Address 0x008588f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008588f0(void)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar7;
  uint uVar8;
  undefined1 local_c8 [12];
  float local_bc;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined1 local_9c [76];
  undefined1 local_50 [32];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0368b;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_a8 = (DAT_00c78dc4 - 480.0) * 0.5;
  local_ac = (DAT_00c78edc - 270.0) * 0.5;
  local_a4 = local_a8;
  local_a0 = local_ac;
  local_14 = uVar2;
  if (*(char *)(in_ECX + 0x119) != '\0') {
    if (*(char *)(in_ECX + 0x80) == '\0') {
      FUN_0040a030(&local_a4,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_a4,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_a4,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_a4,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  local_b4 = DAT_00c7169c + 0x4ae74;
  local_ac = local_a0;
  local_a8 = local_a4;
  if ((*(int *)(in_ECX + 0x44) != 0) &&
     (pfVar3 = (float *)FUN_0040ace0(&DAT_00b1c208), pfVar3 != (float *)0x0)) {
    local_a4 = local_a8 + *pfVar3;
    local_a0 = local_ac + pfVar3[1];
    uVar5 = *(undefined4 *)(in_ECX + 0x30c);
    uVar4 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_STAGE_BONUS");
    FUN_00859100(&local_a4,uVar4,uVar5);
    uVar5 = *(undefined4 *)(in_ECX + 0x330);
    uVar4 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_EXPLORATION_BONUS");
    FUN_00859100(&local_a4,uVar4,uVar5);
    uVar5 = *(undefined4 *)(in_ECX + 0x310);
    uVar4 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_SCHWAG_BONUS");
    FUN_00859100(&local_a4,uVar4,uVar5);
    iVar1 = *(int *)(in_ECX + 0x314);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_???_BONUS");
      FUN_00859100(&local_a4,uVar5,iVar1);
    }
    iVar1 = *(int *)(in_ECX + 0x318);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_LAMB_BONUS");
      FUN_00859100(&local_a4,uVar5,iVar1);
    }
    iVar1 = *(int *)(in_ECX + 800);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_MOTHER_BONUS");
      FUN_00859100(&local_a4,uVar5,iVar1);
    }
    iVar1 = *(int *)(in_ECX + 0x324);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_DELIRIUM_BONUS");
      FUN_00859100(&local_a4,uVar5,iVar1);
    }
    iVar1 = *(int *)(in_ECX + 0x328);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_BEAST_BONUS");
      FUN_00859100(&local_a4,uVar5,iVar1);
    }
    iVar1 = *(int *)(in_ECX + 0x32c);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_RUSH_BONUS");
      FUN_00859100(&local_a4,uVar5,iVar1);
    }
    iVar1 = *(int *)(in_ECX + 0x31c);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_MEGA_SATAN_BONUS");
      FUN_00859100(&local_a4,uVar5,iVar1);
    }
    iVar1 = *(int *)(in_ECX + 0x334);
    uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_DAMAGE_PENALTY");
    FUN_00859100(&local_a4,uVar5,-iVar1);
    iVar1 = *(int *)(in_ECX + 0x338);
    uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_TIME_PENALTY");
    FUN_00859100(&local_a4,uVar5,-iVar1);
    iVar1 = *(int *)(in_ECX + 0x33c);
    uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_ITEM_PENALTY");
    FUN_00859100(&local_a4,uVar5,-iVar1);
    local_a0 = local_a0 + 10.0;
    uVar5 = *(undefined4 *)(in_ECX + 0x340);
    uVar4 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_TOTAL");
    FUN_00859100(&local_a4,uVar4,uVar5);
    local_b0 = local_a0 + 10.0;
    iVar1 = *(int *)(in_ECX + 0x344);
    if (0 < iVar1) {
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#DAILY_RUN_FINISH_TIME");
      FUN_0041e420(local_9c,0x48,uVar5,iVar1);
      local_30 = 0;
      local_2c = 0xffff;
      local_28 = 0;
      local_24 = 0x3f800000;
      local_20 = 0xffffffff;
      local_1c = 0;
      local_18 = 0;
      local_8 = 0;
      FUN_00a0f550(0xff362f2d);
      FUN_00a1af90(local_9c,extraout_ECX,&local_30);
      uVar7 = *(uint *)(in_ECX + 0x358) / 0x1e;
      uVar8 = uVar7 % 0xe10;
      FUN_0041e420(local_50,0x20,"%d:%02d:%02d",uVar7 / 0xe10,uVar8 / 0x3c,uVar8 % 0x3c);
      FUN_00a1b8e0(local_50,0xffffffff);
      local_30 = 0;
      local_2c = 0xffff;
      local_28 = 0;
      local_24 = 0x3f800000;
      local_20 = 0xffffffff;
      local_1c = 0;
      local_18 = 0;
      local_8 = 1;
      FUN_00a0f550(0xff362f2d);
      FUN_00a1af90(local_50,extraout_ECX_00,&local_30);
      local_8 = 0xffffffff;
    }
  }
  if ((*(char *)(in_ECX + 0x39c) != '\0') && (*(char *)(in_ECX + 0x39d) != '\0')) {
    if (*(int *)(in_ECX + 0x44) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = (float *)FUN_0040ace0("ScoreRank");
      if (pfVar3 != (float *)0x0) {
        local_b0 = local_a8 + *pfVar3;
        iVar1 = *(int *)(in_ECX + 0x3a0);
        local_a0 = local_ac + pfVar3[1];
        if (iVar1 < 1) {
          FUN_0041e420(&local_24,0x10,&DAT_00b6d4cc);
        }
        else {
          uVar5 = FUN_00858870(iVar1);
          FUN_0041e420(&local_24,0x10,&DAT_00b6e6e8,iVar1,uVar5);
        }
        FUN_00a1b8e0(&local_24,0xffffffff);
        FUN_00a0f550(0xff362f2d);
        local_bc = pfVar3[9];
        uVar5 = FUN_00a1a540();
        local_8 = 2;
        FUN_00a1af90(&local_24,local_c8,uVar5);
        local_8 = 0xffffffff;
      }
    }
    if ((*(int *)(in_ECX + 0x44) != 0) &&
       (pfVar6 = (float *)FUN_0040ace0("TimeRank"), pfVar6 != (float *)0x0)) {
      local_a8 = local_a8 + *pfVar6;
      iVar1 = *(int *)(in_ECX + 0x3a4);
      local_ac = local_ac + pfVar6[1];
      if (iVar1 < 1) {
        FUN_0041e420(&local_24,0x10,&DAT_00b6d4cc,uVar2);
      }
      else {
        uVar5 = FUN_00858870(iVar1);
        FUN_0041e420(&local_24,0x10,&DAT_00b6e6e8,iVar1,uVar5);
      }
      FUN_00a1b8e0(&local_24,0xffffffff);
      FUN_00a0f550(0xff362f2d);
      local_bc = pfVar3[9];
      uVar5 = FUN_00a1a540();
      local_8 = 3;
      FUN_00a1af90(&local_24,local_c8,uVar5);
    }
  }
  ExceptionList = local_10;
  return;
}

