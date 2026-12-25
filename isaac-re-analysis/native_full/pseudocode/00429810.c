/* Static decompiler output; not original source. Address 0x00429810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00429810(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined8 local_c0;
  undefined **local_b8;
  int local_b4;
  int local_b0 [4];
  undefined4 local_a0;
  uint local_9c;
  char local_98 [128];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1b51;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  switch(param_1) {
  case 2:
    if (*(char *)(in_ECX + 6) == '\0') {
      FUN_0092dc30(0x341,0x3f800000,1,0,0x3f800000,0);
    }
    break;
  case 3:
    uVar2 = 0xff000000;
    if (*(char *)(in_ECX + 6) != '\0') {
      uVar2 = 0xffffffff;
    }
    FUN_00a0f550(uVar2);
    FUN_006f5210(0x3d072b02,0,extraout_ECX);
    if (*(char *)(DAT_00c7169c + 0x2a2e4) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(DAT_00c7169c + 0x2a354);
    }
    FUN_007e2080(0x77,uVar2,0x3ca3d70a);
    break;
  case 4:
    uVar2 = 1;
LAB_0042985e:
    FUN_009bea10(uVar2);
    break;
  case 5:
    local_c0 = (**(code **)(*(int *)in_ECX[3] + 0x20))(local_18);
    if (local_c0 == 0) {
      uVar2 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/DEATHMATCH_DRAW");
      uVar3 = 0x429b26;
      FUN_0040c340(uVar2);
      local_8 = 3;
      FUN_00428b60(local_b0,200,uVar3,uVar2);
      if (0xf < local_9c) {
        uVar6 = local_9c + 1;
        iVar5 = local_b0[0];
        if (0xfff < uVar6) {
          iVar5 = *(int *)(local_b0[0] + -4);
          uVar6 = local_9c + 0x24;
          if (0x1f < (local_b0[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar6);
      }
    }
    else {
      local_b8 = KAGE::System::UserProfileBase::vftable;
      local_b4 = FUN_00a23ae0();
      local_8 = 0;
      local_b8 = KAGE::System::UserProfile::vftable;
      if (((local_b4 != 0) && (*(int *)(local_b4 + 8) != 0 || *(int *)(local_b4 + 0xc) != 0)) &&
         (*(int *)(local_b4 + 0x14) == 0)) {
        FUN_00a23610();
      }
      local_8 = 1;
      uVar2 = (*(code *)local_b8[1])();
      uVar3 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/DEATHMATCH_WINNER");
      FUN_00420a80(local_98,uVar3,uVar2);
      local_8 = 0xffffffff;
      pcVar4 = local_98;
      local_b8 = KAGE::System::UserProfileBase::vftable;
      local_a0 = 0;
      local_9c = 0xf;
      local_b0[0] = 0;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar5 = (int)pcVar4 - (int)(local_98 + 1);
      pcVar4 = local_98;
      FUN_0040ccd0(pcVar4,iVar5);
      local_8 = 2;
      FUN_00428b60(local_b0,200,pcVar4,iVar5);
      local_8 = 0xffffffff;
      if (0xf < local_9c) {
        uVar6 = local_9c + 1;
        iVar5 = local_b0[0];
        if (0xfff < uVar6) {
          iVar5 = *(int *)(local_b0[0] + -4);
          uVar6 = local_9c + 0x24;
          if (0x1f < (local_b0[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar6);
      }
      FUN_0090abf0(&local_c0);
      iVar5 = FUN_004253d0();
      uVar2 = *(undefined4 *)(iVar5 + 0x340);
      in_ECX[4] = *(undefined4 *)(iVar5 + 0x33c);
      in_ECX[5] = uVar2;
      *(undefined1 *)(iVar5 + 0x3b0) = 1;
      if (*(int *)(iVar5 + 0x1344) == 0) {
        FUN_00758a70(1,0,0);
      }
    }
  case 1:
    uVar2 = 0;
    goto LAB_0042985e;
  case 6:
    FUN_008ca600(in_ECX[2]);
  }
  ExceptionList = local_10;
  return;
}

