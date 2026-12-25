/* Static decompiler output; not original source. Address 0x009ec2b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ec2b0(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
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
  puStack_18 = &LAB_00b0fd1d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar4;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/StatsMenu.anm2",0x20);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar7) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar7 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_009ec3a1:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar7);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/achievement/achievements.anm2",0x25);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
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
  local_58 = 0;
  puVar8 = (undefined4 *)(in_ECX + 0xc90);
  do {
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (char *)0x0;
    local_54[0] = (char *)FUN_0040cf00();
    local_44 = 0x2b;
    local_40 = 0x2f;
    builtin_strncpy(local_54[0],"gfx/ui/main menu/SecretsMenuComponents.anm2",0x2c);
    local_14 = 2;
    FUN_0040bd50(local_54,1);
    local_14 = 0xffffffff;
    if (0xf < local_40) {
      uVar4 = local_40 + 1;
      pcVar6 = local_54[0];
      if (0xfff < uVar4) {
        pcVar6 = *(char **)(local_54[0] + -4);
        uVar4 = local_40 + 0x24;
        if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar6)) goto LAB_009ec3a1;
      }
      FUN_00aef15c(pcVar6,uVar4);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
    if (local_58 < 9) {
      pbVar2 = (byte *)*puVar8;
      if (pbVar2 != (byte *)0x0) {
        pbVar5 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar5 = *(byte **)pbVar2;
        }
        pcVar6 = "Icon1Unlocked";
        do {
          bVar1 = *pbVar5;
          bVar9 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_009ec580:
            uVar4 = -(uint)bVar9 | 1;
            goto LAB_009ec585;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar9 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_009ec580;
          pbVar5 = pbVar5 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_009ec585:
        if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(puVar8 + 4) != '\0'))))
        goto LAB_009ec5b5;
      }
      cVar3 = FUN_0040a5d0("Icon1Unlocked",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(puVar8 + 4) = 1;
      }
    }
LAB_009ec5b5:
    local_58 = local_58 + 1;
    puVar8 = puVar8 + 0x45;
    if (10 < local_58) {
      *(undefined4 *)(in_ECX + 0x14) = *param_1;
      *(undefined4 *)(in_ECX + 0x18) = param_1[1];
      FUN_009ed3c0();
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

