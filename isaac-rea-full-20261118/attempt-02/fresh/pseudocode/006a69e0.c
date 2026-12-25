/* Static decompiler output; not original source. Address 0x006a69e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_006a69e0(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 ******ppppppuVar5;
  int *piVar6;
  undefined4 ******ppppppuVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *****pppppuVar12;
  uint *puVar13;
  uint local_b4;
  int local_ac;
  int local_a0 [2];
  undefined4 *****local_98;
  undefined4 ****ppppuStack_94;
  undefined4 ****ppppuStack_90;
  undefined4 ****ppppuStack_8c;
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined4 *****local_6c [4];
  int local_5c;
  uint local_58;
  undefined4 *****local_54;
  undefined1 local_50;
  undefined4 local_44;
  uint local_40;
  undefined4 *****local_3c;
  undefined4 ****ppppuStack_38;
  undefined4 ****ppppuStack_34;
  undefined4 ****ppppuStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa1d5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*param_3 == param_3[1]) {
    puStack_20 = &stack0xfffffffc;
    FUN_0040cf50(param_2);
  }
  else {
    uVar11 = param_2[4];
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (undefined4 ******)0x0;
    uVar10 = uVar11 - 4;
    if (uVar11 < uVar11 - 4) {
      uVar10 = uVar11;
    }
    puVar9 = param_2;
    if (0xf < (uint)param_2[5]) {
      puVar9 = (undefined4 *)*param_2;
    }
    FUN_0040ccd0(puVar9,uVar10);
    local_14._0_1_ = 0;
    local_14._1_3_ = 0;
    local_44 = 0;
    local_40 = 0xf;
    uVar11 = param_2[4] - 4;
    local_54 = (undefined4 ******)0x0;
    if ((uint)param_2[4] < uVar11) {
      FUN_00499950();
LAB_006a6f06:
      FUN_0040ccc0();
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined4 *)(*pcVar2)();
      return puVar9;
    }
    puVar9 = param_2;
    if (0xf < (uint)param_2[5]) {
      puVar9 = (undefined4 *)*param_2;
    }
    ppppppuVar7 = *(undefined4 *******)((int)puVar9 + uVar11);
    local_44 = 4;
    local_50 = 0;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    local_54 = ppppppuVar7;
    FUN_0040cf50(param_2);
    local_14._0_1_ = 2;
    uVar4 = (undefined1)local_14;
    local_14._0_1_ = 2;
    local_b4 = 0;
    iVar8 = *param_3;
    iVar3 = param_3[1] - iVar8 >> 0x1f;
    if ((param_3[1] - iVar8) / 0x18 + iVar3 != iVar3) {
      local_ac = 0;
      do {
        uVar11 = *(uint *)(iVar8 + 0x10 + local_ac);
        piVar6 = (int *)(iVar8 + local_ac);
        if (0x7fffffffU - local_5c < uVar11) goto LAB_006a6f06;
        ppppppuVar5 = local_6c;
        if (0xf < local_58) {
          ppppppuVar5 = (undefined4 ******)local_6c[0];
        }
        if (0xf < (uint)piVar6[5]) {
          piVar6 = (int *)*piVar6;
        }
        FUN_00421680(param_2,piVar6,ppppppuVar5,local_5c,piVar6,uVar11);
        local_14._0_1_ = 3;
        ppppppuVar5 = &local_54;
        if (0xf < local_40) {
          ppppppuVar5 = ppppppuVar7;
        }
        piVar6 = (int *)FUN_004997f0(ppppppuVar5,local_44);
        local_98 = (undefined4 *****)*piVar6;
        ppppuStack_94 = (undefined4 ****)piVar6[1];
        ppppuStack_90 = (undefined4 ****)piVar6[2];
        ppppuStack_8c = (undefined4 ****)piVar6[3];
        uVar1 = *(undefined8 *)(piVar6 + 4);
        piVar6[4] = 0;
        piVar6[5] = 0xf;
        *(undefined1 *)piVar6 = 0;
        FUN_0040d040();
        local_3c = local_98;
        ppppuStack_38 = ppppuStack_94;
        ppppuStack_34 = ppppuStack_90;
        ppppuStack_30 = ppppuStack_8c;
        local_14._0_1_ = 2;
        local_2c = uVar1;
        if (0xf < local_70) {
          uVar10 = local_70 + 1;
          uVar11 = local_84;
          if (0xfff < uVar10) {
            uVar11 = *(uint *)(local_84 - 4);
            uVar10 = local_70 + 0x24;
            if (0x1f < (local_84 - uVar11) - 4) goto LAB_006a6eec;
          }
          FUN_00aef15c(uVar11,uVar10);
        }
        local_74 = 0;
        local_70 = 0xf;
        local_84 = local_84 & 0xffffff00;
        ppppppuVar7 = (undefined4 ******)FUN_008f5ad0(local_a0,&local_3c);
        if (&local_3c != ppppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar11 = local_2c._4_4_ + 1;
            ppppppuVar5 = (undefined4 ******)local_3c;
            if (0xfff < uVar11) {
              ppppppuVar5 = (undefined4 ******)local_3c[-1];
              uVar11 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppppuVar5))) goto LAB_006a6eec;
            }
            FUN_00aef15c(ppppppuVar5,uVar11);
          }
          local_3c = *ppppppuVar7;
          ppppuStack_38 = ppppppuVar7[1];
          ppppuStack_34 = ppppppuVar7[2];
          ppppuStack_30 = ppppppuVar7[3];
          local_2c = *(undefined8 *)(ppppppuVar7 + 4);
          ppppppuVar7[4] = (undefined4 *****)0x0;
          ppppppuVar7[5] = (undefined4 *****)0xf;
          *(undefined1 *)ppppppuVar7 = 0;
        }
        if ((undefined4 *****)0xf < ppppuStack_8c) {
          pppppuVar12 = (undefined4 *****)((int)ppppuStack_8c + 1);
          iVar8 = local_a0[0];
          if ((undefined4 *****)0xfff < pppppuVar12) {
            iVar8 = *(int *)(local_a0[0] + -4);
            pppppuVar12 = (undefined4 *****)(ppppuStack_8c + 9);
            if (0x1f < (local_a0[0] - iVar8) - 4U) goto LAB_006a6eec;
          }
          FUN_00aef15c(iVar8,pppppuVar12);
        }
        ppppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppppuVar7 = (undefined4 ******)local_3c;
        }
        iVar8 = FUN_00a17180(ppppppuVar7);
        if (iVar8 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar13 = &DAT_00c7f618;
          }
          else {
            puVar13 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar10 = *(uint *)(iVar8 + -4);
          uVar11 = *puVar13;
          *puVar13 = *puVar13 - uVar10;
          puVar13[1] = puVar13[1] - (uint)(uVar11 < uVar10);
          free((uint *)(iVar8 + -4));
          local_14._0_1_ = 2;
        }
        pppppuVar12 = local_3c;
        if (iVar8 != 0) {
          local_3c = (undefined4 *****)((uint)local_3c & 0xffffff00);
          *param_1 = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          *param_1 = pppppuVar12;
          param_1[1] = ppppuStack_38;
          param_1[2] = ppppuStack_34;
          param_1[3] = ppppuStack_30;
          *(undefined8 *)(param_1 + 4) = local_2c;
          local_2c = 0xf00000000;
          if (0xf < local_40) {
            uVar11 = local_40 + 1;
            ppppppuVar7 = (undefined4 ******)local_54;
            if (0xfff < uVar11) {
              ppppppuVar7 = (undefined4 ******)local_54[-1];
              uVar11 = local_40 + 0x24;
              if (0x1f < (uint)((int)local_54 + (-4 - (int)ppppppuVar7))) goto LAB_006a6eec;
            }
            FUN_00aef15c(ppppppuVar7,uVar11);
          }
          if (local_58 < 0x10) {
            ExceptionList = local_1c;
            return param_1;
          }
          uVar11 = local_58 + 1;
          ppppppuVar7 = (undefined4 ******)local_6c[0];
          if (0xfff < uVar11) {
            ppppppuVar7 = (undefined4 ******)local_6c[0][-1];
            uVar11 = local_58 + 0x24;
            if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)ppppppuVar7))) goto LAB_006a6eec;
          }
          FUN_00aef15c(ppppppuVar7,uVar11);
          ExceptionList = local_1c;
          return param_1;
        }
        local_ac = local_ac + 0x18;
        local_b4 = local_b4 + 1;
        iVar8 = *param_3;
        ppppppuVar7 = (undefined4 ******)local_54;
        uVar4 = (undefined1)local_14;
      } while (local_b4 < (uint)((param_3[1] - iVar8) / 0x18));
    }
    local_14._0_1_ = uVar4;
    FUN_0040cf50(param_2);
    if (0xf < local_2c._4_4_) {
      uVar11 = local_2c._4_4_ + 1;
      ppppppuVar5 = (undefined4 ******)local_3c;
      if (0xfff < uVar11) {
        ppppppuVar5 = (undefined4 ******)local_3c[-1];
        uVar11 = local_2c._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppppuVar5))) goto LAB_006a6eec;
      }
      FUN_00aef15c(ppppppuVar5,uVar11);
    }
    local_2c = 0xf00000000;
    local_3c = (undefined4 *****)((uint)local_3c & 0xffffff00);
    if (0xf < local_40) {
      uVar11 = local_40 + 1;
      ppppppuVar5 = ppppppuVar7;
      if (0xfff < uVar11) {
        ppppppuVar5 = (undefined4 ******)ppppppuVar7[-1];
        uVar11 = local_40 + 0x24;
        if (0x1f < (uint)((int)ppppppuVar7 + (-4 - (int)ppppppuVar5))) goto LAB_006a6eec;
      }
      FUN_00aef15c(ppppppuVar5,uVar11);
    }
    if (0xf < local_58) {
      uVar11 = local_58 + 1;
      ppppppuVar7 = (undefined4 ******)local_6c[0];
      if (0xfff < uVar11) {
        ppppppuVar7 = (undefined4 ******)local_6c[0][-1];
        uVar11 = local_58 + 0x24;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)ppppppuVar7))) {
LAB_006a6eec:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppppuVar7,uVar11);
    }
  }
  ExceptionList = local_1c;
  return param_1;
}

