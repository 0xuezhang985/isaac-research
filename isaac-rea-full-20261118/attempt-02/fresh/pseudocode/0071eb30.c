/* Static decompiler output; not original source. Address 0x0071eb30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0071eb30(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  int in_ECX;
  char *pcVar7;
  bool bVar8;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af18ad;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0xc) = 1;
  *(undefined4 *)(in_ECX + 0x154) = 0xffffffff;
  if (*(int *)(in_ECX + 4) == 0x1c) {
    pbVar2 = *(byte **)(in_ECX + 0x74);
    if (pbVar2 != (byte *)0x0) {
      pbVar4 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      pcVar7 = "UnsummonPayment";
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_0071ebb0:
          uVar5 = -(uint)bVar8 | 1;
          goto LAB_0071ebb5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_0071ebb0;
        pbVar4 = pbVar4 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0071ebb5:
      if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
      goto LAB_0071ecaa;
    }
    pcVar7 = "UnsummonPayment";
  }
  else {
    cVar3 = FUN_0071df80(local_18);
    pbVar2 = *(byte **)(in_ECX + 0x74);
    if (cVar3 == '\0') {
      if (pbVar2 != (byte *)0x0) {
        pbVar4 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar4 = *(byte **)pbVar2;
        }
        pcVar7 = "Unsummon";
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < (byte)*pcVar7;
          if (bVar1 != *pcVar7) {
LAB_0071ec72:
            uVar5 = -(uint)bVar8 | 1;
            goto LAB_0071ec77;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < (byte)pcVar7[1];
          if (bVar1 != pcVar7[1]) goto LAB_0071ec72;
          pbVar4 = pbVar4 + 2;
          pcVar7 = pcVar7 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0071ec77:
        if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
        goto LAB_0071ecaa;
      }
      pcVar7 = "Unsummon";
    }
    else {
      if (pbVar2 != (byte *)0x0) {
        pbVar4 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar4 = *(byte **)pbVar2;
        }
        pcVar7 = "UnsummonWomb";
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < (byte)*pcVar7;
          if (bVar1 != *pcVar7) {
LAB_0071ec20:
            uVar5 = -(uint)bVar8 | 1;
            goto LAB_0071ec25;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < (byte)pcVar7[1];
          if (bVar1 != pcVar7[1]) goto LAB_0071ec20;
          pbVar4 = pbVar4 + 2;
          pcVar7 = pcVar7 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0071ec25:
        if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
        goto LAB_0071ecaa;
      }
      pcVar7 = "UnsummonWomb";
    }
  }
  cVar3 = FUN_0040a5d0(pcVar7,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x84) = 1;
  }
LAB_0071ecaa:
  if (param_1 != '\0') {
    if (*(int *)(in_ECX + 0x74) == 0) {
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (undefined4 ****)0x0;
    }
    else {
      FUN_0040cf50(*(int *)(in_ECX + 0x74));
    }
    local_8 = 0;
    ppppuVar6 = local_30;
    if (0xf < local_1c) {
      ppppuVar6 = (undefined4 ****)local_30[0];
    }
    cVar3 = FUN_0040a5d0(ppppuVar6,1);
    if ((cVar3 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) {
      FUN_00408e00();
      if (*(int *)(in_ECX + 0x74) != 0) {
        *(undefined1 *)(in_ECX + 0x84) = 0;
      }
    }
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
      uVar5 = local_1c + 1;
      ppppuVar6 = (undefined4 ****)local_30[0];
      if (0xfff < uVar5) {
        ppppuVar6 = (undefined4 ****)local_30[0][-1];
        uVar5 = local_1c + 0x24;
        if (0x1f < (uint)((int)local_30[0] + (-4 - (int)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar6,uVar5);
    }
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    if (*(int *)(in_ECX + 0x74) != 0) {
      FUN_00408d00(*(int *)(*(int *)(in_ECX + 0x74) + 0x30) + -1);
    }
  }
  ExceptionList = local_10;
  return;
}

