/* Static decompiler output; not original source. Address 0x00ad7220 */

void FUN_00ad7220(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  
  iVar6 = *(int *)(param_1 + 0x124) + 0x80;
  piVar4 = *(int **)(param_2 + 0x54);
  sVar2 = param_3[0x10];
  iVar14 = piVar4[0x10];
  iVar7 = (int)*param_3 * *piVar4 * 0x2000 + 0x400;
  iVar1 = sVar2 * iVar14 * 0x16a1 + iVar7;
  sVar3 = param_3[8];
  iVar5 = piVar4[8];
  iVar8 = (int)param_3[1] * piVar4[1] * 0x2000 + 0x400;
  iVar15 = (int)param_3[0x11] * piVar4[0x11] * 0x16a1 + iVar8;
  iVar9 = iVar8 + (int)param_3[0x11] * piVar4[0x11] * -0x2d42 >> 0xb;
  iVar10 = (int)param_3[2] * piVar4[2] * 0x2000 + 0x400;
  iVar8 = iVar15 + (int)param_3[9] * piVar4[9] * -0x2731 >> 0xb;
  iVar12 = iVar15 + (int)param_3[9] * piVar4[9] * 0x2731 >> 0xb;
  iVar15 = (int)param_3[0x12] * piVar4[0x12] * 0x16a1 + iVar10;
  iVar11 = iVar10 + (int)param_3[0x12] * piVar4[0x12] * -0x2d42 >> 0xb;
  iVar16 = iVar15 + (int)param_3[10] * piVar4[10] * -0x2731 >> 0xb;
  iVar10 = iVar15 + (int)param_3[10] * piVar4[10] * 0x2731 >> 0xb;
  puVar17 = (undefined1 *)(*param_4 + param_5);
  iVar13 = ((iVar1 + sVar3 * iVar5 * 0x2731 >> 0xb) + 0x10) * 0x2000;
  iVar15 = iVar10 * 0x16a1 + iVar13;
  *puVar17 = *(undefined1 *)((iVar15 + iVar12 * 0x2731 >> 0x12 & 0x3ffU) + iVar6);
  puVar17[2] = *(undefined1 *)((iVar15 + iVar12 * -0x2731 >> 0x12 & 0x3ffU) + iVar6);
  puVar17[1] = *(undefined1 *)((iVar13 + iVar10 * -0x2d42 >> 0x12 & 0x3ffU) + iVar6);
  iVar14 = ((iVar7 + sVar2 * iVar14 * -0x2d42 >> 0xb) + 0x10) * 0x2000;
  puVar17 = (undefined1 *)(param_4[1] + param_5);
  iVar15 = iVar11 * 0x16a1 + iVar14;
  *puVar17 = *(undefined1 *)((iVar15 + iVar9 * 0x2731 >> 0x12 & 0x3ffU) + iVar6);
  puVar17[2] = *(undefined1 *)((iVar15 + iVar9 * -0x2731 >> 0x12 & 0x3ffU) + iVar6);
  puVar17[1] = *(undefined1 *)((iVar14 + iVar11 * -0x2d42 >> 0x12 & 0x3ffU) + iVar6);
  iVar15 = ((iVar1 + sVar3 * iVar5 * -0x2731 >> 0xb) + 0x10) * 0x2000;
  puVar17 = (undefined1 *)(param_4[2] + param_5);
  iVar1 = iVar16 * 0x16a1 + iVar15;
  *puVar17 = *(undefined1 *)((iVar1 + iVar8 * 0x2731 >> 0x12 & 0x3ffU) + iVar6);
  puVar17[2] = *(undefined1 *)((iVar1 + iVar8 * -0x2731 >> 0x12 & 0x3ffU) + iVar6);
  puVar17[1] = *(undefined1 *)((iVar15 + iVar16 * -0x2d42 >> 0x12 & 0x3ffU) + iVar6);
  return;
}

