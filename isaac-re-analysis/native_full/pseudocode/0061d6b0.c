/* Static decompiler output; not original source. Address 0x0061d6b0 */

void FUN_0061d6b0(void)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int *in_ECX;
  char *pcVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float local_10;
  float local_c;
  
  if ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0) {
    uVar4 = 0;
    do {
      iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x724 + uVar4 * 4);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == 5)) {
        if ((char)in_ECX[0x35d] != '\0') {
          FUN_0062d7e0();
        }
        pbVar7 = (byte *)in_ECX[0x1f];
        if (pbVar7 == (byte *)0x0) goto LAB_0061d7bc;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar6 = &DAT_00b1bc54;
        goto LAB_0061d784;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
  }
  if ((char)in_ECX[0x35d] == '\0') {
    FUN_0062db20();
  }
  iVar5 = FUN_0040b220(0);
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  pbVar7 = (byte *)in_ECX[0x1f];
  if (pbVar7 != (byte *)0x0) {
    pbVar6 = pbVar7;
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar6 = *(byte **)pbVar7;
    }
    pcVar9 = "Float";
    do {
      bVar2 = *pbVar6;
      bVar10 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_0061d9bd:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_0061d9c2;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar10 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_0061d9bd;
      pbVar6 = pbVar6 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_0061d9c2:
    if ((uVar4 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0061d9f5;
  }
  cVar3 = FUN_0040a5d0("Float",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_0061d9f5:
  FUN_00612bb0();
  return;
  while( true ) {
    bVar2 = pbVar7[1];
    bVar10 = bVar2 < pbVar6[1];
    if (bVar2 != pbVar6[1]) goto LAB_0061d7a4;
    pbVar7 = pbVar7 + 2;
    pbVar6 = pbVar6 + 2;
    if (bVar2 == 0) break;
LAB_0061d784:
    bVar2 = *pbVar7;
    bVar10 = bVar2 < *pbVar6;
    if (bVar2 != *pbVar6) {
LAB_0061d7a4:
      uVar4 = -(uint)bVar10 | 1;
      goto LAB_0061d7a9;
    }
    if (bVar2 == 0) break;
  }
  uVar4 = 0;
LAB_0061d7a9:
  if ((uVar4 != 0) || ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0')))) {
LAB_0061d7bc:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  fVar11 = ((float)(*(int *)(iVar5 + 0x24) % iVar8) * 40.0 + 40.0) - 13.846154;
  fVar12 = ((float)(*(int *)(iVar5 + 0x24) / iVar8) * 40.0 + 120.0) - 7.692308;
  local_10 = fVar11;
  local_c = fVar12;
  FUN_00613910(&local_10);
  iVar8 = FUN_0040b220(0);
  if (*(float *)(iVar8 + 0x3c) < 90.0) {
    fVar11 = *(float *)(iVar8 + 0x3c) + 2.0;
    if (90.0 <= fVar11) {
      fVar11 = 90.0;
    }
    iVar5 = FUN_0040b220(0);
    *(float *)(iVar5 + 0x3c) = fVar11;
    return;
  }
  fVar11 = (float)in_ECX[0xcf] - fVar11;
  fVar12 = (float)in_ECX[0xd0] - fVar12;
  if (9.0 <= fVar12 * fVar12 + fVar11 * fVar11) {
    return;
  }
  FUN_00956780();
  FUN_0092dc30(0xcc,0x3f800000,2,0,0x3f800000,0);
  iVar8 = DAT_00c71678;
  if (*(int *)(iVar5 + 8) != 4) {
    if (*(int *)(iVar5 + 8) == 5) {
      puVar1 = (undefined4 *)(DAT_00c71678 + 0x26548);
      *(uint *)(DAT_00c71678 + 0x2654c) = *(uint *)(DAT_00c71678 + 0x2654c) | 0x20000;
      *(undefined4 *)(iVar8 + 0x26548) = *puVar1;
    }
    *(undefined4 *)(iVar5 + 8) = 8;
    FUN_0070ee40();
  }
  FUN_00710dd0();
  (**(code **)(*in_ECX + 0x28))();
  iVar5 = FUN_009be080(0xee,DAT_00c71678 + 0x1baa8,0);
  if (iVar5 != 0) {
    FUN_0078f840(0xee,0,0,1);
  }
  iVar5 = FUN_009be080(0xef,DAT_00c71678 + 0x1baa8,0);
  if (iVar5 == 0) {
    return;
  }
  FUN_0078f840(0xef,0,0,1);
  return;
}

