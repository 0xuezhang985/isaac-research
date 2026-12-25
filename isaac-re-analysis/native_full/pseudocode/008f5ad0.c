/* Static decompiler output; not original source. Address 0x008f5ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x008f5de4) */
/* WARNING: Removing unreachable block (ram,0x008f5df2) */
/* WARNING: Removing unreachable block (ram,0x008f5e06) */

undefined4 FUN_008f5ad0(undefined4 param_1,uint *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 ****ppppuVar10;
  uint ****ppppuVar11;
  undefined4 uVar12;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint ***local_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 local_8c;
  uint uStack_88;
  uint uStack_58;
  undefined4 ***local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint local_44;
  uint local_40;
  uint ***local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b07895;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar4 = FUN_00a159d0(local_24);
  uVar5 = FUN_00a15ab0(extraout_ECX);
  uVar15 = uVar4 & 0x7fff;
  uVar6 = 0;
  puVar7 = (uint *)in_ECX[uVar15 + 3];
  if (puVar7 != (uint *)0x0) {
    do {
      if (((*puVar7 == uVar4) && (puVar7[1] == uVar5)) || (0x7fff < uVar6)) break;
      uVar15 = uVar15 + 1 & 0x7fff;
      uVar6 = uVar6 + 1;
      puVar7 = (uint *)in_ECX[uVar15 + 3];
    } while (puVar7 != (uint *)0x0);
    if (uVar6 == 0x8000) {
      if (puVar7 != (uint *)0x0) {
        FUN_0040d040();
        FUN_00aef15c(puVar7,0x24);
      }
    }
    else if (puVar7 != (uint *)0x0) goto LAB_008f608f;
  }
  puVar7 = (uint *)FUN_00a0f4c0(0x24);
  if (puVar7 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7[3] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0xf;
  }
  *puVar7 = uVar4;
  puVar7[1] = uVar5;
  puVar7[2] = 0;
  in_ECX[uVar15 + 3] = puVar7;
  puVar16 = (uint *)*in_ECX;
  if (puVar16 != (uint *)in_ECX[1]) {
    do {
      uVar4 = *puVar16;
      if (*(char *)(uVar4 + 0xfd) != '\0') {
        uVar5 = *(uint *)(uVar4 + 0x40);
        piVar8 = (int *)(uVar4 + 0x30);
        if (0xf < *(uint *)(uVar4 + 0x44)) {
          piVar8 = (int *)*piVar8;
        }
        if (uVar5 < 0x10) {
          local_54 = (undefined4 ***)*piVar8;
          iStack_50 = piVar8[1];
          iStack_4c = piVar8[2];
          iStack_48 = piVar8[3];
          uVar4 = 0xf;
        }
        else {
          uVar4 = uVar5 | 0xf;
          if (0x7fffffff < uVar4) {
            uVar4 = 0x7fffffff;
          }
          local_54 = (undefined4 ***)FUN_0040cf00();
          memcpy(local_54,piVar8,uVar5 + 1);
        }
        local_14 = 0;
        uVar6 = uVar5 - 1;
        if (uVar5 < uVar5 - 1) {
          uVar6 = uVar5;
        }
        ppppuVar10 = &local_54;
        if (0xf < uVar4) {
          ppppuVar10 = (undefined4 ****)local_54;
        }
        local_44 = uVar5;
        local_40 = uVar4;
        FUN_0040ccd0(ppppuVar10,uVar6);
        local_14._0_1_ = 1;
        piVar8 = (int *)FUN_004997f0("-dlc3/",6);
        iVar9 = *piVar8;
        uVar1 = *(undefined8 *)(piVar8 + 4);
        piVar8[4] = 0;
        piVar8[5] = 0xf;
        *(undefined1 *)piVar8 = 0;
        local_14._0_1_ = 2;
        puVar14 = param_2;
        if (0xf < param_2[5]) {
          puVar14 = (uint *)*param_2;
        }
        piVar8 = (int *)FUN_004997f0(puVar14,param_2[4]);
        local_3c = (uint ***)*piVar8;
        iStack_38 = piVar8[1];
        iStack_34 = piVar8[2];
        iStack_30 = piVar8[3];
        local_2c = *(undefined8 *)(piVar8 + 4);
        piVar8[4] = 0;
        piVar8[5] = 0xf;
        *(undefined1 *)piVar8 = 0;
        local_14._0_1_ = 4;
        uVar3 = (undefined1)local_14;
        local_14._0_1_ = 4;
        uStack_58 = (uint)((ulonglong)uVar1 >> 0x20);
        if (0xf < uStack_58) {
          uVar4 = uStack_58 + 1;
          iVar13 = iVar9;
          if (0xfff < uVar4) {
            iVar13 = *(int *)(iVar9 + -4);
            uVar4 = uStack_58 + 0x24;
            if (0x1f < (iVar9 - iVar13) - 4U) goto LAB_008f6140;
          }
          FUN_00aef15c(iVar13,uVar4);
        }
        local_14._0_1_ = 5;
        ppppuVar11 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar11 = (uint ****)local_3c;
        }
        iVar9 = FUN_00a17180(ppppuVar11);
        if (iVar9 == 0) {
          if (0x7fffffff - local_44 < param_2[4]) {
            FUN_0040ccc0();
            pcVar2 = (code *)swi(3);
            uVar12 = (*pcVar2)();
            return uVar12;
          }
          ppppuVar10 = &local_54;
          if (0xf < local_40) {
            ppppuVar10 = (undefined4 ****)local_54;
          }
          puVar14 = param_2;
          if (0xf < param_2[5]) {
            puVar14 = (uint *)*param_2;
          }
          FUN_00421680(param_1,puVar14,ppppuVar10,local_44,puVar14,param_2[4]);
          if (0xf < local_2c._4_4_) {
            uVar4 = local_2c._4_4_ + 1;
            ppppuVar11 = (uint ****)local_3c;
            if (0xfff < uVar4) {
              ppppuVar11 = (uint ****)local_3c[-1];
              uVar4 = local_2c._4_4_ + 0x24;
              uVar3 = (undefined1)local_14;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar11))) goto LAB_008f6140;
            }
            FUN_00aef15c(ppppuVar11,uVar4);
          }
          local_3c = local_9c;
          iStack_38 = iStack_98;
          iStack_34 = iStack_94;
          iStack_30 = iStack_90;
          ppppuVar11 = &local_3c;
          if (0xf < uStack_88) {
            ppppuVar11 = (uint ****)local_9c;
          }
          local_2c = CONCAT44(uStack_88,local_8c);
          iVar9 = FUN_00a17180(ppppuVar11);
          if (iVar9 != 0) {
            local_14._0_1_ = 7;
            FUN_00a648b0(0,0);
            local_14._0_1_ = 5;
          }
          if (iVar9 == 0) {
            if (0xf < local_2c._4_4_) {
              uVar4 = local_2c._4_4_ + 1;
              ppppuVar11 = (uint ****)local_3c;
              if (0xfff < uVar4) {
                ppppuVar11 = (uint ****)local_3c[-1];
                uVar4 = local_2c._4_4_ + 0x24;
                uVar3 = 0;
                if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar11))) goto LAB_008f6140;
              }
              local_14._0_1_ = iVar9 != 0;
              FUN_00aef15c(ppppuVar11,uVar4);
            }
            local_14._0_1_ = 0xff;
            local_14._1_3_ = 0xffffff;
            local_2c = 0xf00000000;
            local_3c = (uint ***)((uint)local_3c & 0xffffff00);
            if (0xf < local_40) {
              uVar4 = local_40 + 1;
              ppppuVar10 = (undefined4 ****)local_54;
              if (0xfff < uVar4) {
                ppppuVar10 = (undefined4 ****)local_54[-1];
                uVar4 = local_40 + 0x24;
                uVar3 = (undefined1)local_14;
                if (0x1f < (uint)((int)local_54 + (-4 - (int)ppppuVar10))) goto LAB_008f6140;
              }
              FUN_00aef15c(ppppuVar10,uVar4);
            }
            goto LAB_008f5fd3;
          }
          puVar7[2] = *puVar16;
          if ((uint ****)(puVar7 + 3) != &local_3c) {
            ppppuVar11 = &local_3c;
            if (0xf < local_2c._4_4_) {
              ppppuVar11 = (uint ****)local_3c;
            }
            FUN_0040ccd0(ppppuVar11,(undefined4)local_2c);
          }
          local_14._0_1_ = 0;
          if (0xf < local_2c._4_4_) {
            uVar4 = local_2c._4_4_ + 1;
            ppppuVar11 = (uint ****)local_3c;
            if (0xfff < uVar4) {
              ppppuVar11 = (uint ****)local_3c[-1];
              uVar4 = local_2c._4_4_ + 0x24;
              uVar3 = (undefined1)local_14;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar11))) goto LAB_008f6140;
            }
            FUN_00aef15c(ppppuVar11,uVar4);
          }
          local_14._0_1_ = 0xff;
          local_14._1_3_ = 0xffffff;
          local_2c = 0xf00000000;
          local_3c = (uint ***)((uint)local_3c & 0xffffff00);
          if (local_40 < 0x10) break;
          uVar4 = local_40 + 1;
          ppppuVar10 = (undefined4 ****)local_54;
          if (0xfff < uVar4) {
            ppppuVar10 = (undefined4 ****)local_54[-1];
            iVar9 = (int)local_54 - (int)ppppuVar10;
            goto joined_r0x008f613a;
          }
        }
        else {
          local_14._0_1_ = 6;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 5;
          puVar7[2] = *puVar16;
          if ((uint ****)(puVar7 + 3) != &local_3c) {
            ppppuVar11 = &local_3c;
            if (0xf < local_2c._4_4_) {
              ppppuVar11 = (uint ****)local_3c;
            }
            FUN_0040ccd0(ppppuVar11,(undefined4)local_2c);
          }
          local_14._0_1_ = 0;
          if (0xf < local_2c._4_4_) {
            uVar4 = local_2c._4_4_ + 1;
            ppppuVar11 = (uint ****)local_3c;
            if (0xfff < uVar4) {
              ppppuVar11 = (uint ****)local_3c[-1];
              uVar4 = local_2c._4_4_ + 0x24;
              uVar3 = (undefined1)local_14;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar11))) goto LAB_008f6140;
            }
            FUN_00aef15c(ppppuVar11,uVar4);
          }
          local_14._0_1_ = 0xff;
          local_14._1_3_ = 0xffffff;
          local_2c = 0xf00000000;
          local_3c = (uint ***)((uint)local_3c & 0xffffff00);
          if (local_40 < 0x10) break;
          uVar4 = local_40 + 1;
          ppppuVar10 = (undefined4 ****)local_54;
          if (0xfff < uVar4) {
            ppppuVar10 = (undefined4 ****)local_54[-1];
            iVar9 = (int)local_54 - (int)ppppuVar10;
joined_r0x008f613a:
            local_14._1_3_ = 0xffffff;
            local_2c = 0xf00000000;
            uVar4 = local_40 + 0x24;
            uVar3 = 0xff;
            if (0x1f < iVar9 - 4U) {
LAB_008f6140:
              local_14._0_1_ = uVar3;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
        }
        local_2c = 0xf00000000;
        local_14._1_3_ = 0xffffff;
        local_14._0_1_ = 0xff;
        FUN_00aef15c(ppppuVar10,uVar4);
        break;
      }
LAB_008f5fd3:
      puVar16 = puVar16 + 1;
    } while (puVar16 != (uint *)in_ECX[1]);
  }
LAB_008f608f:
  if (puVar7[2] != 0) {
    param_2 = puVar7 + 3;
  }
  FUN_0040cf50(param_2);
  ExceptionList = local_1c;
  return param_1;
}

