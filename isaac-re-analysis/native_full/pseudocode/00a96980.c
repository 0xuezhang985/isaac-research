/* Static decompiler output; not original source. Address 0x00a96980 */

void FUN_00a96980(void)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  byte *pbVar6;
  uint local_10;
  
  bVar1 = *(byte *)(in_ECX + 0x124);
  if (bVar1 < 8) {
    iVar4 = -(uint)bVar1;
    local_10 = iVar4 + 8;
    if (*(code **)(in_ECX + 0x50) == (code *)0x0) goto LAB_00a96c8d;
    (**(code **)(in_ECX + 0x50))();
    *(undefined1 *)(in_ECX + 0x124) = 8;
    iVar3 = FUN_00a62e70(local_10);
    if (iVar3 != 0) {
      if ((bVar1 < 4) && (iVar4 = FUN_00a62e70(iVar4 + 4), iVar4 != 0)) {
        FUN_00a64610();
      }
      FUN_00a64610();
      goto LAB_00a96c8d;
    }
  }
  pcVar2 = *(code **)(in_ECX + 0x50);
  while (pcVar2 != (code *)0x0) {
    pbVar6 = (byte *)(in_ECX + 0x114);
    (*pcVar2)();
    *(undefined4 *)(in_ECX + 0x108) = 0;
    iVar4 = (((local_10 & 0xff) * 0x100 + (local_10 >> 8 & 0xff)) * 0x100 +
            (local_10 >> 0x10 & 0xff)) * 0x100 + (local_10 >> 0x18);
    if (*(code **)(in_ECX + 0x50) == (code *)0x0) break;
    (**(code **)(in_ECX + 0x50))();
    if ((*pbVar6 & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a96a8b;
    }
    else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a96a8b:
      if (pbVar6 == (byte *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar3 = 4;
        uVar5 = ~*(uint *)(in_ECX + 0x108);
        do {
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar1 ^ uVar5) & 0xff) * 4);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        uVar5 = ~uVar5;
      }
      *(uint *)(in_ECX + 0x108) = uVar5;
    }
    iVar3 = *(int *)(in_ECX + 0x114);
    if (iVar3 == DAT_00c129a0) {
      FUN_00ab00b0(iVar4);
    }
    else if (iVar3 == s_PLTE_00c12987._1_4_) {
      FUN_00ab0330(iVar4);
    }
    else if (iVar3 == DAT_00c12990) {
      FUN_00ab04d0(iVar4);
    }
    else {
      if (iVar3 == DAT_00c12998) {
        uVar5 = *(uint *)(in_ECX + 0x60);
        if ((uVar5 & 1) == 0) goto LAB_00a96c99;
        if ((*(char *)(in_ECX + 0x11e) != '\x03') || ((uVar5 & 2) != 0)) {
          *(int *)(in_ECX + 0x104) = iVar4;
          *(uint *)(in_ECX + 0x60) = uVar5 | 4;
          return;
        }
        goto LAB_00a96ca5;
      }
      if (iVar3 == DAT_00c12958) {
        FUN_00ab1540();
      }
      else if (iVar3 == DAT_00c12950) {
        FUN_00ab0830();
      }
      else if (iVar3 == DAT_00c12948) {
        FUN_00ab0540();
      }
      else if (iVar3 == DAT_00c12940) {
        FUN_00ab1740();
      }
      else if (iVar3 == DAT_00c12978) {
        FUN_00ab1a50();
      }
      else if (iVar3 == DAT_00c12970) {
        FUN_00ab1bc0();
      }
      else if (iVar3 == DAT_00c12968) {
        FUN_00ab18e0();
      }
      else if (iVar3 == DAT_00c12960) {
        FUN_00ab06d0();
      }
      else if (iVar3 == DAT_00c129c0) {
        FUN_00ab0fc0();
      }
      else if (iVar3 == DAT_00c129b8) {
        FUN_00ab2040();
      }
      else if (iVar3 == DAT_00c129b0) {
        FUN_00ab1ef0();
      }
      else if (iVar3 == DAT_00c129a8) {
        FUN_00ab1300();
      }
      else if (iVar3 == DAT_00c129c8) {
        FUN_00ab2140();
      }
      else {
        FUN_00ab2580(iVar4);
      }
    }
    pcVar2 = *(code **)(in_ECX + 0x50);
  }
LAB_00a96c8d:
  FUN_00a64610();
LAB_00a96c99:
  FUN_00a64610();
LAB_00a96ca5:
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

