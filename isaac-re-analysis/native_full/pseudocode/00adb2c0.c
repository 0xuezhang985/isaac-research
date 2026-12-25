/* Static decompiler output; not original source. Address 0x00adb2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00adb2c0(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_108 [16];
  float local_c8 [8];
  float local_a8 [8];
  float local_88 [8];
  float local_68 [8];
  float local_48 [8];
  float local_28 [8];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  pfVar3 = local_108;
  iVar1 = *(int *)(param_1 + 0x124);
  iVar5 = 8;
  pfVar4 = *(float **)(param_2 + 0x54);
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      fVar6 = *pfVar4 * 0.125 * (float)(int)*param_3;
      pfVar3[0x30] = fVar6;
      pfVar3[0x38] = fVar6;
      fVar9 = fVar6;
      fVar8 = fVar6;
      fVar10 = fVar6;
      fVar11 = fVar6;
      fVar7 = fVar6;
    }
    else {
      fVar7 = *pfVar4 * 0.125 * (float)(int)*param_3;
      fVar10 = pfVar4[0x10] * 0.125 * (float)(int)param_3[0x10];
      fVar9 = pfVar4[0x20] * 0.125 * (float)(int)param_3[0x20];
      fVar8 = pfVar4[0x30] * 0.125 * (float)(int)param_3[0x30];
      fVar15 = fVar9 + fVar7;
      fVar7 = fVar7 - fVar9;
      fVar9 = fVar8 + fVar10;
      fVar16 = fVar9 + fVar15;
      fVar15 = fVar15 - fVar9;
      fVar9 = (fVar10 - fVar8) * 1.4142135 - fVar9;
      fVar14 = fVar9 + fVar7;
      fVar7 = fVar7 - fVar9;
      fVar13 = pfVar4[8] * 0.125 * (float)(int)param_3[8];
      fVar10 = pfVar4[0x18] * 0.125 * (float)(int)param_3[0x18];
      fVar9 = pfVar4[0x28] * 0.125 * (float)(int)param_3[0x28];
      fVar8 = pfVar4[0x38] * 0.125 * (float)(int)param_3[0x38];
      fVar12 = fVar9 - fVar10;
      fVar9 = fVar9 + fVar10;
      fVar6 = fVar8 + fVar13;
      fVar13 = fVar13 - fVar8;
      fVar10 = fVar6 + fVar9;
      fVar11 = (fVar13 + fVar12) * 1.847759;
      fVar12 = (fVar11 - fVar12 * 2.613126) - fVar10;
      fVar6 = (fVar6 - fVar9) * 1.4142135 - fVar12;
      pfVar3[0x38] = fVar16 - fVar10;
      fVar8 = fVar12 + fVar14;
      fVar10 = fVar10 + fVar16;
      fVar9 = (fVar11 - fVar13 * 1.0823922) - fVar6;
      pfVar3[0x30] = fVar14 - fVar12;
      fVar11 = fVar6 + fVar7;
      fVar7 = fVar7 - fVar6;
      fVar6 = fVar15 - fVar9;
      fVar9 = fVar9 + fVar15;
    }
    pfVar3[0x28] = fVar7;
    iVar5 = iVar5 + -1;
    *pfVar3 = fVar10;
    pfVar4 = pfVar4 + 1;
    pfVar3[8] = fVar8;
    param_3 = param_3 + 1;
    pfVar3[0x10] = fVar11;
    pfVar3[0x18] = fVar9;
    pfVar3[0x20] = fVar6;
    pfVar3 = pfVar3 + 1;
  } while (0 < iVar5);
  pfVar3 = local_108 + 6;
  iVar5 = 0;
  do {
    fVar7 = pfVar3[-4] + *pfVar3;
    puVar2 = (undefined1 *)(*(int *)(param_4 + iVar5 * 4) + param_5);
    fVar12 = pfVar3[-2] + pfVar3[-6] + 128.5;
    fVar11 = (pfVar3[-6] + 128.5) - pfVar3[-2];
    fVar9 = (pfVar3[-4] - *pfVar3) * 1.4142135 - fVar7;
    fVar16 = fVar7 + fVar12;
    fVar12 = fVar12 - fVar7;
    fVar8 = pfVar3[-5] - pfVar3[1];
    fVar7 = fVar9 + fVar11;
    fVar14 = pfVar3[-5] + pfVar3[1];
    fVar11 = fVar11 - fVar9;
    fVar10 = pfVar3[-3] + pfVar3[-1];
    fVar6 = pfVar3[-1] - pfVar3[-3];
    fVar13 = fVar14 + fVar10;
    fVar9 = (fVar8 + fVar6) * 1.847759;
    fVar6 = (fVar9 - fVar6 * 2.613126) - fVar13;
    fVar10 = (fVar14 - fVar10) * 1.4142135 - fVar6;
    fVar9 = (fVar9 - fVar8 * 1.0823922) - fVar10;
    *puVar2 = *(undefined1 *)(((int)(fVar13 + fVar16) & 0x3ffU) + iVar1);
    puVar2[7] = *(undefined1 *)(((int)(fVar16 - fVar13) & 0x3ffU) + iVar1);
    puVar2[1] = *(undefined1 *)(((int)(fVar6 + fVar7) & 0x3ffU) + iVar1);
    puVar2[6] = *(undefined1 *)(((int)(fVar7 - fVar6) & 0x3ffU) + iVar1);
    puVar2[2] = *(undefined1 *)(((int)(fVar10 + fVar11) & 0x3ffU) + iVar1);
    puVar2[5] = *(undefined1 *)(((int)(fVar11 - fVar10) & 0x3ffU) + iVar1);
    iVar5 = iVar5 + 1;
    pfVar3 = pfVar3 + 8;
    puVar2[3] = *(undefined1 *)(((int)(fVar9 + fVar12) & 0x3ffU) + iVar1);
    puVar2[4] = *(undefined1 *)(((int)(fVar12 - fVar9) & 0x3ffU) + iVar1);
  } while (iVar5 < 8);
  return;
}

