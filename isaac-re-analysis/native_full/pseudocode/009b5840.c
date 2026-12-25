/* Static decompiler output; not original source. Address 0x009b5840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009b5840(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  undefined1 local_50 [4];
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  puStack_18 = &LAB_00b0e62d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_48 = 0;
  local_44 = 0;
  local_24 = uVar4;
  FUN_009b2150(&local_48,1);
  FUN_008d2ca0(uVar4);
  FUN_00424ef0(1);
  *in_ECX = 0;
  in_ECX[2] = 2;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0x515) = 0;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x17;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/PauseScreen.anm2",0x18);
  local_14 = 0;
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
  pbVar2 = (byte *)in_ECX[0xe7];
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar8 = "Diary";
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_009b5bd0:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_009b5bd5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_009b5bd0;
      pbVar5 = pbVar5 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_009b5bd5:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xeb) != '\0'))))
    goto LAB_009b5c01;
  }
  cVar3 = FUN_0040a5d0("Diary",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xeb) = 1;
  }
LAB_009b5c01:
  iVar9 = 0;
  do {
    iVar6 = FUN_0040b220(iVar9);
    iVar9 = iVar9 + 1;
    *(undefined1 *)(iVar6 + 0x74) = 0;
  } while (iVar9 < 7);
  iVar9 = FUN_0040b220(6);
  *(undefined1 *)(iVar9 + 0x74) = 1;
  uVar7 = FUN_009588a0(local_50,"gfx/ui/menu_mystuff.png");
  local_14 = 4;
  FUN_0040c3b0(uVar7);
  local_14 = 5;
  if (local_4c != (int *)0x0) {
    cVar3 = (**(code **)(*local_4c + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_50);
    }
  }
  local_14 = 0xffffffff;
  FUN_008378e0(1);
  FUN_008d0fd0();
  ExceptionList = local_1c;
  return;
}

