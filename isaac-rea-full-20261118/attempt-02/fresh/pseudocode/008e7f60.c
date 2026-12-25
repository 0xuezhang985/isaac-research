/* Static decompiler output; not original source. Address 0x008e7f60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e7f60(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  byte *pbVar6;
  int in_ECX;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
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
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af79f5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00(local_24);
  local_44 = 0x21;
  local_40 = 0x2f;
  builtin_strncpy(local_54[0],"gfx/ui/main menu/OnlineLobby.anm2",0x22);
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
LAB_008e803b:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar8);
  }
  FUN_008ed090();
  if (*(int *)(in_ECX + 0x44) != 0) {
    if (*(int *)(*(int *)(in_ECX + 0x40) + 0x80) < 0xd) {
      FUN_00a112c0(0x10,"LayerId out of bounds\n");
      if (*(int *)(*(int *)(in_ECX + 0x40) + 0x80) < 0xd) goto LAB_008e80ce;
    }
    iVar2 = *(int *)(in_ECX + 0x44);
    iVar3 = *(int *)(iVar2 + 0x68);
    if (((iVar2 == 0) || (iVar3 < 0)) || (*(int *)(iVar2 + 0x1c) <= iVar3)) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x48) + iVar3 * 4) = 0;
    FUN_00408b90(iVar3);
  }
LAB_008e80ce:
  local_58 = 0;
  puVar9 = (undefined4 *)(in_ECX + 0x158);
  do {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x21;
    local_28 = 0x2f;
    builtin_strncpy(local_3c[0],"gfx/ui/main menu/OnlineLobby.anm2",0x22);
    local_14 = 1;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      pcVar7 = local_3c[0];
      if (0xfff < uVar8) {
        pcVar7 = *(char **)(local_3c[0] + -4);
        uVar8 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar7)) goto LAB_008e803b;
      }
      FUN_00aef15c(pcVar7,uVar8);
    }
    pbVar4 = (byte *)*puVar9;
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
    if (pbVar4 == (byte *)0x0) {
LAB_008e81e3:
      cVar5 = FUN_0040a5d0("PlayerInfo",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(puVar9 + 4) = 1;
      }
    }
    else {
      pbVar6 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar6 = *(byte **)pbVar4;
      }
      pcVar7 = "PlayerInfo";
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_008e81d0:
          uVar8 = -(uint)bVar10 | 1;
          goto LAB_008e81d5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_008e81d0;
        pbVar6 = pbVar6 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_008e81d5:
      if ((uVar8 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(puVar9 + 4) == '\0'))))
      goto LAB_008e81e3;
    }
    puVar9 = puVar9 + 0x45;
    local_58 = local_58 + 1;
    if (2 < local_58) {
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

