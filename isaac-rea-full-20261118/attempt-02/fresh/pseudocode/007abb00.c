/* Static decompiler output; not original source. Address 0x007abb00 */

void FUN_007abb00(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  char *pcVar7;
  bool bVar8;
  
  FUN_00407f10();
  iVar4 = FUN_00694fb0(5,0x46,param_1);
  if (iVar4 == 0) goto LAB_007abbd4;
  FUN_0040bd50(iVar4 + 0x74,1);
  pbVar2 = *(byte **)(in_ECX + 0x102c);
  if (pbVar2 == (byte *)0x0) {
LAB_007abb93:
    cVar3 = FUN_0040a5d0("Sparkle",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x103c) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar7 = "Sparkle";
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_007abb80:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_007abb85;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_007abb80;
      pbVar5 = pbVar5 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_007abb85:
    if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x103c) == '\0'))))
    goto LAB_007abb93;
  }
  cVar3 = FUN_0040aaf0(&DAT_00b6b338,1);
  if ((cVar3 != '\0') && (*(int *)(in_ECX + 0x104c) != 0)) {
    FUN_00408e00();
  }
LAB_007abbd4:
  *(undefined4 *)(in_ECX + 0x108c) = 0;
  *(undefined4 *)(in_ECX + 0x1090) = 0xc1400000;
  FUN_007abe90(param_2);
  return;
}

