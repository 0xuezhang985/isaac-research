/* Static decompiler output; not original source. Address 0x009f4da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f4da0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,float param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar5;
  int *piVar6;
  undefined1 local_a4 [24];
  undefined1 local_8c [24];
  undefined1 local_74 [24];
  int local_5c [4];
  undefined4 local_4c;
  uint local_48;
  int local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined8 local_2c;
  char local_24 [8];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b1036b;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 4) != 0) && (*(int *)(*(int *)(in_ECX + 4) + 0x28) == 1)) {
    local_4c = 0;
    local_48 = 0xf;
    local_5c[0] = 0;
    builtin_strncpy(local_24,"Shoot",6);
    local_18 = 0xf;
    local_1c = 0xd;
    local_2c = 0x6e776f4464616548;
    local_8 = 0xb;
    uStack_7 = 0;
    local_34 = 0;
    local_30 = 0xf;
    local_44[0] = 0;
    FUN_0040ccd0("HeadRightShoot",0xe);
    local_8 = 0xc;
    FUN_0040c340("HeadUpShoot");
    local_8 = 0xd;
    FUN_0040c340("HeadLeftShoot");
    local_8 = 0xe;
    uVar2 = FUN_007ad7e0(local_a4,*param_3,param_3[1],local_74,local_8c,local_44,&local_2c);
    local_8 = 0xf;
    FUN_0040c310(uVar2);
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    local_8 = 0xb;
    uVar1 = local_8;
    local_8 = 0xb;
    uVar2 = extraout_ECX;
    if (0xf < local_30) {
      uVar5 = local_30 + 1;
      iVar3 = local_44[0];
      if (0xfff < uVar5) {
        iVar3 = *(int *)(local_44[0] + -4);
        uVar5 = local_30 + 0x24;
        if (0x1f < (local_44[0] - iVar3) - 4U) goto LAB_009f4f36;
      }
      FUN_00aef15c(iVar3,uVar5);
      uVar2 = extraout_ECX_00;
    }
    local_8 = 0;
    if (0xf < local_18) {
      uVar5 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar5) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar5 = local_18 + 0x24;
        uVar1 = local_8;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
LAB_009f4f36:
          local_8 = uVar1;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar5);
      uVar2 = extraout_ECX_01;
    }
    iVar3 = (int)param_4;
    piVar6 = local_5c;
    uVar4 = FUN_0072fd10(0x76);
    FUN_0075ad50(extraout_ECX_02,uVar4,uVar2,piVar6,iVar3);
    if (0xf < local_48) {
      uVar5 = local_48 + 1;
      iVar3 = local_5c[0];
      if (0xfff < uVar5) {
        iVar3 = *(int *)(local_5c[0] + -4);
        uVar5 = local_48 + 0x24;
        if (0x1f < (local_5c[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar5);
    }
  }
  ExceptionList = local_10;
  return;
}

