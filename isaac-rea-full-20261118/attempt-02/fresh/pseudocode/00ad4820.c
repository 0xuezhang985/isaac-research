/* Static decompiler output; not original source. Address 0x00ad4820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ad4820(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_114;
  int local_108 [24];
  int local_a8 [8];
  int local_88 [32];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar9 = local_108;
  iVar2 = *(int *)(param_1 + 0x124) + 0x80;
  local_114 = 8;
  piVar6 = *(int **)(param_2 + 0x54);
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar3 = (int)*param_3 * *piVar6 * 4;
      *piVar9 = iVar3;
      piVar9[8] = iVar3;
      piVar9[0x10] = iVar3;
      piVar9[0x28] = iVar3;
      piVar9[0x30] = iVar3;
      piVar9[0x38] = iVar3;
      iVar15 = iVar3;
    }
    else {
      iVar3 = ((int)param_3[0x30] * piVar6[0x30] + (int)param_3[0x10] * piVar6[0x10]) * 0x1151;
      iVar7 = iVar3 + (int)param_3[0x30] * piVar6[0x30] * -0x3b21;
      iVar3 = (int)param_3[0x10] * piVar6[0x10] * 0x187e + iVar3;
      iVar10 = ((int)param_3[0x20] * piVar6[0x20] + (int)*param_3 * *piVar6) * 0x2000;
      iVar8 = ((int)*param_3 * *piVar6 - (int)param_3[0x20] * piVar6[0x20]) * 0x2000;
      iVar15 = iVar10 + iVar3;
      iVar10 = iVar10 - iVar3;
      iVar3 = iVar8 + iVar7;
      iVar8 = iVar8 - iVar7;
      iVar7 = (int)param_3[0x28] * piVar6[0x28];
      iVar4 = (int)param_3[0x18] * piVar6[0x18];
      iVar13 = (int)param_3[0x38] * piVar6[0x38];
      iVar17 = (int)param_3[8] * piVar6[8];
      iVar14 = (iVar7 + iVar17 + iVar4 + iVar13) * 0x25a1;
      iVar5 = (iVar13 + iVar17) * -0x1ccd;
      iVar11 = (iVar7 + iVar4) * -0x5203;
      iVar16 = iVar14 + (iVar4 + iVar13) * -0x3ec5;
      iVar14 = iVar14 + (iVar7 + iVar17) * -0xc7c;
      iVar4 = iVar4 * 0x6254 + iVar16 + iVar11;
      iVar16 = iVar13 * 0x98e + iVar5 + iVar16;
      iVar5 = iVar17 * 0x300b + iVar14 + iVar5;
      iVar11 = iVar7 * 0x41b3 + iVar14 + iVar11;
      *piVar9 = iVar15 + 0x400 + iVar5 >> 0xb;
      piVar9[0x38] = (iVar15 - iVar5) + 0x400 >> 0xb;
      piVar9[8] = iVar3 + 0x400 + iVar4 >> 0xb;
      piVar9[0x30] = (iVar3 - iVar4) + 0x400 >> 0xb;
      piVar9[0x10] = iVar11 + 0x400 + iVar8 >> 0xb;
      piVar9[0x28] = (iVar8 - iVar11) + 0x400 >> 0xb;
      iVar3 = (iVar10 - iVar16) + 0x400 >> 0xb;
      iVar15 = iVar10 + 0x400 + iVar16 >> 0xb;
    }
    piVar9[0x18] = iVar15;
    piVar6 = piVar6 + 1;
    piVar9[0x20] = iVar3;
    param_3 = param_3 + 1;
    piVar9 = piVar9 + 1;
    local_114 = local_114 + -1;
  } while (0 < local_114);
  piVar9 = local_108;
  local_114 = 0;
  do {
    puVar12 = (undefined1 *)(*(int *)(param_4 + local_114 * 4) + param_5);
    iVar15 = piVar9[1];
    if ((((iVar15 == 0) && (piVar9[2] == 0)) &&
        ((piVar9[3] == 0 && (((piVar9[4] == 0 && (piVar9[5] == 0)) && (piVar9[6] == 0)))))) &&
       (piVar9[7] == 0)) {
      uVar1 = *(undefined1 *)((*piVar9 + 0x10 >> 5 & 0x3ffU) + iVar2);
      *puVar12 = uVar1;
      puVar12[1] = uVar1;
      puVar12[2] = uVar1;
      puVar12[3] = uVar1;
      puVar12[5] = uVar1;
      puVar12[6] = uVar1;
      puVar12[7] = uVar1;
    }
    else {
      iVar7 = (piVar9[6] + piVar9[2]) * 0x1151;
      iVar16 = iVar7 + piVar9[6] * -0x3b21;
      iVar7 = piVar9[2] * 0x187e + iVar7;
      iVar13 = (*piVar9 + piVar9[4]) * 0x2000;
      iVar8 = (*piVar9 - piVar9[4]) * 0x2000;
      iVar3 = iVar13 + iVar7;
      iVar13 = iVar13 - iVar7;
      iVar7 = iVar8 + iVar16;
      iVar8 = iVar8 - iVar16;
      iVar11 = piVar9[7];
      iVar16 = piVar9[5] + iVar15;
      iVar4 = (iVar16 + piVar9[3] + iVar11) * 0x25a1;
      iVar10 = (iVar11 + iVar15) * -0x1ccd;
      iVar14 = (piVar9[3] + piVar9[5]) * -0x5203;
      iVar5 = iVar4 + (piVar9[3] + iVar11) * -0x3ec5;
      iVar4 = iVar4 + iVar16 * -0xc7c;
      iVar17 = piVar9[5] * 0x41b3 + iVar4 + iVar14;
      iVar16 = iVar11 * 0x98e + iVar10 + iVar5;
      iVar14 = piVar9[3] * 0x6254 + iVar5 + iVar14;
      iVar10 = iVar15 * 0x300b + iVar4 + iVar10;
      *puVar12 = *(undefined1 *)((iVar3 + 0x20000 + iVar10 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[7] = *(undefined1 *)(((iVar3 - iVar10) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[1] = *(undefined1 *)((iVar7 + 0x20000 + iVar14 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[6] = *(undefined1 *)(((iVar7 - iVar14) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[2] = *(undefined1 *)((iVar8 + 0x20000 + iVar17 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[5] = *(undefined1 *)(((iVar8 - iVar17) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[3] = *(undefined1 *)((iVar16 + 0x20000 + iVar13 >> 0x12 & 0x3ffU) + iVar2);
      uVar1 = *(undefined1 *)(((iVar13 - iVar16) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
    }
    puVar12[4] = uVar1;
    piVar9 = piVar9 + 8;
    local_114 = local_114 + 1;
  } while (local_114 < 8);
  return;
}

