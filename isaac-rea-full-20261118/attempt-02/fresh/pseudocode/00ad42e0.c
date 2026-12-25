/* Static decompiler output; not original source. Address 0x00ad42e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_00ad42e0(uint param_1,int param_2,int param_3,int *param_4,uint *param_5,int param_6,
            uint *param_7,uint *param_8)

{
  char cVar1;
  undefined3 uVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *in_ECX;
  int *piVar11;
  int iVar12;
  uint in_EDX;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined4 local_f8;
  uint local_f4;
  uint local_e8;
  int local_e4;
  uint local_e0;
  uint *local_dc;
  uint *local_d8;
  uint local_d0;
  int local_cc [16];
  uint local_8c [16];
  uint local_4c [17];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[0xe] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[7] = 0;
  local_4c[0xf] = 0;
  local_4c[8] = 0;
  local_4c[9] = 0;
  local_4c[10] = 0;
  local_4c[0xb] = 0;
  local_4c[0xc] = 0;
  local_4c[0xd] = 0;
  piVar11 = in_ECX;
  uVar13 = in_EDX;
  do {
    iVar19 = *piVar11;
    piVar11 = piVar11 + 1;
    local_4c[iVar19] = local_4c[iVar19] + 1;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  if (local_4c[0] == in_EDX) {
    *param_4 = 0;
    *param_5 = 0;
  }
  else {
    local_d0 = 1;
    do {
      if (local_4c[local_d0] != 0) break;
      local_d0 = local_d0 + 1;
    } while (local_d0 < 0x10);
    uVar13 = local_d0;
    if (local_d0 <= *param_5) {
      uVar13 = *param_5;
    }
    uVar14 = 0xf;
    do {
      if (local_4c[uVar14] != 0) break;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
    uVar18 = uVar14;
    if (uVar13 <= uVar14) {
      uVar18 = uVar13;
    }
    *param_5 = uVar18;
    iVar19 = 1 << ((byte)local_d0 & 0x1f);
    for (uVar13 = local_d0; uVar13 < uVar14; uVar13 = uVar13 + 1) {
      if ((int)(iVar19 - local_4c[uVar13]) < 0) {
        return 0xfffffffd;
      }
      iVar19 = (iVar19 - local_4c[uVar13]) * 2;
    }
    iVar19 = iVar19 - local_4c[uVar14];
    if (iVar19 < 0) {
      return 0xfffffffd;
    }
    local_4c[uVar14] = local_4c[uVar14] + iVar19;
    puVar6 = local_4c;
    uVar13 = 0;
    local_8c[1] = 0;
    puVar3 = local_8c + 2;
    uVar21 = uVar14;
    while( true ) {
      puVar6 = puVar6 + 1;
      uVar21 = uVar21 - 1;
      if (uVar21 == 0) break;
      uVar13 = uVar13 + *puVar6;
      *puVar3 = uVar13;
      puVar3 = puVar3 + 1;
    }
    uVar13 = 0;
    do {
      iVar20 = *in_ECX;
      in_ECX = in_ECX + 1;
      if (iVar20 != 0) {
        uVar21 = local_8c[iVar20];
        param_8[uVar21] = uVar13;
        local_8c[iVar20] = uVar21 + 1;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < in_EDX);
    iVar20 = 0;
    local_dc = param_8;
    iVar17 = -uVar18;
    local_e8 = 0;
    uVar13 = local_8c[uVar14];
    uVar21 = 0;
    local_8c[0] = 0;
    local_cc[0] = -1;
    local_cc[1] = 0;
    if ((int)local_d0 <= (int)uVar14) {
      local_d8 = local_4c + local_d0;
      local_e0 = local_f4;
      local_e4 = iVar17;
      do {
        uVar10 = *local_d8;
        uVar7 = local_f8;
        while (uVar10 != 0) {
          local_f8._2_2_ = (undefined2)((uint)uVar7 >> 0x10);
          uVar8 = uVar10 - 1;
          uVar5 = local_f8._2_2_;
          while (local_f8 = uVar7, iVar4 = uVar18 + iVar17, iVar4 < (int)local_d0) {
            iVar12 = local_cc[0] + 1;
            uVar21 = uVar14 - iVar4;
            if (uVar18 < uVar14 - iVar4) {
              uVar21 = uVar18;
            }
            uVar15 = local_d0 - iVar4;
            uVar9 = 1 << ((byte)uVar15 & 0x1f);
            if ((uVar10 < uVar9) &&
               (iVar20 = uVar9 + (-1 - uVar8), puVar3 = local_d8, uVar15 < uVar21)) {
              while (uVar15 = uVar15 + 1, uVar15 < uVar21) {
                if ((uint)(iVar20 * 2) <= puVar3[1]) break;
                iVar20 = iVar20 * 2 - puVar3[1];
                puVar3 = puVar3 + 1;
              }
            }
            uVar21 = 1 << ((byte)uVar15 & 0x1f);
            uVar9 = *param_7 + uVar21;
            if (0x5a0 < uVar9) {
              return 0xfffffffd;
            }
            iVar20 = param_6 + *param_7 * 8;
            local_cc[local_cc[0] + 2] = iVar20;
            *param_7 = uVar9;
            if (iVar12 == 0) {
              *param_4 = iVar20;
            }
            else {
              local_8c[iVar12] = local_e8;
              local_f8._2_2_ = (undefined2)((uint)local_f8 >> 0x10);
              local_f8 = CONCAT31(CONCAT21(local_f8._2_2_,(char)uVar18),(byte)uVar15);
              uVar15 = local_e8 >> ((char)iVar4 - (char)uVar18 & 0x1fU);
              iVar17 = local_cc[iVar12];
              local_e0 = (iVar20 - iVar17 >> 3) - uVar15;
              *(undefined4 *)(iVar17 + uVar15 * 8) = local_f8;
              *(uint *)(iVar17 + 4 + uVar15 * 8) = local_e0;
            }
            iVar17 = iVar4;
            uVar7 = local_f8;
            local_e4 = iVar4;
            local_cc[0] = iVar12;
            uVar5 = local_f8._2_2_;
          }
          cVar1 = (char)local_d0;
          bVar16 = (byte)iVar17;
          uVar2 = CONCAT21(uVar5,cVar1 - bVar16);
          if (local_dc < param_8 + uVar13) {
            local_e0 = *local_dc;
            local_dc = local_dc + 1;
            if (local_e0 < param_1) {
              local_f8 = CONCAT31(uVar2,(-(local_e0 < 0x100) & 0xa0U) + 0x60);
            }
            else {
              local_f8 = CONCAT31(uVar2,*(char *)(param_3 + (local_e0 - param_1) * 4) + 'P');
              local_e0 = *(uint *)(param_2 + (local_e0 - param_1) * 4);
            }
          }
          else {
            local_f8 = CONCAT31(uVar2,0xc0);
          }
          for (uVar10 = local_e8 >> (bVar16 & 0x1f); uVar10 < uVar21;
              uVar10 = uVar10 + (1 << (cVar1 - bVar16 & 0x1f))) {
            *(undefined4 *)(iVar20 + uVar10 * 8) = local_f8;
            *(uint *)(iVar20 + 4 + uVar10 * 8) = local_e0;
            iVar17 = local_e4;
          }
          uVar15 = 1 << (cVar1 - 1U & 0x1f);
          uVar10 = local_e8 & uVar15;
          while (uVar10 != 0) {
            local_e8 = local_e8 ^ uVar15;
            uVar15 = uVar15 >> 1;
            uVar10 = local_e8 & uVar15;
          }
          local_e8 = local_e8 ^ uVar15;
          uVar10 = uVar8;
          uVar7 = local_f8;
          if (((1 << ((byte)iVar17 & 0x1f)) - 1U & local_e8) != local_8c[local_cc[0]]) {
            do {
              iVar17 = iVar17 - uVar18;
              local_cc[0] = local_cc[0] + -1;
              local_e4 = iVar17;
            } while (((1 << ((byte)iVar17 & 0x1f)) - 1U & local_e8) != local_8c[local_cc[0]]);
          }
        }
        local_d8 = local_d8 + 1;
        local_d0 = local_d0 + 1;
        local_f8 = uVar7;
      } while ((int)local_d0 <= (int)uVar14);
    }
    if ((iVar19 != 0) && (uVar14 != 1)) {
      return 0xfffffffb;
    }
  }
  return 0;
}

