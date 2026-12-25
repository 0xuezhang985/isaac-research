/* Static decompiler output; not original source. Address 0x00558fe0 */

int FUN_00558fe0(char param_1)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *in_ECX;
  char *pcVar9;
  int in_EDX;
  bool bVar10;
  undefined4 in_XMM2_Da;
  int *local_14;
  undefined4 local_10;
  undefined4 *local_c;
  
  local_10 = in_XMM2_Da;
  local_c = in_ECX;
  uVar5 = FUN_006eef60();
  iVar6 = FUN_006fe410(0x328,0,in_ECX,&DAT_00c7b640,in_EDX,param_1,uVar5,0);
  if (in_EDX != 0) {
    piVar1 = (int *)(iVar6 + 0x3bc);
    if (*(int *)(iVar6 + 0x3bc) != 0) {
      local_14 = piVar1;
      FUN_004cf210(&local_14);
    }
    *piVar1 = in_EDX;
    FUN_004cdcf0(piVar1);
  }
  *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfffffffb;
  *(undefined4 *)(iVar6 + 0xbb0) = local_10;
  *(undefined4 *)(iVar6 + 0xbb4) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
  if (param_1 == '\0') {
    *(undefined4 *)(iVar6 + 0xb64) = 6;
    pbVar3 = *(byte **)(iVar6 + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar7 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar7 = *(byte **)pbVar3;
      }
      pcVar9 = "UnderwaterSpawn";
      do {
        bVar2 = *pbVar7;
        bVar10 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_00559170:
          uVar8 = -(uint)bVar10 | 1;
          goto LAB_00559175;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar10 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_00559170;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
LAB_00559175:
      if (uVar8 == 0) {
        if (pbVar3[0x34] == 0) {
          return iVar6;
        }
        if (*(char *)(iVar6 + 0x8c) != '\0') {
          return iVar6;
        }
      }
    }
    cVar4 = FUN_0040a5d0("UnderwaterSpawn",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar6 + 0x8c) = 1;
    }
    return iVar6;
  }
  *(undefined4 *)(iVar6 + 0xb64) = 7;
  pbVar3 = *(byte **)(iVar6 + 0x7c);
  if (pbVar3 != (byte *)0x0) {
    pbVar7 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar7 = *(byte **)pbVar3;
    }
    pcVar9 = "UnderwaterAttack";
    do {
      bVar2 = *pbVar7;
      bVar10 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_005590d0:
        uVar8 = -(uint)bVar10 | 1;
        goto LAB_005590d5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar10 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_005590d0;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_005590d5:
    if ((uVar8 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(iVar6 + 0x8c) != '\0'))))
    goto LAB_00559108;
  }
  cVar4 = FUN_0040a5d0("UnderwaterAttack",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar6 + 0x8c) = 1;
  }
LAB_00559108:
  *(undefined4 *)(iVar6 + 0x334) = *local_c;
  *(undefined4 *)(iVar6 + 0x338) = local_c[1];
  *(undefined4 *)(iVar6 + 0xba4) = 0;
  return iVar6;
}

