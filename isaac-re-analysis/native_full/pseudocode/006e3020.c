/* Static decompiler output; not original source. Address 0x006e3020 */

void FUN_006e3020(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  bool bVar6;
  
  if ((((*(int *)(in_ECX + 0x2c) == 0x14) && (*(int *)(in_ECX + 0x30) == 1)) &&
      (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x8c) != '\0')) {
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar2 = *(byte **)pbVar2;
    }
    pcVar5 = "Appear";
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_006e3070:
        uVar3 = -(uint)bVar6 | 1;
        goto LAB_006e3075;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_006e3070;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_006e3075:
    if (uVar3 == 0) {
      iVar4 = FUN_0040a780();
      if (iVar4 == 0) {
        FUN_0040a380("AppearFast",0);
      }
    }
  }
  return;
}

