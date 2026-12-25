/* Static decompiler output; not original source. Address 0x0095ffb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0095ffb0(float *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int local_90;
  undefined1 local_8c [4];
  int *local_88;
  int *local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  uint local_50;
  int *local_4c;
  undefined4 ***local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 ***local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c86e;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_64 = (int *)0x0;
  iVar8 = *(int *)(DAT_00c7169c + 0x4abbc) % 0x3c;
  local_68 = (int *)0x3f800000;
  iVar5 = 0x3c - iVar8;
  if (iVar8 < 0x1f) {
    iVar5 = iVar8;
  }
  local_74 = (float)iVar5 / 300.0 + 0.4;
  local_7c = DAT_00c78dc4;
  local_78 = DAT_00c78edc;
  local_70 = local_74;
  local_6c = (int *)local_74;
  local_14 = uVar1;
  uVar2 = FUN_00a10e70(param_1,&local_7c,&local_74);
  FUN_00a1dfd0(uVar2);
  piVar7 = (int *)(in_ECX + 0xd8);
  if (0xf < *(uint *)(in_ECX + 0xec)) {
    piVar7 = (int *)*piVar7;
  }
  piVar9 = (int *)(in_ECX + 0xf0);
  local_4c = piVar9;
  if (0xf < *(uint *)(in_ECX + 0x104)) {
    local_4c = (int *)*piVar9;
  }
  local_78 = (float)FUN_00a1b8e0(piVar7,0xffffffff);
  local_5c = (int *)(in_ECX + 0x8c);
  piVar3 = (int *)FUN_00a1b8e0(local_4c,0xffffffff);
  local_54 = (int *)0x0;
  local_6c = (int *)0x0;
  local_68 = (int *)0x0;
  local_58 = (int *)0x0;
  local_64 = (int *)0x0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_60 = (int *)((int)DAT_00c78dc4 + -0x28);
  if (local_60 < piVar3) {
    FUN_0067f580(0x20,uVar1);
    local_90 = 0;
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined4 ****)0x0;
    local_8._0_1_ = 2;
    piVar3 = local_88;
    piVar9 = (int *)0x0;
    if (local_88 != local_84) {
      do {
        local_50 = piVar3[4];
        local_48 = (undefined4 ***)0x0;
        local_38 = 0;
        local_34 = 0;
        local_4c = piVar3;
        if (0xf < (uint)piVar3[5]) {
          local_4c = (int *)*piVar3;
        }
        if (local_50 < 0x10) {
          local_48 = (undefined4 ***)*local_4c;
          iStack_44 = local_4c[1];
          iStack_40 = local_4c[2];
          iStack_3c = local_4c[3];
          uVar1 = 0xf;
        }
        else {
          uVar1 = local_50 | 0xf;
          if (0x7fffffff < uVar1) {
            uVar1 = 0x7fffffff;
          }
          local_48 = (undefined4 ***)FUN_0040cf00();
          memcpy(local_48,local_4c,local_50 + 1);
        }
        piVar3 = piVar3 + 6;
        local_8 = CONCAT31(local_8._1_3_,3);
        local_38 = local_50;
        local_34 = uVar1;
        if (piVar3 != local_84) {
          FUN_004997f0(&DAT_00b656ec,1);
        }
        ppppuVar4 = &local_48;
        if (0xf < local_34) {
          ppppuVar4 = (undefined4 ****)local_48;
        }
        local_4c = (int *)FUN_00a1b8e0(ppppuVar4,0xffffffff);
        piVar9 = local_68;
        if (local_60 < (int *)((int)local_4c + local_90)) {
          if (local_68 == local_58) {
            FUN_006851f0(local_68,&local_2c);
            local_58 = local_64;
          }
          else {
            FUN_0040cf50(&local_2c);
            local_68 = piVar9 + 6;
          }
          local_1c = 0;
          ppppuVar4 = &local_2c;
          if (0xf < local_18) {
            ppppuVar4 = (undefined4 ****)local_2c;
          }
          local_90 = 0;
          *(undefined1 *)ppppuVar4 = 0;
        }
        ppppuVar4 = &local_48;
        if (0xf < local_34) {
          ppppuVar4 = (undefined4 ****)local_48;
        }
        FUN_004997f0(ppppuVar4,local_38);
        local_90 = local_90 + (int)local_4c;
        local_8._0_1_ = 2;
        if (0xf < local_34) {
          uVar1 = local_34 + 1;
          ppppuVar4 = (undefined4 ****)local_48;
          if (0xfff < uVar1) {
            ppppuVar4 = (undefined4 ****)local_48[-1];
            uVar1 = local_34 + 0x24;
            if (0x1f < (uint)((int)local_48 + (-4 - (int)ppppuVar4))) goto LAB_009603a7;
          }
          FUN_00aef15c(ppppuVar4,uVar1);
        }
        piVar9 = local_68;
      } while (piVar3 != local_84);
      if (local_1c != 0) {
        if (local_68 == local_58) {
          FUN_006851f0(local_68,&local_2c);
          local_58 = local_64;
        }
        else {
          FUN_0040cf50(&local_2c);
          local_68 = piVar9 + 6;
        }
      }
      local_54 = local_6c;
      piVar9 = local_68;
    }
    local_8._0_1_ = 1;
    if (0xf < local_18) {
      uVar1 = local_18 + 1;
      ppppuVar4 = (undefined4 ****)local_2c;
      if (0xfff < uVar1) {
        ppppuVar4 = (undefined4 ****)local_2c[-1];
        uVar1 = local_18 + 0x24;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_2c + (-4 - (int)ppppuVar4)))
        goto LAB_009603a7;
      }
      FUN_00aef15c(ppppuVar4,uVar1);
    }
    local_8._0_1_ = 0;
    if (local_88 != (int *)0x0) {
      local_60 = local_84;
      piVar3 = local_88;
      if (local_88 != local_84) {
        do {
          uVar1 = piVar3[5];
          if (0xf < uVar1) {
            iVar5 = *piVar3;
            uVar6 = uVar1 + 1;
            iVar8 = iVar5;
            if (0xfff < uVar6) {
              iVar8 = *(int *)(iVar5 + -4);
              uVar6 = uVar1 + 0x24;
              if (0x1f < (iVar5 - iVar8) - 4U) goto LAB_009603a7;
            }
            FUN_00aef15c(iVar8,uVar6);
            local_84 = local_60;
          }
          piVar3[4] = 0;
          piVar3[5] = 0xf;
          *(undefined1 *)piVar3 = 0;
          piVar3 = piVar3 + 6;
        } while (piVar3 != local_84);
      }
      uVar1 = ((local_80 - (int)local_88) / 0x18) * 0x18;
      piVar3 = local_88;
      if (0xfff < uVar1) {
        piVar3 = (int *)local_88[-1];
        uVar1 = uVar1 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_88 + (-4 - (int)piVar3))) {
LAB_009603a7:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar3,uVar1);
    }
  }
  else {
    FUN_006851f0(0,piVar9);
    local_58 = local_64;
    local_54 = local_6c;
    piVar9 = local_68;
  }
  piVar3 = local_54;
  DAT_00c79904 = 1;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79900 = 0;
  DAT_00c79908 = 7;
  local_4c = (int *)(((int)piVar9 - (int)local_54) / 0x18);
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  local_30 = 0;
  local_2c = (undefined4 ***)0xffff;
  local_28 = 0;
  local_24 = 0x3f800000;
  local_20 = 0xffffffff;
  local_1c = 0;
  local_18 = 0;
  local_50 = (uint)(((DAT_00c78edc * 0.5 -
                     (float)((double)((int)local_4c * 8) +
                            (double)(&DAT_00bacb00)[-((int)local_4c * 8 >> 0x1f)])) - 64.0) +
                   param_1[1]);
  local_8._0_1_ = 4;
  local_78 = (float)((int)DAT_00c78dc4 - (int)local_78) * 0.5;
  uVar2 = FUN_00a1bb10(local_8c,piVar7,&local_30,&DAT_00c3793c);
  local_8._0_1_ = 5;
  FUN_00a1bd80(uVar2,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,&local_30);
  FUN_00a55d60();
  FUN_0069dac0();
  local_50 = local_50 + 0x40;
  if (local_4c != (int *)0x0) {
    do {
      local_8._0_1_ = 0;
      local_5c = piVar3;
      if (0xf < (uint)piVar3[5]) {
        local_5c = (int *)*piVar3;
      }
      iVar5 = FUN_00a1b8e0(local_5c,0xffffffff);
      local_30 = 0;
      local_2c = (undefined4 ***)0xffff;
      local_28 = 0;
      local_24 = 0x3f800000;
      local_20 = 0xffffffff;
      local_1c = 0;
      local_18 = 0;
      local_8._0_1_ = 6;
      local_78 = (float)((int)DAT_00c78dc4 - iVar5) * 0.5 + *param_1;
      uVar2 = FUN_00a1bb10(local_8c,local_5c,&local_30,&DAT_00c3793c);
      local_8._0_1_ = 7;
      FUN_00a1bd80(uVar2,0x3f800000,0x3f800000,0x3f7afafb,0x3f7afafb,0x3f52d2d3,0x3f800000,0,
                   &local_30);
      FUN_00a55d60();
      FUN_0069dac0();
      local_50 = local_50 + 0x10;
      piVar3 = piVar3 + 6;
      local_4c = (int *)((int)local_4c + -1);
    } while (local_4c != (int *)0x0);
    local_4c = (int *)0x0;
    piVar9 = local_68;
  }
  local_8._0_1_ = 0;
  piVar7 = local_54;
  if (local_54 != (int *)0x0) {
    for (; piVar7 != piVar9; piVar7 = piVar7 + 6) {
      uVar1 = piVar7[5];
      if (0xf < uVar1) {
        iVar5 = *piVar7;
        uVar6 = uVar1 + 1;
        iVar8 = iVar5;
        if (0xfff < uVar6) {
          iVar8 = *(int *)(iVar5 + -4);
          uVar6 = uVar1 + 0x24;
          if (0x1f < (iVar5 - iVar8) - 4U) goto LAB_00960720;
        }
        FUN_00aef15c(iVar8,uVar6);
      }
      piVar7[4] = 0;
      piVar7[5] = 0xf;
      *(undefined1 *)piVar7 = 0;
    }
    uVar1 = (((int)local_58 - (int)local_54) / 0x18) * 0x18;
    piVar7 = local_54;
    if (0xfff < uVar1) {
      piVar7 = (int *)local_54[-1];
      uVar1 = uVar1 + 0x23;
      if ((undefined1 *)0x1f < (undefined1 *)((int)local_54 + (-4 - (int)piVar7))) {
LAB_00960720:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar7,uVar1);
  }
  ExceptionList = local_10;
  return;
}

