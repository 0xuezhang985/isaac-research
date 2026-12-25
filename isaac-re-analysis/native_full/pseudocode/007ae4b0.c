/* Static decompiler output; not original source. Address 0x007ae4b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_007ae4b0(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  void **ppvVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *in_ECX;
  int iVar10;
  int extraout_ECX;
  int *piVar11;
  undefined4 extraout_ECX_00;
  byte extraout_DL;
  byte bVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  short *psVar16;
  uint *puVar17;
  int *piVar18;
  uint *puVar19;
  undefined1 local_60 [4];
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  undefined4 *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  uint local_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00affbfd;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_58 = param_1;
  if (in_ECX[0x9b2] != 0) {
    return &local_1c;
  }
  ExceptionList = &local_1c;
  local_50 = in_ECX;
  local_24 = uVar4;
  FUN_007a6450(param_1[0x149],1);
  iVar10 = in_ECX[0x4f0];
  if ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar10) {
    in_ECX[0x4f0] = 0;
    iVar10 = 0;
  }
  if (*(char *)((int)DAT_00c71678 + 0x269eb) != '\0') {
    if (iVar10 != *param_1) {
      FUN_007c3620(uVar4);
      FUN_007ad4e0();
      in_ECX[0x4f0] = *param_1;
      FUN_007bebb0();
      (**(code **)(*in_ECX + 0x60))();
    }
    if (((*(char *)((int)DAT_00c71678 + 0x269eb) != '\0') &&
        (*(char *)((int)in_ECX + 0x20a9) != '\0')) && ((char)param_1[0x164] == '\0')) {
      FUN_007d93b0();
    }
  }
  iVar10 = in_ECX[0x4f0];
  if ((iVar10 < 0) ||
     (iVar10 = in_ECX[0x4f0],
     (*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar10)) {
    local_44 = (int *)0x0;
LAB_007ae5fe:
    FUN_00a112c0(0x10,"Could not load config for player type %d\n",iVar10);
    iVar10 = extraout_ECX;
  }
  else {
    local_44 = (int *)(iVar10 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678));
    if (local_44 == (int *)0x0) goto LAB_007ae5fe;
  }
  local_44 = (int *)FUN_00694de0(&local_3c,iVar10);
  if (in_ECX + 0x4f1 != local_44) {
    FUN_0040d040();
    iVar10 = local_44[1];
    iVar1 = local_44[2];
    iVar2 = local_44[3];
    in_ECX[0x4f1] = *local_44;
    in_ECX[0x4f2] = iVar10;
    in_ECX[0x4f3] = iVar1;
    in_ECX[0x4f4] = iVar2;
    iVar10 = local_44[5];
    in_ECX[0x4f5] = local_44[4];
    in_ECX[0x4f6] = iVar10;
    local_44[4] = 0;
    local_44[5] = 0xf;
    *(undefined1 *)local_44 = 0;
  }
  if (0xf < local_28) {
    uVar13 = (int)local_28 + 1;
    uVar4 = local_3c;
    if (0xfff < uVar13) {
      uVar4 = *(uint *)(local_3c - 4);
      uVar13 = (int)local_28 + 0x24;
      if (0x1f < (local_3c - uVar4) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar4,uVar13);
  }
  piVar8 = local_58;
  local_2c = (int *)0x0;
  local_28 = (int *)0xf;
  local_3c = local_3c & 0xffffff00;
  uVar13 = param_1[0x5b] - param_1[0x5a] >> 2;
  uVar4 = *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2;
  if (uVar13 < uVar4) {
    uVar4 = uVar13;
  }
  local_44 = (int *)0x0;
  if (uVar4 != 0) {
    do {
      *(undefined4 *)(in_ECX[0x5b2] + (int)local_44 * 4) =
           *(undefined4 *)(param_1[0x5a] + (int)local_44 * 4);
      local_44 = (int *)((int)local_44 + 1);
    } while (local_44 < uVar4);
  }
  puVar14 = (uint *)(in_ECX + 0x5b0);
  *puVar14 = param_1[99];
  local_44 = (int *)0x0;
  in_ECX[0x5b1] = param_1[100];
  do {
    if (*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
        (int)(*puVar14 & 0x7fff)) {
      if (local_44 == (int *)0x0) {
        puVar19 = puVar14;
        puVar17 = puVar14;
        for (iVar10 = 1; puVar17 = puVar17 + 1, in_ECX = local_50, iVar10 != 0; iVar10 = iVar10 + -1
            ) {
          *puVar19 = *puVar17;
          puVar19 = puVar19 + 1;
        }
      }
      in_ECX[0x5b1] = 0;
    }
    local_44 = (int *)((int)local_44 + 1);
    puVar14 = puVar14 + 1;
  } while (local_44 < 2);
  local_40 = in_ECX + 0x5d5;
  in_ECX[0x5d6] = *local_40;
  local_44 = (int *)(local_58[0x5e] - local_58[0x5d] >> 2);
  if ((uint)(in_ECX[0x5d7] - *local_40 >> 2) < local_44) {
    if (local_44 < 0x40000000) {
      FUN_0042c880(local_44);
      goto LAB_007ae7c4;
    }
    FUN_00415bc0();
  }
  else {
LAB_007ae7c4:
    piVar7 = local_40;
    iVar10 = piVar8[0x5d];
    local_44 = (int *)0x0;
    if (piVar8[0x5e] - iVar10 >> 2 != 0) {
      do {
        local_40 = (int *)(iVar10 + (int)local_44 * 4);
        if (*local_40 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) {
          piVar11 = (int *)piVar7[1];
          if (piVar11 == (int *)piVar7[2]) {
            FUN_0042c920(piVar11,local_40);
          }
          else {
            *piVar11 = *local_40;
            piVar7[1] = piVar7[1] + 4;
          }
        }
        iVar10 = piVar8[0x5d];
        local_44 = (int *)((int)local_44 + 1);
        in_ECX = local_50;
      } while (local_44 < (uint)(piVar8[0x5e] - iVar10 >> 2));
    }
    local_40 = in_ECX + 0x5d8;
    in_ECX[0x5d9] = in_ECX[0x5d8];
    local_44 = (int *)(piVar8[0x61] - piVar8[0x60] >> 3);
    if (local_44 <= (uint)(in_ECX[0x5da] - in_ECX[0x5d8] >> 3)) {
LAB_007ae882:
      piVar7 = local_40;
      local_54 = (int *)piVar8[0x60];
      local_48 = (int *)0x0;
      if (piVar8[0x61] - (int)local_54 >> 3 != 0) {
        do {
          piVar8 = local_58;
          piVar11 = local_54 + (int)local_48 * 2;
          if (*piVar11 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) {
            piVar18 = (int *)piVar7[1];
            if (piVar18 == (int *)piVar7[2]) {
              FUN_005cc510(piVar18,piVar11);
            }
            else {
              iVar10 = local_54[(int)local_48 * 2 + 1];
              *piVar18 = *piVar11;
              piVar18[1] = iVar10;
              piVar7[1] = piVar7[1] + 8;
            }
          }
          local_54 = (int *)piVar8[0x60];
          local_48 = (int *)((int)local_48 + 1);
          in_ECX = local_50;
        } while (local_48 < (uint)(piVar8[0x61] - (int)local_54 >> 3));
      }
      local_40 = in_ECX + 0x75f;
      FUN_007dc9b0((piVar8[0x79] - piVar8[0x78]) / 0x78);
      local_54 = (int *)piVar8[0x78];
      local_48 = (int *)0x0;
      iVar10 = piVar8[0x79] - (int)local_54 >> 0x1f;
      if ((piVar8[0x79] - (int)local_54) / 0x78 + iVar10 != iVar10) {
        local_44 = (int *)0x0;
        do {
          puVar15 = (undefined4 *)(*local_40 + (int)local_44);
          *puVar15 = *(undefined4 *)((int)local_44 + (int)local_54);
          puVar15[1] = *(undefined4 *)((int)local_44 + 4U + (int)local_54);
          puVar15[2] = *(undefined4 *)((int)local_44 + 8U + (int)local_54);
          puVar15[3] = *(undefined4 *)((int)local_44 + 0xcU + (int)local_54);
          puVar15[4] = *(undefined4 *)((int)local_44 + 0x10U + (int)local_54);
          puVar15[5] = *(undefined4 *)((int)local_44 + 0x14U + (int)local_54);
          puVar15[6] = *(undefined4 *)((int)local_44 + 0x18U + (int)local_54);
          *(undefined1 *)((int)puVar15 + 0x22) =
               *(undefined1 *)((int)local_44 + 0x22U + (int)local_54);
          puVar15[9] = *(undefined4 *)((int)local_44 + 0x24U + (int)local_54);
          puVar15[7] = *(undefined4 *)((int)local_44 + 0x1cU + (int)local_54);
          *(undefined2 *)(puVar15 + 8) = *(undefined2 *)((int)local_44 + 0x20U + (int)local_54);
          puVar15[10] = *(undefined4 *)((int)local_44 + 0x28U + (int)local_54);
          puVar15[0xb] = *(undefined4 *)((int)local_44 + 0x2cU + (int)local_54);
          puVar15[0xc] = *(undefined4 *)((int)local_44 + 0x30U + (int)local_54);
          puVar15[0xd] = *(undefined4 *)((int)local_44 + 0x34U + (int)local_54);
          puVar15[0xe] = *(undefined4 *)((int)local_44 + 0x38U + (int)local_54);
          puVar15[0xf] = *(undefined4 *)((int)local_44 + 0x3cU + (int)local_54);
          puVar15[0x10] = *(undefined4 *)((int)local_44 + 0x40U + (int)local_54);
          iVar10 = *(int *)((int)local_44 + 0x3cU + (int)local_54);
          puVar15[0x12] = iVar10;
          puVar15[0x13] = iVar10 >> 0x1f;
          *(undefined1 *)((int)puVar15 + 0x23) =
               *(undefined1 *)((int)local_44 + 0x23U + (int)local_54);
          puVar15[0x14] = *(undefined4 *)((int)local_44 + 0x50U + (int)local_54);
          puVar15[0x15] = *(undefined4 *)((int)local_44 + 0x54U + (int)local_54);
          *(undefined1 *)(puVar15 + 0x18) = *(undefined1 *)((int)local_44 + 0x60U + (int)local_54);
          puVar15[0x16] = *(undefined4 *)((int)local_44 + 0x58U + (int)local_54);
          puVar15[0x17] = *(undefined4 *)((int)local_44 + 0x5cU + (int)local_54);
          local_4c = puVar15;
          puVar5 = (undefined4 *)FUN_004d7250((int)local_54 + (int)local_44 + 100U);
          piVar8 = local_58;
          uVar9 = puVar5[1];
          puVar5[1] = puVar15[0x1a];
          puVar15[0x1a] = uVar9;
          uVar9 = *puVar5;
          *puVar5 = puVar15[0x19];
          puVar15[0x19] = uVar9;
          local_14 = 0;
          if (((local_5c != (int *)0x0) && (cVar3 = (**(code **)(*local_5c + 0xc))(), cVar3 != '\0')
              ) && (DAT_00c7e850 != (code *)0x0)) {
            (*DAT_00c7e850)(local_60);
          }
          piVar7 = local_44;
          local_14 = 0xffffffff;
          FUN_004d74a0((int)local_54 + (int)local_44 + 0x6cU);
          local_54 = (int *)piVar8[0x78];
          local_44 = (int *)((int)piVar7 + 0x78);
          local_48 = (int *)((int)local_48 + 1);
          in_ECX = local_50;
        } while (local_48 < (uint)((piVar8[0x79] - (int)local_54) / 0x78));
      }
      piVar18 = local_50;
      piVar11 = in_ECX + 0x5f7;
      iVar10 = 0x10;
      piVar7 = piVar8 + 0x49;
      do {
        iVar1 = *piVar7;
        piVar7 = piVar7 + 1;
        *piVar11 = iVar1;
        piVar11 = piVar11 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      local_50[0x607] = piVar8[0x59];
      FUN_0075dfe0();
      local_48 = (int *)0x0;
      if (piVar8[0x74] != 0) {
        do {
          local_4c = *(undefined4 **)(piVar8[0x75] + 4 + (int)local_48 * 8);
          if ((local_4c <
               (undefined4 *)
               (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2)) &&
             (*(uint *)(piVar8[0x75] + (int)local_48 * 8) < 5)) {
                    /* WARNING: Could not recover jumptable at 0x007aeb80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            ppvVar6 = (void **)(**(code **)(*(int *)(piVar8[0x75] + (int)local_48 * 8) * 4 +
                                           0x7afc04))();
            return ppvVar6;
          }
          local_48 = (int *)((int)local_48 + 1);
          piVar18 = local_50;
          piVar8 = local_58;
        } while (local_48 < (uint)local_58[0x74]);
      }
      uVar13 = piVar8[0x72] - piVar8[0x71] >> 2;
      uVar4 = piVar18[0x5b6] - piVar18[0x5b5] >> 2;
      if (uVar13 < uVar4) {
        uVar4 = uVar13;
      }
      local_44 = (int *)0x0;
      if (uVar4 != 0) {
        do {
          *(undefined4 *)(piVar18[0x5b5] + (int)local_44 * 4) =
               *(undefined4 *)(piVar8[0x71] + (int)local_44 * 4);
          local_44 = (int *)((int)local_44 + 1);
        } while (local_44 < uVar4);
      }
      uVar13 = *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2;
      uVar4 = piVar8[0x66] - piVar8[0x65] >> 2;
      if (uVar13 < uVar4) {
        uVar4 = uVar13;
      }
      if (uVar4 != 0) {
        uVar13 = 0;
        local_44 = (int *)0x0;
        do {
          puVar5 = (undefined4 *)(piVar18[0x5dc] + (int)local_44);
          iVar10 = uVar13 * 4;
          uVar13 = uVar13 + 1;
          *puVar5 = *(undefined4 *)(piVar8[0x65] + iVar10);
          *(undefined8 *)(puVar5 + 1) = 0x900000005;
          puVar5[3] = 7;
          local_44 = (int *)((int)local_44 + 0x10);
        } while (uVar13 < uVar4);
      }
      uVar13 = *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2;
      uVar4 = piVar8[0x69] - piVar8[0x68] >> 2;
      if (uVar13 < uVar4) {
        uVar4 = uVar13;
      }
      if (uVar4 != 0) {
        uVar13 = 0;
        local_44 = (int *)0x0;
        do {
          puVar5 = (undefined4 *)(piVar18[0x5df] + (int)local_44);
          iVar10 = uVar13 * 4;
          uVar13 = uVar13 + 1;
          *puVar5 = *(undefined4 *)(piVar8[0x68] + iVar10);
          *(undefined8 *)(puVar5 + 1) = 0x900000005;
          puVar5[3] = 7;
          local_44 = (int *)((int)local_44 + 0x10);
        } while (uVar13 < uVar4);
      }
      uVar13 = *(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2;
      uVar4 = piVar8[0x6c] - piVar8[0x6b] >> 2;
      if (uVar13 < uVar4) {
        uVar4 = uVar13;
      }
      if (uVar4 != 0) {
        uVar13 = 0;
        local_44 = (int *)0x0;
        do {
          puVar5 = (undefined4 *)(piVar18[0x5e2] + (int)local_44);
          iVar10 = uVar13 * 4;
          uVar13 = uVar13 + 1;
          *puVar5 = *(undefined4 *)(piVar8[0x6b] + iVar10);
          *(undefined8 *)(puVar5 + 1) = 0x900000005;
          puVar5[3] = 7;
          local_44 = (int *)((int)local_44 + 0x10);
        } while (uVar13 < uVar4);
      }
      piVar7 = (int *)(*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2);
      local_40 = (int *)(piVar8[0x6f] - piVar8[0x6e] >> 2);
      if (piVar7 < local_40) {
        local_40 = piVar7;
      }
      piVar7 = (int *)0x0;
      if (local_40 != (int *)0x0) {
        local_44 = (int *)0x0;
        do {
          puVar5 = (undefined4 *)(piVar18[0x5e5] + (int)local_44);
          iVar10 = (int)piVar7 * 4;
          piVar7 = (int *)((int)piVar7 + 1);
          *puVar5 = *(undefined4 *)(piVar8[0x6e] + iVar10);
          *(undefined8 *)(puVar5 + 1) = 0x900000005;
          puVar5[3] = 7;
          local_44 = (int *)((int)local_44 + 0x10);
        } while (piVar7 < local_40);
      }
      piVar18[0x653] = 0;
      piVar18[0x4d2] = 0;
      piVar18[0x762] = 0;
      piVar18[0x4d4] = 0;
      piVar18[0x4d3] = 0;
      piVar18[0x4d0] = 0;
      piVar18[0x4d1] = 0;
      piVar18[0x768] = 0;
      piVar18[0x769] = 0;
      FUN_007588a0(piVar8[2],1);
      piVar18[0x4d4] = piVar8[4];
      FUN_00758d00(piVar8[3],0);
      piVar18[0x4d2] = piVar8[5];
      piVar18[0x762] = piVar8[0xdd];
      piVar18[0x763] = piVar8[0xde];
      FUN_00758a70(piVar8[1],1,0);
      if (((char)piVar8[0xe6] != '\0') && (piVar18[0x766] != 0)) {
        FUN_007ae430(piVar8 + 0xe7);
      }
      local_54 = (int *)0x0;
      local_30 = (int *)0x0;
      local_48 = (int *)0x0;
      local_2c = (int *)0x0;
      local_44 = (int *)0x0;
      local_28 = (int *)0x0;
      local_14 = 1;
      local_40 = DAT_00c71678 + 0x6eaa;
      if (DAT_00c71678[0x6eab] - *local_40 >> 2 != 0) {
        uVar4 = 0;
        do {
          iVar10 = local_40[1];
          if (iVar10 - *local_40 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar10 = local_40[1];
          }
          local_40 = (int *)*local_40;
          if (uVar4 < (uint)(iVar10 - (int)local_40 >> 2)) {
            local_40 = local_40 + uVar4;
          }
          local_54 = (int *)*local_40;
          if (local_54[0xb] == 1) {
            piVar8 = (int *)local_54[0xef];
            if ((piVar8 == (int *)0x0) || (piVar8[10] != 1)) {
              local_40 = DAT_00c71678;
              puVar5 = (undefined4 *)DAT_00c71678[0x6eaa];
              if (DAT_00c71678[0x6eab] - (int)puVar5 >> 2 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                puVar5 = (undefined4 *)local_40[0x6eaa];
              }
              piVar8 = (int *)*puVar5;
            }
            if (piVar8 == piVar18) {
              if (local_48 == local_44) {
                local_40 = local_54;
                FUN_0042c920(local_48,&local_40);
                local_44 = local_28;
                local_48 = local_2c;
              }
              else {
                *local_48 = (int)local_54;
                local_48 = local_48 + 1;
                local_2c = local_48;
              }
            }
          }
          uVar4 = uVar4 + 1;
          local_40 = DAT_00c71678 + 0x6eaa;
          piVar8 = local_58;
        } while (uVar4 < (uint)(DAT_00c71678[0x6eab] - *local_40 >> 2));
      }
      local_40 = (int *)piVar8[0xe3];
      local_4c = (void *)0x0;
      iVar10 = piVar8[0xe4] - (int)local_40 >> 0x1f;
      local_54 = local_30;
      if ((piVar8[0xe4] - (int)local_40) / 0x1c + iVar10 != iVar10) {
        iVar10 = (int)local_48 - (int)local_30;
        local_48 = (int *)0x0;
        do {
          psVar16 = (short *)((int)local_48 + (int)local_40);
          if (local_4c < (void *)(iVar10 >> 2)) {
            if (*(int *)(local_54[(int)local_4c] + 0x1aec) == (int)*psVar16) {
              FUN_007ae430(psVar16);
            }
          }
          else {
            FUN_009b98e0((int)*psVar16);
            FUN_007ae430((int)local_40 + (int)local_48);
            FUN_009ba000(extraout_ECX_00,extraout_ECX_00);
            piVar8 = local_58;
          }
          local_40 = (int *)piVar8[0xe3];
          local_4c = (undefined4 *)((int)local_4c + 1);
          local_48 = local_48 + 7;
          piVar18 = local_50;
        } while (local_4c < (void *)((piVar8[0xe4] - (int)local_40) / 0x1c));
      }
      if (piVar18 + 0x77b != piVar8 + 0xef) {
        FUN_00722570(piVar8[0xef],piVar8[0xf0],local_5c);
      }
      iVar10 = piVar8[0xf3];
      iVar1 = piVar8[0xf4];
      iVar2 = piVar8[0xf5];
      piVar18[0x780] = piVar8[0xf2];
      piVar18[0x781] = iVar10;
      piVar18[0x782] = iVar1;
      piVar18[0x783] = iVar2;
      iVar10 = piVar8[0xf7];
      iVar1 = piVar8[0xf8];
      iVar2 = piVar8[0xf9];
      piVar18[0x784] = piVar8[0xf6];
      piVar18[0x785] = iVar10;
      piVar18[0x786] = iVar1;
      piVar18[0x787] = iVar2;
      iVar10 = piVar8[0xfb];
      iVar1 = piVar8[0xfc];
      iVar2 = piVar8[0xfd];
      piVar18[0x788] = piVar8[0xfa];
      piVar18[0x789] = iVar10;
      piVar18[0x78a] = iVar1;
      piVar18[0x78b] = iVar2;
      iVar10 = piVar8[0xff];
      iVar1 = piVar8[0x100];
      iVar2 = piVar8[0x101];
      piVar18[0x78c] = piVar8[0xfe];
      piVar18[0x78d] = iVar10;
      piVar18[0x78e] = iVar1;
      piVar18[0x78f] = iVar2;
      FUN_009a8970(0,0);
      uVar4 = 0;
      if (piVar18[0x5d3] - piVar18[0x5d2] >> 2 != 0) {
        do {
          *(undefined4 *)(piVar18[0x5d2] + uVar4 * 4) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(piVar18[0x5d3] - piVar18[0x5d2] >> 2));
      }
      iVar10 = piVar18[0x77b];
      if (iVar10 != piVar18[0x77c]) {
        do {
          if (*(char *)(iVar10 + 4) != '\0') {
            uVar4 = *(uint *)(iVar10 + 8) & 0x7fff;
            if ((*(uint *)(iVar10 + 8) >> 0xf & 1) == 0) {
              psVar16 = (short *)(piVar18[0x5d2] + uVar4 * 4);
              *psVar16 = *psVar16 + 1;
            }
            else {
              psVar16 = (short *)(piVar18[0x5d2] + 2 + uVar4 * 4);
              *psVar16 = *psVar16 + 1;
            }
          }
          iVar10 = iVar10 + 0x1c;
          piVar8 = local_58;
        } while (iVar10 != piVar18[0x77c]);
      }
      piVar18[0x4d5] = piVar8[6];
      piVar18[0x4d6] = piVar8[7];
      piVar18[0x4da] = piVar8[8];
      piVar18[0x4d7] = piVar8[9];
      piVar18[0x4d9] = piVar8[10];
      *(char *)(piVar18 + 0x4d8) = (char)piVar8[0xb];
      *(undefined1 *)((int)piVar18 + 0x1361) = *(undefined1 *)((int)piVar8 + 0x2d);
      piVar18[0x4e5] = (uint)*(ushort *)((int)piVar8 + 0x2e);
      piVar18[0x5ad] = (uint)*(ushort *)(piVar8 + 0xc);
      *(byte *)(piVar18 + 0x4ed) = -(*(char *)((int)piVar8 + 0x32) != '\0') & 2;
      *(short *)(piVar18 + 0x4e0) = (short)piVar8[0xd];
      *(undefined2 *)((int)piVar18 + 0x1382) = *(undefined2 *)((int)piVar8 + 0x36);
      *(short *)(piVar18 + 0x4e1) = (short)piVar8[0xe];
      piVar18[0x548] = piVar8[0x12];
      piVar18[0x549] = piVar8[0x13];
      piVar18[0x54a] = piVar8[0x14];
      piVar18[0x54b] = piVar8[0x15];
      piVar18[0x54c] = piVar8[0x16];
      piVar18[0x54d] = piVar8[0x17];
      piVar18[0x54e] = piVar8[0x18];
      piVar18[0x54f] = piVar8[0x19];
      piVar18[0x550] = piVar8[0x1a];
      *(short *)(piVar18 + 0x624) = (short)piVar8[0xee];
      piVar18[0x79d] = piVar8[0x10f];
      piVar18[0x768] = piVar8[0x110];
      piVar18[0x769] = piVar8[0x111];
      piVar18[0x76a] = piVar8[0x112];
      piVar18[0x773] = piVar8[0x113];
      piVar18[0x774] = piVar8[0x114];
      piVar18[0x775] = piVar8[0x115];
      *(undefined8 *)(piVar18 + 0x76c) = *(undefined8 *)(piVar8 + 0x116);
      piVar18[0x76e] = piVar8[0x118];
      *(undefined8 *)(piVar18 + 0x76f) = *(undefined8 *)(piVar8 + 0x119);
      piVar18[0x771] = piVar8[0x11b];
      piVar18[0x772] = piVar8[0x11c];
      piVar18[0x7ae] = piVar8[0x11f];
      piVar18[0x7ad] = piVar8[0x11e];
      piVar18[0x7b1] = piVar8[0x122];
      piVar18[0x7af] = piVar8[0x120];
      piVar18[0x7ac] = piVar8[0x11d];
      piVar18[0x7b0] = piVar8[0x121];
      piVar18[0x7b3] = piVar8[0x123];
      piVar18[0x7b5] = piVar8[0x124];
      piVar18[0x7b6] = piVar8[0x125];
      piVar18[0x7b2] = piVar8[0x126];
      piVar18[0x7c2] = piVar8[0x127];
      piVar18[0x7c3] = piVar8[0x128];
      piVar18[0x7c4] = piVar8[0x129];
      piVar18[0x7c5] = piVar8[0x12a];
      piVar18[0x7bd] = piVar8[299];
      if (piVar18 + 0x7c6 != piVar8 + 300) {
        local_40 = (int *)((uint)local_40 & 0xffffff00);
        FUN_007dd090(piVar8 + 300,local_40);
      }
      uVar4 = 8;
      if ((uint)(piVar8[0x132] - piVar8[0x131]) < 8) {
        uVar4 = piVar8[0x132] - piVar8[0x131];
      }
      uVar13 = 0;
      if (uVar4 != 0) {
        do {
          *(undefined1 *)(uVar13 + 0x1f44 + (int)piVar18) = *(undefined1 *)(uVar13 + piVar8[0x131]);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar4);
      }
      iVar10 = piVar8[0x134];
      piVar18[0x7d4] = piVar8[0x135];
      piVar18[0x7d3] = iVar10;
      uVar4 = 6;
      if ((uint)(piVar8[0x138] - piVar8[0x137]) < 6) {
        uVar4 = piVar8[0x138] - piVar8[0x137];
      }
      uVar13 = 0;
      if (uVar4 != 0) {
        do {
          *(undefined1 *)(uVar13 + 0x1f58 + (int)piVar18) = *(undefined1 *)(uVar13 + piVar8[0x137]);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar4);
      }
      uVar4 = 0x14;
      if ((uint)(piVar8[0x13b] - piVar8[0x13a]) < 0x14) {
        uVar4 = piVar8[0x13b] - piVar8[0x13a];
      }
      uVar13 = 0;
      if (uVar4 != 0) {
        do {
          *(undefined1 *)(uVar13 + 0x1f5e + (int)piVar18) = *(undefined1 *)(uVar13 + piVar8[0x13a]);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar4);
      }
      *(char *)((int)piVar18 + 0x1f72) = (char)piVar8[0x13d];
      piVar18[0x7d5] = piVar8[0x136];
      piVar18[0x7dd] = piVar8[0x13e];
      piVar18[0x76b] = piVar8[0x13f];
      if (piVar18 + 0x7e9 != piVar8 + 0x140) {
        local_5c = (int *)piVar8[0x140];
        local_48 = (int *)(piVar8[0x141] - (int)local_5c);
        local_40 = (int *)((int)local_48 >> 2);
        local_4c = (undefined4 *)piVar18[0x7e9];
        if ((int *)(piVar18[0x7eb] - (int)local_4c >> 2) < local_40) {
          FUN_006a0d30(local_40);
          local_4c = (undefined4 *)piVar18[0x7e9];
        }
        memmove(local_4c,local_5c,(size_t)local_48);
        piVar18[0x7ea] = (int)local_48 + (int)local_4c;
      }
      piVar18[0x7ee] = piVar8[0x143];
      piVar18[0x7ef] = piVar8[0x144];
      *(char *)(piVar18 + 0x7f1) = (char)piVar8[0x14d];
      *(undefined1 *)(piVar18 + 0x80b) = *(undefined1 *)((int)piVar8 + 0x535);
      iVar10 = piVar8[0x14f];
      iVar1 = piVar8[0x150];
      iVar2 = piVar8[0x151];
      piVar18[0x80c] = piVar8[0x14e];
      piVar18[0x80d] = iVar10;
      piVar18[0x80e] = iVar1;
      piVar18[0x80f] = iVar2;
      iVar10 = piVar8[0x153];
      iVar1 = piVar8[0x154];
      iVar2 = piVar8[0x155];
      piVar18[0x810] = piVar8[0x152];
      piVar18[0x811] = iVar10;
      piVar18[0x812] = iVar1;
      piVar18[0x813] = iVar2;
      if (piVar18 + 0x814 != piVar8 + 0x156) {
        FUN_007dee40(piVar8[0x156],piVar8[0x157],local_5c);
      }
      piVar18[0x817] = piVar8[0x159];
      iVar10 = piVar8[0x15b];
      piVar18[0x818] = piVar8[0x15a];
      piVar18[0x819] = iVar10;
      iVar10 = piVar8[0x15d];
      piVar18[0x81a] = piVar8[0x15c];
      piVar18[0x81b] = iVar10;
      iVar10 = piVar8[0x15f];
      piVar18[0x81c] = piVar8[0x15e];
      piVar18[0x81d] = iVar10;
      iVar10 = piVar8[0x161];
      piVar18[0x81e] = piVar8[0x160];
      piVar18[0x81f] = iVar10;
      piVar18[0x820] = piVar8[0x162];
      piVar18[0x821] = piVar8[0x163];
      *(char *)((int)piVar18 + 0x20a9) = (char)piVar8[0x164];
      iVar10 = piVar8[0x166];
      piVar18[0x82b] = piVar8[0x165];
      piVar18[0x82c] = iVar10;
      iVar10 = piVar8[0x168];
      piVar18[0x82d] = piVar8[0x167];
      piVar18[0x82e] = iVar10;
      iVar10 = piVar8[0x16a];
      piVar18[0x82f] = piVar8[0x169];
      piVar18[0x830] = iVar10;
      iVar10 = piVar8[0x16c];
      piVar18[0x831] = piVar8[0x16b];
      piVar18[0x832] = iVar10;
      piVar18[0x833] = piVar8[0x16d];
      piVar18[0x834] = piVar8[0x16e];
      *(char *)(piVar18 + 0x824) = (char)piVar8[0x16f];
      piVar18[0x825] = piVar8[0x170];
      piVar18[0x826] = piVar8[0x171];
      piVar18[0x827] = piVar8[0x172];
      piVar18[0x828] = piVar8[0x173];
      FUN_0092cb30(piVar8 + 0x175);
      FUN_009e0500();
      iVar1 = DAT_00c7169c;
      local_50[0x553] = piVar8[0x1b];
      local_50[0x554] = piVar8[0x1c];
      local_50[0x555] = piVar8[0x1d];
      local_50[0x556] = piVar8[0x1e];
      local_50[0x557] = piVar8[0x1f];
      local_50[0x558] = piVar8[0x20];
      local_50[0x582] = piVar8[0x21];
      local_50[0x583] = piVar8[0x22];
      iVar10 = *(int *)(iVar1 + 0x2a408);
      if (piVar8[0x23] < iVar10 - *(int *)(iVar1 + 0x2a404) >> 2) {
        local_50[0x560] = piVar8[0x23];
        local_50[0x561] = piVar8[0x24];
        local_50[0x562] = piVar8[0x25];
        local_50[0x563] = piVar8[0x26];
        local_50[0x566] = piVar8[0x27];
        local_50[0x567] = piVar8[0x28];
        iVar10 = *(int *)(iVar1 + 0x2a408);
      }
      if (piVar8[0x29] < iVar10 - *(int *)(iVar1 + 0x2a404) >> 2) {
        local_50[0x568] = piVar8[0x29];
        local_50[0x569] = piVar8[0x2a];
        local_50[0x56a] = piVar8[0x2b];
        local_50[0x56b] = piVar8[0x2c];
        local_50[0x56e] = piVar8[0x2d];
        local_50[0x56f] = piVar8[0x2e];
        iVar10 = *(int *)(iVar1 + 0x2a408);
      }
      if (piVar8[0x2f] < iVar10 - *(int *)(iVar1 + 0x2a404) >> 2) {
        local_50[0x570] = piVar8[0x2f];
        local_50[0x571] = piVar8[0x30];
        local_50[0x572] = piVar8[0x31];
        local_50[0x573] = piVar8[0x32];
        local_50[0x576] = piVar8[0x33];
        local_50[0x577] = piVar8[0x34];
        iVar10 = *(int *)(iVar1 + 0x2a408);
      }
      if (piVar8[0x35] < iVar10 - *(int *)(iVar1 + 0x2a404) >> 2) {
        local_50[0x578] = piVar8[0x35];
        local_50[0x579] = piVar8[0x36];
        local_50[0x57a] = piVar8[0x37];
        local_50[0x57b] = piVar8[0x38];
        local_50[0x57e] = piVar8[0x39];
        local_50[0x57f] = piVar8[0x3a];
      }
      local_50[0x5ce] = piVar8[0x11];
      local_50[0x53c] = piVar8[0x3b];
      local_50[0x53d] = piVar8[0x3c];
      if ((local_50[0xb] == 0) && (*(char *)((int)local_50 + 0x20a9) == '\0')) {
        local_50[0x540] = piVar8[0x3d];
        local_50[0x541] = piVar8[0x3e];
        local_50[0x53e] = piVar8[0x3f];
        local_50[0x53f] = piVar8[0x40];
      }
      local_40 = local_50 + 0x5e8;
      iVar10 = piVar8[0x42];
      *local_40 = piVar8[0x41];
      local_50[0x5e9] = iVar10;
      iVar10 = piVar8[0x44];
      local_50[0x5ea] = piVar8[0x43];
      local_50[0x5eb] = iVar10;
      iVar10 = piVar8[0x46];
      local_50[0x5ec] = piVar8[0x45];
      local_50[0x5ed] = iVar10;
      iVar10 = piVar8[0x48];
      local_50[0x5ee] = piVar8[0x47];
      local_50[0x5ef] = iVar10;
      local_48 = (int *)0x0;
      do {
        if (((local_40[1] == 1) && (*local_40 != 0)) &&
           (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <= *local_40))
        {
          if (local_48 < 3) {
            piVar8 = local_40 + 2;
            piVar7 = local_40;
            for (uVar4 = (3 - (int)local_48) * 2 & 0x3ffffffe; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar8;
              piVar8 = piVar8 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          local_50[0x5ee] = 0;
        }
        local_48 = (int *)((int)local_48 + 1);
        local_40 = local_40 + 2;
      } while (local_48 < 4);
      local_50[0x517] = local_58[0x82];
      *(short *)(local_50 + 0x4df) = (short)local_58[0x83];
      *(undefined2 *)((int)local_50 + 0x137e) = *(undefined2 *)((int)local_58 + 0x20e);
      iVar10 = local_58[0x85];
      iVar1 = local_58[0x86];
      iVar2 = local_58[0x87];
      local_50[0x644] = local_58[0x84];
      local_50[0x645] = iVar10;
      local_50[0x646] = iVar1;
      local_50[0x647] = iVar2;
      *(undefined8 *)(local_50 + 0x648) = *(undefined8 *)(local_58 + 0x88);
      local_50[0x64a] = local_58[0x8a];
      local_50[0x64b] = local_58[0xd2];
      local_50[0x64c] = local_58[0xd3];
      local_50[0x64d] = local_58[0xd4];
      local_50[0x64e] = local_58[0xd5];
      local_50[0x64f] = local_58[0xd6];
      local_50[0x650] = local_58[0xd7];
      local_50[0x651] = local_58[0xd8];
      local_50[0x652] = local_58[0xd9];
      local_50[0x653] = local_58[0xda];
      local_50[0x623] = local_58[0xf];
      local_50[0x63a] = local_58[0x10];
      *(char *)(local_50 + 0x7bb) = (char)local_58[0x174];
      local_50[0x7bc] = (uint)*(byte *)((int)local_58 + 0x5d1);
      *(undefined1 *)((int)local_50 + 0x173) = 0;
      ppvVar6 = (void **)FUN_007afc20();
      if (local_54 != (int *)0x0) {
        uVar4 = (int)local_44 - (int)local_54 & 0xfffffffc;
        piVar8 = local_54;
        if (0xfff < uVar4) {
          piVar8 = (int *)local_54[-1];
          uVar4 = uVar4 + 0x23;
          if (0x1f < (uint)((int)local_54 + (-4 - (int)piVar8))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        ppvVar6 = (void **)FUN_00aef15c(piVar8,uVar4);
      }
      ExceptionList = local_1c;
      return ppvVar6;
    }
    if (local_44 < 0x20000000) {
      FUN_00752900(local_44);
      goto LAB_007ae882;
    }
  }
  FUN_00415bc0();
  bVar12 = extraout_DL;
  if (*(byte *)((int)in_ECX + 0x20a9) != extraout_DL) goto LAB_007affa9;
  if ((*(byte *)((int)in_ECX + 0x1519) == extraout_DL) &&
     (iVar10 = FUN_00930980(0x2a5), iVar10 != 0)) {
    iVar10 = *(int *)(iVar10 + 4);
    if (iVar10 == 1) {
      return (void **)0x0;
    }
  }
  else {
    iVar10 = 0;
  }
  cVar3 = FUN_009305f0(0x2c0);
  if (cVar3 != '\0') {
    return (void **)0x0;
  }
  if (iVar10 == 2) {
LAB_007b004f:
    uVar9 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar9);
    return (void **)0x1;
  }
  cVar3 = FUN_007706e0(0x2a2,0);
  if (((cVar3 == '\0') || (iVar10 = FUN_00930ae0(0x66), iVar10 != 0)) ||
     (iVar10 = FUN_00930ae0(0x65), iVar10 != 0)) {
    if ((in_ECX[0x59f] == 6) || ((in_ECX[0x5aa] & 0x400U) != 0)) {
      FUN_00425ac0(4,in_ECX);
    }
    local_54 = (int *)0x0;
    local_50 = (int *)0x0;
    local_4c = (undefined4 *)0x0;
    local_48 = (int *)0x0;
    local_44 = (int *)DAT_00c7b640;
    local_40 = DAT_00c7b644;
    local_3c = DAT_00c7b640;
    piStack_38 = DAT_00c7b644;
    uStack_34 = 0;
    local_30 = (int *)0x0;
    FUN_00499960(&local_54);
    goto LAB_007b004f;
  }
  FUN_00930390(0x65,1,1);
  FUN_00930390(0x66,1,1);
  in_ECX[0x4d3] = 0;
  in_ECX[0x4d4] = 0;
  in_ECX[0x4d2] = 0;
  in_ECX[0x763] = 0;
  in_ECX[0x762] = 0;
  in_ECX[0x769] = 0;
  if (in_ECX[0x4d0] < 1) {
    iVar10 = FUN_007cafe0();
    if (iVar10 == 4) {
      in_ECX[0x4d1] = 0;
      FUN_007ca840(1);
    }
    else {
      iVar10 = FUN_007cafe0();
      if (iVar10 == 3) {
        in_ECX[0x4d1] = 2;
        in_ECX[0x4d0] = 2;
      }
      else if (in_ECX[0x4f0] == 0x12) {
        in_ECX[0x4d0] = 2;
        in_ECX[0x4d1] = 1;
      }
      else {
        in_ECX[0x4d1] = 0;
        in_ECX[0x4d3] = 1;
      }
    }
  }
  else {
    in_ECX[0x4d1] = 1;
    iVar10 = FUN_007cafe0();
    if (iVar10 == 3) {
      in_ECX[0x4d1] = 2;
    }
  }
  piVar8 = in_ECX + 0x7ab;
  in_ECX[0x4ef] = 0x1e;
  if (in_ECX[0x7ab] == 0) {
    uVar9 = FUN_006eef60();
    piVar7 = (int *)FUN_006fe410(1000,6,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9,0);
    FUN_00407690(in_ECX + 0x12);
    FUN_00407e90();
    iVar10 = FUN_0040b430("ghost");
    if (iVar10 != 0) {
      *(undefined1 *)(iVar10 + 0x74) = 0;
    }
    FUN_00408830(0);
    FUN_0040a380("Death",0);
    piVar7[0x5a] = piVar7[0x5a] | 0x200000;
    piVar7[0x5b] = piVar7[0x5b];
    piVar7[0x114] = 10;
    (**(code **)(*piVar7 + 0xc))();
    if (*piVar8 != 0) {
      local_5c = piVar8;
      FUN_004cf210(&local_5c);
    }
    *piVar8 = (int)piVar7;
    FUN_004cdcf0(piVar8);
    if (*piVar8 != 0) goto LAB_007afeec;
  }
  else {
LAB_007afeec:
    uVar9 = FUN_006eef60();
    piVar7 = (int *)FUN_006fe410(1000,0x72,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9,0);
    local_58 = (int *)*piVar8;
    piVar8 = piVar7 + 0xf0;
    if (piVar7[0xf0] != 0) {
      local_5c = piVar8;
      FUN_004cf210(&local_5c);
    }
    *piVar8 = (int)local_58;
    if (local_58 != (int *)0x0) {
      FUN_004cdcf0(piVar8);
    }
    piVar8 = piVar7 + 0xf1;
    if (piVar7[0xf1] != 0) {
      local_58 = piVar8;
      FUN_004cf210(&local_58);
    }
    *piVar8 = (int)in_ECX;
    FUN_004cdcf0(piVar8);
    piVar7[0x11e] = 0x42a00000;
    piVar7[0xcd] = 0x41200000;
    piVar7[0xce] = 0;
    (**(code **)(*piVar7 + 0xc))();
  }
  bVar12 = 0;
LAB_007affa9:
  return (void **)(uint)bVar12;
}

