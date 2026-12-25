/* Static decompiler output; not original source. Address 0x00838c30 */

void FUN_00838c30(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_stack_ffffffc8;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_10 [3];
  
  if (*(int *)(in_ECX + 0xc) == 1) {
    iVar3 = FUN_00839070();
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    goto LAB_00838e61;
  }
  pbVar4 = *(byte **)(in_ECX + 0x74);
  if (*(int *)(in_ECX + 0xc) == 2) {
    if ((pbVar4 != (byte *)0x0) && (*(char *)(in_ECX + 0x84) != '\0')) {
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar4 = *(byte **)pbVar4;
      }
      pcVar8 = "TurnOff";
      do {
        bVar1 = *pbVar4;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_00838ca0:
          uVar5 = -(uint)bVar10 | 1;
          goto LAB_00838ca5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_00838ca0;
        pbVar4 = pbVar4 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00838ca5:
      if (uVar5 == 0) goto LAB_00838e61;
    }
    FUN_0040a380("IdleOff",0);
    goto LAB_00838e61;
  }
  if ((pbVar4 == (byte *)0x0) || (*(char *)(in_ECX + 0x84) == '\0')) {
LAB_00838d09:
    FUN_0040a380("IdleOn",0);
  }
  else {
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pcVar8 = "TurnOn";
    do {
      bVar1 = *pbVar4;
      bVar10 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_00838d00:
        uVar5 = -(uint)bVar10 | 1;
        goto LAB_00838d05;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar10 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_00838d00;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00838d05:
    if (uVar5 != 0) goto LAB_00838d09;
  }
  iVar3 = FUN_00839070();
  if (iVar3 != 0) {
    uVar5 = *(uint *)(in_ECX + 0x24);
    local_10[0] = *(int *)(DAT_00c71678 + 0x18300);
    iVar9 = 0;
    iVar6 = *(int *)(local_10[0] + 0x10) * *(int *)(local_10[0] + 0xc);
    if (iVar6 != 2 && -1 < iVar6 + -2) {
      do {
        uVar5 = (int)(uVar5 + 1) % iVar6;
        if ((((uVar5 < 0x1c0) && (iVar2 = *(int *)(local_10[0] + 0x24 + uVar5 * 4), iVar2 != 0)) &&
            (*(int *)(iVar2 + 4) == 0x17)) && (*(int *)(iVar2 + 8) == *(int *)(in_ECX + 8))) {
          uVar12 = 1;
          uVar11 = 1;
          uVar7 = FUN_00709df0(local_10);
          FUN_007cd950(uVar7,uVar11,uVar12);
          uVar7 = FUN_00709df0(local_10);
          FUN_006fed60(uVar7,iVar3,4,0,0,in_stack_ffffffc8,0x42480000,DAT_00c79100,DAT_00c79104,
                       DAT_00c79108,DAT_00c7910c);
          if (*(int *)(iVar2 + 0xc) == 0) {
            *(undefined4 *)(iVar2 + 0xc) = 1;
          }
          goto LAB_00838e61;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar6 + -2);
    }
    iVar6 = *(int *)(local_10[0] + 8);
    if ((iVar6 == 0x19) || (iVar6 == 0x1a)) {
      iVar6 = FUN_007484c0((iVar6 == 0x19) + '\x19',0,in_ECX + 0x2c,1);
      if (-1 < iVar6) {
        FUN_006fd7c0(iVar6,0xffffffff,3,iVar3,0xffffffff);
        *(int *)(DAT_00c71678 + 0x1b85c) = *(int *)(in_ECX + 8) + 1;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xc) = 2;
    }
  }
LAB_00838e61:
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 999;
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  return;
}

