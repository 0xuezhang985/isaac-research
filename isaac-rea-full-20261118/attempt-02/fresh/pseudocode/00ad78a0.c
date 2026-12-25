/* Static decompiler output; not original source. Address 0x00ad78a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ad78a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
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
  int local_160;
  int *local_15c;
  short *local_14c;
  int local_148 [16];
  int local_108 [8];
  int local_e8 [8];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [8];
  int local_48 [8];
  int local_28 [8];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14c = (short *)(param_3 + 0x20);
  iVar1 = *(int *)(param_1 + 0x124) + 0x80;
  local_15c = local_148 + 8;
  local_160 = 8;
  piVar5 = (int *)(*(int *)(param_2 + 0x54) + 0x40);
  do {
    iVar2 = (int)local_14c[0x10] * piVar5[0x10];
    iVar6 = (int)local_14c[-0x10] * piVar5[-0x10] * 0x2000 + 0x400;
    iVar12 = iVar6 + iVar2 * -0xdfc;
    iVar7 = iVar2 * 0x249d + iVar6;
    iVar8 = iVar2 * -0x2d42 + iVar6 >> 0xb;
    iVar11 = ((int)*local_14c * *piVar5 + (int)local_14c[0x20] * piVar5[0x20]) * 0x1a9a;
    iVar6 = (int)*local_14c * *piVar5 * 0x1071 + iVar11;
    iVar11 = iVar11 + (int)local_14c[0x20] * piVar5[0x20] * -0x45a4;
    iVar2 = iVar6 + iVar7;
    iVar7 = iVar7 - iVar6;
    iVar6 = iVar11 + iVar12;
    iVar12 = iVar12 - iVar11;
    iVar3 = (int)local_14c[-8] * piVar5[-8];
    iVar13 = (int)local_14c[0x18] * piVar5[0x18] * 0x2000;
    iVar11 = (int)local_14c[8] * piVar5[8] + (int)local_14c[0x28] * piVar5[0x28];
    iVar9 = (int)local_14c[8] * piVar5[8] - (int)local_14c[0x28] * piVar5[0x28];
    iVar10 = iVar3 * 0x2cb3 + iVar11 * 0x1e6f + iVar13 + iVar9 * 0x9e3;
    iVar15 = iVar3 * 0x714 + iVar11 * -0x1e6f + iVar13 + iVar9 * 0x9e3;
    iVar13 = iVar13 + iVar9 * -0x19e3;
    iVar14 = (iVar3 - iVar9) - (int)local_14c[0x18] * piVar5[0x18];
    iVar9 = (iVar3 * 0x2853 + iVar11 * -0x12cf) - iVar13;
    iVar13 = iVar3 * 0x148c + iVar11 * -0x12cf + iVar13;
    local_15c[-8] = iVar2 + iVar10 >> 0xb;
    local_15c[0x40] = iVar2 - iVar10 >> 0xb;
    local_15c[0x38] = iVar6 - iVar9 >> 0xb;
    *local_15c = iVar6 + iVar9 >> 0xb;
    local_15c[0x30] = iVar8 + iVar14 * -4;
    local_15c[8] = iVar14 * 4 + iVar8;
    local_14c = local_14c + 1;
    local_15c[0x28] = iVar12 - iVar13 >> 0xb;
    local_15c[0x10] = iVar12 + iVar13 >> 0xb;
    piVar5 = piVar5 + 1;
    local_15c[0x18] = iVar15 + iVar7 >> 0xb;
    local_15c[0x20] = iVar7 - iVar15 >> 0xb;
    local_15c = local_15c + 1;
    local_160 = local_160 + -1;
  } while (local_160 != 0);
  piVar5 = local_148 + 2;
  local_160 = 0;
  do {
    puVar4 = (undefined1 *)(*(int *)(param_4 + local_160 * 4) + param_5);
    iVar2 = piVar5[2];
    iVar8 = (piVar5[-2] + 0x10) * 0x2000;
    iVar13 = iVar8 + iVar2 * -0xdfc;
    iVar7 = iVar2 * 0x249d + iVar8;
    iVar8 = iVar2 * -0x2d42 + iVar8;
    iVar11 = (*piVar5 + piVar5[4]) * 0x1a9a;
    iVar6 = *piVar5 * 0x1071 + iVar11;
    iVar11 = iVar11 + piVar5[4] * -0x45a4;
    iVar2 = iVar6 + iVar7;
    iVar7 = iVar7 - iVar6;
    iVar6 = iVar11 + iVar13;
    iVar13 = iVar13 - iVar11;
    iVar9 = piVar5[3] * 0x2000;
    iVar11 = piVar5[1] + piVar5[5];
    iVar3 = piVar5[1] - piVar5[5];
    iVar15 = iVar3 * 0x9e3 + iVar9;
    iVar12 = piVar5[-1] * 0x2cb3 + iVar11 * 0x1e6f + iVar15;
    iVar15 = piVar5[-1] * 0x714 + iVar11 * -0x1e6f + iVar15;
    iVar9 = iVar9 + iVar3 * -0x19e3;
    iVar3 = (piVar5[-1] - iVar3) * 0x2000 + piVar5[3] * -0x2000;
    iVar10 = (piVar5[-1] * 0x2853 + iVar11 * -0x12cf) - iVar9;
    iVar9 = piVar5[-1] * 0x148c + iVar11 * -0x12cf + iVar9;
    *puVar4 = *(undefined1 *)((iVar2 + iVar12 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[9] = *(undefined1 *)((iVar2 - iVar12 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[1] = *(undefined1 *)((iVar6 + iVar10 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[8] = *(undefined1 *)((iVar6 - iVar10 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[2] = *(undefined1 *)((iVar3 + iVar8 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[7] = *(undefined1 *)((iVar8 - iVar3 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[3] = *(undefined1 *)((iVar13 + iVar9 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[6] = *(undefined1 *)((iVar13 - iVar9 >> 0x12 & 0x3ffU) + iVar1);
    piVar5 = piVar5 + 8;
    puVar4[4] = *(undefined1 *)((iVar15 + iVar7 >> 0x12 & 0x3ffU) + iVar1);
    puVar4[5] = *(undefined1 *)((iVar7 - iVar15 >> 0x12 & 0x3ffU) + iVar1);
    local_160 = local_160 + 1;
  } while (local_160 < 10);
  return;
}

