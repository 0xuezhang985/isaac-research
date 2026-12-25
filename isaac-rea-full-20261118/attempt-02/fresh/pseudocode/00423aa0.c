/* Static decompiler output; not original source. Address 0x00423aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00423aa0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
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
  puStack_18 = &LAB_00af18ad;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar8 = 0;
  local_24 = uVar4;
  do {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00(uVar4);
    local_2c = 0x1e;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/ButtonPromptWidget.anm2",0x1f);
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
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar6,uVar7);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 2);
  pbVar2 = *(byte **)(in_ECX + 0x34);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar6 = "LeftPrompt";
    do {
      bVar1 = *pbVar5;
      bVar9 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_00423bee:
        uVar4 = -(uint)bVar9 | 1;
        goto LAB_00423bf3;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar9 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_00423bee;
      pbVar5 = pbVar5 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00423bf3:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x44) != '\0'))))
    goto LAB_00423c1f;
  }
  cVar3 = FUN_0040a5d0("LeftPrompt",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
LAB_00423c1f:
  pbVar2 = *(byte **)(in_ECX + 0x164);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar6 = "RightPrompt";
    do {
      bVar1 = *pbVar5;
      bVar9 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_00423c58:
        uVar4 = -(uint)bVar9 | 1;
        goto LAB_00423c5d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar9 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_00423c58;
      pbVar5 = pbVar5 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00423c5d:
    if (uVar4 == 0) {
      if (pbVar2[0x34] == 0) {
        ExceptionList = local_1c;
        return;
      }
      if (*(char *)(in_ECX + 0x174) != '\0') {
        ExceptionList = local_1c;
        return;
      }
    }
  }
  cVar3 = FUN_0040a5d0("RightPrompt",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x174) = 1;
  }
  ExceptionList = local_1c;
  return;
}

