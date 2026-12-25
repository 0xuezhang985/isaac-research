/* Static decompiler output; not original source. Address 0x00431830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00431830(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_34;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af20f5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  cVar1 = FUN_007706e0(0x34,0);
  local_34 = "gfx/familiar/umbilical_baby/drfetus.png";
  if (cVar1 == '\0') {
    local_34 = (char *)0x0;
  }
  cVar1 = FUN_007706e0(0x105,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_007706e0(0x99,0);
    if (cVar1 == '\0') {
      cVar1 = FUN_007706e0(2,0);
      pcVar6 = "gfx/familiar/umbilical_baby/innereye.png";
      if (cVar1 == '\0') {
        pcVar6 = (char *)0x0;
      }
    }
    else {
      pcVar6 = "gfx/familiar/umbilical_baby/mutantspider.png";
    }
  }
  else {
    pcVar6 = "gfx/familiar/umbilical_baby/proptosis.png";
  }
  cVar1 = FUN_007706e0(0x18b,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_007706e0(0x14b,0);
    if (cVar1 == '\0') {
      cVar1 = FUN_007706e0(0x95,0);
      if (cVar1 == '\0') {
        cVar1 = FUN_007706e0(0xa9,0);
        pcVar7 = "gfx/familiar/umbilical_baby/polyphemus.png";
        if (cVar1 == '\0') {
          pcVar7 = "gfx/familiar/umbilical_baby/base.png";
        }
      }
      else {
        pcVar7 = "gfx/familiar/umbilical_baby/ipecac.png";
      }
    }
    else {
      pcVar7 = "gfx/familiar/umbilical_baby/godhead.png";
    }
  }
  else {
    pcVar7 = "gfx/familiar/umbilical_baby/techx.png";
  }
  cVar1 = FUN_007706e0(0x76,0);
  if (cVar1 != '\0') {
    pcVar7 = "gfx/familiar/umbilical_baby/brimstone.png";
    local_34 = "gfx/familiar/umbilical_baby/brimstone_horns.png";
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  pcVar3 = pcVar7;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
  local_8 = 0;
  FUN_0040bf30(0,local_2c);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar5 = local_18 + 1;
    iVar2 = local_2c[0];
    if (0xfff < uVar5) {
      iVar2 = *(int *)(local_2c[0] + -4);
      uVar5 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar2) - 4U) goto LAB_00431ba4;
    }
    FUN_00aef15c(iVar2,uVar5);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  pcVar3 = pcVar7;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
  local_8 = 1;
  FUN_0040bf30(1,local_2c);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar5 = local_18 + 1;
    iVar2 = local_2c[0];
    if (0xfff < uVar5) {
      iVar2 = *(int *)(local_2c[0] + -4);
      uVar5 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar2) - 4U) goto LAB_00431ba4;
    }
    FUN_00aef15c(iVar2,uVar5);
  }
  iVar2 = FUN_0040b220(3);
  *(bool *)(iVar2 + 0x74) = pcVar6 != (char *)0x0;
  if (pcVar6 != (char *)0x0) {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = 0;
    pcVar7 = pcVar6;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
    local_8 = 2;
    FUN_0040bf30(3,local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar5 = local_18 + 1;
      iVar2 = local_2c[0];
      if (0xfff < uVar5) {
        iVar2 = *(int *)(local_2c[0] + -4);
        uVar5 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar2) - 4U) goto LAB_00431ba4;
      }
      FUN_00aef15c(iVar2,uVar5);
    }
  }
  iVar2 = FUN_0040b220(4);
  *(bool *)(iVar2 + 0x74) = local_34 != (char *)0x0;
  uVar4 = extraout_ECX;
  if (local_34 != (char *)0x0) {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = 0;
    pcVar6 = local_34;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(local_34,(int)pcVar6 - (int)(local_34 + 1));
    local_8 = 3;
    FUN_0040bf30(4,local_2c);
    local_8 = 0xffffffff;
    uVar4 = extraout_ECX_00;
    if (0xf < local_18) {
      uVar5 = local_18 + 1;
      iVar2 = local_2c[0];
      if (0xfff < uVar5) {
        iVar2 = *(int *)(local_2c[0] + -4);
        uVar5 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar2) - 4U) {
LAB_00431ba4:
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar5);
      uVar4 = extraout_ECX_01;
    }
  }
  FUN_0040c000(uVar4);
  ExceptionList = local_10;
  return;
}

