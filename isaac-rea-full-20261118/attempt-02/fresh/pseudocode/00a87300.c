/* Static decompiler output; not original source. Address 0x00a87300 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00a87300(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint *puVar4;
  int iVar5;
  byte bVar6;
  int in_ECX;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int in_EDX;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  undefined2 *puVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint local_15b0;
  ushort *local_15a4;
  int local_159c;
  int local_1598;
  uint local_1594;
  ushort *local_1590;
  ushort local_158c [576];
  int local_110c [256];
  uint local_d0c [256];
  ushort local_90c [576];
  int local_48c [223];
  uint auStack_110 [32];
  int iStack_90;
  int local_8c [33];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  memset(local_8c,0,0x84);
  if (param_3 != 0) {
    if (0 < param_1) {
      pbVar7 = (byte *)(in_ECX + 0x8f12 + in_EDX * 0x120);
      iVar12 = param_1;
      do {
        bVar2 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        local_8c[bVar2] = local_8c[bVar2] + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    goto LAB_00a878a7;
  }
  uVar14 = 0;
  iVar8 = in_EDX * 0x240 + in_ECX;
  local_1594 = 0;
  iVar12 = 0;
  if (0 < param_1) {
    do {
      uVar3 = *(ushort *)(iVar8 + 0x8192 + iVar12 * 2);
      if (uVar3 != 0) {
        local_90c[uVar14 * 2] = uVar3;
        local_90c[uVar14 * 2 + 1] = (ushort)iVar12;
        uVar14 = uVar14 + 1;
      }
      iVar12 = iVar12 + 1;
      local_1594 = uVar14;
    } while (iVar12 < param_1);
  }
  local_15b0 = 2;
  local_15a4 = local_90c;
  memset(local_110c,0,0x800);
  uVar14 = 0;
  if (local_1594 != 0) {
    do {
      uVar3 = local_90c[uVar14 * 2];
      uVar14 = uVar14 + 1;
      local_110c[uVar3 & 0xff] = local_110c[uVar3 & 0xff] + 1;
      local_d0c[uVar3 >> 8] = local_d0c[uVar3 >> 8] + 1;
    } while (uVar14 < local_1594);
  }
  puVar4 = local_d0c;
  do {
    if (local_1594 != *puVar4) break;
    local_15b0 = local_15b0 - 1;
    puVar4 = puVar4 + -0x100;
  } while (1 < local_15b0);
  bVar2 = 0;
  if (local_15b0 != 0) {
    piVar17 = local_110c;
    iVar12 = (int)local_48c - (int)piVar17;
    puVar13 = local_158c;
    do {
      local_1590 = puVar13;
      puVar13 = local_15a4;
      iVar5 = 0;
      iVar9 = 0x100;
      do {
        *(int *)((int)piVar17 + iVar12) = iVar5;
        iVar5 = iVar5 + *piVar17;
        piVar17 = piVar17 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (local_1594 != 0) {
        uVar14 = 0;
        do {
          *(uint *)(local_1590 +
                   local_48c[(*(uint *)(puVar13 + uVar14 * 2) & 0xffff) >> (bVar2 & 0x1f) & 0xff] *
                   2) = *(uint *)(puVar13 + uVar14 * 2);
          iVar5 = uVar14 * 2;
          uVar14 = uVar14 + 1;
          local_48c[puVar13[iVar5] >> (bVar2 & 0x1f) & 0xff] =
               local_48c[puVar13[iVar5] >> (bVar2 & 0x1f) & 0xff] + 1;
        } while (uVar14 < local_1594);
      }
      bVar2 = bVar2 + 8;
      iVar12 = iVar12 + -0x400;
      local_15b0 = local_15b0 - 1;
      local_15a4 = local_1590;
    } while (local_15b0 != 0);
  }
  if (local_1594 != 0) {
    if (local_1594 == 1) {
      *local_15a4 = 1;
    }
    else {
      iVar12 = local_1594 - 1;
      *local_15a4 = *local_15a4 + local_15a4[2];
      iVar9 = 0;
      local_1598 = 1;
      iVar5 = 2;
      if (1 < iVar12) {
        do {
          if ((iVar5 < (int)local_1594) &&
             (iVar10 = iVar5 * 2, local_15a4[iVar10] <= local_15a4[iVar9 * 2])) {
            local_1590 = local_15a4 + local_1598 * 2;
            iVar5 = iVar5 + 1;
            local_15a4[local_1598 * 2] = local_15a4[iVar10];
          }
          else {
            local_1590 = local_15a4 + local_1598 * 2;
            *local_1590 = local_15a4[iVar9 * 2];
            local_15a4[iVar9 * 2] = (ushort)local_1598;
            iVar9 = iVar9 + 1;
          }
          if ((iVar5 < (int)local_1594) &&
             ((local_1598 <= iVar9 || (local_15a4[iVar5 * 2] <= local_15a4[iVar9 * 2])))) {
            iVar10 = iVar5 * 2;
            iVar5 = iVar5 + 1;
            *local_1590 = local_15a4[iVar10] + *local_1590;
          }
          else {
            *local_1590 = *local_1590 + local_15a4[iVar9 * 2];
            local_15a4[iVar9 * 2] = (ushort)local_1598;
            iVar9 = iVar9 + 1;
          }
          local_1598 = local_1598 + 1;
        } while (local_1598 < iVar12);
      }
      iVar5 = local_1594 - 2;
      iVar9 = local_1594 - 3;
      local_15a4[iVar5 * 2] = 0;
      for (; -1 < iVar9; iVar9 = iVar9 + -1) {
        local_15a4[iVar9 * 2] = local_15a4[(uint)local_15a4[iVar9 * 2] * 2] + 1;
      }
      iVar9 = 1;
      local_1590 = (ushort *)0x0;
      do {
        iVar10 = 0;
        if (iVar5 < 0) {
LAB_00a876ac:
          iVar9 = iVar9 - iVar10;
          do {
            local_15a4[iVar12 * 2] = (ushort)local_1590;
            iVar12 = iVar12 + -1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        else {
          do {
            if ((ushort *)(uint)local_15a4[iVar5 * 2] != local_1590) break;
            iVar10 = iVar10 + 1;
            iVar5 = iVar5 + -1;
          } while (-1 < iVar5);
          if (iVar10 < iVar9) goto LAB_00a876ac;
        }
        iVar9 = iVar10 * 2;
        local_1590 = (ushort *)((int)local_1590 + 1);
      } while (0 < iVar9);
      if ((int)local_1594 < 1) goto LAB_00a876e4;
    }
    iVar12 = 0;
    do {
      iVar5 = iVar12 * 2;
      iVar12 = iVar12 + 1;
      local_8c[local_15a4[iVar5]] = local_8c[local_15a4[iVar5]] + 1;
    } while (iVar12 < (int)local_1594);
  }
LAB_00a876e4:
  iVar12 = 0;
  if (1 < (int)local_1594) {
    iVar5 = param_2 + 1;
    bVar2 = (byte)param_2;
    iVar9 = param_2;
    if (iVar5 < 0x21) {
      iVar10 = local_8c[param_2];
      do {
        iVar10 = iVar10 + local_8c[iVar5];
        iVar5 = iVar5 + 1;
        local_8c[param_2] = iVar10;
      } while (iVar5 < 0x21);
      local_1590 = (ushort *)0x0;
      local_159c = 0;
      if (1 < param_2) goto LAB_00a87732;
    }
    else {
LAB_00a87732:
      local_1590 = (ushort *)0x0;
      local_159c = 0;
      do {
        bVar6 = bVar2 - (char)iVar9;
        local_1590 = (ushort *)((int)local_1590 + (local_8c[iVar9] << (bVar6 & 0x1f)));
        piVar17 = &iStack_90 + iVar9;
        iVar9 = iVar9 + -2;
        local_159c = local_159c + (*piVar17 << (bVar6 + 1 & 0x1f));
      } while (1 < iVar9);
    }
    if (0 < iVar9) {
      iVar12 = local_8c[iVar9] << (bVar2 - (char)iVar9 & 0x1f);
    }
    iVar12 = iVar12 + (int)local_1590 + local_159c;
    iVar5 = 1 << (bVar2 & 0x1f);
    if (iVar12 != iVar5) {
      iVar12 = iVar12 - iVar5;
      do {
        local_8c[param_2] = local_8c[param_2] + -1;
        iVar5 = param_2;
        do {
          iVar9 = iVar5;
          iVar5 = iVar9 + -1;
          if (iVar5 < 1) goto LAB_00a877f5;
        } while (local_8c[iVar5] == 0);
        local_8c[iVar9] = local_8c[iVar9] + 2;
        local_8c[iVar5] = local_8c[iVar5] + -1;
LAB_00a877f5:
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
  }
  memset((void *)(in_EDX * 0x120 + in_ECX + 0x8f12),0,0x120);
  memset((void *)(iVar8 + 0x8852),0,0x240);
  iVar12 = 1;
  if (0 < param_2) {
    do {
      iVar8 = local_8c[iVar12];
      if (0 < iVar8) {
        puVar13 = local_15a4 + local_1594 * 2 + 1;
        local_1594 = local_1594 - iVar8;
        do {
          puVar1 = puVar13 + -2;
          puVar13 = puVar13 + -2;
          iVar8 = iVar8 + -1;
          *(char *)((uint)*puVar1 + in_ECX + 0x8f12 + in_EDX * 0x120) = (char)iVar12;
        } while (0 < iVar8);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 <= param_2);
  }
LAB_00a878a7:
  iVar12 = 0;
  auStack_110[1] = 0;
  if (1 < param_2) {
    param_2 = param_2 + -1;
    iVar8 = 0;
    do {
      iVar12 = (iVar12 + *(int *)((int)local_8c + iVar8 + 4U)) * 2;
      *(int *)((int)auStack_110 + iVar8 + 8) = iVar12;
      param_2 = param_2 + -1;
      iVar8 = iVar8 + 4;
    } while (param_2 != 0);
  }
  if (0 < param_1) {
    pbVar7 = (byte *)(in_EDX * 0x120 + 0x8f12 + in_ECX);
    puVar15 = (undefined2 *)(in_ECX + in_EDX * 0x240 + 0x8852);
    do {
      uVar14 = (uint)*pbVar7;
      uVar18 = 0;
      if (uVar14 != 0) {
        uVar16 = auStack_110[uVar14];
        auStack_110[uVar14] = uVar16 + 1;
        do {
          uVar11 = uVar16 & 1;
          uVar16 = uVar16 >> 1;
          uVar14 = uVar14 - 1;
          uVar18 = uVar18 * 2 | uVar11;
        } while (0 < (int)uVar14);
        *puVar15 = (short)uVar18;
      }
      pbVar7 = pbVar7 + 1;
      puVar15 = puVar15 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

