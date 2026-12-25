/* Static decompiler output; not original source. Address 0x00ae1cf0 */

undefined4 FUN_00ae1cf0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *_Memory;
  uint uVar9;
  undefined4 *puVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int local_2c;
  uint *local_10;
  
  if (3 < param_2 - 3) {
    return 0xfffffff6;
  }
  iVar1 = *(int *)(param_1 + 4);
  bVar11 = ~(byte)*(uint *)(param_1 + 0x30) & 1;
  bVar12 = ~(byte)(*(uint *)(param_1 + 0x30) >> 1) & 1;
  uVar17 = iVar1 + 0x20;
  uVar21 = *(int *)(param_1 + 8) + 0x20;
  uVar6 = ((int)uVar17 >> bVar11) + 0xfU & 0xfffffff0;
  uVar13 = uVar21 * uVar17;
  uVar18 = ((int)uVar21 >> bVar12) * uVar6;
  iVar14 = (0x10 >> bVar12) * uVar6 + (0x10 >> bVar11);
  uVar9 = uVar18 * 2 + 0x10;
  uVar7 = (uVar9 + uVar13) * param_2;
  if ((((uVar13 / uVar17 != uVar21) || (uVar9 < uVar18)) || (uVar9 + uVar13 < uVar13)) ||
     (uVar7 / param_2 != uVar9 + uVar13)) {
    return 0xffffffe9;
  }
  iVar8 = FUN_00adbdd0(uVar7,0x10);
  _Memory = malloc(*(int *)(param_1 + 0xdc) << 2);
  *(void **)(param_1 + 0xd4) = _Memory;
  if ((iVar8 == 0) || (_Memory == (void *)0x0)) {
    free(_Memory);
    FUN_00adbdb0(iVar8);
    return 0xffffffff;
  }
  local_10 = (uint *)(param_1 + 0x11c);
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 4);
  *local_10 = uVar17;
  uVar9 = *(uint *)(param_1 + 4) >> bVar11;
  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 8);
  uVar7 = *(uint *)(param_1 + 8) >> bVar12;
  *(uint *)(param_1 + 0x134) = uVar9;
  *(uint *)(param_1 + 0x124) = uVar9;
  *(uint *)(param_1 + 0x138) = uVar7;
  *(uint *)(param_1 + 0x128) = uVar7;
  *(uint *)(param_1 + 0x13c) = uVar6;
  *(uint *)(param_1 + 300) = uVar6;
  if ((int)param_2 < 2) {
    *(int *)(param_1 + 0x264) = iVar8;
    if ((int)param_2 < 1) goto LAB_00ae1eff;
  }
  else {
    iVar15 = param_2 - 1;
    puVar10 = (undefined4 *)(param_1 + 0x144);
    do {
      uVar3 = *(undefined4 *)(param_1 + 0x118);
      uVar4 = *(undefined4 *)(param_1 + 0x11c);
      uVar5 = *(undefined4 *)(param_1 + 0x120);
      *puVar10 = *(undefined4 *)(param_1 + 0x114);
      puVar10[1] = uVar3;
      puVar10[2] = uVar4;
      puVar10[3] = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x128);
      uVar4 = *(undefined4 *)(param_1 + 300);
      uVar5 = *(undefined4 *)(param_1 + 0x130);
      puVar10[4] = *(undefined4 *)(param_1 + 0x124);
      puVar10[5] = uVar3;
      puVar10[6] = uVar4;
      puVar10[7] = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x138);
      uVar4 = *(undefined4 *)(param_1 + 0x13c);
      uVar5 = *(undefined4 *)(param_1 + 0x140);
      puVar10[8] = *(undefined4 *)(param_1 + 0x134);
      puVar10[9] = uVar3;
      puVar10[10] = uVar4;
      puVar10[0xb] = uVar5;
      iVar15 = iVar15 + -1;
      puVar10 = puVar10 + 0xc;
    } while (iVar15 != 0);
    *(int *)(param_1 + 0x264) = iVar8;
  }
  piVar19 = (int *)(param_1 + 0x130);
  do {
    piVar19[-4] = (iVar1 + 0x21) * 0x10 + iVar8;
    iVar8 = iVar8 + (-iVar14 & 0xfU) + uVar13;
    iVar15 = iVar8 + uVar18;
    *piVar19 = iVar8 + iVar14;
    iVar8 = iVar15 + (uVar18 - (-iVar14 & 0xfU)) + 0x10;
    piVar19[4] = iVar15 + iVar14;
    FUN_00adbe40(piVar19 + -7,piVar19 + -7);
    piVar19 = piVar19 + 0xc;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
LAB_00ae1eff:
  piVar19 = (int *)(param_1 + 0x78);
  *(uint *)(param_1 + 0x270) = -uVar6;
  *(uint *)(param_1 + 0x26c) = -uVar6;
  iVar1 = *(int *)(param_1 + 0x120);
  *(uint *)(param_1 + 0x268) = -uVar17;
  iVar14 = 0;
  local_2c = 3;
  do {
    iVar8 = piVar19[-2];
    uVar9 = local_10[1];
    iVar15 = piVar19[1];
    iVar2 = *piVar19;
    uVar6 = *local_10;
    if (iVar14 < iVar15 + iVar2) {
      do {
        iVar20 = iVar8 + iVar14;
        if (iVar14 < iVar20) {
          iVar16 = uVar9 - iVar1;
          do {
            *(int *)((int)_Memory + iVar14 * 4) = iVar16;
            iVar14 = iVar14 + 1;
            iVar16 = iVar16 + 8;
          } while (iVar14 < iVar20);
        }
        uVar9 = uVar9 + uVar6 * 8;
      } while (iVar14 < iVar15 + iVar2);
    }
    piVar19 = piVar19 + 8;
    local_10 = local_10 + 4;
    local_2c = local_2c + -1;
  } while (local_2c != 0);
  *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x23c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x248) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x244) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x234) = 0xffffffff;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  return 0;
}

