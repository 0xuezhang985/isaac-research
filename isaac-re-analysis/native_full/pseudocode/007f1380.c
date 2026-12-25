/* Static decompiler output; not original source. Address 0x007f1380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_007f1380(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  int *extraout_EDX;
  int *piVar10;
  uint uVar11;
  uint local_74 [4];
  uint local_64;
  undefined8 local_60;
  undefined8 local_58;
  char local_50 [8];
  undefined4 local_48;
  uint local_44;
  char *local_40 [2];
  int local_38;
  undefined8 uStack_34;
  uint uStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00b010d5;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar11 = *DAT_00c71678;
  local_74[0] = DAT_00c71678[1];
  local_74[2] = uVar11;
  local_74[3] = uVar11;
  local_64 = local_74[0];
  local_24 = uVar4;
  puVar2 = &stack0xfffffffc;
  if (DAT_00c71678[0x9961] == 0x2c) {
    local_64 = FUN_0074f690(DAT_00c71678[0x60c1]);
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  local_60 = CONCAT44(*(undefined4 *)(in_ECX + 8),(undefined4)local_60);
  local_74[0] = local_64;
  if (*(int *)(in_ECX + 0x1bb0) == 0x37) {
    uVar11 = 0x12;
    goto LAB_007f17bc;
  }
  iVar8 = DAT_00c71678[0x60c1];
  if (iVar8 == -8) {
    uVar11 = 0x1b;
    goto LAB_007f17bc;
  }
  if (iVar8 == -0x10) {
    uVar11 = 0xd;
    goto LAB_007f17bc;
  }
  if (iVar8 == -0x13) {
    uVar11 = 0x3d;
    goto LAB_007f17bc;
  }
  if (iVar8 == -0x14) {
    uVar11 = 0x3e;
    goto LAB_007f17bc;
  }
  switch(*(undefined4 *)(in_ECX + 8)) {
  case 2:
    uVar11 = 0x14;
    if (iVar8 == -0xd) {
      uVar11 = 0x17;
    }
    goto LAB_007f1670;
  case 3:
    uVar11 = 0x1a;
    break;
  default:
    piVar10 = DAT_00c71678;
    if (iVar8 == -0x11) {
      FUN_007523e0(local_74 + 2,local_74);
      local_74[3] = local_74[2];
      local_64 = local_74[0];
      piVar10 = extraout_EDX;
      uVar11 = local_74[2];
    }
    local_74[0] = local_64;
    if (piVar10[0x9961] == 0x2d) {
      local_38 = piVar10[0x60cb];
      uStack_2c = 7;
      uStack_34 = 0x700000002;
      if (uVar11 - 1 < 0xb) {
        iVar8 = FUN_007e9020(0xb);
        uVar11 = iVar8 + 1;
        local_74[3] = uVar11;
      }
      local_64 = FUN_007e9020(5);
      if (local_64 == 3) {
        local_64 = 4;
      }
    }
    local_74[2] = FUN_0082d030(0xffffffff,uVar4);
    if ((uVar11 == 0xc) && (iVar8 = **(int **)(*(int *)(in_ECX + 4) + 0x10), iVar8 != 0)) {
      local_74[2] = iVar8;
    }
    if (local_74[2] == 0x1a) {
      uStack_34 = 0x1500000001;
      local_38 = *(int *)(*(int *)(in_ECX + 4) + 0x58);
      uStack_2c = 0x14;
      iVar8 = FUN_007e9020(0x11);
      uVar11 = iVar8 + 1;
      goto LAB_007f1670;
    }
    if (local_74[2] == 0x23) {
      iVar8 = *(int *)(in_ECX + 4);
      uVar11 = *(uint *)(*(int *)(iVar8 + 0x10) + 0x10);
      if (uVar11 == 0) {
        uVar11 = 0x31;
      }
      else if (uVar11 == 2) {
        uVar11 = 0x33;
      }
      else {
        if (9 < uVar11) {
          uVar11 = *(uint *)(iVar8 + 0x44) >> 10 & 1 | 0x34;
          goto LAB_007f1670;
        }
        if (uVar11 == 3) {
          if ((*(uint *)(iVar8 + 0x44) >> 2 & 1) != 0) {
LAB_007f16cb:
            uVar11 = 0x36;
            break;
          }
        }
        else if (uVar11 == 9) goto LAB_007f16cb;
switchD_007f145f_caseD_1d:
        uVar11 = 0x32;
      }
      break;
    }
    uVar11 = DAT_00c71678[local_74[2] * 0x31 + 0x6274];
    if ((((local_74[2] == 0x18) || (local_74[2] == 0x19)) &&
        (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8) == 5)) &&
       (*(int *)(*(int *)(in_ECX + 4) + 8) == DAT_00c71678[0x60c5])) {
      uVar11 = 0x1c;
    }
    if (local_60._4_4_ == (int *)0x4) {
      if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 0xb & 1) != 0) goto switchD_007f145f_caseD_a;
    }
    else if ((local_60._4_4_ == (int *)0x5) &&
            (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10) == 0x5a)) {
      uVar11 = 10;
      break;
    }
    if (uVar11 != 0x21) goto LAB_007f1778;
    cVar3 = FUN_0074e9b0();
    if (cVar3 != '\0') {
      uVar11 = 0x27;
      break;
    }
    goto LAB_007f1679;
  case 7:
switchD_007f145f_caseD_7:
    uVar11 = 0x17;
    break;
  case 8:
    uVar11 = *(uint *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10);
LAB_007f1670:
    if (uVar11 == 0x21) {
LAB_007f1679:
      if ((*(int *)(in_ECX + 0x1bb0) == 0x4e) || (*(int *)(in_ECX + 0x1bb4) == 0x4e)) {
        uVar11 = 0x2a;
      }
      else if (*(int *)(*(int *)(in_ECX + 4) + 0xb4) < 1) {
        if ((*(byte *)(*(int *)(in_ECX + 4) + 0x58) & 1) == 0) {
          uVar11 = 0x28;
        }
      }
      else {
        uVar11 = 0x29;
      }
    }
    else {
LAB_007f1778:
      if (uVar11 == 0x22) {
        piVar10 = *(int **)(in_ECX + 4);
        if (*(int *)(piVar10[4] + 8) == 5) {
          if (*(int *)(piVar10[4] + 0x10) == 0x57) {
            uVar11 = 0x2b;
          }
        }
        else if ((piVar10[0x11] & 0x1000U) == 0) {
          if (((*(byte *)(piVar10 + 0x16) & 1) == 0) && (*piVar10 != DAT_00c71678[0x60b4])) {
            uVar11 = 0x2b;
          }
        }
        else {
          uVar11 = 0x2c;
        }
      }
    }
    break;
  case 9:
    uVar11 = 0x19;
    break;
  case 10:
  case 0xb:
  case 0xe:
  case 0x11:
  case 0x16:
switchD_007f145f_caseD_a:
    uVar11 = 0xe;
    break;
  case 0xc:
    uVar11 = 0x13;
    break;
  case 0xd:
    uVar11 = 0x1e;
    break;
  case 0xf:
    uVar11 = 0xf;
    break;
  case 0x10:
    switch(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10)) {
    case 1:
      uVar11 = 0x37;
      break;
    case 2:
    case 3:
      uVar11 = 0x38;
      break;
    case 4:
      uVar11 = 0x39;
      break;
    default:
      uVar11 = 0x1d;
    }
    break;
  case 0x12:
    uVar11 = 0x15;
    break;
  case 0x13:
    uVar11 = 0x16;
    break;
  case 0x14:
    uVar11 = 0x11;
    break;
  case 0x15:
    uVar11 = 0x18;
    break;
  case 0x18:
    uVar11 = 0x23;
    break;
  case 0x1b:
    iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10);
    if (iVar8 == 1) {
      uVar11 = 0x24;
    }
    else {
      if (iVar8 != 3) goto switchD_007f145f_caseD_7;
      uVar11 = 0x26;
    }
    break;
  case 0x1d:
    goto switchD_007f145f_caseD_1d;
  }
LAB_007f17bc:
  cVar3 = FUN_0074efd0();
  if ((cVar3 == '\0') || (DAT_00c71678[0x60c3] != 1)) {
LAB_007f187c:
    if (DAT_00c71678[0x60c3] != 2) goto LAB_007f17ef;
    iVar8 = *(int *)(in_ECX + 4);
    uVar11 = 0x3c;
    if (*(int *)(*(int *)(iVar8 + 0x10) + 0x10) == 0x21) {
      uVar11 = 0x35;
    }
  }
  else {
    if (uVar11 == 0x20) {
      uVar11 = 0x3a;
    }
    else {
      if (uVar11 != 0x2e) goto LAB_007f187c;
      uVar11 = 0x3b;
    }
LAB_007f17ef:
    iVar8 = *(int *)(in_ECX + 4);
  }
  uVar9 = *(undefined4 *)(iVar8 + 0x58);
  *(undefined4 *)(in_ECX + 0x6b00) = uVar9;
  *(undefined4 *)(in_ECX + 0x6af0) = uVar9;
  *(undefined8 *)(in_ECX + 0x6af4) = 0x900000005;
  *(undefined4 *)(in_ECX + 0x6afc) = 7;
  FUN_0093d960(uVar11,0);
  if (local_74[3] == 0xc) {
    iVar8 = **(int **)(*(int *)(in_ECX + 4) + 0x10);
    if ((DAT_00c71678 == (int *)0x0) || ((DAT_00c71678[0x9a72] != 2 && (DAT_00c71678[0x9a72] != 3)))
       ) {
      if (iVar8 == 0) goto LAB_007f1979;
      if (iVar8 == 0x23) {
        iVar5 = 0xd;
        goto LAB_007f1971;
      }
      if (iVar8 < 0x1b) {
        if (0xc < iVar8) {
          if (iVar8 == 0xd) {
            iVar5 = 9;
          }
          else {
            uVar4 = iVar8 - 0xe;
            if (uVar4 < 4) {
              iVar5 = (int)uVar4 / 2 + 10;
              uVar4 = uVar4 & 0x80000001;
              if ((int)uVar4 < 0) {
                uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
              }
              goto LAB_007f1961;
            }
            if (iVar8 != 0x1a) goto LAB_007f1979;
            iVar5 = 0xc;
          }
          goto LAB_007f1971;
        }
        uVar4 = (iVar8 + -1) % 3;
        iVar5 = ((iVar8 + -1) / 3) * 2 + 1;
      }
      else {
        iVar5 = ((int)(iVar8 - 0x1bU) / 2) * 2 + 1;
        uVar4 = iVar8 - 0x1bU & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
        uVar4 = uVar4 + 4;
      }
LAB_007f1961:
      if (iVar5 == 0) goto LAB_007f1979;
    }
    else {
      if (iVar8 == 0x18) {
        iVar5 = 6;
      }
      else {
        if (iVar8 != 0x19) {
          if (iVar8 < 0x1b) {
            if (0xc < iVar8) goto LAB_007f1979;
            uVar4 = (iVar8 + -1) % 3;
            iVar5 = (iVar8 + -1) / 3 + 1;
          }
          else {
            iVar5 = (iVar8 + -0x1b) / 2 + 1;
            uVar4 = (iVar8 + -0x1b) % 2 + 4;
          }
          goto LAB_007f1961;
        }
        iVar5 = 7;
      }
LAB_007f1971:
      uVar4 = 0;
    }
    local_74[3] = iVar5;
    local_64 = uVar4;
  }
LAB_007f1979:
  if ((*(int *)(in_ECX + 8) == 0x10) || (uVar11 == 0x12)) {
    FUN_00993840();
    uVar9 = extraout_ECX_02;
    if (uVar11 != 0x12) goto LAB_007f1a86;
  }
  else {
    local_44 = 0xf;
    local_48 = 0xc;
    local_58 = 0x73726579616c7866;
    builtin_strncpy(local_50,".xml",5);
    local_14 = 0;
    puVar6 = (undefined4 *)FUN_008f5ad0(local_40,&local_58);
    local_14._0_1_ = 1;
    if (0xf < (uint)puVar6[5]) {
      puVar6 = (undefined4 *)*puVar6;
    }
    FUN_00990a40(puVar6,local_74[3],local_64);
    local_14 = (uint)local_14._1_3_ << 8;
    uVar9 = extraout_ECX;
    if (0xf < uStack_2c) {
      uVar4 = uStack_2c + 1;
      pcVar7 = local_40[0];
      if (0xfff < uVar4) {
        pcVar7 = *(char **)(local_40[0] + -4);
        uVar4 = uStack_2c + 0x24;
        if ((char *)0x1f < local_40[0] + (-4 - (int)pcVar7)) goto LAB_007f1a64;
      }
      FUN_00aef15c(pcVar7,uVar4);
      uVar9 = extraout_ECX_00;
    }
    local_14 = -1;
    uStack_34 = uStack_34 & 0xffffffff;
    uStack_2c = 0xf;
    local_40[0] = (char *)((uint)local_40[0] & 0xffffff00);
    if (0xf < local_44) {
      uVar4 = local_44 + 1;
      iVar8 = (int)local_58;
      if (0xfff < uVar4) {
        iVar8 = *(int *)((int)local_58 + -4);
        uVar4 = local_44 + 0x24;
        if (0x1f < ((int)local_58 - iVar8) - 4U) {
LAB_007f1a64:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar4);
      uVar9 = extraout_ECX_01;
    }
LAB_007f1a86:
    if (uVar11 != 0x1c) goto LAB_007f1c03;
  }
  uStack_34 = uStack_34 & 0xffffffff;
  uStack_2c = 0xf;
  local_40[0] = (char *)0x0;
  local_40[0] = (char *)FUN_0040cf00();
  uStack_34 = CONCAT44(0x1b,(undefined4)uStack_34);
  uStack_2c = 0x1f;
  builtin_strncpy(local_40[0],"gfx/Effect_SatanRadial.anm2",0x1c);
  local_14 = 2;
  FUN_0040bd50(local_40,0);
  local_14 = -1;
  uVar9 = extraout_ECX_03;
  if (0xf < uStack_2c) {
    uVar4 = uStack_2c + 1;
    pcVar7 = local_40[0];
    if (0xfff < uVar4) {
      pcVar7 = *(char **)(local_40[0] + -4);
      uVar4 = uStack_2c + 0x24;
      if ((char *)0x1f < local_40[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar4);
    uVar9 = extraout_ECX_04;
  }
  if (uVar11 == 0x1c) {
    pcVar7 = (char *)FUN_0040cf00();
    local_48 = 0x1f;
    local_44 = 0x1f;
    local_58 = CONCAT44(local_58._4_4_,pcVar7);
    builtin_strncpy(pcVar7,"gfx/satan_radial_ultragreed.png",0x20);
    local_14 = 3;
    FUN_0040bf30(0,&local_58);
    local_14 = -1;
    uVar9 = extraout_ECX_05;
    if (0xf < local_44) {
      uVar11 = local_44 + 1;
      iVar8 = (int)local_58;
      if (0xfff < uVar11) {
        iVar8 = *(int *)((int)local_58 + -4);
        uVar11 = local_44 + 0x24;
        if (0x1f < ((int)local_58 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar11);
      uVar9 = extraout_ECX_06;
    }
  }
  FUN_0040c000(uVar9);
  uVar9 = extraout_ECX_07;
LAB_007f1c03:
  FUN_00709150(uVar9);
  iVar8 = *(int *)(in_ECX + 0x1d18) * 0x13c;
  if ((*(char *)(in_ECX + 0x1d90 + iVar8) == '\0') && (0 < *(int *)(in_ECX + 0x1d80 + iVar8))) {
    iVar8 = *(int *)(in_ECX + 0x1d18);
    if ((iVar8 == 0x34) || (iVar8 == 0x35)) {
      if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10) == 10) {
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_closet_L.png");
        local_14 = 4;
        FUN_008283d0(uVar9);
        local_14 = 5;
      }
      else {
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_closet_R.png");
        local_14 = 6;
        FUN_008283d0(uVar9);
        local_14 = 7;
      }
      if (((local_60._4_4_ != (int *)0x0) &&
          (cVar3 = (**(code **)(*local_60._4_4_ + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(&local_60);
      }
      local_14 = -1;
    }
    else {
      switch(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48)) {
      default:
        if (iVar8 == 0xb) {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_utero.png");
          local_14 = 8;
        }
        else {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading.png");
          local_14 = 9;
        }
        break;
      case 2:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_ih.png");
        local_14 = 0x15;
        break;
      case 3:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_iv.png");
        local_14 = 0x14;
        break;
      case 4:
        if (iVar8 == 0xb) {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_1x2_utero.png");
          local_14 = 0xc;
        }
        else {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_1x2.png");
          local_14 = 0xd;
        }
        break;
      case 5:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_iiv.png");
        local_14 = 0x16;
        break;
      case 6:
        if (iVar8 == 0xb) {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_2x1_utero.png");
          local_14 = 10;
        }
        else {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_2x1.png");
          local_14 = 0xb;
        }
        break;
      case 7:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_iih.png");
        local_14 = 0x17;
        break;
      case 8:
        if (iVar8 == 0xb) {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_2x2_utero.png");
          local_14 = 0xe;
        }
        else {
          uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_2x2.png");
          local_14 = 0xf;
        }
        break;
      case 9:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_ltl.png");
        local_14 = 0x10;
        break;
      case 10:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_ltr.png");
        local_14 = 0x11;
        break;
      case 0xb:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_lbl.png");
        local_14 = 0x12;
        break;
      case 0xc:
        uVar9 = FUN_009588a0(&local_60,"gfx/backdrop/shading_lbr.png");
        local_14 = 0x13;
      }
      FUN_008283d0(uVar9);
      local_14 = -1;
      FUN_0040c440();
    }
  }
  if (DAT_00c797bc != (int *)0x0) {
    local_60 = 0;
    FUN_006856c0(&local_60);
    puVar6 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar6 + 1) != (byte *)0x0) {
      *(byte *)(puVar6 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar6 = DAT_00c79948;
    FUN_00a18300(DAT_00c797ec,0);
    FUN_00a18230();
    local_38 = DAT_00c79900;
    uStack_34._0_4_ = DAT_00c79904;
    uStack_34._4_4_ = DAT_00c79908;
    uStack_2c = DAT_00c7990c;
    local_60._4_4_ = (int *)DAT_00c79910;
    DAT_00c79900 = 0;
    DAT_00c79904 = 1;
    DAT_00c79908 = 0;
    DAT_00c7990c = 1;
    DAT_00c79910 = 0;
    pcVar1 = *(code **)(*DAT_00c797bc + 0x20);
    FUN_00a0f550(0xffffffff);
    local_74[2] = 0;
    local_74[1] = 0;
    (*pcVar1)(local_74 + 1,extraout_ECX_08);
    DAT_00c79900 = local_38;
    DAT_00c79904 = (undefined4)uStack_34;
    DAT_00c79908 = uStack_34._4_4_;
    DAT_00c7990c = uStack_2c;
    DAT_00c79910 = local_60._4_4_;
    FUN_00a19180(1);
    FUN_006836c0();
  }
  ExceptionList = local_1c;
  return;
}

