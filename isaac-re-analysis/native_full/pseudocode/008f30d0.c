/* Static decompiler output; not original source. Address 0x008f30d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f30d0(void)

{
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *in_ECX;
  undefined4 ****ppppuVar10;
  char *pcVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  undefined1 local_84 [24];
  undefined4 ***local_6c;
  undefined4 **ppuStack_68;
  undefined4 **ppuStack_64;
  undefined4 **ppuStack_60;
  undefined4 local_5c;
  uint uStack_58;
  ulonglong local_54;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  uint local_40;
  undefined4 ***local_3c;
  undefined4 **ppuStack_38;
  undefined4 **ppuStack_34;
  undefined4 **ppuStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0773d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar14 = (int *)*in_ECX;
  local_24 = uVar5;
  puVar3 = &stack0xfffffffc;
  if (piVar14 != (int *)in_ECX[1]) {
    do {
      if (*(char *)(*piVar14 + 0xfd) != '\0') {
        FUN_008f9cb0(uVar5);
        local_4c._0_1_ = '2';
        local_4c._1_1_ = '.';
        local_4c._2_1_ = 'x';
        local_4c._3_1_ = 'm';
        local_40 = 0xf;
        local_44 = 0xd;
        local_54 = 0x7365697469746e65;
        local_48 = 0x6c;
        local_14 = 0;
        FUN_008f99c0(&local_3c,&local_54);
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar13 = &DAT_00c7f618;
          }
          else {
            puVar13 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(iVar6 + -4);
          uVar12 = *puVar13;
          *puVar13 = *puVar13 - uVar2;
          puVar13[1] = puVar13[1] - (uint)(uVar12 < uVar2);
          free((uint *)(iVar6 + -4));
          local_14._0_1_ = 2;
        }
        if (iVar6 != 0) {
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_006950c0(ppppuVar7,*piVar14);
        }
        local_40 = 0xf;
        local_44 = 9;
        local_54 = 0x6d782e736d657469;
        local_4c._0_1_ = 'l';
        local_4c._1_1_ = '\0';
        local_14._0_1_ = 4;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(&local_6c,&local_54);
        if (&local_3c != ppppuVar7) {
          FUN_0040d040();
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        if (0xf < uStack_58) {
          uVar12 = uStack_58 + 1;
          ppppuVar7 = (undefined4 ****)local_6c;
          if (0xfff < uVar12) {
            ppppuVar7 = (undefined4 ****)local_6c[-1];
            uVar12 = uStack_58 + 0x24;
            if (0x1f < (uint)((int)local_6c + (-4 - (int)ppppuVar7))) goto LAB_008f46dd;
          }
          FUN_00aef15c(ppppuVar7,uVar12);
        }
        local_14._0_1_ = 2;
        local_5c = 0;
        uStack_58 = 0xf;
        local_6c = (undefined4 ***)((uint)local_6c & 0xffffff00);
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar13 = &DAT_00c7f618;
          }
          else {
            puVar13 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(iVar6 + -4);
          uVar12 = *puVar13;
          *puVar13 = *puVar13 - uVar2;
          puVar13[1] = puVar13[1] - (uint)(uVar12 < uVar2);
          free((uint *)(iVar6 + -4));
          local_14._0_1_ = 2;
        }
        if (iVar6 != 0) {
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_00725570(ppppuVar7,*piVar14);
        }
        pcVar8 = (char *)FUN_0040cf00();
        local_44 = 0x10;
        local_40 = 0x1f;
        builtin_strncpy(pcVar8,"info_display.xml",0x11);
        local_54 = CONCAT44(local_54._4_4_,pcVar8);
        local_14._0_1_ = 6;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(&local_6c,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        if (0xf < uStack_58) {
          uVar12 = uStack_58 + 1;
          ppppuVar7 = (undefined4 ****)local_6c;
          if (0xfff < uVar12) {
            ppppuVar7 = (undefined4 ****)local_6c[-1];
            uVar12 = uStack_58 + 0x24;
            if (0x1f < (uint)((int)local_6c + (-4 - (int)ppppuVar7))) goto LAB_008f46dd;
          }
          FUN_00aef15c(ppppuVar7,uVar12);
        }
        local_14._0_1_ = 2;
        local_5c = 0;
        uStack_58 = 0xf;
        local_6c = (undefined4 ***)((uint)local_6c & 0xffffff00);
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar13 = &DAT_00c7f618;
          }
          else {
            puVar13 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(iVar6 + -4);
          uVar12 = *puVar13;
          *puVar13 = *puVar13 - uVar2;
          puVar13[1] = puVar13[1] - (uint)(uVar12 < uVar2);
          free((uint *)(iVar6 + -4));
          local_14._0_1_ = 2;
        }
        if (iVar6 != 0) {
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0084eba0(ppppuVar7,*piVar14);
        }
        local_4c._0_1_ = 'e';
        local_4c._1_1_ = 'm';
        local_4c._2_1_ = 's';
        local_4c._3_1_ = '.';
        local_48 = 0x6d78;
        local_40 = 0xf;
        local_44 = 0xf;
        local_54 = 0x746974656b636f70;
        local_46 = 0x6c;
        local_45 = 0;
        local_14._0_1_ = 8;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(&local_6c,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        if (0xf < uStack_58) {
          uVar12 = uStack_58 + 1;
          ppppuVar7 = (undefined4 ****)local_6c;
          if (0xfff < uVar12) {
            ppppuVar7 = (undefined4 ****)local_6c[-1];
            uVar12 = uStack_58 + 0x24;
            if (0x1f < (uint)((int)local_6c + (-4 - (int)ppppuVar7))) goto LAB_008f46dd;
          }
          FUN_00aef15c(ppppuVar7,uVar12);
        }
        local_14._0_1_ = 2;
        local_5c = 0;
        uStack_58 = 0xf;
        local_6c = (undefined4 ***)((uint)local_6c & 0xffffff00);
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar13 = &DAT_00c7f618;
          }
          else {
            puVar13 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(iVar6 + -4);
          uVar12 = *puVar13;
          *puVar13 = *puVar13 - uVar2;
          puVar13[1] = puVar13[1] - (uint)(uVar12 < uVar2);
          free((uint *)(iVar6 + -4));
          local_14._0_1_ = 2;
        }
        if (iVar6 != 0) {
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0072cff0(ppppuVar7,*piVar14);
        }
        local_4c._0_1_ = '2';
        local_4c._1_1_ = '.';
        local_4c._2_1_ = 'x';
        local_4c._3_1_ = 'm';
        local_40 = 0xf;
        local_44 = 0xd;
        local_54 = 0x73656d7574736f63;
        local_48 = 0x6c;
        local_14._0_1_ = 10;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(&local_6c,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        if (0xf < uStack_58) {
          uVar12 = uStack_58 + 1;
          ppppuVar7 = (undefined4 ****)local_6c;
          if (0xfff < uVar12) {
            ppppuVar7 = (undefined4 ****)local_6c[-1];
            uVar12 = uStack_58 + 0x24;
            if (0x1f < (uint)((int)local_6c + (-4 - (int)ppppuVar7))) goto LAB_008f46dd;
          }
          FUN_00aef15c(ppppuVar7,uVar12);
        }
        local_14._0_1_ = 2;
        local_5c = 0;
        uStack_58 = 0xf;
        local_6c = (undefined4 ***)((uint)local_6c & 0xffffff00);
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0xb;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_00727430(ppppuVar7,*piVar14);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("items_metadata.xml",0x12);
        local_14._0_1_ = 0xc;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0xd;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_00728780(ppppuVar7,*piVar14);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("wisps.xml",9);
        local_14._0_1_ = 0xe;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0xf;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0072a1b0(ppppuVar7,*piVar14);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("locusts.xml",0xb);
        local_14._0_1_ = 0x10;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0x11;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0072ba80(ppppuVar7,*piVar14);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("recipes.xml",0xb);
        local_14._0_1_ = 0x12;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0x13;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0072ca50(ppppuVar7,*piVar14);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("bombcostumes.xml",0x10);
        local_14._0_1_ = 0x14;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0x15;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0072ece0(ppppuVar7,1);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("challenges.xml",0xe);
        local_14._0_1_ = 0x16;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0x17;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_009569f0(ppppuVar7,1);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("players.xml",0xb);
        local_14._0_1_ = 0x18;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0x19;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_006998d0(ppppuVar7,*piVar14);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("sounds.xml",10);
        local_14._0_1_ = 0x1a;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        iVar6 = FUN_00a17180(ppppuVar7);
        if (iVar6 != 0) {
          local_14._0_1_ = 0x1b;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 2;
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0092d140(ppppuVar7,1);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("music.xml",9);
        local_14._0_1_ = 0x1c;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        cVar4 = FUN_00a17860(ppppuVar7);
        if (cVar4 != '\0') {
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_007dfaf0(ppppuVar7,1);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        FUN_0040ccd0("nightmares.xml",0xe);
        local_14._0_1_ = 0x1d;
        ppppuVar7 = (undefined4 ****)FUN_008f99c0(local_84,&local_54);
        if (&local_3c != ppppuVar7) {
          if (0xf < local_2c._4_4_) {
            uVar12 = local_2c._4_4_ + 1;
            ppppuVar10 = (undefined4 ****)local_3c;
            if (0xfff < uVar12) {
              ppppuVar10 = (undefined4 ****)local_3c[-1];
              uVar12 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar10))) goto LAB_008f46dd;
            }
            FUN_00aef15c(ppppuVar10,uVar12);
          }
          local_3c = *ppppuVar7;
          ppuStack_38 = ppppuVar7[1];
          ppuStack_34 = ppppuVar7[2];
          ppuStack_30 = ppppuVar7[3];
          local_2c = *(undefined8 *)(ppppuVar7 + 4);
          ppppuVar7[4] = (undefined4 ***)0x0;
          ppppuVar7[5] = (undefined4 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_008f46dd;
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        ppppuVar7 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppuVar7 = (undefined4 ****)local_3c;
        }
        cVar4 = FUN_00a17860(ppppuVar7);
        if (cVar4 != '\0') {
          ppppuVar7 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar7 = (undefined4 ****)local_3c;
          }
          FUN_0091fe80(ppppuVar7);
        }
        piVar15 = (int *)*piVar14;
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffff00000000;
        pcVar8 = &DAT_00c72e28;
        do {
          pcVar11 = pcVar8;
          pcVar8 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        FUN_0040ccd0(&DAT_00c72e28,pcVar11 + -0xc72e28);
        local_14._0_1_ = 0x1e;
        piVar1 = piVar15 + 4;
        if (0xf < (uint)piVar15[5]) {
          piVar15 = (int *)*piVar15;
        }
        uVar9 = FUN_004997f0(piVar15,*piVar1);
        FUN_00417100(uVar9);
        local_14._0_1_ = 0x1f;
        uVar9 = FUN_004997f0("/main.lua",9);
        FUN_00417100(uVar9);
        if (0xf < local_2c._4_4_) {
          uVar12 = local_2c._4_4_ + 1;
          ppppuVar7 = (undefined4 ****)local_3c;
          if (0xfff < uVar12) {
            ppppuVar7 = (undefined4 ****)local_3c[-1];
            uVar12 = local_2c._4_4_ + 0x24;
            if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar7))) goto LAB_008f46dd;
          }
          FUN_00aef15c(ppppuVar7,uVar12);
        }
        local_3c = local_6c;
        local_6c = (undefined4 ***)((uint)local_6c & 0xffffff00);
        ppuStack_38 = ppuStack_68;
        ppuStack_34 = ppuStack_64;
        ppuStack_30 = ppuStack_60;
        local_2c = CONCAT44(uStack_58,local_5c);
        local_5c = 0;
        uStack_58 = 0xf;
        FUN_0040d040();
        FUN_0040d040();
        local_14._0_1_ = 2;
        if (0xf < local_40) {
          uVar12 = local_40 + 1;
          iVar6 = (int)local_54;
          if (0xfff < uVar12) {
            iVar6 = *(int *)((int)local_54 + -4);
            uVar12 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar6) - 4U) {
LAB_008f46dd:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar6,uVar12);
        }
        uVar9 = FUN_0040d0c0();
        cVar4 = FUN_00a17860(uVar9);
        if (cVar4 != '\0') {
          DAT_00c71698 = *piVar14;
          uVar9 = FUN_0040d0c0();
          FUN_0086e6c0(uVar9);
          DAT_00c71698 = 0;
        }
        local_14 = 0xffffffff;
        FUN_0040d040();
      }
      piVar14 = piVar14 + 1;
      puVar3 = puStack_20;
    } while (piVar14 != (int *)in_ECX[1]);
  }
  puStack_20 = puVar3;
  FUN_0069d290();
  FUN_0040c340("gfx/ui/mod_defaults.anm2");
  local_14 = 0x20;
  FUN_0040bd50(local_84,1);
  FUN_0040d040();
  ExceptionList = local_1c;
  return;
}

