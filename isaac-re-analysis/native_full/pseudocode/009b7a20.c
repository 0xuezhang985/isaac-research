/* Static decompiler output; not original source. Address 0x009b7a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009b7a20(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined1 local_60 [4];
  int *local_5c;
  int local_58;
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
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0e735;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_58 = in_ECX;
  local_24 = uVar4;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x17;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/PauseScreen.anm2",0x18);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x1d;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/PauseScreen_small.anm2",0x1e);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1c;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/PauseScreenStats.anm2",0x1d);
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  FUN_008378e0(1);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x18;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/Death Screen.anm2",0x19);
  local_14 = 3;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  pbVar2 = *(byte **)(in_ECX + 0x39c);
  if (pbVar2 == (byte *)0x0) {
LAB_009b7d75:
    cVar3 = FUN_0040a5d0("Diary",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x3ac) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar8 = "Diary";
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_009b7d62:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_009b7d67;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_009b7d62;
      pbVar5 = pbVar5 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_009b7d67:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x3ac) == '\0'))))
    goto LAB_009b7d75;
  }
  iVar10 = 0;
  do {
    iVar6 = FUN_0040b220(iVar10);
    iVar10 = iVar10 + 1;
    *(undefined1 *)(iVar6 + 0x74) = 0;
  } while (iVar10 < 7);
  iVar10 = FUN_0040b220(6);
  *(undefined1 *)(iVar10 + 0x74) = 1;
  uVar7 = FUN_009588a0(local_60,"gfx/ui/menu_mystuff.png");
  iVar10 = local_58;
  local_14 = 4;
  FUN_0040c3b0(uVar7);
  local_14 = 5;
  if (local_5c != (int *)0x0) {
    cVar3 = (**(code **)(*local_5c + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_60);
    }
  }
  local_14 = 0xffffffff;
  FUN_009b22a0();
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00();
  local_44 = 0x18;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"gfx/ui/Death Screen.anm2",0x19);
  local_14 = 6;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar4 = local_40 + 1;
    pcVar8 = local_54[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_54[0] + -4);
      uVar4 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  pbVar2 = *(byte **)(iVar10 + 0xc84);
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar8 = "Diary";
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_009b7f03:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_009b7f08;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_009b7f03;
      pbVar5 = pbVar5 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_009b7f08:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(iVar10 + 0xc94) != '\0'))))
    goto LAB_009b7f34;
  }
  cVar3 = FUN_0040a5d0("Diary",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar10 + 0xc94) = 1;
  }
LAB_009b7f34:
  uVar4 = 0;
  if (*(int *)(local_58 + 0xcd0) != 0) {
    do {
      iVar10 = FUN_0040b220(uVar4);
      uVar4 = uVar4 + 1;
      *(undefined1 *)(iVar10 + 0x74) = 0;
    } while (uVar4 < *(uint *)(local_58 + 0xcd0));
  }
  iVar10 = FUN_0040b430("Items");
  *(undefined1 *)(iVar10 + 0x74) = 1;
  ExceptionList = local_1c;
  return;
}

