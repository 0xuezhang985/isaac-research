/* Static decompiler output; not original source. Address 0x008c6240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008c6240(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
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
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_24 = uVar4;
  local_54[0] = (char *)FUN_0040cf00(uVar4);
  local_44 = 0x22;
  local_40 = 0x2f;
  builtin_strncpy(local_54[0],"gfx/ui/main menu/BestiaryMenu.anm2",0x23);
  local_14 = 0;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar8 = local_40 + 1;
    pcVar7 = local_54[0];
    if (0xfff < uVar8) {
      pcVar7 = *(char **)(local_54[0] + -4);
      uVar8 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar8);
  }
  pbVar2 = *(byte **)(in_ECX + 0x3c);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar6 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar9 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_008c6365:
        uVar8 = -(uint)bVar9 | 1;
        goto LAB_008c636a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar9 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_008c6365;
      pbVar5 = pbVar5 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_008c636a:
    if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x4c) != '\0'))))
    goto LAB_008c6396;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x4c) = 1;
  }
LAB_008c6396:
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x18;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/Death Screen.anm2",0x19);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar7 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar7 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar4);
  }
  pbVar2 = *(byte **)(in_ECX + 0x150);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar7 = "Diary";
    do {
      bVar1 = *pbVar5;
      bVar9 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_008c6487:
        uVar4 = -(uint)bVar9 | 1;
        goto LAB_008c648c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar9 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_008c6487;
      pbVar5 = pbVar5 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_008c648c:
    if (uVar4 == 0) {
      if (pbVar2[0x34] == 0) {
        ExceptionList = local_1c;
        return;
      }
      if (*(char *)(in_ECX + 0x160) != '\0') {
        ExceptionList = local_1c;
        return;
      }
    }
  }
  cVar3 = FUN_0040a5d0("Diary",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x160) = 1;
  }
  ExceptionList = local_1c;
  return;
}

