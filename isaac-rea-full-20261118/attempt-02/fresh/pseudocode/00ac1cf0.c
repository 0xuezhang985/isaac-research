/* Static decompiler output; not original source. Address 0x00ac1cf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00ac1cf0(int *param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  short sVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint local_14c;
  uint local_130;
  int local_12c;
  int local_124;
  int local_118;
  int local_114;
  uint local_10c [65];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar3 = param_1[0x5d];
  iVar4 = param_1[0x6a];
  uVar12 = 1 << ((byte)param_1[0x5f] & 0x1f);
  uVar13 = -1 << ((byte)param_1[0x5f] & 0x1f);
  if (((param_1[0x3f] != 0) && (*(int *)(iVar4 + 0x30) == 0)) &&
     (cVar9 = FUN_00ac16c0(), cVar9 == '\0')) {
    return 0;
  }
  if (*(char *)(iVar4 + 0x10) == '\0') {
    local_10c[0] = *(uint *)(iVar4 + 0x14);
    iVar17 = *(int *)(iVar4 + 0x18);
    uVar5 = *(undefined4 *)param_1[6];
    uVar6 = ((undefined4 *)param_1[6])[1];
    local_124 = 0;
    local_114 = *(int *)(iVar4 + 0x1c);
    iVar7 = *(int *)(iVar4 + 0x44);
    iVar8 = *param_2;
    iVar18 = param_1[0x5c];
    sVar10 = (short)uVar13;
    uVar15 = local_10c[0];
    if (local_114 == 0) {
      local_114 = 0;
      uVar16 = local_10c[0];
      for (; local_10c[0] = uVar16, iVar18 <= iVar3; iVar18 = iVar18 + 1) {
        uVar16 = local_10c[0];
        local_10c[0] = uVar15;
        if (iVar17 < 8) {
          cVar9 = FUN_00ac2780(iVar17,0);
          if (cVar9 == '\0') goto joined_r0x00ac2187;
          local_10c[0] = local_130;
          uVar16 = local_130;
          iVar17 = local_12c;
          if (7 < local_12c) goto LAB_00ac1eeb;
          iVar14 = 1;
LAB_00ac1e26:
          uVar15 = FUN_00ac28a0(iVar17,iVar7,iVar14);
          if ((int)uVar15 < 0) goto joined_r0x00ac2187;
          local_10c[0] = local_130;
          uVar16 = local_130;
          iVar17 = local_12c;
        }
        else {
LAB_00ac1eeb:
          uVar15 = *(uint *)(iVar7 + 0x94 + (uVar16 >> ((char)iVar17 - 8U & 0x1f) & 0xff) * 4);
          iVar14 = (int)uVar15 >> 8;
          if (8 < iVar14) goto LAB_00ac1e26;
          iVar17 = iVar17 - iVar14;
          uVar15 = uVar15 & 0xff;
        }
        local_118 = (int)uVar15 >> 4;
        if ((uVar15 & 0xf) == 0) {
          local_14c = 0;
          if (local_118 != 0xf) {
            local_114 = 1 << ((byte)local_118 & 0x1f);
            if (local_118 != 0) {
              if (iVar17 < local_118) {
                cVar9 = FUN_00ac2780(iVar17,local_118);
                if (cVar9 == '\0') goto joined_r0x00ac2187;
                local_10c[0] = local_130;
                uVar16 = local_130;
                iVar17 = local_12c;
              }
              iVar17 = iVar17 - local_118;
              local_114 = local_114 + (uVar16 >> ((byte)iVar17 & 0x1f) & local_114 - 1U);
            }
            uVar15 = local_10c[0];
            if (local_114 != 0) goto joined_r0x00ac2084;
            break;
          }
        }
        else {
          if ((uVar15 & 0xf) != 1) {
            *(undefined4 *)(*param_1 + 0x14) = 0x79;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          if (iVar17 < 1) {
            cVar9 = FUN_00ac2780(iVar17,1);
            if (cVar9 == '\0') goto joined_r0x00ac2187;
            local_10c[0] = local_130;
            iVar17 = local_12c;
          }
          iVar17 = iVar17 + -1;
          uVar16 = local_10c[0];
          local_14c = uVar12;
          if ((local_10c[0] >> ((byte)iVar17 & 0x1f) & 1) == 0) {
            local_14c = uVar13;
          }
        }
        do {
          psVar1 = (short *)(iVar8 + (&DAT_00b4fd00)[iVar18] * 2);
          if (*(short *)(iVar8 + (&DAT_00b4fd00)[iVar18] * 2) == 0) {
            local_118 = local_118 + -1;
            if (local_118 < 0) break;
          }
          else {
            if (iVar17 < 1) {
              cVar9 = FUN_00ac2780(iVar17,1);
              if (cVar9 == '\0') goto joined_r0x00ac2187;
              local_10c[0] = local_130;
              uVar16 = local_130;
              iVar17 = local_12c;
            }
            iVar17 = iVar17 + -1;
            if (((uVar16 >> ((byte)iVar17 & 0x1f) & 1) != 0) &&
               (sVar2 = *psVar1, uVar16 = local_10c[0], (uVar12 & (int)sVar2) == 0)) {
              sVar11 = sVar10;
              if (-1 < sVar2) {
                sVar11 = (short)uVar12;
              }
              *psVar1 = sVar11 + sVar2;
            }
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 <= iVar3);
        if (local_14c != 0) {
          uVar15 = (&DAT_00b4fd00)[iVar18];
          *(short *)(iVar8 + uVar15 * 2) = (short)local_14c;
          local_10c[local_124 + 1] = uVar15;
          local_124 = local_124 + 1;
        }
        uVar15 = local_10c[0];
      }
    }
    else {
joined_r0x00ac2084:
      for (; iVar18 <= iVar3; iVar18 = iVar18 + 1) {
        psVar1 = (short *)(iVar8 + (&DAT_00b4fd00)[iVar18] * 2);
        if (*(short *)(iVar8 + (&DAT_00b4fd00)[iVar18] * 2) != 0) {
          if (iVar17 < 1) {
            cVar9 = FUN_00ac2780(iVar17,1);
            if (cVar9 == '\0') {
joined_r0x00ac2187:
              for (; 0 < local_124; local_124 = local_124 + -1) {
                *(undefined2 *)(iVar8 + local_10c[local_124] * 2) = 0;
              }
              return 0;
            }
            local_10c[0] = local_130;
            uVar15 = local_130;
            iVar17 = local_12c;
          }
          iVar17 = iVar17 + -1;
          if (((uVar15 >> ((byte)iVar17 & 0x1f) & 1) != 0) &&
             (sVar2 = *psVar1, uVar15 = local_10c[0], (uVar12 & (int)sVar2) == 0)) {
            sVar11 = (short)uVar12;
            if (sVar2 < 0) {
              sVar11 = sVar10;
            }
            *psVar1 = sVar11 + sVar2;
          }
        }
      }
      local_114 = local_114 + -1;
    }
    *(undefined4 *)param_1[6] = uVar5;
    *(undefined4 *)(param_1[6] + 4) = uVar6;
    *(int *)(iVar4 + 0x18) = iVar17;
    *(uint *)(iVar4 + 0x14) = local_10c[0];
    *(int *)(iVar4 + 0x1c) = local_114;
  }
  if (param_1[0x3f] != 0) {
    *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + -1;
  }
  return 1;
}

