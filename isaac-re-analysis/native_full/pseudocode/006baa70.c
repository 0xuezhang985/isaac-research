/* Static decompiler output; not original source. Address 0x006baa70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_006baa70(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int in_ECX;
  byte *******pppppppbVar10;
  byte *******pppppppbVar11;
  uint uVar12;
  bool bVar13;
  int local_9c [5];
  uint local_88;
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined4 *******local_6c [4];
  int local_5c;
  uint local_58;
  byte *******local_54 [4];
  int local_44;
  uint local_40;
  undefined4 *******local_3c;
  undefined4 ******ppppppuStack_38;
  undefined4 ******ppppppuStack_34;
  undefined4 ******ppppppuStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa720;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((*(int *)(*(int *)(in_ECX + 0x330) + 0x84) == 0) ||
     (local_24 = uVar5, iVar6 = FUN_006523e0(0xffffffff,&DAT_00b1cebc,1), iVar6 == -1)) {
    ExceptionList = local_1c;
    return 0;
  }
  FUN_00651a90(local_9c,iVar6,0xffffffff);
  local_14 = 0;
  FUN_00651a90(local_6c,0,iVar6);
  local_14._0_1_ = 1;
  uVar12 = param_1[4];
  if (0x7fffffffU - local_5c < uVar12) {
    FUN_0040ccc0(uVar5);
    pcVar3 = (code *)swi(3);
    uVar9 = (*pcVar3)();
    return uVar9;
  }
  pppppppuVar7 = local_6c;
  if (0xf < local_58) {
    pppppppuVar7 = local_6c[0];
  }
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  FUN_00421680(iVar6,uVar12,pppppppuVar7,local_5c,param_1,uVar12);
  local_14._0_1_ = 2;
  FUN_00651d50(local_9c);
  local_14._0_1_ = 4;
  if (0xf < local_70) {
    uVar12 = local_70 + 1;
    uVar5 = local_84;
    if (0xfff < uVar12) {
      uVar5 = *(uint *)(local_84 - 4);
      uVar12 = local_70 + 0x24;
      if (0x1f < (local_84 - uVar5) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar5,uVar12);
  }
  local_74 = 0;
  local_70 = 0xf;
  local_84 = local_84 & 0xffffff00;
  pppppppuVar7 = (undefined4 *******)FUN_008f5ad0(local_54,&local_3c);
  if (&local_3c != (undefined4 ********)pppppppuVar7) {
    FUN_0040d040();
    local_3c = (undefined4 *******)*pppppppuVar7;
    ppppppuStack_38 = pppppppuVar7[1];
    ppppppuStack_34 = pppppppuVar7[2];
    ppppppuStack_30 = pppppppuVar7[3];
    local_2c = *(undefined8 *)(pppppppuVar7 + 4);
    pppppppuVar7[4] = (undefined4 ******)0x0;
    pppppppuVar7[5] = (undefined4 ******)0xf;
    *(undefined1 *)pppppppuVar7 = 0;
  }
  if (0xf < local_40) {
    uVar5 = local_40 + 1;
    pppppppbVar11 = local_54[0];
    if (0xfff < uVar5) {
      pppppppbVar11 = (byte *******)local_54[0][-1];
      uVar5 = local_40 + 0x24;
      if ((byte *)0x1f < (byte *)((int)local_54[0] + (-4 - (int)pppppppbVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppbVar11,uVar5);
  }
  pppppppuVar7 = &local_3c;
  if (0xf < local_2c._4_4_) {
    pppppppuVar7 = local_3c;
  }
  iVar6 = FUN_00a17180(pppppppuVar7);
  if (iVar6 == 0) {
    if (0xf < local_2c._4_4_) {
      uVar5 = local_2c._4_4_ + 1;
      pppppppuVar7 = local_3c;
      if (0xfff < uVar5) {
        pppppppuVar7 = (undefined4 *******)local_3c[-1];
        uVar5 = local_2c._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar7))) goto LAB_006baefa;
      }
      FUN_00aef15c(pppppppuVar7,uVar5);
    }
    local_2c = 0xf00000000;
    local_3c = (undefined4 *******)((uint)local_3c & 0xffffff00);
    if (0xf < local_58) {
      uVar5 = local_58 + 1;
      pppppppuVar7 = local_6c[0];
      if (0xfff < uVar5) {
        pppppppuVar7 = (undefined4 *******)local_6c[0][-1];
        uVar5 = local_58 + 0x24;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppppuVar7))) goto LAB_006baefa;
      }
      FUN_00aef15c(pppppppuVar7,uVar5);
    }
    if (local_88 < 0x10) {
      ExceptionList = local_1c;
      return 0;
    }
    uVar5 = local_88 + 1;
    iVar6 = local_9c[0];
    if (0xfff < uVar5) {
      iVar6 = *(int *)(local_9c[0] + -4);
      uVar5 = local_88 + 0x24;
      if (0x1f < (local_9c[0] - iVar6) - 4U) {
LAB_006baefa:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar5);
    ExceptionList = local_1c;
    return 0;
  }
  local_14._0_1_ = 5;
  FUN_00a648b0(0,0);
  local_14._0_1_ = 4;
  FUN_00452bf0(local_54);
  local_14 = CONCAT31(local_14._1_3_,6);
  FUN_0040bd50(&local_3c,1);
  if (local_44 != 0) {
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    pppppppbVar11 = (byte *******)local_54;
    if (0xf < local_40) {
      pppppppbVar11 = local_54[0];
    }
    if (pbVar2 != (byte *)0x0) {
      pbVar8 = pbVar2;
      pppppppbVar10 = pppppppbVar11;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar8 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar8;
        bVar13 = bVar1 < *(byte *)pppppppbVar10;
        if (bVar1 != *(byte *)pppppppbVar10) {
LAB_006bad20:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_006bad25;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar13 = bVar1 < *(byte *)((int)pppppppbVar10 + 1);
        if (bVar1 != *(byte *)((int)pppppppbVar10 + 1)) goto LAB_006bad20;
        pbVar8 = pbVar8 + 2;
        pppppppbVar10 = (byte *******)((int)pppppppbVar10 + 2);
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_006bad25:
      if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_006bad5a;
    }
    cVar4 = FUN_0040a5d0(pppppppbVar11,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_006bad5a:
  FUN_006baf40(0);
  if (0xf < local_40) {
    uVar5 = local_40 + 1;
    pppppppbVar11 = local_54[0];
    if (0xfff < uVar5) {
      pppppppbVar11 = (byte *******)local_54[0][-1];
      uVar5 = local_40 + 0x24;
      if ((byte *)0x1f < (byte *)((int)local_54[0] + (-4 - (int)pppppppbVar11))) goto LAB_006bae48;
    }
    FUN_00aef15c(pppppppbVar11,uVar5);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (byte *******)((uint)local_54[0] & 0xffffff00);
  if (0xf < local_2c._4_4_) {
    uVar5 = local_2c._4_4_ + 1;
    pppppppuVar7 = local_3c;
    if (0xfff < uVar5) {
      pppppppuVar7 = (undefined4 *******)local_3c[-1];
      uVar5 = local_2c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar7))) goto LAB_006bae48;
    }
    FUN_00aef15c(pppppppuVar7,uVar5);
  }
  local_2c = 0xf00000000;
  local_3c = (undefined4 *******)((uint)local_3c & 0xffffff00);
  if (0xf < local_58) {
    uVar5 = local_58 + 1;
    pppppppuVar7 = local_6c[0];
    if (0xfff < uVar5) {
      pppppppuVar7 = (undefined4 *******)local_6c[0][-1];
      uVar5 = local_58 + 0x24;
      if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppppuVar7))) goto LAB_006bae48;
    }
    FUN_00aef15c(pppppppuVar7,uVar5);
  }
  if (0xf < local_88) {
    uVar5 = local_88 + 1;
    iVar6 = local_9c[0];
    if (0xfff < uVar5) {
      iVar6 = *(int *)(local_9c[0] + -4);
      uVar5 = local_88 + 0x24;
      if (0x1f < (local_9c[0] - iVar6) - 4U) {
LAB_006bae48:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar5);
  }
  ExceptionList = local_1c;
  return 1;
}

