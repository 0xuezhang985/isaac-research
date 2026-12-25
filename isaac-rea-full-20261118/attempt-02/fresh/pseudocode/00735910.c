/* Static decompiler output; not original source. Address 0x00735910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00735910(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int in_ECX;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_9e8 [4];
  int local_9e4;
  int *local_9e0;
  int local_9dc;
  undefined4 local_18;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_9e8;
  local_18 = 0x271;
  FUN_008fd3c0(*(undefined4 *)(in_ECX + 0x654));
  local_9e0 = (int *)(in_ECX + 8);
  local_9dc = 0x1f;
  do {
    uVar14 = (local_9e0[1] - *local_9e0) / 0x18;
    if ((1 < uVar14) && (uVar15 = uVar14 - 1, uVar15 != 0)) {
      local_9e4 = uVar15 * 0x18;
      do {
        uVar12 = FUN_008fd410();
        uVar13 = 0;
        if ((uVar14 == 0) || (uVar13 = uVar12 % uVar14, uVar15 != uVar13)) {
          iVar4 = *local_9e0;
          puVar1 = (undefined4 *)(iVar4 + uVar13 * 0x18);
          uVar5 = puVar1[1];
          uVar6 = puVar1[2];
          uVar7 = puVar1[3];
          puVar2 = (undefined4 *)(iVar4 + local_9e4);
          uVar8 = *puVar2;
          uVar9 = puVar2[1];
          uVar10 = puVar2[2];
          uVar11 = puVar2[3];
          uVar3 = *(undefined8 *)(iVar4 + 0x10 + local_9e4);
          puVar2 = (undefined4 *)(iVar4 + local_9e4);
          *puVar2 = *puVar1;
          puVar2[1] = uVar5;
          puVar2[2] = uVar6;
          puVar2[3] = uVar7;
          puVar1 = (undefined4 *)(iVar4 + 0x10 + uVar13 * 0x18);
          uVar5 = puVar1[1];
          puVar2 = (undefined4 *)(iVar4 + 0x10 + local_9e4);
          *puVar2 = *puVar1;
          puVar2[1] = uVar5;
          puVar1 = (undefined4 *)(iVar4 + uVar13 * 0x18);
          *puVar1 = uVar8;
          puVar1[1] = uVar9;
          puVar1[2] = uVar10;
          puVar1[3] = uVar11;
          *(undefined8 *)(iVar4 + 0x10 + uVar13 * 0x18) = uVar3;
        }
        local_9e4 = local_9e4 + -0x18;
        uVar14 = uVar14 - 1;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    local_9e0 = local_9e0 + 0xd;
    local_9dc = local_9dc + -1;
  } while (local_9dc != 0);
  return;
}

