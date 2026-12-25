/* Static decompiler output; not original source. Address 0x0042fba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0042fba0(void)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int in_ECX;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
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
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_24 = uVar5;
  local_54[0] = (char *)FUN_0040cf00(uVar5);
  local_44 = 0x15;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"gfx/OnlineEmotes.anm2",0x16);
  local_14 = 0;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar9 = local_40 + 1;
    pcVar8 = local_54[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_54[0] + -4);
      uVar9 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar5);
  local_2c = 0x15;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/OnlineEmotes.anm2",0x16);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar5);
  }
  pbVar3 = *(byte **)(in_ECX + 0x48);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  if (pbVar3 != (byte *)0x0) {
    pbVar6 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar6 = *(byte **)pbVar3;
    }
    pcVar8 = "Bubble";
    do {
      bVar2 = *pbVar6;
      bVar11 = bVar2 < (byte)*pcVar8;
      if (bVar2 != *pcVar8) {
LAB_0042fd77:
        uVar5 = -(uint)bVar11 | 1;
        goto LAB_0042fd7c;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar11 = bVar2 < (byte)pcVar8[1];
      if (bVar2 != pcVar8[1]) goto LAB_0042fd77;
      pbVar6 = pbVar6 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar2 != 0);
    uVar5 = 0;
LAB_0042fd7c:
    if ((uVar5 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x58) != '\0'))))
    goto LAB_0042fdb0;
  }
  cVar4 = FUN_0040a5d0("Bubble",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x58) = 1;
  }
LAB_0042fdb0:
  FUN_0040ccd0(&DAT_00b1cde4,2);
  FUN_0040ccd0(&DAT_00b1cddc,4);
  FUN_0040ccd0(&DAT_00b1cdf0,4);
  FUN_0040ccd0("Right",5);
  FUN_0040ccd0("Happy",5);
  FUN_0040ccd0(&DAT_00b1cdf8,3);
  FUN_0040ccd0("ThumbsUp",8);
  FUN_0040ccd0("ThumbsDown",10);
  FUN_0040ccd0("Heart",5);
  FUN_0040ccd0(&DAT_00b1ce1c,4);
  FUN_0040ccd0(&DAT_00b1ce30,4);
  FUN_0040ccd0(&DAT_00b1ce2c,3);
  FUN_0040ccd0("TintedRock",10);
  FUN_0040ccd0("Angel",5);
  FUN_0040ccd0("Devil",5);
  FUN_0040ccd0(&DAT_00b1ce4c,4);
  FUN_0040ccd0("RaiseHand",9);
  FUN_0040ccd0("QuestionMark",0xc);
  FUN_0040ccd0("Reset",5);
  FUN_0040ccd0(&DAT_00b1ce78,2);
  puVar7 = (undefined4 *)FUN_0040ccd0(&DAT_00b1ce88,6);
  if ((undefined4 *)(in_ECX + 0x4ac) != puVar7) {
    puVar1 = puVar7 + 4;
    if (0xf < (uint)puVar7[5]) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*puVar1);
  }
  puVar7 = (undefined4 *)(in_ECX + 0x4ac);
  piVar10 = (int *)(in_ECX + 0x494);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x4c0)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x4bc));
  }
  if ((int *)(in_ECX + 0x47c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x4a8)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x4a4));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x47c);
  piVar10 = (int *)(in_ECX + 0x464);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x490)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x48c));
  }
  if ((int *)(in_ECX + 0x44c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x478)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x474));
  }
  FUN_0040ccd0(&DAT_00b1ce84,3);
  puVar7 = (undefined4 *)FUN_0040ccd0(&DAT_00b1ce98,7);
  if ((undefined4 *)(in_ECX + 0x68c) != puVar7) {
    puVar1 = puVar7 + 4;
    if (0xf < (uint)puVar7[5]) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*puVar1);
  }
  puVar7 = (undefined4 *)(in_ECX + 0x68c);
  piVar10 = (int *)(in_ECX + 0x674);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x6a0)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x69c));
  }
  if ((int *)(in_ECX + 0x65c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x688)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x684));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x65c);
  piVar10 = (int *)(in_ECX + 0x644);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x670)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x66c));
  }
  if ((int *)(in_ECX + 0x62c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x658)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x654));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x62c);
  piVar10 = (int *)(in_ECX + 0x614);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x640)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x63c));
  }
  if ((int *)(in_ECX + 0x5fc) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x628)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x624));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x5fc);
  piVar10 = (int *)(in_ECX + 0x5e4);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x610)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x60c));
  }
  if ((int *)(in_ECX + 0x5cc) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x5f8)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x5f4));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x5cc);
  piVar10 = (int *)(in_ECX + 0x5b4);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x5e0)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x5dc));
  }
  if ((int *)(in_ECX + 0x59c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x5c8)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x5c4));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x59c);
  piVar10 = (int *)(in_ECX + 0x584);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x5b0)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x5ac));
  }
  if ((int *)(in_ECX + 0x56c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x598)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x594));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x56c);
  piVar10 = (int *)(in_ECX + 0x554);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x580)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x57c));
  }
  if ((int *)(in_ECX + 0x53c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x568)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x564));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x53c);
  piVar10 = (int *)(in_ECX + 0x524);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x550)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x54c));
  }
  if ((int *)(in_ECX + 0x50c) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x538)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x534));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x50c);
  piVar10 = (int *)(in_ECX + 0x4f4);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x520)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x51c));
  }
  if ((int *)(in_ECX + 0x4dc) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x508)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x504));
  }
  puVar7 = (undefined4 *)FUN_0040ccd0("Nicalis",7);
  if ((undefined4 *)(in_ECX + 0x794) != puVar7) {
    puVar1 = puVar7 + 4;
    if (0xf < (uint)puVar7[5]) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*puVar1);
  }
  puVar7 = (undefined4 *)(in_ECX + 0x794);
  piVar10 = (int *)(in_ECX + 0x77c);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x7a8)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x7a4));
  }
  if ((int *)(in_ECX + 0x764) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x790)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x78c));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x764);
  piVar10 = (int *)(in_ECX + 0x74c);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x778)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x774));
  }
  if ((int *)(in_ECX + 0x734) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x760)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x75c));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x734);
  piVar10 = (int *)(in_ECX + 0x71c);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x748)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x744));
  }
  if ((int *)(in_ECX + 0x704) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x730)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x72c));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x704);
  if ((undefined4 *)(in_ECX + 0x6ec) != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x718)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x714));
  }
  puVar7 = (undefined4 *)(in_ECX + 0x6ec);
  piVar10 = (int *)(in_ECX + 0x6d4);
  if (piVar10 != puVar7) {
    if (0xf < *(uint *)(in_ECX + 0x700)) {
      puVar7 = (undefined4 *)*puVar7;
    }
    FUN_0040ccd0(puVar7,*(undefined4 *)(in_ECX + 0x6fc));
  }
  if ((int *)(in_ECX + 0x6bc) != piVar10) {
    if (0xf < *(uint *)(in_ECX + 0x6e8)) {
      piVar10 = (int *)*piVar10;
    }
    FUN_0040ccd0(piVar10,*(undefined4 *)(in_ECX + 0x6e4));
  }
  ExceptionList = local_1c;
  return;
}

