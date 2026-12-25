/* Static decompiler output; not original source. Address 0x00568a90 */

void FUN_00568a90(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  bool bVar9;
  
  FUN_00568980(0);
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  *(undefined4 *)(iVar3 + 0x7214) = 0x14;
  *(undefined4 *)(iVar3 + 0x7218) = 6;
  pbVar4 = *(byte **)(in_ECX + 0x7c);
  if (pbVar4 != (byte *)0x0) {
    pbVar6 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar6 = *(byte **)pbVar4;
    }
    pcVar8 = "Transition";
    do {
      bVar2 = *pbVar6;
      bVar9 = bVar2 < (byte)*pcVar8;
      if (bVar2 != *pcVar8) {
LAB_00568af7:
        uVar7 = -(uint)bVar9 | 1;
        goto LAB_00568afc;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar9 = bVar2 < (byte)pcVar8[1];
      if (bVar2 != pcVar8[1]) goto LAB_00568af7;
      pbVar6 = pbVar6 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar2 != 0);
    uVar7 = 0;
LAB_00568afc:
    if ((uVar7 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_00568b2f;
  }
  cVar5 = FUN_0040a5d0("Transition",1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_00568b2f:
  uVar7 = 0;
  if (*(int *)(in_ECX + 0xc00) != 0) {
    do {
      uVar1 = *(int *)(in_ECX + 0xbfc) + uVar7;
      iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                               (uVar1 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4) + (uVar1 & 3) * 4);
      if ((iVar3 != 0) &&
         (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar3 + 0x28) == 1)) ||
          (*(int *)(iVar3 + 0x28) - 10U < 0x3de)))) {
        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined1 *)(iVar3 + 0x173) = 0;
        *(undefined4 *)(iVar3 + 0x188) = 0;
        *(undefined4 *)(iVar3 + 0x380) = 0x3727c5ac;
        *(undefined4 *)(iVar3 + 0xb64) = 0x10;
        *(undefined1 *)(iVar3 + 0x3b0) = 1;
        FUN_006ae630();
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) | 0x11;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(in_ECX + 0xc00));
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x173) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x380) = 0x3727c5ac;
  *(undefined4 *)(in_ECX + 0xb64) = 0x10;
  *(undefined4 *)(in_ECX + 0xbc0) = 0;
  *(undefined1 *)(in_ECX + 0x3b0) = 1;
  FUN_006ae630();
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x11;
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  FUN_00956780();
  FUN_0092dc30(0x26a,0x3f800000,2,0,0x3f800000,0);
  return;
}

