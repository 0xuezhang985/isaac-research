/* Static decompiler output; not original source. Address 0x007bf490 */

uint FUN_007bf490(void)

{
  byte bVar1;
  byte *pbVar2;
  int in_ECX;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  
  pbVar2 = *(byte **)(in_ECX + 0x450);
  if (pbVar2 == (byte *)0x0) {
    pbVar2 = &DAT_00b1a4ec;
  }
  else if (0xf < *(uint *)(pbVar2 + 0x14)) {
    pbVar2 = *(byte **)pbVar2;
  }
  pcVar5 = "Pickup";
  pbVar3 = pbVar2;
  do {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_007bf4d1:
      uVar4 = -(uint)bVar6 | 1;
      goto LAB_007bf4d6;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_007bf4d1;
    pbVar3 = pbVar3 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  uVar4 = 0;
LAB_007bf4d6:
  if (uVar4 != 0) {
    pcVar5 = "Pickup_Online";
    pbVar3 = pbVar2;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_007bf505:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_007bf50a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_007bf505;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_007bf50a:
    if (uVar4 != 0) {
      pcVar5 = "LiftItem";
      pbVar3 = pbVar2;
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < (byte)*pcVar5;
        if (bVar1 != *pcVar5) {
LAB_007bf540:
          uVar4 = -(uint)bVar6 | 1;
          goto LAB_007bf545;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < (byte)pcVar5[1];
        if (bVar1 != pcVar5[1]) goto LAB_007bf540;
        pbVar3 = pbVar3 + 2;
        pcVar5 = pcVar5 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_007bf545:
      if (uVar4 != 0) {
        pcVar5 = "HideItem";
        pbVar3 = pbVar2;
        do {
          bVar1 = *pbVar3;
          bVar6 = bVar1 < (byte)*pcVar5;
          if (bVar1 != *pcVar5) {
LAB_007bf570:
            uVar4 = -(uint)bVar6 | 1;
            goto LAB_007bf575;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar6 = bVar1 < (byte)pcVar5[1];
          if (bVar1 != pcVar5[1]) goto LAB_007bf570;
          pbVar3 = pbVar3 + 2;
          pcVar5 = pcVar5 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_007bf575:
        if (uVar4 != 0) {
          pcVar5 = "UseItem";
          do {
            bVar1 = *pbVar2;
            bVar6 = bVar1 < (byte)*pcVar5;
            if (bVar1 != *pcVar5) {
LAB_007bf5a0:
              uVar4 = -(uint)bVar6 | 1;
              goto LAB_007bf5a5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar6 = bVar1 < (byte)pcVar5[1];
            if (bVar1 != pcVar5[1]) goto LAB_007bf5a0;
            pbVar2 = pbVar2 + 2;
            pcVar5 = pcVar5 + 2;
          } while (bVar1 != 0);
          uVar4 = 0;
LAB_007bf5a5:
          pbVar2 = (byte *)0x0;
          if (uVar4 != 0) {
            return uVar4 & 0xffffff00;
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)pbVar2 >> 8),1);
}

