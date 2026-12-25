/* Static decompiler output; not original source. Address 0x009a1a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a1a30(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_ac [8];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  int local_80;
  undefined1 local_7c [4];
  int *local_78;
  undefined1 local_74 [4];
  int *local_70;
  uint local_6c [4];
  undefined4 local_5c;
  uint local_58;
  char *local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0db25;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(char *)(in_ECX + 0x54cd) == '\0') {
    local_80 = in_ECX;
    local_54[0] = (char *)FUN_0040cf00(local_24);
    local_44 = 0x12;
    local_40 = 0x1f;
    builtin_strncpy(local_54[0],"font/MPlus_12b.fnt",0x13);
    local_14 = 0;
    puVar3 = (undefined4 *)FUN_008f5ad0(local_3c,local_54);
    local_14._0_1_ = 1;
    if (0xf < (uint)puVar3[5]) {
      puVar3 = (undefined4 *)*puVar3;
    }
    FUN_00a1a730(puVar3,0);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) goto LAB_009a1b64;
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      pcVar5 = local_54[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_54[0] + -4);
        uVar6 = local_40 + 0x24;
        if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar5)) {
LAB_009a1b64:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_54[0] = (char *)FUN_0040cf00();
    local_44 = 0x12;
    local_40 = 0x1f;
    builtin_strncpy(local_54[0],"font/KR_Font14.fnt",0x13);
    local_14 = 2;
    puVar3 = (undefined4 *)FUN_008f5ad0(local_6c,local_54);
    local_14._0_1_ = 3;
    if (0xf < (uint)puVar3[5]) {
      puVar3 = (undefined4 *)*puVar3;
    }
    FUN_00a1a730(puVar3,0);
    local_14 = CONCAT31(local_14._1_3_,2);
    if (0xf < local_58) {
      uVar7 = local_58 + 1;
      uVar6 = local_6c[0];
      if (0xfff < uVar7) {
        uVar6 = *(uint *)(local_6c[0] - 4);
        uVar7 = local_58 + 0x24;
        if (0x1f < (local_6c[0] - uVar6) - 4) goto LAB_009a1c55;
      }
      FUN_00aef15c(uVar6,uVar7);
    }
    local_14 = 0xffffffff;
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = local_6c[0] & 0xffffff00;
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      pcVar5 = local_54[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_54[0] + -4);
        uVar6 = local_40 + 0x24;
        if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar5)) {
LAB_009a1c55:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x15;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/ui_hearts.anm2",0x16);
    local_14 = 4;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x16;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/hudpickups.anm2",0x17);
    local_14 = 5;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x18;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/ui_chargebar.anm2",0x19);
    local_14 = 6;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x1e;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/ui_chargebar_small.anm2",0x1f);
    local_14 = 7;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x19;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/ui_cardspills.anm2",0x1a);
    local_14 = 8;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x14;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/hudstats.anm2",0x15);
    local_14 = 9;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
    local_8c = 0;
    uStack_88 = 0;
    local_84 = 0;
    if ((undefined4 *)(in_ECX + 0x541c) != local_ac) {
      *(undefined4 *)(in_ECX + 0x542c) = 0;
      *(undefined4 *)(in_ECX + 0x5430) = 0;
      *(undefined4 *)(in_ECX + 0x5434) = 0;
      *(undefined4 *)(in_ECX + 0x5438) = 0;
      *(undefined8 *)(in_ECX + 0x543c) = 0;
      *(undefined4 *)(in_ECX + 0x541c) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x5420) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x5424) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x5428) = 0x3f000000;
      *(undefined4 *)(in_ECX + 0x5444) = 0;
    }
    uVar4 = FUN_009588a0(local_74,"gfx/ui/ui_bosshealthbar.png");
    local_14 = 10;
    FUN_0040c3b0(uVar4);
    local_14 = 0xb;
    if (local_70 != (int *)0x0) {
      cVar2 = (**(code **)(*local_70 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_74);
      }
    }
    local_14 = 0xffffffff;
    uVar4 = FUN_009588a0(local_7c,"gfx/ui/ui_bosshealthbar_mini.png");
    local_14 = 0xc;
    FUN_0040c3b0(uVar4);
    local_14 = 0xd;
    if (local_78 != (int *)0x0) {
      cVar2 = (**(code **)(*local_78 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_7c);
      }
    }
    local_14 = 0xffffffff;
    uVar4 = FUN_009588a0(local_74,"gfx/ui/ui_bosshealthbar_static.png");
    local_14 = 0xe;
    FUN_0040c3b0(uVar4);
    local_14 = 0xf;
    if (local_70 != (int *)0x0) {
      cVar2 = (**(code **)(*local_70 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_74);
      }
    }
    local_14 = 0xffffffff;
    uVar4 = FUN_009588a0(local_7c,"gfx/ui/ui_bosshealthbar_stone.png");
    local_14 = 0x10;
    FUN_0040c3b0(uVar4);
    local_14 = 0x11;
    if (local_78 != (int *)0x0) {
      cVar2 = (**(code **)(*local_78 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_7c);
      }
    }
    local_14 = 0xffffffff;
    uVar4 = FUN_009588a0(local_74,"gfx/ui/ui_bosshealthbar_rush.png");
    local_14 = 0x12;
    FUN_0040c3b0(uVar4);
    local_14 = 0x13;
    if (local_70 != (int *)0x0) {
      cVar2 = (**(code **)(*local_70 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_74);
      }
    }
    local_14 = 0xffffffff;
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x1b;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/ui_FortunePaper.anm2",0x1c);
    local_14 = 0x14;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    FUN_0040ccd0("gfx/ui/coop menu.anm2",0x15);
    local_14 = 0x15;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    FUN_0040a380(&DAT_00b6767c,0);
    FUN_0040a940("Arrows",0);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    FUN_0040ccd0("gfx/ui/ui_inventory.anm2",0x18);
    local_14 = 0x16;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    FUN_0040ccd0("gfx/ui/ui_crafting.anm2",0x17);
    local_14 = 0x17;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    FUN_0040ccd0("gfx/ui/ui_poops.anm2",0x14);
    local_14 = 0x18;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_008407a0();
    iVar8 = 6;
    do {
      FUN_008407a0();
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    iVar8 = 4;
    do {
      FUN_008407a0();
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar4 = FUN_009588a0(local_7c,"gfx/Spidermod_Healthbar.png");
    local_14 = 0x19;
    FUN_0040c3b0(uVar4);
    local_14 = 0x1a;
    if (local_78 != (int *)0x0) {
      cVar2 = (**(code **)(*local_78 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_7c);
      }
    }
    local_14 = 0xffffffff;
    FUN_00a0f550(0);
    uVar4 = FUN_00a11f30(local_7c,400,0x80,"Fortune Text Surface",extraout_ECX);
    local_14 = 0x1b;
    FUN_007090c0(uVar4);
    local_14 = 0x1c;
    if (local_78 != (int *)0x0) {
      cVar2 = (**(code **)(*local_78 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_7c);
      }
    }
    local_14 = 0xffffffff;
    uVar4 = FUN_009588a0(local_74,"gfx/ui/coop menu.png");
    local_14 = 0x1d;
    FUN_0040c3b0(uVar4);
    local_14 = 0x1e;
    if (local_70 != (int *)0x0) {
      cVar2 = (**(code **)(*local_70 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_74);
      }
    }
    local_14 = 0xffffffff;
    piVar1 = *(int **)(local_80 + 0x592c);
    if ((piVar1[0xc] != 1) || (piVar1[0xd] != 1)) {
      (**(code **)(*piVar1 + 0x44))(1,1);
      piVar1[0xc] = 1;
      piVar1[0xd] = 1;
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (char *)0x0;
    FUN_0040ccd0("gfx/ui/hudstats2.anm2",0x15);
    local_14 = 0x1f;
    FUN_0040bd50(local_54,1);
    local_14 = 0xffffffff;
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      pcVar5 = local_54[0];
      if (0xfff < uVar6) {
        pcVar5 = *(char **)(local_54[0] + -4);
        uVar6 = local_40 + 0x24;
        if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar6);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
    cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if ((cVar2 != '\0') && (*(int *)(local_80 + 23000) != 0)) {
      FUN_00408e00();
      if (*(int *)(local_80 + 23000) != 0) {
        *(undefined1 *)(local_80 + 0x59e8) = 0;
      }
    }
    *(undefined1 *)(local_80 + 0x54cd) = 1;
  }
  ExceptionList = local_1c;
  return;
}

