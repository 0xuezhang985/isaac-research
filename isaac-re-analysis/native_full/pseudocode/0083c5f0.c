/* Static decompiler output; not original source. Address 0x0083c5f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0083c5f0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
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
  puStack_18 = &LAB_00b0288d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"font/TeamMeatEx/TeamMeatEx12.fnt",0x21);
  local_14 = 0;
  FUN_009efb60(local_3c);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar7) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar7 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar7);
  }
  *(undefined4 *)(in_ECX + 0x3ec) = 0x3f666666;
  FUN_00407f10();
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00(uVar4);
  local_44 = 0x1b;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"gfx/ui/ui_charge_icons.anm2",0x1c);
  local_14 = 1;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar4 = local_40 + 1;
    pcVar6 = local_54[0];
    if (0xfff < uVar4) {
      pcVar6 = *(char **)(local_54[0] + -4);
      uVar4 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar6)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar4);
  }
  pbVar2 = *(byte **)(in_ECX + 0x158);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar6 = "ChargeIcon";
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_0083c7c0:
        uVar4 = -(uint)bVar8 | 1;
        goto LAB_0083c7c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_0083c7c0;
      pbVar5 = pbVar5 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0083c7c5:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x168) != '\0'))))
    goto LAB_0083c7f1;
  }
  cVar3 = FUN_0040a5d0("ChargeIcon",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x168) = 1;
  }
LAB_0083c7f1:
  local_2c = 0;
  local_28 = 0xf;
  *(undefined4 *)(in_ECX + 0x260) = 0x40800000;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x19;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/minimap_icons.anm2",0x1a);
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar4);
  }
  ExceptionList = local_1c;
  return;
}

