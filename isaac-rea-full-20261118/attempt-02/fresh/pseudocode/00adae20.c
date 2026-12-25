/* Static decompiler output; not original source. Address 0x00adae20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00adae20(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_108 [16];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [24];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar5 = local_108;
  iVar3 = *(int *)(param_1 + 0x124) + 0x80;
  local_124 = 8;
  piVar10 = *(int **)(param_2 + 0x54);
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar4 = (int)*param_3 * *piVar10;
      piVar5[0x30] = iVar4;
      piVar5[0x38] = iVar4;
      iVar12 = iVar4;
      iVar11 = iVar4;
      local_120 = iVar4;
      local_11c = iVar4;
      local_118 = iVar4;
    }
    else {
      iVar4 = (int)param_3[0x20] * piVar10[0x20] + (int)*param_3 * *piVar10;
      iVar12 = (int)*param_3 * *piVar10 - (int)param_3[0x20] * piVar10[0x20];
      iVar11 = (int)param_3[0x30] * piVar10[0x30] + (int)param_3[0x10] * piVar10[0x10];
      iVar8 = iVar11 + iVar4;
      iVar4 = iVar4 - iVar11;
      iVar11 = (((int)param_3[0x10] * piVar10[0x10] - (int)param_3[0x30] * piVar10[0x30]) * 0x16a >>
               8) - iVar11;
      iVar1 = iVar11 + iVar12;
      iVar12 = iVar12 - iVar11;
      iVar11 = (int)param_3[0x28] * piVar10[0x28] + (int)param_3[0x18] * piVar10[0x18];
      iVar15 = (int)param_3[0x28] * piVar10[0x28] - (int)param_3[0x18] * piVar10[0x18];
      iVar7 = (int)param_3[0x38] * piVar10[0x38] + (int)param_3[8] * piVar10[8];
      iVar14 = (int)param_3[8] * piVar10[8] - (int)param_3[0x38] * piVar10[0x38];
      iVar2 = iVar7 + iVar11;
      iVar9 = (iVar14 + iVar15) * 0x1d9 >> 8;
      iVar15 = ((iVar15 * -0x29d >> 8) - iVar2) + iVar9;
      iVar7 = ((iVar7 - iVar11) * 0x16a >> 8) - iVar15;
      local_11c = iVar8 + iVar2;
      iVar9 = ((iVar14 * 0x115 >> 8) - iVar9) + iVar7;
      piVar5[0x38] = iVar8 - iVar2;
      local_118 = iVar1 + iVar15;
      piVar5[0x30] = iVar1 - iVar15;
      local_120 = iVar4 - iVar9;
      iVar11 = iVar12 + iVar7;
      iVar12 = iVar12 - iVar7;
      iVar4 = iVar4 + iVar9;
    }
    piVar5[0x20] = iVar4;
    piVar10 = piVar10 + 1;
    param_3 = param_3 + 1;
    *piVar5 = local_11c;
    piVar5[8] = local_118;
    piVar5[0x10] = iVar11;
    piVar5[0x28] = iVar12;
    piVar5[0x18] = local_120;
    piVar5 = piVar5 + 1;
    local_124 = local_124 + -1;
  } while (0 < local_124);
  piVar5 = local_108;
  local_120 = 0;
  do {
    puVar13 = (undefined1 *)(*(int *)(param_4 + local_120 * 4) + param_5);
    iVar4 = piVar5[1];
    if ((((iVar4 == 0) && (piVar5[2] == 0)) &&
        ((piVar5[3] == 0 && (((piVar5[4] == 0 && (piVar5[5] == 0)) && (piVar5[6] == 0)))))) &&
       (piVar5[7] == 0)) {
      uVar6 = *(undefined1 *)((*piVar5 >> 5 & 0x3ffU) + iVar3);
      *puVar13 = uVar6;
      puVar13[1] = uVar6;
      puVar13[2] = uVar6;
      puVar13[4] = uVar6;
      puVar13[5] = uVar6;
      puVar13[6] = uVar6;
      puVar13[7] = uVar6;
    }
    else {
      iVar11 = *piVar5 + piVar5[4];
      iVar15 = *piVar5 - piVar5[4];
      iVar8 = piVar5[6] + piVar5[2];
      iVar1 = iVar8 + iVar11;
      iVar11 = iVar11 - iVar8;
      iVar8 = ((piVar5[2] - piVar5[6]) * 0x16a >> 8) - iVar8;
      iVar7 = iVar8 + iVar15;
      iVar15 = iVar15 - iVar8;
      iVar8 = piVar5[5] + piVar5[3];
      iVar14 = piVar5[5] - piVar5[3];
      iVar2 = piVar5[7] + iVar4;
      iVar4 = iVar4 - piVar5[7];
      iVar12 = iVar2 + iVar8;
      iVar9 = (iVar4 + iVar14) * 0x1d9 >> 8;
      iVar14 = ((iVar14 * -0x29d >> 8) - iVar12) + iVar9;
      iVar8 = ((iVar2 - iVar8) * 0x16a >> 8) - iVar14;
      iVar4 = ((iVar4 * 0x115 >> 8) - iVar9) + iVar8;
      *puVar13 = *(undefined1 *)((iVar1 + iVar12 >> 5 & 0x3ffU) + iVar3);
      puVar13[7] = *(undefined1 *)((iVar1 - iVar12 >> 5 & 0x3ffU) + iVar3);
      puVar13[1] = *(undefined1 *)((iVar14 + iVar7 >> 5 & 0x3ffU) + iVar3);
      puVar13[6] = *(undefined1 *)((iVar7 - iVar14 >> 5 & 0x3ffU) + iVar3);
      puVar13[2] = *(undefined1 *)((iVar8 + iVar15 >> 5 & 0x3ffU) + iVar3);
      puVar13[5] = *(undefined1 *)((iVar15 - iVar8 >> 5 & 0x3ffU) + iVar3);
      puVar13[4] = *(undefined1 *)((iVar4 + iVar11 >> 5 & 0x3ffU) + iVar3);
      uVar6 = *(undefined1 *)((iVar11 - iVar4 >> 5 & 0x3ffU) + iVar3);
    }
    puVar13[3] = uVar6;
    piVar5 = piVar5 + 8;
    local_120 = local_120 + 1;
  } while (local_120 < 8);
  return;
}

