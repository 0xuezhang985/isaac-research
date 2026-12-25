/* Static decompiler output; not original source. Address 0x00a9b8b0 */

uint FUN_00a9b8b0(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint *puVar13;
  byte *pbVar14;
  int *local_18;
  int local_14;
  
  piVar4 = (int *)in_ECX[6];
  puVar11 = (undefined1 *)*piVar4;
  iVar10 = piVar4[1];
  if (*(char *)(in_ECX[0x69] + 0xd) == '\0') {
    *(undefined4 *)(*in_ECX + 0x14) = 0x40;
    (**(code **)*in_ECX)();
  }
  if (iVar10 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_00a9bb87;
    puVar11 = (undefined1 *)*piVar4;
    iVar10 = piVar4[1];
  }
  uVar1 = *puVar11;
  puVar11 = puVar11 + 1;
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_00a9bb87;
    puVar11 = (undefined1 *)*piVar4;
    iVar10 = piVar4[1];
  }
  uVar2 = *puVar11;
  pbVar12 = puVar11 + 1;
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_00a9bb87;
    pbVar12 = (byte *)*piVar4;
    iVar10 = piVar4[1];
  }
  bVar3 = *pbVar12;
  iVar10 = iVar10 + -1;
  uVar7 = (uint)bVar3;
  pbVar12 = pbVar12 + 1;
  *(undefined4 *)(*in_ECX + 0x14) = 0x69;
  *(uint *)(*in_ECX + 0x18) = uVar7;
  (**(code **)(*in_ECX + 4))();
  if ((((uint)CONCAT11(uVar1,uVar2) != uVar7 * 2 + 6) || (uVar7 == 0)) || (4 < bVar3)) {
    *(undefined4 *)(*in_ECX + 0x14) = 0xc;
    (**(code **)*in_ECX)();
  }
  in_ECX[0x4a] = uVar7;
  local_18 = in_ECX + 0x4b;
  *local_18 = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  local_14 = 0;
  if (bVar3 != 0) {
    do {
      if (iVar10 == 0) {
        uVar5 = (*(code *)piVar4[3])();
        if ((char)uVar5 == '\0') goto LAB_00a9bb87;
        pbVar12 = (byte *)*piVar4;
        iVar10 = piVar4[1];
      }
      uVar9 = (uint)*pbVar12;
      pbVar12 = pbVar12 + 1;
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        uVar5 = (*(code *)piVar4[3])();
        if ((char)uVar5 == '\0') goto LAB_00a9bb87;
        pbVar12 = (byte *)*piVar4;
        iVar10 = piVar4[1];
      }
      bVar3 = *pbVar12;
      iVar10 = iVar10 + -1;
      pbVar12 = pbVar12 + 1;
      iVar6 = 0;
      puVar13 = (uint *)in_ECX[0x31];
      if (0 < in_ECX[9]) {
        piVar8 = in_ECX + 0x4b;
        do {
          if (3 < iVar6) break;
          if ((uVar9 == *puVar13) && (*piVar8 == 0)) goto LAB_00a9ba95;
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 1;
          puVar13 = puVar13 + 0x16;
        } while (iVar6 < in_ECX[9]);
      }
      *(undefined4 *)(*in_ECX + 0x14) = 4;
      *(uint *)(*in_ECX + 0x18) = uVar9;
      (**(code **)*in_ECX)();
LAB_00a9ba95:
      *local_18 = (int)puVar13;
      puVar13[5] = (uint)(bVar3 >> 4);
      puVar13[6] = bVar3 & 0xf;
      iVar6 = *in_ECX;
      *(uint *)(iVar6 + 0x18) = uVar9;
      *(uint *)(iVar6 + 0x1c) = puVar13[5];
      *(uint *)(iVar6 + 0x20) = puVar13[6];
      *(undefined4 *)(*in_ECX + 0x14) = 0x6a;
      (**(code **)(*in_ECX + 4))();
      if (0 < local_14) {
        piVar8 = in_ECX + 0x4b;
        iVar6 = local_14;
        do {
          if ((uint *)*piVar8 == puVar13) {
            *(undefined4 *)(*in_ECX + 0x14) = 4;
            *(uint *)(*in_ECX + 0x18) = uVar9;
            (**(code **)*in_ECX)();
          }
          piVar8 = piVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 1;
    } while (local_14 < (int)uVar7);
  }
  if (iVar10 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_00a9bb87;
    pbVar12 = (byte *)*piVar4;
    iVar10 = piVar4[1];
  }
  pbVar14 = pbVar12 + 1;
  in_ECX[0x5c] = (uint)*pbVar12;
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_00a9bb87;
    pbVar14 = (byte *)*piVar4;
    iVar10 = piVar4[1];
  }
  pbVar12 = pbVar14 + 1;
  in_ECX[0x5d] = (uint)*pbVar14;
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') {
LAB_00a9bb87:
      return uVar5 & 0xffffff00;
    }
    pbVar12 = (byte *)*piVar4;
    iVar10 = piVar4[1];
  }
  bVar3 = *pbVar12;
  in_ECX[0x5f] = bVar3 & 0xf;
  iVar6 = *in_ECX;
  in_ECX[0x5e] = (uint)(bVar3 >> 4);
  *(int *)(iVar6 + 0x18) = in_ECX[0x5c];
  *(int *)(iVar6 + 0x1c) = in_ECX[0x5d];
  *(int *)(iVar6 + 0x20) = in_ECX[0x5e];
  *(int *)(iVar6 + 0x24) = in_ECX[0x5f];
  *(undefined4 *)(*in_ECX + 0x14) = 0x6b;
  (**(code **)(*in_ECX + 4))();
  *(undefined4 *)(in_ECX[0x69] + 0x10) = 0;
  in_ECX[0x1f] = in_ECX[0x1f] + 1;
  *piVar4 = (int)(pbVar12 + 1);
  piVar4[1] = iVar10 + -1;
  return CONCAT31((int3)((uint)(iVar10 + -1) >> 8),1);
}

