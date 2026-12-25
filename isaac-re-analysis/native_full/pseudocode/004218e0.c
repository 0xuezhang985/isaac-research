/* Static decompiler output; not original source. Address 0x004218e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004218e0(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  int local_9e4;
  int local_9dc;
  
  puVar18 = (uint *)(in_ECX + 0x28);
  local_9dc = 0x25;
  do {
    if (param_1 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar5 = (code *)swi(3);
      uVar13 = (*pcVar5)();
      return uVar13;
    }
    param_1 = param_1 >> 3 ^ param_1;
    puVar18[1] = 2;
    puVar18[2] = 0x15;
    param_1 = param_1 << 0xd ^ param_1;
    param_1 = param_1 >> 7 ^ param_1;
    *puVar18 = param_1;
    puVar18[3] = 9;
    puVar18 = puVar18 + 0xf;
    local_9dc = local_9dc + -1;
  } while (local_9dc != 0);
  FUN_00423090(0x68,7);
  FUN_00423090(0x68,extraout_ECX);
  uVar13 = 0;
  if (*(int *)(in_ECX + 0x8b8) != 0) {
    do {
      iVar14 = (uVar13 >> 5) * 4;
      uVar17 = uVar13 & 0x1f;
      uVar15 = *(uint *)(*(int *)(in_ECX + 0x8bc) + iVar14) & ~(1 << uVar17);
      *(uint *)(*(int *)(in_ECX + 0x8bc) + iVar14) = uVar15;
      uVar19 = *(uint *)(*(int *)(in_ECX + 0x8ac) + iVar14);
      if ((uVar15 & 1 << (sbyte)uVar17) == 0) {
        uVar19 = uVar19 & ~(1 << uVar17);
      }
      else {
        uVar19 = uVar19 | 1 << uVar17;
      }
      uVar13 = uVar13 + 1;
      *(uint *)(*(int *)(in_ECX + 0x8ac) + iVar14) = uVar19;
    } while (uVar13 < *(uint *)(in_ECX + 0x8b8));
  }
  FUN_00421bf0("bosspools.xml",0);
  FUN_008f4890();
  puVar18 = (uint *)(in_ECX + 0x18);
  local_9e4 = 0x25;
  do {
    uVar13 = *puVar18;
    if (uVar13 != puVar18[1]) {
      FUN_008fd3c0(puVar18[4]);
      uVar13 = (puVar18[1] - *puVar18) * 0x66666667;
      uVar19 = (int)(puVar18[1] - *puVar18) / 0x14;
      uVar15 = uVar19 - 1;
      if (0 < (int)uVar15) {
        iVar14 = uVar15 * 0x14;
        do {
          uVar17 = FUN_008fd410();
          uVar16 = 0;
          uVar13 = uVar17;
          if (uVar19 != 0) {
            uVar13 = uVar17 / uVar19;
            uVar16 = uVar17 % uVar19;
          }
          if (uVar15 != uVar16) {
            uVar17 = *puVar18;
            puVar1 = (undefined4 *)(uVar17 + uVar16 * 0x14);
            uVar6 = puVar1[1];
            uVar7 = puVar1[2];
            uVar8 = puVar1[3];
            puVar2 = (undefined4 *)(uVar17 + uVar16 * 0x14);
            uVar4 = *(undefined4 *)(iVar14 + 0x10 + uVar17);
            puVar3 = (undefined4 *)(iVar14 + uVar17);
            uVar9 = *puVar3;
            uVar10 = puVar3[1];
            uVar11 = puVar3[2];
            uVar12 = puVar3[3];
            puVar3 = (undefined4 *)(iVar14 + uVar17);
            *puVar3 = *puVar1;
            puVar3[1] = uVar6;
            puVar3[2] = uVar7;
            puVar3[3] = uVar8;
            uVar13 = puVar2[4];
            *(uint *)(iVar14 + 0x10 + uVar17) = uVar13;
            *puVar2 = uVar9;
            puVar2[1] = uVar10;
            puVar2[2] = uVar11;
            puVar2[3] = uVar12;
            puVar2[4] = uVar4;
          }
          uVar15 = uVar15 - 1;
          iVar14 = iVar14 + -0x14;
          uVar19 = uVar19 - 1;
        } while (0 < (int)uVar15);
      }
    }
    puVar18 = puVar18 + 0xf;
    local_9e4 = local_9e4 + -1;
  } while (local_9e4 != 0);
  return uVar13;
}

