/* Static decompiler output; not original source. Address 0x007c36b0 */

void FUN_007c36b0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  char *pcVar7;
  bool bVar8;
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 0x1600) == 0x31) {
    FUN_007ad330(0x31,0);
  }
  else if (*(int *)(in_ECX + 0x1600) == 0x152) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x79) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x78);
    }
    FUN_0075d850(uVar2);
  }
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    iVar4 = *(int *)(in_ECX + 0x1220);
    if (iVar4 != *(int *)(in_ECX + 0x1224)) {
      do {
        if (*(char *)(iVar4 + 0x129) == '\0') {
          iVar4 = iVar4 + 0x130;
        }
        else {
          piVar3 = (int *)FUN_005cbd20(local_8,iVar4);
          iVar4 = *piVar3;
        }
      } while (iVar4 != *(int *)(in_ECX + 0x1224));
    }
    FUN_0075bf00();
  }
  if ((*(char *)(in_ECX + 0x1398) != '\0') || (*(char *)(in_ECX + 0x139a) != '\0')) {
    if ((*(int *)(in_ECX + 0x450) != 0) && (*(char *)(in_ECX + 0x460) != '\0')) {
      pbVar5 = *(byte **)(in_ECX + 0x450);
      if (pbVar5 == (byte *)0x0) {
        pbVar5 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      pcVar7 = "HideItem";
      do {
        bVar1 = *pbVar5;
        bVar8 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_007c37b3:
          uVar6 = -(uint)bVar8 | 1;
          goto LAB_007c37b8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar8 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_007c37b3;
        pbVar5 = pbVar5 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_007c37b8:
      if (uVar6 == 0) goto LAB_007c37d4;
    }
    if (*(int *)(in_ECX + 0x1600) == 0x25c) {
      FUN_007abe90("HideItem");
    }
  }
LAB_007c37d4:
  *(undefined4 *)(in_ECX + 0x1600) = 0;
  return;
}

