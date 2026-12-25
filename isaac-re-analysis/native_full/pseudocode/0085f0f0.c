/* Static decompiler output; not original source. Address 0x0085f0f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0085f0f0(char *param_1)

{
  undefined8 uVar1;
  char cVar2;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  FILE *pFVar8;
  uint *puVar9;
  undefined4 *puVar10;
  char *******pppppppcVar11;
  undefined4 *******pppppppuVar12;
  int *in_ECX;
  char *pcVar13;
  char *pcVar14;
  undefined4 in_EDX;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  int iVar17;
  bool bVar18;
  int *******local_fc;
  uint local_ec;
  uint uStack_e8;
  undefined4 *******local_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined8 local_d4;
  uint local_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined8 local_bc;
  char *******local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 local_a4;
  uint local_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined8 local_8c;
  ulonglong local_84;
  undefined2 local_7c;
  undefined1 local_7a;
  undefined1 local_79;
  undefined4 local_74;
  uint local_70;
  char *******local_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined8 local_5c;
  char *******local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined8 local_44;
  int *******local_3c [4];
  uint local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b03c4a;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  uStack_28 = 0xf;
  local_3c[0] = (int *******)0x0;
  pcVar13 = param_1;
  do {
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  local_24 = uVar5;
  FUN_0040ccd0(param_1,(int)pcVar13 - (int)(param_1 + 1));
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  pppppppiVar15 = (int *******)local_3c;
  if (0xf < uStack_28) {
    pppppppiVar15 = local_3c[0];
  }
  if (3 < local_2c) {
    iVar17 = -1;
    if (local_2c - 4 != -1) {
      iVar17 = local_2c - 4;
    }
    pppppppiVar16 = (int *******)(iVar17 + (int)pppppppiVar15);
    while( true ) {
      if (*(char *)pppppppiVar16 == '.') {
        if ((*pppppppiVar16 == (int ******)0x61756c2e) ||
           ((((bVar4 = (byte)*pppppppiVar16, bVar18 = bVar4 < 0x2e, bVar4 == 0x2e &&
              (bVar18 = *(byte *)((int)pppppppiVar16 + 1) < 0x6c,
              *(byte *)((int)pppppppiVar16 + 1) == 0x6c)) &&
             (bVar18 = *(byte *)((int)pppppppiVar16 + 2) < 0x75,
             *(byte *)((int)pppppppiVar16 + 2) == 0x75)) &&
            (bVar18 = *(byte *)((int)pppppppiVar16 + 3) < 0x61,
            *(byte *)((int)pppppppiVar16 + 3) == 0x61)))) {
          uVar6 = 0;
        }
        else {
          uVar6 = -(uint)bVar18 | 1;
        }
        if (uVar6 == 0) {
          iVar17 = (int)pppppppiVar16 - (int)pppppppiVar15;
          goto LAB_0085f203;
        }
      }
      if (pppppppiVar16 == pppppppiVar15) break;
      pppppppiVar16 = (int *******)((int)pppppppiVar16 + -1);
    }
  }
  iVar17 = -1;
LAB_0085f203:
  pppppppiVar15 = (int *******)local_3c;
  if (0xf < uStack_28) {
    pppppppiVar15 = local_3c[0];
  }
  pppppppiVar15 = (int *******)((int)pppppppiVar15 + local_2c);
  pppppppiVar16 = (int *******)local_3c;
  if (0xf < uStack_28) {
    pppppppiVar16 = local_3c[0];
  }
  for (; pppppppiVar16 != pppppppiVar15; pppppppiVar16 = (int *******)((int)pppppppiVar16 + 1)) {
    if (*(char *)pppppppiVar16 == '.') {
      *(char *)pppppppiVar16 = '/';
    }
  }
  if (((iVar17 == -1) || (local_2c < 5)) || (iVar17 != local_2c - 4)) {
    if (0x7fffffff - local_2c < 4) {
      FUN_0040ccc0(uVar5);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pppppppiVar15 = (int *******)local_3c;
    if (0xf < uStack_28) {
      pppppppiVar15 = local_3c[0];
    }
    FUN_00421680(in_EDX,local_2c,pppppppiVar15,local_2c,&DAT_00b6ec04,4);
    if (0xf < uStack_28) {
      uVar5 = uStack_28 + 1;
      pppppppiVar15 = local_3c[0];
      if (0xfff < uVar5) {
        pppppppiVar15 = (int *******)local_3c[0][-1];
        uVar5 = uStack_28 + 0x24;
        if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)pppppppiVar15)))
        goto LAB_0085fcb2;
      }
      FUN_00aef15c(pppppppiVar15,uVar5);
    }
    local_3c[0] = local_fc;
    local_2c = local_ec;
    uStack_28 = uStack_e8;
  }
  else {
    pppppppiVar15 = (int *******)local_3c;
    if (0xf < uStack_28) {
      pppppppiVar15 = local_3c[0];
    }
    *(char *)((int)pppppppiVar15 + (local_2c - 4)) = '.';
  }
  local_74 = 0;
  local_70 = 0xf;
  local_84 = local_84 & 0xffffffff00000000;
  pcVar13 = (char *)FUN_0040cf00();
  local_74 = 0x12;
  local_70 = 0x1f;
  builtin_strncpy(pcVar13,"resources/scripts/",0x13);
  local_84 = CONCAT44(local_84._4_4_,pcVar13);
  local_14._0_1_ = 1;
  pppppppiVar15 = (int *******)local_3c;
  if (0xf < uStack_28) {
    pppppppiVar15 = local_3c[0];
  }
  piVar7 = (int *)FUN_004997f0(pppppppiVar15,local_2c);
  local_6c = (char *******)*piVar7;
  iStack_68 = piVar7[1];
  iStack_64 = piVar7[2];
  iStack_60 = piVar7[3];
  local_5c = *(undefined8 *)(piVar7 + 4);
  piVar7[4] = 0;
  piVar7[5] = 0xf;
  *(undefined1 *)piVar7 = 0;
  local_14._0_1_ = 3;
  if (0xf < local_70) {
    uVar5 = local_70 + 1;
    iVar17 = (int)local_84;
    if (0xfff < uVar5) {
      iVar17 = *(int *)((int)local_84 + -4);
      uVar5 = local_70 + 0x24;
      if (0x1f < ((int)local_84 - iVar17) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar17,uVar5);
  }
  pppppppcVar11 = (char *******)&local_6c;
  if (0xf < local_5c._4_4_) {
    pppppppcVar11 = local_6c;
  }
  local_74 = 0;
  local_70 = 0xf;
  local_84 = local_84 & 0xffffffffffffff00;
  pFVar8 = fopen((char *)pppppppcVar11,"r");
  if (pFVar8 == (FILE *)0x0) {
    FUN_0085f080();
    local_14._0_1_ = 4;
    puVar9 = (uint *)FUN_004997f0(&DAT_00b6db28,1);
    local_9c = *puVar9;
    uStack_98 = puVar9[1];
    uStack_94 = puVar9[2];
    uStack_90 = puVar9[3];
    local_8c = *(undefined8 *)(puVar9 + 4);
    puVar9[4] = 0;
    puVar9[5] = 0xf;
    *(undefined1 *)puVar9 = 0;
    local_14._0_1_ = 5;
    pppppppiVar15 = (int *******)local_3c;
    if (0xf < uStack_28) {
      pppppppiVar15 = local_3c[0];
    }
    piVar7 = (int *)FUN_004997f0(pppppppiVar15,local_2c);
    local_54 = (char *******)*piVar7;
    iStack_50 = piVar7[1];
    iStack_4c = piVar7[2];
    iStack_48 = piVar7[3];
    local_44 = *(undefined8 *)(piVar7 + 4);
    piVar7[4] = 0;
    piVar7[5] = 0xf;
    *(undefined1 *)piVar7 = 0;
    local_14._0_1_ = 7;
    if (0xf < local_8c._4_4_) {
      uVar6 = local_8c._4_4_ + 1;
      uVar5 = local_9c;
      if (0xfff < uVar6) {
        uVar5 = *(uint *)(local_9c - 4);
        uVar6 = local_8c._4_4_ + 0x24;
        if (0x1f < (local_9c - uVar5) - 4) goto LAB_0085f5b2;
      }
      FUN_00aef15c(uVar5,uVar6);
    }
    local_8c = 0xf00000000;
    local_9c = local_9c & 0xffffff00;
    local_14._0_1_ = 8;
    if (0xf < uStack_e8) {
      uVar5 = uStack_e8 + 1;
      pppppppiVar15 = local_fc;
      if (0xfff < uVar5) {
        pppppppiVar15 = (int *******)local_fc[-1];
        uVar5 = uStack_e8 + 0x24;
        if ((char *)0x1f < (char *)((int)local_fc + (-4 - (int)pppppppiVar15))) {
LAB_0085f5b2:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppiVar15,uVar5);
    }
    pppppppcVar11 = (char *******)&local_54;
    if (0xf < local_44._4_4_) {
      pppppppcVar11 = local_54;
    }
    pFVar8 = fopen((char *)pppppppcVar11,"r");
    if (pFVar8 != (FILE *)0x0) {
      fclose(pFVar8);
      pppppppcVar11 = local_54;
      *in_ECX = 0;
      in_ECX[4] = 0;
      in_ECX[5] = 0;
      local_54 = (char *******)((uint)local_54 & 0xffffff00);
      *in_ECX = (int)pppppppcVar11;
      in_ECX[1] = iStack_50;
      in_ECX[2] = iStack_4c;
      in_ECX[3] = iStack_48;
      *(undefined8 *)(in_ECX + 4) = local_44;
      local_44 = 0xf00000000;
      if (0xf < local_5c._4_4_) {
        uVar5 = local_5c._4_4_ + 1;
        pppppppcVar11 = local_6c;
        if (0xfff < uVar5) {
          pppppppcVar11 = (char *******)local_6c[-1];
          uVar5 = local_5c._4_4_ + 0x24;
          if ((char *)0x1f < (char *)((int)local_6c + (-4 - (int)pppppppcVar11))) goto LAB_0085fcb2;
        }
        FUN_00aef15c(pppppppcVar11,uVar5);
      }
      goto LAB_0085f41c;
    }
    local_bc = 0xf00000000;
    local_cc = 0;
    pcVar13 = &DAT_00c72e28;
    do {
      pcVar14 = pcVar13;
      pcVar13 = pcVar14 + 1;
    } while (*pcVar14 != '\0');
    FUN_0040ccd0(&DAT_00c72e28,pcVar14 + -0xc72e28);
    local_14._0_1_ = 9;
    pppppppcVar11 = (char *******)&local_54;
    if (0xf < local_44._4_4_) {
      pppppppcVar11 = local_54;
    }
    puVar10 = (undefined4 *)FUN_004997f0(pppppppcVar11,(undefined4)local_44);
    local_b4 = (char *******)*puVar10;
    uStack_b0 = puVar10[1];
    uStack_ac = puVar10[2];
    uStack_a8 = puVar10[3];
    uVar1 = *(undefined8 *)(puVar10 + 4);
    puVar10[4] = 0;
    puVar10[5] = 0xf;
    *(undefined1 *)puVar10 = 0;
    local_a4._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
    pppppppcVar11 = (char *******)&local_b4;
    if (0xf < local_a4._4_4_) {
      pppppppcVar11 = local_b4;
    }
    local_a4 = uVar1;
    pFVar8 = fopen((char *)pppppppcVar11,"r");
    if (pFVar8 != (FILE *)0x0) {
      fclose(pFVar8);
    }
    if (0xf < local_a4._4_4_) {
      uVar5 = local_a4._4_4_ + 1;
      pppppppcVar11 = local_b4;
      if (0xfff < uVar5) {
        pppppppcVar11 = (char *******)local_b4[-1];
        uVar5 = local_a4._4_4_ + 0x24;
        if ((char *)0x1f < (char *)((int)local_b4 + (-4 - (int)pppppppcVar11))) goto LAB_0085f7c0;
      }
      FUN_00aef15c(pppppppcVar11,uVar5);
    }
    local_14._0_1_ = 8;
    local_a4 = 0xf00000000;
    local_b4 = (char *******)((uint)local_b4 & 0xffffff00);
    if (0xf < local_bc._4_4_) {
      uVar6 = local_bc._4_4_ + 1;
      uVar5 = local_cc;
      if (0xfff < uVar6) {
        uVar5 = *(uint *)(local_cc - 4);
        uVar6 = local_bc._4_4_ + 0x24;
        if (0x1f < (local_cc - uVar5) - 4) {
LAB_0085f7c0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar5,uVar6);
    }
    if (pFVar8 != (FILE *)0x0) {
      FUN_00417100(&local_54);
      if (0xf < local_44._4_4_) {
        uVar5 = local_44._4_4_ + 1;
        pppppppcVar11 = local_54;
        if (0xfff < uVar5) {
          pppppppcVar11 = (char *******)local_54[-1];
          uVar5 = local_44._4_4_ + 0x24;
          if ((char *)0x1f < (char *)((int)local_54 + (-4 - (int)pppppppcVar11))) goto LAB_0085fcb2;
        }
        FUN_00aef15c(pppppppcVar11,uVar5);
      }
      local_44 = 0xf00000000;
      local_54 = (char *******)((uint)local_54 & 0xffffff00);
      if (0xf < local_5c._4_4_) {
        uVar5 = local_5c._4_4_ + 1;
        pppppppcVar11 = local_6c;
        if (0xfff < uVar5) {
          pppppppcVar11 = (char *******)local_6c[-1];
          uVar5 = local_5c._4_4_ + 0x24;
          if ((char *)0x1f < (char *)((int)local_6c + (-4 - (int)pppppppcVar11))) goto LAB_0085fcb2;
        }
        FUN_00aef15c(pppppppcVar11,uVar5);
      }
      goto LAB_0085f41c;
    }
    local_7c = 0x2065;
    local_70 = 0xf;
    local_74 = 0xb;
    local_84 = 0x6c6966206f6e090a;
    local_7a = 0x27;
    local_79 = 0;
    local_14._0_1_ = 10;
    pppppppcVar11 = (char *******)&local_6c;
    if (0xf < local_5c._4_4_) {
      pppppppcVar11 = local_6c;
    }
    puVar10 = (undefined4 *)FUN_004997f0(pppppppcVar11,(undefined4)local_5c);
    local_b4 = (char *******)*puVar10;
    uStack_b0 = puVar10[1];
    uStack_ac = puVar10[2];
    uStack_a8 = puVar10[3];
    local_a4 = *(undefined8 *)(puVar10 + 4);
    puVar10[4] = 0;
    puVar10[5] = 0xf;
    *(undefined1 *)puVar10 = 0;
    local_14._0_1_ = 0xb;
    puVar9 = (uint *)FUN_004997f0("\'\n\tno file \'",0xc);
    local_cc = *puVar9;
    uStack_c8 = puVar9[1];
    uStack_c4 = puVar9[2];
    uStack_c0 = puVar9[3];
    local_bc = *(undefined8 *)(puVar9 + 4);
    puVar9[4] = 0;
    puVar9[5] = 0xf;
    *(undefined1 *)puVar9 = 0;
    local_14._0_1_ = 0xc;
    pppppppcVar11 = (char *******)&local_54;
    if (0xf < local_44._4_4_) {
      pppppppcVar11 = local_54;
    }
    puVar9 = (uint *)FUN_004997f0(pppppppcVar11,(undefined4)local_44);
    local_9c = *puVar9;
    uStack_98 = puVar9[1];
    uStack_94 = puVar9[2];
    uStack_90 = puVar9[3];
    local_8c = *(undefined8 *)(puVar9 + 4);
    puVar9[4] = 0;
    puVar9[5] = 0xf;
    *(undefined1 *)puVar9 = 0;
    local_14._0_1_ = 0xd;
    piVar7 = (int *)FUN_004997f0(&DAT_00b6ea34,1);
    local_e4 = (undefined4 *******)*piVar7;
    iStack_e0 = piVar7[1];
    iStack_dc = piVar7[2];
    iStack_d8 = piVar7[3];
    local_d4 = *(undefined8 *)(piVar7 + 4);
    piVar7[4] = 0;
    piVar7[5] = 0xf;
    *(undefined1 *)piVar7 = 0;
    local_14._0_1_ = 0xf;
    if (0xf < local_8c._4_4_) {
      uVar6 = local_8c._4_4_ + 1;
      uVar5 = local_9c;
      if (0xfff < uVar6) {
        uVar5 = *(uint *)(local_9c - 4);
        uVar6 = local_8c._4_4_ + 0x24;
        if (0x1f < (local_9c - uVar5) - 4) goto LAB_0085fb38;
      }
      FUN_00aef15c(uVar5,uVar6);
    }
    local_8c = 0xf00000000;
    local_9c = local_9c & 0xffffff00;
    local_14._0_1_ = 0x10;
    if (0xf < local_bc._4_4_) {
      uVar6 = local_bc._4_4_ + 1;
      uVar5 = local_cc;
      if (0xfff < uVar6) {
        uVar5 = *(uint *)(local_cc - 4);
        uVar6 = local_bc._4_4_ + 0x24;
        if (0x1f < (local_cc - uVar5) - 4) goto LAB_0085fb38;
      }
      FUN_00aef15c(uVar5,uVar6);
    }
    local_bc = 0xf00000000;
    local_cc = local_cc & 0xffffff00;
    local_14._0_1_ = 0x11;
    if (0xf < local_a4._4_4_) {
      uVar5 = local_a4._4_4_ + 1;
      pppppppcVar11 = local_b4;
      if (0xfff < uVar5) {
        pppppppcVar11 = (char *******)local_b4[-1];
        uVar5 = local_a4._4_4_ + 0x24;
        if ((char *)0x1f < (char *)((int)local_b4 + (-4 - (int)pppppppcVar11))) goto LAB_0085fb38;
      }
      FUN_00aef15c(pppppppcVar11,uVar5);
    }
    local_a4 = 0xf00000000;
    local_b4 = (char *******)((uint)local_b4 & 0xffffff00);
    local_14._0_1_ = 0x12;
    if (0xf < local_70) {
      uVar5 = local_70 + 1;
      iVar17 = (int)local_84;
      if (0xfff < uVar5) {
        iVar17 = *(int *)((int)local_84 + -4);
        uVar5 = local_70 + 0x24;
        if (0x1f < ((int)local_84 - iVar17) - 4U) {
LAB_0085fb38:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar17,uVar5);
    }
    local_74 = 0;
    pppppppuVar12 = &local_e4;
    if (0xf < local_d4._4_4_) {
      pppppppuVar12 = local_e4;
    }
    local_70 = 0xf;
    local_84 = local_84 & 0xffffffffffffff00;
    lua_pushstring(in_EDX,pppppppuVar12);
    *in_ECX = 0;
    in_ECX[4] = 0;
    in_ECX[5] = 0xf;
    *(undefined1 *)in_ECX = 0;
    FUN_0040ccd0(&DAT_00b1a4ec,0);
    if (0xf < local_d4._4_4_) {
      uVar5 = local_d4._4_4_ + 1;
      pppppppuVar12 = local_e4;
      if (0xfff < uVar5) {
        pppppppuVar12 = (undefined4 *******)local_e4[-1];
        uVar5 = local_d4._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_e4 + (-4 - (int)pppppppuVar12))) goto LAB_0085fcb2;
      }
      FUN_00aef15c(pppppppuVar12,uVar5);
    }
    local_d4 = 0xf00000000;
    local_e4 = (undefined4 *******)((uint)local_e4 & 0xffffff00);
    if (0xf < local_44._4_4_) {
      uVar5 = local_44._4_4_ + 1;
      pppppppcVar11 = local_54;
      if (0xfff < uVar5) {
        pppppppcVar11 = (char *******)local_54[-1];
        uVar5 = local_44._4_4_ + 0x24;
        if ((char *)0x1f < (char *)((int)local_54 + (-4 - (int)pppppppcVar11))) goto LAB_0085fcb2;
      }
      FUN_00aef15c(pppppppcVar11,uVar5);
    }
    local_44 = 0xf00000000;
    local_54 = (char *******)((uint)local_54 & 0xffffff00);
    if (0xf < local_5c._4_4_) {
      uVar5 = local_5c._4_4_ + 1;
      pppppppcVar11 = local_6c;
      if (0xfff < uVar5) {
        pppppppcVar11 = (char *******)local_6c[-1];
        uVar5 = local_5c._4_4_ + 0x24;
        if ((char *)0x1f < (char *)((int)local_6c + (-4 - (int)pppppppcVar11))) goto LAB_0085fcb2;
      }
      FUN_00aef15c(pppppppcVar11,uVar5);
    }
    local_6c = (char *******)((uint)local_6c & 0xffffff00);
    if (uStack_28 < 0x10) {
      ExceptionList = local_1c;
      return;
    }
    uVar5 = uStack_28 + 1;
    pppppppiVar15 = local_3c[0];
    if (uVar5 < 0x1000) goto LAB_0085f458;
    pppppppiVar15 = (int *******)local_3c[0][-1];
    iVar17 = (int)local_3c[0] - (int)pppppppiVar15;
  }
  else {
    fclose(pFVar8);
    *in_ECX = 0;
    in_ECX[4] = 0;
    in_ECX[5] = 0;
    *in_ECX = (int)local_6c;
    in_ECX[1] = iStack_68;
    in_ECX[2] = iStack_64;
    in_ECX[3] = iStack_60;
    *(undefined8 *)(in_ECX + 4) = local_5c;
LAB_0085f41c:
    local_6c = (char *******)((uint)local_6c & 0xffffff00);
    if (uStack_28 < 0x10) {
      ExceptionList = local_1c;
      return;
    }
    uVar5 = uStack_28 + 1;
    pppppppiVar15 = local_3c[0];
    if (uVar5 < 0x1000) goto LAB_0085f458;
    pppppppiVar15 = (int *******)local_3c[0][-1];
    iVar17 = (int)local_3c[0] - (int)pppppppiVar15;
  }
  local_5c = 0xf00000000;
  uVar5 = uStack_28 + 0x24;
  if (0x1f < iVar17 - 4U) {
LAB_0085fcb2:
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
LAB_0085f458:
  local_5c = 0xf00000000;
  FUN_00aef15c(pppppppiVar15,uVar5);
  ExceptionList = local_1c;
  return;
}

