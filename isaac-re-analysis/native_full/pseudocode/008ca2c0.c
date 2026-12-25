/* Static decompiler output; not original source. Address 0x008ca2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ca2c0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  undefined1 *in_ECX;
  byte *pbVar5;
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
  puStack_18 = &LAB_00af1f85;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00(local_24);
  local_44 = 0x15;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"gfx/ui/DeedsMenu.anm2",0x16);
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
LAB_008ca399:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar7);
  }
  pbVar2 = *(byte **)(in_ECX + 0x38);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar5 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar9 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_008ca3e0:
        uVar7 = -(uint)bVar9 | 1;
        goto LAB_008ca3e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar9 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_008ca3e0;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008ca3e5:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (in_ECX[0x48] != '\0')))) goto LAB_008ca419;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    in_ECX[0x48] = 1;
  }
LAB_008ca419:
  if (in_ECX[0x10d] != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  local_58 = 0;
  puVar8 = (undefined4 *)(in_ECX + 0x14c);
  do {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x15;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/DeedsMenu.anm2",0x16);
    local_14 = 1;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar7 = local_28 + 1;
      pcVar6 = local_3c[0];
      if (0xfff < uVar7) {
        pcVar6 = *(char **)(local_3c[0] + -4);
        uVar7 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) goto LAB_008ca399;
      }
      FUN_00aef15c(pcVar6,uVar7);
    }
    pbVar2 = (byte *)*puVar8;
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
    if (pbVar2 == (byte *)0x0) {
LAB_008ca543:
      cVar3 = FUN_0040a5d0("PlayerCharacter",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(puVar8 + 4) = 1;
      }
    }
    else {
      pbVar4 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      pcVar6 = "PlayerCharacter";
      do {
        bVar1 = *pbVar4;
        bVar9 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_008ca530:
          uVar7 = -(uint)bVar9 | 1;
          goto LAB_008ca535;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar9 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_008ca530;
        pbVar4 = pbVar4 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_008ca535:
      if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(puVar8 + 4) == '\0'))))
      goto LAB_008ca543;
    }
    if (*(char *)((int)puVar8 + 0xd5) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    puVar8 = puVar8 + 0x45;
    local_58 = local_58 + 1;
    if (3 < local_58) {
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

