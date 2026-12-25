/* Static decompiler output; not original source. Address 0x008cb820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cb820(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  int in_ECX;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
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
  puStack_18 = &LAB_00af1f85;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00(local_24);
  local_44 = 0x25;
  local_40 = 0x2f;
  builtin_strncpy(local_54[0],"gfx/ui/main menu/CreateLobbyMenu.anm2",0x26);
  local_14 = 0;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    pcVar6 = local_54[0];
    if (0xfff < uVar7) {
      pcVar6 = *(char **)(local_54[0] + -4);
      uVar7 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar6)) {
LAB_008cb904:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar7);
  }
  pbVar2 = *(byte **)(in_ECX + 0x34);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar5 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar10 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_008cb950:
        uVar7 = -(uint)bVar10 | 1;
        goto LAB_008cb955;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar10 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_008cb950;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008cb955:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x44) != '\0'))))
    goto LAB_008cb984;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
LAB_008cb984:
  iVar9 = 0;
  iVar8 = in_ECX + 0x229;
  do {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x26;
    local_28 = 0x2f;
    builtin_strncpy(local_3c[0],"gfx/ui/main menu/CreateLobbyBoxes.anm2",0x27);
    local_14 = 1;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar7 = local_28 + 1;
      pcVar6 = local_3c[0];
      if (0xfff < uVar7) {
        pcVar6 = *(char **)(local_3c[0] + -4);
        uVar7 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) goto LAB_008cb904;
      }
      FUN_00aef15c(pcVar6,uVar7);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
    *(undefined2 *)(iVar8 + -1) = 0;
    *(undefined4 *)(iVar8 + 3) = 0;
    *(undefined4 *)(iVar8 + 7) = 0;
    FUN_008cd670(iVar9);
    iVar9 = iVar9 + 1;
    iVar8 = iVar8 + 0x120;
    if (5 < iVar9) {
      FUN_008cc5e0();
      *(undefined4 *)(in_ECX + 0x7dc) = *param_1;
      *(undefined4 *)(in_ECX + 0x7e0) = param_1[1];
      *(undefined4 *)(in_ECX + 0x7d8) = 0;
      *(undefined4 *)(in_ECX + 0x7f0) = 0;
      *(undefined1 *)(in_ECX + 0x7e4) = 0;
      *(undefined1 *)(in_ECX + 0x228) = 1;
      *(undefined4 *)(in_ECX + 0x22c) = 7;
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

