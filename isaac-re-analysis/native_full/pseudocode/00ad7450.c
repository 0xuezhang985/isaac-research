/* Static decompiler output; not original source. Address 0x00ad7450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ad7450(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *local_154;
  int local_138;
  short *local_130;
  int local_128 [16];
  int local_e8 [8];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [8];
  int local_48 [8];
  int local_28 [8];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_130 = (short *)(param_3 + 0x40);
  iVar2 = *(int *)(param_1 + 0x124) + 0x80;
  local_154 = local_128 + 8;
  local_138 = 8;
  piVar9 = (int *)(*(int *)(param_2 + 0x54) + 0x80);
  do {
    iVar7 = (int)local_130[-0x10] * piVar9[-0x10];
    iVar5 = (int)*local_130 * *piVar9;
    iVar16 = (int)local_130[-0x20] * piVar9[-0x20] * 0x2000 + 0x400;
    iVar14 = (int)local_130[0x10] * piVar9[0x10] * 0x16a1 + iVar16;
    iVar16 = iVar16 + (int)local_130[0x10] * piVar9[0x10] * -0x2d42;
    iVar1 = iVar16 + (iVar7 - iVar5) * 0x16a1;
    iVar12 = iVar14 + iVar5 * -0x7dc + (iVar5 + iVar7) * 0x2a87;
    iVar13 = iVar7 * 0x22ab + (iVar5 + iVar7) * -0x2a87 + iVar14;
    iVar10 = iVar14 + iVar7 * -0x22ab + iVar5 * 0x7dc;
    iVar11 = (int)local_130[8] * piVar9[8];
    iVar6 = (int)local_130[-0x18] * piVar9[-0x18];
    iVar17 = (int)local_130[0x18] * piVar9[0x18];
    iVar8 = (int)local_130[-8] * piVar9[-8] * -0x2731;
    iVar14 = (iVar11 + iVar6) * 0x1d17;
    iVar3 = (iVar17 + iVar6) * 0xf7a;
    iVar15 = iVar14 + (int)local_130[-8] * piVar9[-8] * 0x2731 + iVar3;
    iVar14 = iVar14 + iVar8 + (iVar11 - iVar17) * -0x2c91;
    iVar3 = iVar3 + (iVar11 - iVar17) * 0x2c91 + iVar8;
    iVar11 = (iVar6 - iVar17) - iVar11;
    local_154[0x38] = iVar12 - iVar15 >> 0xb;
    local_154[-8] = iVar12 + iVar15 >> 0xb;
    local_130 = local_130 + 1;
    local_154[0x30] = iVar1 + iVar11 * -0x2731 >> 0xb;
    *local_154 = iVar1 + iVar11 * 0x2731 >> 0xb;
    local_154[8] = iVar13 + iVar14 >> 0xb;
    local_154[0x28] = iVar13 - iVar14 >> 0xb;
    piVar9 = piVar9 + 1;
    local_154[0x10] = iVar10 + iVar3 >> 0xb;
    local_154[0x20] = iVar10 - iVar3 >> 0xb;
    local_154[0x18] = iVar16 + (iVar7 - iVar5) * -0x2d42 >> 0xb;
    local_154 = local_154 + 1;
    local_138 = local_138 + -1;
  } while (local_138 != 0);
  piVar9 = local_128 + 4;
  local_138 = 0;
  do {
    iVar11 = *piVar9;
    iVar10 = (piVar9[-4] + 0x10) * 0x2000;
    puVar4 = (undefined1 *)(*(int *)(param_4 + local_138 * 4) + param_5);
    iVar5 = piVar9[-2];
    iVar14 = piVar9[2] * 0x16a1 + iVar10;
    iVar10 = iVar10 + piVar9[2] * -0x2d42;
    iVar1 = iVar10 + (iVar5 - iVar11) * 0x16a1;
    iVar12 = iVar14 + iVar11 * -0x7dc + (iVar11 + iVar5) * 0x2a87;
    iVar13 = iVar5 * 0x22ab + (iVar11 + iVar5) * -0x2a87 + iVar14;
    iVar15 = iVar14 + iVar5 * -0x22ab + iVar11 * 0x7dc;
    iVar6 = piVar9[1];
    iVar7 = piVar9[3];
    iVar8 = piVar9[-1] * -0x2731;
    iVar14 = (iVar6 + piVar9[-3]) * 0x1d17;
    iVar3 = (iVar7 + piVar9[-3]) * 0xf7a;
    iVar16 = iVar14 + piVar9[-1] * 0x2731 + iVar3;
    iVar14 = iVar14 + iVar8 + (iVar6 - iVar7) * -0x2c91;
    iVar3 = iVar3 + (iVar6 - iVar7) * 0x2c91 + iVar8;
    iVar6 = (piVar9[-3] - iVar7) - iVar6;
    *puVar4 = *(undefined1 *)((iVar12 + iVar16 >> 0x12 & 0x3ffU) + iVar2);
    puVar4[8] = *(undefined1 *)((iVar12 - iVar16 >> 0x12 & 0x3ffU) + iVar2);
    puVar4[1] = *(undefined1 *)((iVar1 + iVar6 * 0x2731 >> 0x12 & 0x3ffU) + iVar2);
    puVar4[7] = *(undefined1 *)((iVar1 + iVar6 * -0x2731 >> 0x12 & 0x3ffU) + iVar2);
    puVar4[2] = *(undefined1 *)((iVar13 + iVar14 >> 0x12 & 0x3ffU) + iVar2);
    puVar4[6] = *(undefined1 *)((iVar13 - iVar14 >> 0x12 & 0x3ffU) + iVar2);
    puVar4[3] = *(undefined1 *)((iVar15 + iVar3 >> 0x12 & 0x3ffU) + iVar2);
    puVar4[5] = *(undefined1 *)((iVar15 - iVar3 >> 0x12 & 0x3ffU) + iVar2);
    piVar9 = piVar9 + 8;
    puVar4[4] = *(undefined1 *)((iVar10 + (iVar5 - iVar11) * -0x2d42 >> 0x12 & 0x3ffU) + iVar2);
    local_138 = local_138 + 1;
  } while (local_138 < 9);
  return;
}

