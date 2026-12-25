/* Static decompiler output; not original source. Address 0x008e77a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e77a0(uint *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  uint *in_ECX;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  ulonglong uVar15;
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
  puStack_18 = &LAB_00b06cf5;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar7;
  local_3c[0] = (char *)FUN_0040cf00(uVar7);
  local_2c = 0x21;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/OnlineLobby.anm2",0x22);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar11) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
LAB_008e787b:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar11);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  if (in_ECX[0x11] != 0) {
    if (*(int *)(in_ECX[0x10] + 0x80) < 0xd) {
      FUN_00a112c0(0x10,"LayerId out of bounds\n");
      if (*(int *)(in_ECX[0x10] + 0x80) < 0xd) goto LAB_008e7919;
    }
    uVar11 = in_ECX[0x11];
    iVar2 = *(int *)(uVar11 + 0x68);
    if (((uVar11 == 0) || (iVar2 < 0)) || (*(int *)(uVar11 + 0x1c) <= iVar2)) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x12] + iVar2 * 4) = 0;
    FUN_00408b90(iVar2);
  }
LAB_008e7919:
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar7);
  local_2c = 0x21;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/OnlineLobby.anm2",0x22);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar7) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar7 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar7);
  }
  local_58 = 0;
  puVar13 = in_ECX + 0x56;
  do {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x21;
    local_28 = 0x2f;
    builtin_strncpy(local_3c[0],"gfx/ui/main menu/OnlineLobby.anm2",0x22);
    local_14 = 2;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar7 = local_28 + 1;
      pcVar9 = local_3c[0];
      if (0xfff < uVar7) {
        pcVar9 = *(char **)(local_3c[0] + -4);
        uVar7 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) goto LAB_008e787b;
      }
      FUN_00aef15c(pcVar9,uVar7);
    }
    pbVar3 = (byte *)*puVar13;
    if (pbVar3 == (byte *)0x0) {
LAB_008e7ac3:
      cVar6 = FUN_0040a5d0("PlayerInfo",1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(puVar13 + 4) = 1;
      }
    }
    else {
      pbVar8 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar8 = *(byte **)pbVar3;
      }
      pcVar9 = "PlayerInfo";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_008e7ab0:
          uVar7 = -(uint)bVar14 | 1;
          goto LAB_008e7ab5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_008e7ab0;
        pbVar8 = pbVar8 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_008e7ab5:
      if ((uVar7 != 0) || ((pbVar3[0x34] != 0 && ((char)puVar13[4] == '\0')))) goto LAB_008e7ac3;
    }
    puVar13 = puVar13 + 0x45;
    local_58 = local_58 + 1;
  } while (local_58 < 3);
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00();
  local_44 = 0x1d;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"gfx/ui/stage/eden_b_head.anm2",0x1e);
  local_14 = 3;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    pcVar9 = local_54[0];
    if (0xfff < uVar7) {
      pcVar9 = *(char **)(local_54[0] + -4);
      uVar7 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar7);
  }
  pbVar3 = (byte *)in_ECX[0x16a];
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
  if (pbVar3 != (byte *)0x0) {
    pbVar8 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar8 = *(byte **)pbVar3;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar8;
      bVar14 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_008e7c00:
        uVar7 = -(uint)bVar14 | 1;
        goto LAB_008e7c05;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar14 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_008e7c00;
      pbVar8 = pbVar8 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008e7c05:
    if ((uVar7 == 0) && ((pbVar3[0x34] == 0 || ((char)in_ECX[0x16e] != '\0')))) goto LAB_008e7c31;
  }
  cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x16e) = 1;
  }
LAB_008e7c31:
  FUN_008e9ac0();
  in_ECX[2] = *param_1;
  in_ECX[3] = param_1[1];
  uVar15 = FUN_00a68490();
  uVar11 = (uint)(uVar15 >> 0x20);
  lVar4 = (uVar15 & 0xffffffff) * 0x431bde82;
  lVar5 = (ulonglong)uVar11 * 0xd7b634db + ((uVar15 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar12 = (uint)((ulonglong)lVar5 >> 0x20);
  uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar5);
  lVar4 = (ulonglong)uVar11 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar12,uVar7),uVar12 + uVar7);
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  *in_ECX = (uint)lVar4 >> 0x12 | uVar7 * 0x4000;
  in_ECX[1] = uVar7 >> 0x12;
  ExceptionList = local_1c;
  return;
}

