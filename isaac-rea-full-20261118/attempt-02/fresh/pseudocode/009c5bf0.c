/* Static decompiler output; not original source. Address 0x009c5bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009c5bf0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *in_ECX;
  char *pcVar6;
  byte *pbVar7;
  bool bVar8;
  undefined8 local_50;
  undefined **local_48;
  undefined1 local_44 [4];
  int *local_40;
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
  puStack_18 = &LAB_00b0eee5;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_50 = 0;
  local_24 = uVar4;
  FUN_00a282c0(&local_50);
  local_14 = 0;
  FUN_00a288a0(local_44);
  local_48 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_14 = 1;
  if (((local_40 != (int *)0x0) && (cVar3 = (**(code **)(*local_40 + 0xc))(uVar4), cVar3 != '\0'))
     && (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(local_44);
  }
  local_14 = 0xffffffff;
  FUN_008370f0();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"resources/gfx/ui/LoadingSpinner.anm2",0x25);
  local_14 = 2;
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
  pbVar2 = (byte *)in_ECX[0x5d];
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_009c5da0:
        uVar4 = -(uint)bVar8 | 1;
        goto LAB_009c5da5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_009c5da0;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_009c5da5:
    if (uVar4 == 0) {
      if (pbVar2[0x34] == 0) {
        ExceptionList = local_1c;
        return;
      }
      if (*(char *)(in_ECX + 0x61) != '\0') {
        ExceptionList = local_1c;
        return;
      }
    }
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x61) = 1;
  }
  ExceptionList = local_1c;
  return;
}

