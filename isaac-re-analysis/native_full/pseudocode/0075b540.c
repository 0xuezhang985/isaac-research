/* Static decompiler output; not original source. Address 0x0075b540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 ****
FUN_0075b540(undefined4 ****param_1,undefined4 *param_2,int param_3,int param_4,undefined1 *param_5,
            undefined1 *param_6)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 ****ppppuVar12;
  undefined4 ****ppppuVar13;
  uint uVar14;
  uint uVar15;
  char *_Src;
  undefined1 local_ee;
  undefined1 local_ed;
  int local_e4 [4];
  int local_d4;
  uint local_d0;
  uint local_cc [4];
  undefined4 local_bc;
  uint local_b8;
  uint local_b4 [4];
  undefined4 local_a4;
  uint local_a0;
  uint local_9c [4];
  undefined4 local_8c;
  uint local_88;
  uint local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined4 ***local_6c;
  undefined4 **ppuStack_68;
  undefined4 **ppuStack_64;
  undefined4 **ppuStack_60;
  undefined8 local_5c;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined8 local_44;
  undefined4 ***local_3c;
  ushort local_38;
  undefined1 local_36;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00afee77;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_14 = 0;
  local_24 = uVar5;
  FUN_0040cf50(param_2);
  local_14 = 0;
  local_ee = 0;
  local_ed = 0;
  if (param_4 != -1) {
    if (((param_4 < 0) ||
        ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= param_4))
       || (iVar6 = param_4 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678), iVar6 == 0)) {
      local_44 = 0xf00000000;
      local_54 = 0;
      puVar7 = &local_54;
      local_14 = 2;
      bVar2 = false;
      bVar1 = true;
    }
    else {
      puVar7 = (uint *)FUN_0040cf50(iVar6 + 0x94);
      local_14 = 1;
      bVar2 = true;
      bVar1 = false;
    }
    FUN_0040cf50(puVar7);
    local_14._0_1_ = 4;
    local_14._1_3_ = 0;
    if ((bVar1) && (0xf < local_44._4_4_)) {
      uVar14 = local_44._4_4_ + 1;
      uVar15 = local_54;
      if (0xfff < uVar14) {
        uVar15 = *(uint *)(local_54 - 4);
        uVar14 = local_44._4_4_ + 0x24;
        if (0x1f < (local_54 - uVar15) - 4) goto LAB_0075b713;
      }
      FUN_00aef15c(uVar15,uVar14,uVar5);
    }
    local_14._0_1_ = 5;
    if (bVar2) {
      if (0xf < local_a0) {
        uVar14 = local_a0 + 1;
        uVar15 = local_b4[0];
        if (0xfff < uVar14) {
          uVar15 = *(uint *)(local_b4[0] - 4);
          uVar14 = local_a0 + 0x24;
          if (0x1f < (local_b4[0] - uVar15) - 4) {
LAB_0075b713:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar15,uVar14,uVar5);
      }
      local_a4 = 0;
      local_a0 = 0xf;
      local_b4[0] = local_b4[0] & 0xffffff00;
    }
    if (local_d4 != 0) {
      iVar6 = -1;
      do {
        uVar5 = FUN_006523e0(iVar6,&DAT_00b6ac04,2,param_1);
        if ((uVar5 == 0xffffffff) || (uVar5 < 8)) goto LAB_0075ba8b;
        iVar6 = uVar5 - 1;
        puVar8 = param_2;
        if (0xf < (uint)param_2[5]) {
          puVar8 = (undefined4 *)*param_2;
        }
        iVar9 = strncmp((char *)((int)puVar8 + (uVar5 - 8)),"costumes",8);
      } while (iVar9 != 0);
      if (iVar6 != -1) {
        uVar10 = FUN_00651a90(local_84,uVar5,0xffffffff);
        local_14._0_1_ = 6;
        FUN_00651a90(local_9c,0,uVar5);
        local_14._0_1_ = 7;
        puVar7 = (uint *)FUN_004997f0(&DAT_00b6ac00,1);
        local_54 = *puVar7;
        uStack_50 = puVar7[1];
        uStack_4c = puVar7[2];
        uStack_48 = puVar7[3];
        local_44 = *(undefined8 *)(puVar7 + 4);
        puVar7[4] = 0;
        puVar7[5] = 0xf;
        *(undefined1 *)puVar7 = 0;
        local_14._0_1_ = 8;
        uVar11 = FUN_00651d50(local_e4);
        local_14._0_1_ = 9;
        FUN_00431070(param_1,uVar11,uVar10);
        local_14._0_1_ = 0xb;
        uVar3 = (undefined1)local_14;
        local_14._0_1_ = 0xb;
        if (0xf < local_b8) {
          uVar15 = local_b8 + 1;
          uVar5 = local_cc[0];
          if (0xfff < uVar15) {
            uVar5 = *(uint *)(local_cc[0] - 4);
            uVar15 = local_b8 + 0x24;
            if (0x1f < (local_cc[0] - uVar5) - 4) goto LAB_0075b994;
          }
          FUN_00aef15c(uVar5,uVar15);
        }
        local_bc = 0;
        local_b8 = 0xf;
        local_cc[0] = local_cc[0] & 0xffffff00;
        local_14._0_1_ = 0xc;
        if (0xf < local_44._4_4_) {
          uVar15 = local_44._4_4_ + 1;
          uVar5 = local_54;
          if (0xfff < uVar15) {
            uVar5 = *(uint *)(local_54 - 4);
            uVar15 = local_44._4_4_ + 0x24;
            uVar3 = (undefined1)local_14;
            if (0x1f < (local_54 - uVar5) - 4) goto LAB_0075b994;
          }
          FUN_00aef15c(uVar5,uVar15);
        }
        local_44 = 0xf00000000;
        local_54 = local_54 & 0xffffff00;
        local_14._0_1_ = 0xd;
        if (0xf < local_88) {
          uVar15 = local_88 + 1;
          uVar5 = local_9c[0];
          if (0xfff < uVar15) {
            uVar5 = *(uint *)(local_9c[0] - 4);
            uVar15 = local_88 + 0x24;
            uVar3 = (undefined1)local_14;
            if (0x1f < (local_9c[0] - uVar5) - 4) goto LAB_0075b994;
          }
          FUN_00aef15c(uVar5,uVar15);
        }
        local_8c = 0;
        local_88 = 0xf;
        local_9c[0] = local_9c[0] & 0xffffff00;
        local_14._0_1_ = 0xe;
        if (0xf < local_70) {
          uVar15 = local_70 + 1;
          uVar5 = local_84[0];
          if (0xfff < uVar15) {
            uVar5 = *(uint *)(local_84[0] - 4);
            uVar15 = local_70 + 0x24;
            uVar3 = (undefined1)local_14;
            if (0x1f < (local_84[0] - uVar5) - 4) {
LAB_0075b994:
              local_14._0_1_ = uVar3;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar5,uVar15);
        }
        local_74 = 0;
        local_70 = 0xf;
        local_84[0] = local_84[0] & 0xffffff00;
        uVar10 = FUN_008f5ad0(local_b4,&local_3c);
        FUN_004215a0(uVar10);
        if (0xf < local_a0) {
          uVar15 = local_a0 + 1;
          uVar5 = local_b4[0];
          if (0xfff < uVar15) {
            uVar5 = *(uint *)(local_b4[0] - 4);
            uVar15 = local_a0 + 0x24;
            if (0x1f < (local_b4[0] - uVar5) - 4) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar5,uVar15);
        }
        ppppuVar13 = &local_3c;
        if (0xf < local_28) {
          ppppuVar13 = (undefined4 ****)local_3c;
        }
        cVar4 = FUN_00a17860(ppppuVar13);
        if (cVar4 != '\0') {
          if (param_1 != &local_3c) {
            ppppuVar13 = &local_3c;
            if (0xf < local_28) {
              ppppuVar13 = (undefined4 ****)local_3c;
            }
            FUN_0040ccd0(ppppuVar13,local_2c);
          }
          local_ee = 1;
        }
        local_14._0_1_ = 5;
        if (0xf < local_28) {
          uVar5 = local_28 + 1;
          ppppuVar13 = (undefined4 ****)local_3c;
          if (0xfff < uVar5) {
            ppppuVar13 = (undefined4 ****)local_3c[-1];
            uVar5 = local_28 + 0x24;
            if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar13))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar13,uVar5);
        }
      }
    }
LAB_0075ba8b:
    local_14._0_1_ = 0;
    uVar3 = (undefined1)local_14;
    local_14._0_1_ = 0;
    if (0xf < local_d0) {
      uVar5 = local_d0 + 1;
      iVar6 = local_e4[0];
      if (0xfff < uVar5) {
        iVar6 = *(int *)(local_e4[0] + -4);
        uVar5 = local_d0 + 0x24;
        if (0x1f < (local_e4[0] - iVar6) - 4U) goto LAB_0075be98;
      }
      FUN_00aef15c(iVar6,uVar5);
    }
  }
  if (param_3 == -1) goto LAB_0075bea8;
  local_28 = 0xf;
  local_2c = 6;
  local_3c = (undefined4 ***)0x6968775f;
  local_38 = 0x6574;
  local_36 = 0;
  local_14._0_1_ = 0x10;
  local_14._1_3_ = 0;
  if (param_3 == 1) {
    local_2c = 6;
    memmove(&local_3c,"_black",6);
    local_36 = 0;
  }
  else if (param_3 == 2) {
    _Src = "_blue";
LAB_0075bb7a:
    local_2c = 5;
    memmove(&local_3c,_Src,5);
    local_38 = local_38 & 0xff;
  }
  else if (param_3 == 3) {
    local_2c = 4;
    local_3c = (undefined4 ****)0x6465725f;
    local_38 = 0x6500;
  }
  else if (param_3 == 4) {
    local_2c = 6;
    memmove(&local_3c,"_green",6);
    local_36 = 0;
  }
  else if (param_3 == 5) {
    _Src = "_grey";
    goto LAB_0075bb7a;
  }
  uVar5 = local_28;
  ppppuVar13 = (undefined4 ****)local_3c;
  iVar6 = FUN_006523e0(0xffffffff,&DAT_00b1cebc,1,param_1);
  if (iVar6 != -1) {
    FUN_00651a90(local_e4,iVar6,0xffffffff);
    local_14._0_1_ = 0x11;
    FUN_00651a90(local_cc,0,iVar6);
    local_14._0_1_ = 0x12;
    FUN_00651a90(local_84,0,iVar6);
    local_14._0_1_ = 0x13;
    ppppuVar12 = &local_3c;
    if (0xf < uVar5) {
      ppppuVar12 = ppppuVar13;
    }
    puVar7 = (uint *)FUN_004997f0(ppppuVar12,local_2c);
    local_54 = *puVar7;
    uStack_50 = puVar7[1];
    uStack_4c = puVar7[2];
    uStack_48 = puVar7[3];
    local_44 = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    local_14._0_1_ = 0x14;
    FUN_00651d50(local_e4);
    local_14._0_1_ = 0x16;
    uVar3 = (undefined1)local_14;
    local_14._0_1_ = 0x16;
    if (0xf < local_44._4_4_) {
      uVar15 = local_44._4_4_ + 1;
      uVar5 = local_54;
      if (0xfff < uVar15) {
        uVar5 = *(uint *)(local_54 - 4);
        uVar15 = local_44._4_4_ + 0x24;
        if (0x1f < (local_54 - uVar5) - 4) goto LAB_0075bcfd;
      }
      FUN_00aef15c(uVar5,uVar15);
    }
    local_44 = 0xf00000000;
    local_54 = local_54 & 0xffffff00;
    local_14._0_1_ = 0x17;
    if (0xf < local_70) {
      uVar15 = local_70 + 1;
      uVar5 = local_84[0];
      if (0xfff < uVar15) {
        uVar5 = *(uint *)(local_84[0] - 4);
        uVar15 = local_70 + 0x24;
        uVar3 = (undefined1)local_14;
        if (0x1f < (local_84[0] - uVar5) - 4) {
LAB_0075bcfd:
          local_14._0_1_ = uVar3;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar5,uVar15);
    }
    local_74 = 0;
    local_70 = 0xf;
    local_84[0] = local_84[0] & 0xffffff00;
    ppppuVar13 = (undefined4 ****)FUN_008f5ad0(local_9c,&local_6c);
    if (&local_6c != ppppuVar13) {
      FUN_0040d040();
      local_6c = *ppppuVar13;
      ppuStack_68 = ppppuVar13[1];
      ppuStack_64 = ppppuVar13[2];
      ppuStack_60 = ppppuVar13[3];
      local_5c = *(undefined8 *)(ppppuVar13 + 4);
      ppppuVar13[4] = (undefined4 ***)0x0;
      ppppuVar13[5] = (undefined4 ***)0xf;
      *(undefined1 *)ppppuVar13 = 0;
    }
    if (0xf < local_88) {
      uVar15 = local_88 + 1;
      uVar5 = local_9c[0];
      if (0xfff < uVar15) {
        uVar5 = *(uint *)(local_9c[0] - 4);
        uVar15 = local_88 + 0x24;
        if (0x1f < (local_9c[0] - uVar5) - 4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar5,uVar15);
    }
    ppppuVar13 = &local_6c;
    if (0xf < local_5c._4_4_) {
      ppppuVar13 = (undefined4 ****)local_6c;
    }
    cVar4 = FUN_00a17860(ppppuVar13);
    if (cVar4 == '\0') {
      uVar10 = FUN_00694120(local_e4);
      FUN_004215a0(uVar10);
      FUN_0040d040();
    }
    else {
      if (param_1 != &local_6c) {
        ppppuVar13 = &local_6c;
        if (0xf < local_5c._4_4_) {
          ppppuVar13 = (undefined4 ****)local_6c;
        }
        FUN_0040ccd0(ppppuVar13,(undefined4)local_5c);
      }
      local_ed = 1;
    }
    if (0xf < local_5c._4_4_) {
      uVar5 = local_5c._4_4_ + 1;
      ppppuVar13 = (undefined4 ****)local_6c;
      if (0xfff < uVar5) {
        ppppuVar13 = (undefined4 ****)local_6c[-1];
        uVar5 = local_5c._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_6c + (-4 - (int)ppppuVar13))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar13,uVar5);
    }
    local_5c = 0xf00000000;
    local_6c = (undefined4 ***)((uint)local_6c & 0xffffff00);
    FUN_0040d040();
    FUN_0040d040();
    uVar5 = local_28;
    ppppuVar13 = (undefined4 ****)local_3c;
  }
  if (0xf < uVar5) {
    uVar15 = uVar5 + 1;
    ppppuVar12 = ppppuVar13;
    if (0xfff < uVar15) {
      ppppuVar12 = (undefined4 ****)ppppuVar13[-1];
      uVar15 = uVar5 + 0x24;
      uVar3 = (undefined1)local_14;
      if (0x1f < (uint)((int)ppppuVar13 + (-4 - (int)ppppuVar12))) {
LAB_0075be98:
        local_14._0_1_ = uVar3;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar12,uVar15);
  }
LAB_0075bea8:
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = local_ed;
  }
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = local_ee;
  }
  ExceptionList = local_1c;
  return param_1;
}

