/* Static decompiler output; not original source. Address 0x00749270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00749270(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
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
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int in_ECX;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  undefined4 *puVar25;
  int iVar26;
  int *piVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined1 auStack_f0 [4];
  undefined4 *local_ec;
  undefined4 *local_d0;
  undefined1 local_c8 [128];
  int local_48 [15];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_f0;
  iVar16 = FUN_00740bc0(param_1,0xffffffff);
  local_ec = (undefined4 *)(in_ECX + 0x14 + *(int *)(iVar16 + 8) * 0xb8);
  iVar16 = FUN_00740bc0(param_2,0xffffffff);
  puVar15 = local_ec;
  uVar17 = *(int *)(iVar16 + 8) * 0xb8;
  puVar28 = (undefined4 *)(in_ECX + 0x14 + uVar17);
  if ((*(char *)(local_ec[4] + 0x46) == *(char *)(puVar28[4] + 0x46)) &&
     (*(char *)(local_ec[4] + 0x47) == *(char *)(puVar28[4] + 0x47))) {
    local_d0 = puVar28;
    FUN_00752e80(local_ec);
    FUN_007387d0(puVar28);
    FUN_007387d0(local_c8);
    FUN_00708e20();
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_48,*(undefined4 *)(local_48[0] + 4));
    FUN_00aef15c(local_48[0],0x14);
    FUN_00708e20();
    FUN_00708f90();
    puVar18 = puVar15 + 7;
    puVar25 = puVar15;
    puVar29 = puVar28;
    if ((puVar15 != puVar28) && (puVar18 != puVar15 + 0xf)) {
      do {
        uVar3 = *puVar18;
        *puVar18 = *(undefined4 *)(((int)puVar28 - (int)puVar15) + (int)puVar18);
        *(undefined4 *)(((int)puVar28 - (int)puVar15) + (int)puVar18) = uVar3;
        puVar18 = puVar18 + 1;
        puVar25 = local_ec;
        puVar29 = local_d0;
      } while (puVar18 != puVar15 + 0xf);
    }
    uVar3 = *puVar25;
    *puVar25 = *puVar29;
    *puVar29 = uVar3;
    uVar3 = puVar25[1];
    puVar25[1] = puVar29[1];
    puVar29[1] = uVar3;
    uVar3 = puVar25[2];
    puVar25[2] = puVar29[2];
    puVar29[2] = uVar3;
    uVar23 = (uint)*(byte *)(puVar25[4] + 0x46);
    uVar17 = (uint)*(byte *)(puVar25[4] + 0x47);
    iVar16 = (uVar17 + 1) * (uVar23 + 2);
    piVar2 = (int *)(uVar23 * 4 + 8);
    piVar19 = (int *)(uVar23 * 5 + 9);
    piVar27 = (int *)(iVar16 + 7);
    piVar22 = (int *)(iVar16 + 0x14);
    iVar16 = uVar23 + 2;
    piVar20 = (int *)(iVar16 * 0xb + uVar23 + 1);
    piVar24 = (int *)((uVar17 + 2) * (uVar23 + 2));
    piVar21 = piVar20;
    if (piVar2 < piVar24) {
      iVar26 = (int)piVar2 * 0x20;
      piVar1 = (int *)(local_ec[0x1a] + iVar26);
      if ((*(int *)(local_ec[0x1a] + iVar26) == 0x10) ||
         (piVar21 = (int *)local_d0[0x1a], puVar29 = local_d0, piVar21[(int)piVar2 * 8] == 0x10)) {
        piVar21 = (int *)(local_d0[0x1a] + iVar26);
        iVar26 = piVar21[1];
        iVar4 = piVar21[2];
        iVar5 = piVar21[3];
        iVar6 = *piVar1;
        iVar7 = piVar1[1];
        iVar8 = piVar1[2];
        iVar9 = piVar1[3];
        iVar10 = piVar1[4];
        iVar11 = piVar1[5];
        iVar12 = piVar1[6];
        iVar13 = piVar1[7];
        *piVar1 = *piVar21;
        piVar1[1] = iVar26;
        piVar1[2] = iVar4;
        piVar1[3] = iVar5;
        iVar26 = piVar21[5];
        iVar4 = piVar21[6];
        iVar5 = piVar21[7];
        piVar1[4] = piVar21[4];
        piVar1[5] = iVar26;
        piVar1[6] = iVar4;
        piVar1[7] = iVar5;
        *piVar21 = iVar6;
        piVar21[1] = iVar7;
        piVar21[2] = iVar8;
        piVar21[3] = iVar9;
        piVar21[4] = iVar10;
        piVar21[5] = iVar11;
        piVar21[6] = iVar12;
        piVar21[7] = iVar13;
        puVar29 = local_d0;
      }
    }
    if ((&DAT_00000007 < piVar24) &&
       ((iVar26 = local_ec[0x1a], *(int *)(iVar26 + 0xe0) == 0x10 ||
        (piVar21 = (int *)puVar29[0x1a], piVar21[0x38] == 0x10)))) {
      piVar21 = (int *)puVar29[0x1a];
      iVar4 = *(int *)(iVar26 + 0xe0);
      iVar5 = *(int *)(iVar26 + 0xe4);
      iVar6 = *(int *)(iVar26 + 0xe8);
      iVar7 = *(int *)(iVar26 + 0xec);
      iVar8 = *(int *)(iVar26 + 0xf0);
      iVar9 = *(int *)(iVar26 + 0xf4);
      iVar10 = *(int *)(iVar26 + 0xf8);
      iVar11 = *(int *)(iVar26 + 0xfc);
      iVar12 = piVar21[0x39];
      iVar13 = piVar21[0x3a];
      iVar14 = piVar21[0x3b];
      *(int *)(iVar26 + 0xe0) = piVar21[0x38];
      *(int *)(iVar26 + 0xe4) = iVar12;
      *(int *)(iVar26 + 0xe8) = iVar13;
      *(int *)(iVar26 + 0xec) = iVar14;
      iVar12 = piVar21[0x3d];
      iVar13 = piVar21[0x3e];
      iVar14 = piVar21[0x3f];
      *(int *)(iVar26 + 0xf0) = piVar21[0x3c];
      *(int *)(iVar26 + 0xf4) = iVar12;
      *(int *)(iVar26 + 0xf8) = iVar13;
      *(int *)(iVar26 + 0xfc) = iVar14;
      piVar21[0x38] = iVar4;
      piVar21[0x39] = iVar5;
      piVar21[0x3a] = iVar6;
      piVar21[0x3b] = iVar7;
      piVar21[0x3c] = iVar8;
      piVar21[0x3d] = iVar9;
      piVar21[0x3e] = iVar10;
      piVar21[0x3f] = iVar11;
    }
    if (piVar19 < piVar24) {
      iVar26 = (int)piVar19 * 0x20;
      piVar2 = (int *)(local_ec[0x1a] + iVar26);
      if ((*(int *)(local_ec[0x1a] + iVar26) == 0x10) ||
         (piVar21 = (int *)puVar29[0x1a], piVar21[(int)piVar19 * 8] == 0x10)) {
        piVar21 = (int *)(puVar29[0x1a] + iVar26);
        iVar26 = piVar21[1];
        iVar4 = piVar21[2];
        iVar5 = piVar21[3];
        iVar6 = *piVar2;
        iVar7 = piVar2[1];
        iVar8 = piVar2[2];
        iVar9 = piVar2[3];
        iVar10 = piVar2[4];
        iVar11 = piVar2[5];
        iVar12 = piVar2[6];
        iVar13 = piVar2[7];
        *piVar2 = *piVar21;
        piVar2[1] = iVar26;
        piVar2[2] = iVar4;
        piVar2[3] = iVar5;
        iVar26 = piVar21[5];
        iVar4 = piVar21[6];
        iVar5 = piVar21[7];
        piVar2[4] = piVar21[4];
        piVar2[5] = iVar26;
        piVar2[6] = iVar4;
        piVar2[7] = iVar5;
        *piVar21 = iVar6;
        piVar21[1] = iVar7;
        piVar21[2] = iVar8;
        piVar21[3] = iVar9;
        piVar21[4] = iVar10;
        piVar21[5] = iVar11;
        piVar21[6] = iVar12;
        piVar21[7] = iVar13;
      }
    }
    if (piVar27 < piVar24) {
      iVar26 = (int)piVar27 * 0x20;
      piVar2 = (int *)(local_ec[0x1a] + iVar26);
      if ((*(int *)(local_ec[0x1a] + iVar26) == 0x10) ||
         (piVar21 = (int *)puVar29[0x1a], piVar21[(int)piVar27 * 8] == 0x10)) {
        piVar21 = (int *)(puVar29[0x1a] + iVar26);
        iVar26 = piVar21[1];
        iVar4 = piVar21[2];
        iVar5 = piVar21[3];
        iVar6 = *piVar2;
        iVar7 = piVar2[1];
        iVar8 = piVar2[2];
        iVar9 = piVar2[3];
        iVar10 = piVar2[4];
        iVar11 = piVar2[5];
        iVar12 = piVar2[6];
        iVar13 = piVar2[7];
        *piVar2 = *piVar21;
        piVar2[1] = iVar26;
        piVar2[2] = iVar4;
        piVar2[3] = iVar5;
        iVar26 = piVar21[5];
        iVar4 = piVar21[6];
        iVar5 = piVar21[7];
        piVar2[4] = piVar21[4];
        piVar2[5] = iVar26;
        piVar2[6] = iVar4;
        piVar2[7] = iVar5;
        *piVar21 = iVar6;
        piVar21[1] = iVar7;
        piVar21[2] = iVar8;
        piVar21[3] = iVar9;
        piVar21[4] = iVar10;
        piVar21[5] = iVar11;
        piVar21[6] = iVar12;
        piVar21[7] = iVar13;
      }
    }
    if ((int *)(iVar16 * 0xb) < piVar24) {
      iVar26 = iVar16 * 0x160;
      piVar27 = (int *)(local_ec[0x1a] + iVar26);
      if ((*(int *)(local_ec[0x1a] + iVar26) == 0x10) ||
         (piVar21 = (int *)puVar29[0x1a], piVar21[iVar16 * 0x58] == 0x10)) {
        piVar21 = (int *)(puVar29[0x1a] + iVar26);
        iVar16 = piVar21[1];
        iVar26 = piVar21[2];
        iVar4 = piVar21[3];
        iVar5 = *piVar27;
        iVar6 = piVar27[1];
        iVar7 = piVar27[2];
        iVar8 = piVar27[3];
        iVar9 = piVar27[4];
        iVar10 = piVar27[5];
        iVar11 = piVar27[6];
        iVar12 = piVar27[7];
        *piVar27 = *piVar21;
        piVar27[1] = iVar16;
        piVar27[2] = iVar26;
        piVar27[3] = iVar4;
        iVar16 = piVar21[5];
        iVar26 = piVar21[6];
        iVar4 = piVar21[7];
        piVar27[4] = piVar21[4];
        piVar27[5] = iVar16;
        piVar27[6] = iVar26;
        piVar27[7] = iVar4;
        *piVar21 = iVar5;
        piVar21[1] = iVar6;
        piVar21[2] = iVar7;
        piVar21[3] = iVar8;
        piVar21[4] = iVar9;
        piVar21[5] = iVar10;
        piVar21[6] = iVar11;
        piVar21[7] = iVar12;
      }
    }
    if ((&DAT_00000014 < piVar24) &&
       ((iVar16 = local_ec[0x1a], *(int *)(iVar16 + 0x280) == 0x10 ||
        (piVar21 = (int *)puVar29[0x1a], piVar21[0xa0] == 0x10)))) {
      piVar21 = (int *)puVar29[0x1a];
      iVar26 = *(int *)(iVar16 + 0x280);
      iVar4 = *(int *)(iVar16 + 0x284);
      iVar5 = *(int *)(iVar16 + 0x288);
      iVar6 = *(int *)(iVar16 + 0x28c);
      iVar7 = *(int *)(iVar16 + 0x290);
      iVar8 = *(int *)(iVar16 + 0x294);
      iVar9 = *(int *)(iVar16 + 0x298);
      iVar10 = *(int *)(iVar16 + 0x29c);
      iVar11 = piVar21[0xa1];
      iVar12 = piVar21[0xa2];
      iVar13 = piVar21[0xa3];
      *(int *)(iVar16 + 0x280) = piVar21[0xa0];
      *(int *)(iVar16 + 0x284) = iVar11;
      *(int *)(iVar16 + 0x288) = iVar12;
      *(int *)(iVar16 + 0x28c) = iVar13;
      iVar11 = piVar21[0xa5];
      iVar12 = piVar21[0xa6];
      iVar13 = piVar21[0xa7];
      *(int *)(iVar16 + 0x290) = piVar21[0xa4];
      *(int *)(iVar16 + 0x294) = iVar11;
      *(int *)(iVar16 + 0x298) = iVar12;
      *(int *)(iVar16 + 0x29c) = iVar13;
      piVar21[0xa0] = iVar26;
      piVar21[0xa1] = iVar4;
      piVar21[0xa2] = iVar5;
      piVar21[0xa3] = iVar6;
      piVar21[0xa4] = iVar7;
      piVar21[0xa5] = iVar8;
      piVar21[0xa6] = iVar9;
      piVar21[0xa7] = iVar10;
    }
    if (piVar20 < piVar24) {
      piVar27 = (int *)((int)piVar20 * 0x20 + local_ec[0x1a]);
      if ((*piVar27 == 0x10) || (piVar21 = (int *)puVar29[0x1a], piVar21[(int)piVar20 * 8] == 0x10))
      {
        piVar21 = (int *)(puVar29[0x1a] + (int)piVar20 * 0x20);
        iVar16 = *piVar27;
        iVar26 = piVar27[1];
        iVar4 = piVar27[2];
        iVar5 = piVar27[3];
        iVar6 = piVar27[4];
        iVar7 = piVar27[5];
        iVar8 = piVar27[6];
        iVar9 = piVar27[7];
        iVar10 = piVar21[1];
        iVar11 = piVar21[2];
        iVar12 = piVar21[3];
        *piVar27 = *piVar21;
        piVar27[1] = iVar10;
        piVar27[2] = iVar11;
        piVar27[3] = iVar12;
        iVar10 = piVar21[5];
        iVar11 = piVar21[6];
        iVar12 = piVar21[7];
        piVar27[4] = piVar21[4];
        piVar27[5] = iVar10;
        piVar27[6] = iVar11;
        piVar27[7] = iVar12;
        *piVar21 = iVar16;
        piVar21[1] = iVar26;
        piVar21[2] = iVar4;
        piVar21[3] = iVar5;
        piVar21[4] = iVar6;
        piVar21[5] = iVar7;
        piVar21[6] = iVar8;
        piVar21[7] = iVar9;
      }
    }
    if (piVar22 < piVar24) {
      piVar27 = (int *)(local_ec[0x1a] + (int)piVar22 * 0x20);
      if ((*piVar27 == 0x10) || (piVar21 = (int *)puVar29[0x1a], piVar21[(int)piVar22 * 8] == 0x10))
      {
        iVar16 = *piVar27;
        iVar26 = piVar27[1];
        iVar4 = piVar27[2];
        iVar5 = piVar27[3];
        piVar21 = (int *)(puVar29[0x1a] + (int)piVar22 * 0x20);
        iVar6 = piVar27[4];
        iVar7 = piVar27[5];
        iVar8 = piVar27[6];
        iVar9 = piVar27[7];
        iVar10 = piVar21[1];
        iVar11 = piVar21[2];
        iVar12 = piVar21[3];
        *piVar27 = *piVar21;
        piVar27[1] = iVar10;
        piVar27[2] = iVar11;
        piVar27[3] = iVar12;
        iVar10 = piVar21[5];
        iVar11 = piVar21[6];
        iVar12 = piVar21[7];
        piVar27[4] = piVar21[4];
        piVar27[5] = iVar10;
        piVar27[6] = iVar11;
        piVar27[7] = iVar12;
        *piVar21 = iVar16;
        piVar21[1] = iVar26;
        piVar21[2] = iVar4;
        piVar21[3] = iVar5;
        piVar21[4] = iVar6;
        piVar21[5] = iVar7;
        piVar21[6] = iVar8;
        piVar21[7] = iVar9;
      }
    }
    return CONCAT31((int3)((uint)piVar21 >> 8),1);
  }
  return uVar17 & 0xffffff00;
}

