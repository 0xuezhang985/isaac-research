/* Static decompiler output; not original source. Address 0x00ac7890 */

void FUN_00ac7890(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  byte *pbVar15;
  int local_14;
  int local_8;
  
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    iVar3 = *(int *)(param_1 + 0x1b4);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(param_1 + 0x124);
    param_1 = param_5 + -1;
    iVar6 = *(int *)(iVar3 + 0x10);
    iVar7 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) {
      param_3 = param_3 * 4;
      do {
        iVar9 = *param_4;
        param_4 = param_4 + 1;
        iVar10 = *(int *)(param_3 + *param_2);
        pbVar11 = *(byte **)(param_3 + param_2[1]);
        iVar12 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (iVar4 != 0) {
          puVar13 = (undefined1 *)(iVar9 + 2);
          pbVar15 = pbVar11;
          local_14 = iVar4;
          do {
            bVar1 = pbVar15[iVar12 - (int)pbVar11];
            uVar14 = (uint)pbVar15[iVar10 - (int)pbVar11];
            bVar2 = *pbVar15;
            puVar13[-2] = *(undefined1 *)(*(int *)((uint)bVar1 * 4 + iVar6) + uVar14 + iVar5);
            puVar13[-1] = *(undefined1 *)
                           ((*(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)((uint)bVar1 * 4 + iVar8)
                            >> 0x10) + uVar14 + iVar5);
            local_14 = local_14 + -1;
            *puVar13 = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar2 * 4) + uVar14 + iVar5);
            puVar13 = puVar13 + 3;
            pbVar15 = pbVar15 + 1;
          } while (local_14 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 7:
  case 0xc:
    iVar3 = *(int *)(param_1 + 0x1b4);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(param_1 + 0x124);
    param_1 = param_5 + -1;
    iVar6 = *(int *)(iVar3 + 0x10);
    iVar7 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) {
      param_3 = param_3 * 4;
      do {
        iVar9 = *param_4;
        param_4 = param_4 + 1;
        iVar10 = *(int *)(param_3 + *param_2);
        pbVar11 = *(byte **)(param_3 + param_2[1]);
        iVar12 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (iVar4 != 0) {
          puVar13 = (undefined1 *)(iVar9 + 2);
          pbVar15 = pbVar11;
          local_8 = iVar4;
          do {
            bVar1 = pbVar15[iVar12 - (int)pbVar11];
            uVar14 = (uint)pbVar15[iVar10 - (int)pbVar11];
            bVar2 = *pbVar15;
            puVar13[-2] = *(undefined1 *)(*(int *)(iVar6 + (uint)bVar1 * 4) + uVar14 + iVar5);
            puVar13[-1] = *(undefined1 *)
                           ((*(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)(iVar8 + (uint)bVar1 * 4)
                            >> 0x10) + uVar14 + iVar5);
            local_8 = local_8 + -1;
            *puVar13 = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar2 * 4) + uVar14 + iVar5);
            puVar13[1] = 0xff;
            puVar13 = puVar13 + 4;
            pbVar15 = pbVar15 + 1;
          } while (local_8 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 8:
    iVar3 = *(int *)(param_1 + 0x1b4);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(param_1 + 0x124);
    param_1 = param_5 + -1;
    iVar6 = *(int *)(iVar3 + 0x10);
    iVar7 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) {
      param_3 = param_3 * 4;
      do {
        iVar9 = *param_4;
        param_4 = param_4 + 1;
        iVar10 = *(int *)(param_3 + *param_2);
        pbVar11 = *(byte **)(param_3 + param_2[1]);
        iVar12 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (iVar4 != 0) {
          puVar13 = (undefined1 *)(iVar9 + 1);
          pbVar15 = pbVar11;
          local_8 = iVar4;
          do {
            bVar1 = pbVar15[iVar12 - (int)pbVar11];
            uVar14 = (uint)pbVar15[iVar10 - (int)pbVar11];
            bVar2 = *pbVar15;
            puVar13[1] = *(undefined1 *)(*(int *)((uint)bVar1 * 4 + iVar6) + uVar14 + iVar5);
            *puVar13 = *(undefined1 *)
                        ((*(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)((uint)bVar1 * 4 + iVar8) >>
                         0x10) + uVar14 + iVar5);
            local_8 = local_8 + -1;
            puVar13[-1] = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar2 * 4) + uVar14 + iVar5);
            puVar13 = puVar13 + 3;
            pbVar15 = pbVar15 + 1;
          } while (local_8 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 9:
  case 0xd:
    iVar3 = *(int *)(param_1 + 0x1b4);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(param_1 + 0x124);
    param_1 = param_5 + -1;
    iVar6 = *(int *)(iVar3 + 0x10);
    iVar7 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) {
      param_3 = param_3 * 4;
      do {
        iVar9 = *param_4;
        param_4 = param_4 + 1;
        iVar10 = *(int *)(param_3 + *param_2);
        pbVar11 = *(byte **)(param_3 + param_2[1]);
        iVar12 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (iVar4 != 0) {
          puVar13 = (undefined1 *)(iVar9 + 1);
          pbVar15 = pbVar11;
          local_8 = iVar4;
          do {
            bVar1 = pbVar15[iVar12 - (int)pbVar11];
            uVar14 = (uint)pbVar15[iVar10 - (int)pbVar11];
            bVar2 = *pbVar15;
            puVar13[1] = *(undefined1 *)(*(int *)((uint)bVar1 * 4 + iVar6) + uVar14 + iVar5);
            *puVar13 = *(undefined1 *)
                        ((*(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)((uint)bVar1 * 4 + iVar8) >>
                         0x10) + uVar14 + iVar5);
            local_8 = local_8 + -1;
            puVar13[-1] = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar2 * 4) + uVar14 + iVar5);
            puVar13[2] = 0xff;
            puVar13 = puVar13 + 4;
            pbVar15 = pbVar15 + 1;
          } while (local_8 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 10:
  case 0xe:
    iVar3 = *(int *)(param_1 + 0x1b4);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(param_1 + 0x124);
    param_1 = param_5 + -1;
    iVar6 = *(int *)(iVar3 + 0x10);
    iVar7 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) {
      param_3 = param_3 * 4;
      do {
        iVar9 = *param_4;
        param_4 = param_4 + 1;
        iVar10 = *(int *)(param_3 + *param_2);
        pbVar11 = *(byte **)(param_3 + param_2[1]);
        iVar12 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (iVar4 != 0) {
          puVar13 = (undefined1 *)(iVar9 + 2);
          pbVar15 = pbVar11;
          local_8 = iVar4;
          do {
            bVar1 = pbVar15[iVar12 - (int)pbVar11];
            uVar14 = (uint)pbVar15[iVar10 - (int)pbVar11];
            bVar2 = *pbVar15;
            puVar13[1] = *(undefined1 *)(*(int *)((uint)bVar1 * 4 + iVar6) + uVar14 + iVar5);
            *puVar13 = *(undefined1 *)
                        ((*(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)((uint)bVar1 * 4 + iVar8) >>
                         0x10) + uVar14 + iVar5);
            local_8 = local_8 + -1;
            puVar13[-1] = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar2 * 4) + uVar14 + iVar5);
            puVar13[-2] = 0xff;
            puVar13 = puVar13 + 4;
            pbVar15 = pbVar15 + 1;
          } while (local_8 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    iVar3 = *(int *)(param_1 + 0x1b4);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(param_1 + 0x124);
    param_1 = param_5 + -1;
    iVar6 = *(int *)(iVar3 + 0x10);
    iVar7 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) {
      param_3 = param_3 * 4;
      do {
        iVar9 = *param_4;
        param_4 = param_4 + 1;
        iVar10 = *(int *)(param_3 + *param_2);
        pbVar11 = *(byte **)(param_3 + param_2[1]);
        iVar12 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (iVar4 != 0) {
          puVar13 = (undefined1 *)(iVar9 + 2);
          pbVar15 = pbVar11;
          local_8 = iVar4;
          do {
            bVar1 = pbVar15[iVar12 - (int)pbVar11];
            uVar14 = (uint)pbVar15[iVar10 - (int)pbVar11];
            bVar2 = *pbVar15;
            puVar13[-1] = *(undefined1 *)(*(int *)((uint)bVar1 * 4 + iVar6) + uVar14 + iVar5);
            *puVar13 = *(undefined1 *)
                        ((*(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)((uint)bVar1 * 4 + iVar8) >>
                         0x10) + uVar14 + iVar5);
            local_8 = local_8 + -1;
            puVar13[1] = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar2 * 4) + uVar14 + iVar5);
            puVar13[-2] = 0xff;
            puVar13 = puVar13 + 4;
            pbVar15 = pbVar15 + 1;
          } while (local_8 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  default:
    iVar3 = *(int *)(param_1 + 0x1b4);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(param_1 + 0x124);
    param_1 = param_5 + -1;
    iVar6 = *(int *)(iVar3 + 0x10);
    iVar7 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) {
      param_3 = param_3 * 4;
      do {
        iVar9 = *param_4;
        param_4 = param_4 + 1;
        iVar10 = *(int *)(param_3 + *param_2);
        pbVar11 = *(byte **)(param_3 + param_2[1]);
        iVar12 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (iVar4 != 0) {
          puVar13 = (undefined1 *)(iVar9 + 2);
          pbVar15 = pbVar11;
          local_8 = iVar4;
          do {
            bVar1 = pbVar15[iVar12 - (int)pbVar11];
            uVar14 = (uint)pbVar15[iVar10 - (int)pbVar11];
            bVar2 = *pbVar15;
            puVar13[-2] = *(undefined1 *)(*(int *)((uint)bVar1 * 4 + iVar6) + uVar14 + iVar5);
            puVar13[-1] = *(undefined1 *)
                           ((*(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)((uint)bVar1 * 4 + iVar8)
                            >> 0x10) + uVar14 + iVar5);
            local_8 = local_8 + -1;
            *puVar13 = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar2 * 4) + uVar14 + iVar5);
            puVar13 = puVar13 + 3;
            pbVar15 = pbVar15 + 1;
          } while (local_8 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
    }
  }
  return;
}

