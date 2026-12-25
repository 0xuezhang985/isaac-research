/* Static decompiler output; not original source. Address 0x006846c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006846c0(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint *in_EDX;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148 [80];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar8 = 0;
  puVar7 = (undefined1 *)(in_ECX + 2);
  do {
    local_148[iVar8] = CONCAT31(CONCAT21(CONCAT11(puVar7[-2],puVar7[-1]),*puVar7),puVar7[1]);
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 4;
  } while (iVar8 < 0x10);
  iVar8 = 0x40;
  puVar3 = local_148 + 2;
  do {
    uVar1 = puVar3[0xb] ^ puVar3[6] ^ puVar3[-2] ^ *puVar3;
    puVar3[0xe] = uVar1 >> 0x1f | uVar1 * 2;
    iVar8 = iVar8 + -1;
    puVar3 = puVar3 + 1;
  } while (iVar8 != 0);
  uVar6 = 0;
  uVar1 = in_EDX[2];
  uVar2 = *in_EDX;
  uVar5 = in_EDX[3];
  uVar10 = in_EDX[1];
  local_150 = in_EDX[4];
  do {
    uVar4 = uVar5;
    uVar9 = uVar2;
    uVar5 = uVar1;
    puVar3 = local_148 + uVar6;
    uVar6 = uVar6 + 1;
    uVar2 = uVar9 * 0x20 +
            (uVar9 >> 0x1b) + 0x5a827999 + local_150 + ((uVar4 ^ uVar5) & uVar10 ^ uVar4) + *puVar3;
    uVar1 = uVar10 * 0x40000000 + (uVar10 >> 2);
    uVar10 = uVar9;
    local_150 = uVar4;
  } while ((int)uVar6 < 0x14);
  do {
    uVar10 = uVar5;
    local_14c = uVar2;
    uVar5 = uVar1;
    puVar3 = local_148 + uVar6;
    uVar6 = uVar6 + 1;
    uVar2 = local_14c * 0x20 +
            (local_14c >> 0x1b) + local_150 + (uVar10 ^ uVar5 ^ uVar9) + 0x6ed9eba1 + *puVar3;
    uVar1 = uVar9 * 0x40000000 + (uVar9 >> 2);
    uVar9 = local_14c;
    local_150 = uVar10;
  } while ((int)uVar6 < 0x28);
  if (uVar6 < 0x3c) {
    do {
      local_14c = uVar2;
      uVar10 = uVar5;
      uVar5 = uVar1;
      puVar3 = local_148 + uVar6;
      uVar6 = uVar6 + 1;
      uVar2 = local_14c * 0x20 + -0x70e44324 +
              (local_14c >> 0x1b) + local_150 +
              ((uVar5 ^ uVar9) & uVar10) + *puVar3 + (uVar5 & uVar9);
      uVar1 = uVar9 * 0x40000000 + (uVar9 >> 2);
      uVar9 = local_14c;
      local_150 = uVar10;
    } while ((int)uVar6 < 0x3c);
  }
  uVar10 = local_14c;
  local_154 = uVar5;
  if (uVar6 < 0x50) {
    do {
      local_14c = uVar2;
      uVar5 = uVar1;
      iVar8 = (local_14c >> 0x1b) + local_150;
      puVar3 = local_148 + uVar6;
      uVar6 = uVar6 + 1;
      local_150 = local_154;
      uVar2 = local_14c * 0x20 + iVar8 + (local_154 ^ uVar5 ^ uVar10) + 0xca62c1d6 + *puVar3;
      uVar1 = uVar10 * 0x40000000 + (uVar10 >> 2);
      uVar10 = local_14c;
      local_154 = uVar5;
    } while ((int)uVar6 < 0x50);
  }
  in_EDX[1] = in_EDX[1] + local_14c;
  in_EDX[4] = in_EDX[4] + local_150;
  in_EDX[2] = in_EDX[2] + uVar1;
  in_EDX[3] = in_EDX[3] + uVar5;
  *in_EDX = uVar2 + *in_EDX;
  return;
}

