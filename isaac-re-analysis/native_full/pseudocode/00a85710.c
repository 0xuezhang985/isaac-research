/* Static decompiler output; not original source. Address 0x00a85710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00a85710(int *param_1,byte *param_2,byte *param_3,uint *param_4,uint param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  undefined4 *in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  ushort *in_EDX;
  uint uVar21;
  uint uVar22;
  ushort *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  size_t _Size;
  bool bVar26;
  uint local_d8;
  uint local_d0;
  byte *local_cc;
  uint local_c4;
  byte *local_c0;
  byte *local_bc;
  uint local_b8;
  byte *local_b4;
  uint local_a8;
  byte *local_a0;
  int local_98;
  ushort *local_94;
  uint local_90;
  int local_8c [16];
  uint local_4c [17];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  puVar6 = (ushort *)(*param_1 + (int)in_EDX);
  local_98 = -1;
  pbVar2 = param_3 + *param_4;
  uVar10 = param_5 & 4;
  local_a0 = param_3;
  if (uVar10 == 0) {
    local_c0 = param_3 + (*param_4 - (int)param_2);
    local_cc = local_c0 + -1;
    if (((uint)local_c0 & (uint)local_cc) != 0) goto LAB_00a8720b;
  }
  else {
    local_cc = (byte *)0xffffffff;
    local_c0 = (byte *)0x0;
  }
  if (param_3 < param_2) {
LAB_00a8720b:
    *param_4 = 0;
    *param_1 = 0;
    return -3;
  }
  local_b8 = in_ECX[8];
  local_a8 = in_ECX[0xe];
  local_90 = in_ECX[9];
  pbVar24 = (byte *)in_ECX[1];
  local_c4 = in_ECX[10];
  local_d8 = in_ECX[0xf];
  uVar13 = local_a8;
  local_94 = in_EDX;
  puVar23 = in_EDX;
  switch(*in_ECX) {
  case 0:
    pbVar24 = (byte *)0x0;
    in_ECX[3] = 0;
    in_ECX[2] = 0;
    local_c4 = 0;
    local_90 = 0;
    local_b8 = 0;
    local_a8 = 0;
    in_ECX[7] = 1;
    in_ECX[4] = 1;
    uVar13 = 0;
    if ((param_5 & 1) != 0) {
      if (puVar6 <= in_EDX) goto LAB_00a858a1;
      local_94 = (ushort *)((int)in_EDX + 1);
      uVar13 = (uint)(byte)*in_EDX;
      goto LAB_00a858b9;
    }
    goto joined_r0x00a861d6;
  case 1:
    if (in_EDX < puVar6) {
      local_94 = (ushort *)((int)in_EDX + 1);
      uVar13 = (uint)(byte)*in_EDX;
    }
    else {
LAB_00a858a1:
      if ((param_5 & 2) != 0) {
        iVar12 = 1;
        local_98 = 1;
        *in_ECX = 1;
        break;
      }
      uVar13 = 0;
    }
LAB_00a858b9:
    in_ECX[2] = uVar13;
    if (local_94 < puVar6) {
      uVar3 = *local_94;
      local_94 = (ushort *)((int)local_94 + 1);
      uVar13 = (uint)(byte)uVar3;
    }
    else {
LAB_00a858e6:
      if ((param_5 & 2) != 0) {
        iVar12 = 1;
        *in_ECX = 2;
        local_98 = 1;
        local_94 = local_94;
        break;
      }
      uVar13 = 0;
    }
    goto LAB_00a85907;
  case 2:
    if (puVar6 <= in_EDX) goto LAB_00a858e6;
    uVar13 = (uint)(byte)*in_EDX;
    local_94 = (ushort *)((int)in_EDX + 1);
LAB_00a85907:
    in_ECX[3] = uVar13;
    if ((((in_ECX[2] * 0x100 + uVar13) % 0x1f == 0) && ((*(byte *)(in_ECX + 3) & 0x20) == 0)) &&
       (((byte)in_ECX[2] & 0xf) == 8)) {
      local_90 = 0;
    }
    else {
      local_90 = 1;
    }
    if (uVar10 == 0) {
      pbVar25 = (byte *)(1 << ((char)((uint)in_ECX[2] >> 4) + 8U & 0x1f));
      if ((pbVar25 < (byte *)0x8001) && (pbVar25 <= local_c0)) {
        uVar13 = 0;
      }
      else {
        uVar13 = 1;
      }
      local_90 = local_90 | uVar13;
    }
    uVar13 = local_a8;
    puVar23 = local_94;
    if (local_90 == 0) {
joined_r0x00a861d6:
      for (; local_a8 = uVar13, pbVar24 < 3; pbVar24 = (byte *)((int)pbVar24 + 8)) {
        if (puVar23 < puVar6) {
          bVar9 = (byte)*puVar23;
LAB_00a861f5:
          puVar23 = (ushort *)((int)puVar23 + 1);
          uVar13 = (uint)bVar9;
          local_94 = puVar23;
        }
        else {
LAB_00a861e0:
          if ((param_5 & 2) != 0) {
            iVar12 = 1;
            *in_ECX = 3;
            local_98 = 1;
            local_94 = puVar23;
            goto LAB_00a86fbb;
          }
          uVar13 = 0;
        }
        bVar9 = (byte)pbVar24;
        uVar13 = local_a8 | uVar13 << (bVar9 & 0x1f);
      }
      pbVar24 = (byte *)((int)pbVar24 - 3);
      uVar13 = local_a8 & 7;
      local_a8 = local_a8 >> 3;
      in_ECX[5] = uVar13;
      uVar13 = uVar13 >> 1;
      in_ECX[6] = uVar13;
      if (uVar13 == 0) {
        if (pbVar24 < ((uint)pbVar24 & 7)) {
          do {
            if (puVar23 < puVar6) {
              bVar9 = (byte)*puVar23;
LAB_00a86254:
              puVar23 = (ushort *)((int)puVar23 + 1);
              uVar7 = (uint)bVar9;
              uVar13 = (uint)pbVar24;
              local_94 = puVar23;
            }
            else {
LAB_00a8623f:
              if ((param_5 & 2) != 0) {
                iVar12 = 1;
                *in_ECX = 5;
                local_98 = 1;
                local_94 = puVar23;
                goto LAB_00a86fbb;
              }
              uVar7 = 0;
              uVar13 = (uint)pbVar24;
            }
            pbVar24 = (byte *)(uVar13 + 8);
            local_a8 = local_a8 | uVar7 << ((byte)uVar13 & 0x1f);
          } while (pbVar24 < ((uint)pbVar24 & 7));
        }
        local_a8 = local_a8 >> (sbyte)((uint)pbVar24 & 7);
        pbVar24 = (byte *)((int)pbVar24 - ((uint)pbVar24 & 7));
        local_90 = 0;
        uVar13 = local_a8;
LAB_00a8627d:
        while (local_90 < 4) {
          if (pbVar24 == (byte *)0x0) {
            if (puVar23 < puVar6) {
              uVar3 = *puVar23;
              puVar23 = (ushort *)((int)puVar23 + 1);
              *(byte *)((int)in_ECX + local_90 + 0x2920) = (byte)uVar3;
              local_90 = local_90 + 1;
              local_94 = puVar23;
            }
            else {
LAB_00a862ea:
              if ((param_5 & 2) != 0) {
                iVar12 = 1;
                *in_ECX = 7;
                local_98 = 1;
                local_a8 = uVar13;
                local_94 = puVar23;
                goto LAB_00a86fbb;
              }
              *(undefined1 *)((int)in_ECX + local_90 + 0x2920) = 0;
              local_90 = local_90 + 1;
            }
          }
          else {
            for (; local_a8 = uVar13, pbVar24 < 8; pbVar24 = (byte *)((int)pbVar24 + 8)) {
              if (puVar23 < puVar6) {
                bVar9 = (byte)*puVar23;
LAB_00a862b2:
                puVar23 = (ushort *)((int)puVar23 + 1);
                uVar13 = (uint)bVar9;
                local_94 = puVar23;
              }
              else {
LAB_00a8629d:
                if ((param_5 & 2) != 0) {
                  iVar12 = 1;
                  *in_ECX = 6;
                  local_98 = 1;
                  local_94 = puVar23;
                  goto LAB_00a86fbb;
                }
                uVar13 = 0;
              }
              bVar9 = (byte)pbVar24;
              uVar13 = local_a8 | uVar13 << (bVar9 & 0x1f);
            }
            *(char *)((int)in_ECX + local_90 + 0x2920) = (char)local_a8;
            pbVar24 = (byte *)((int)pbVar24 - 8);
            local_a8 = local_a8 >> 8;
            local_90 = local_90 + 1;
            uVar13 = local_a8;
          }
        }
        local_90 = (uint)*(ushort *)(in_ECX + 0xa48);
        if (local_90 == (*(ushort *)((int)in_ECX + 0x2922) ^ 0xffff)) {
          while (local_90 != 0) {
            if (pbVar24 == (byte *)0x0) goto switchD_00a8580e_caseD_9;
            for (; local_a8 = uVar13, pbVar24 < 8; pbVar24 = (byte *)((int)pbVar24 + 8)) {
              if (puVar23 < puVar6) {
                bVar9 = (byte)*puVar23;
LAB_00a86391:
                puVar23 = (ushort *)((int)puVar23 + 1);
                uVar13 = (uint)bVar9;
                local_94 = puVar23;
              }
              else {
LAB_00a8637c:
                if ((param_5 & 2) != 0) {
                  iVar12 = 1;
                  *in_ECX = 0x33;
                  local_98 = 1;
                  local_94 = puVar23;
                  goto LAB_00a86fbb;
                }
                uVar13 = 0;
              }
              bVar9 = (byte)pbVar24;
              uVar13 = local_a8 | uVar13 << (bVar9 & 0x1f);
            }
            local_b8 = local_a8 & 0xff;
            local_a8 = local_a8 >> 8;
            pbVar24 = (byte *)((int)pbVar24 - 8);
LAB_00a863c8:
            if (pbVar2 <= local_a0) {
              iVar12 = 2;
              *in_ECX = 0x34;
              local_98 = 2;
              local_94 = puVar23;
              goto LAB_00a86fbb;
            }
            local_90 = local_90 - 1;
            *local_a0 = (byte)local_b8;
            uVar13 = local_a8;
            puVar23 = local_94;
            local_a0 = local_a0 + 1;
          }
          goto LAB_00a861c9;
        }
        goto switchD_00a8580e_caseD_27;
      }
      if (uVar13 == 3) goto switchD_00a8580e_caseD_a;
      if (uVar13 == 1) {
        in_ECX[0xb] = 0x120;
        in_ECX[0xc] = 0x20;
        in_ECX[0x378] = &DAT_05050505;
        in_ECX[0x379] = &DAT_05050505;
        in_ECX[0x37a] = &DAT_05050505;
        in_ECX[0x37b] = &DAT_05050505;
        in_ECX[0x37c] = &DAT_05050505;
        in_ECX[0x37d] = &DAT_05050505;
        in_ECX[0x37e] = &DAT_05050505;
        in_ECX[0x37f] = &DAT_05050505;
        memset(in_ECX + 0x10,8,0x90);
        memset(in_ECX + 0x34,9,0x70);
        *(undefined8 *)(in_ECX + 0x50) = 0x707070707070707;
        *(undefined8 *)(in_ECX + 0x52) = 0x707070707070707;
        *(undefined8 *)(in_ECX + 0x54) = 0x707070707070707;
        in_ECX[0x56] = 0x8080808;
        in_ECX[0x57] = 0x8080808;
        local_b4 = pbVar24;
      }
      else {
        for (local_90 = 0; local_90 < 3; local_90 = local_90 + 1) {
          if (pbVar24 < (uint)(int)(char)(&DAT_00ba55b4)[local_90]) {
            do {
              if (puVar23 < puVar6) {
                bVar9 = (byte)*puVar23;
LAB_00a86597:
                puVar23 = (ushort *)((int)puVar23 + 1);
                uVar7 = (uint)bVar9;
                uVar13 = (uint)pbVar24;
                local_94 = puVar23;
              }
              else {
LAB_00a86582:
                if ((param_5 & 2) != 0) {
                  iVar12 = 1;
                  *in_ECX = 0xb;
                  local_98 = 1;
                  local_94 = puVar23;
                  goto LAB_00a86fbb;
                }
                uVar7 = 0;
                uVar13 = (uint)pbVar24;
              }
              pbVar24 = (byte *)(uVar13 + 8);
              local_a8 = local_a8 | uVar7 << ((byte)uVar13 & 0x1f);
            } while (pbVar24 < (uint)(int)(char)(&DAT_00ba55b4)[local_90]);
          }
          uVar13 = (1 << ((&DAT_00ba55b4)[local_90] & 0x1f)) - 1U & local_a8;
          in_ECX[local_90 + 0xb] = uVar13;
          local_a8 = local_a8 >> ((&DAT_00ba55b4)[local_90] & 0x1f);
          pbVar24 = (byte *)((int)pbVar24 - (int)(char)(&DAT_00ba55b4)[local_90]);
          in_ECX[local_90 + 0xb] = *(int *)(&DAT_00ba5a98 + local_90 * 4) + uVar13;
        }
        memset(in_ECX + 0x6e0,0,0x120);
        local_b4 = pbVar24;
        for (local_90 = 0; pbVar24 = local_b4, local_90 < (uint)in_ECX[0xd]; local_90 = local_90 + 1
            ) {
          for (; pbVar24 < 3; pbVar24 = (byte *)((int)pbVar24 + 8)) {
            if (puVar23 < puVar6) {
              bVar9 = (byte)*puVar23;
LAB_00a8665e:
              puVar23 = (ushort *)((int)puVar23 + 1);
              uVar13 = (uint)bVar9;
              local_94 = puVar23;
            }
            else {
LAB_00a86649:
              if ((param_5 & 2) != 0) {
                iVar12 = 1;
                *in_ECX = 0xe;
                local_98 = 1;
                local_94 = puVar23;
                goto LAB_00a86fbb;
              }
              uVar13 = 0;
            }
            local_a8 = local_a8 | uVar13 << ((byte)pbVar24 & 0x1f);
          }
          bVar9 = (byte)local_a8;
          local_a8 = local_a8 >> 3;
          local_b4 = (byte *)((int)pbVar24 - 3);
          *(byte *)((byte)(&DAT_00ba5b24)[local_90] + 0x1b80 + (int)in_ECX) = bVar9 & 7;
        }
        in_ECX[0xd] = 0x13;
      }
      while (iVar12 = in_ECX[6], uVar13 = local_a8, -1 < iVar12) {
        iVar14 = iVar12 * 0xda0;
        iVar15 = iVar14 + 0x40;
        memset(local_8c,0,0x40);
        memset(in_ECX + iVar12 * 0x368 + 0x58,0,0xc80);
        uVar7 = 0;
        uVar13 = in_ECX[in_ECX[6] + 0xb];
        if (uVar13 != 0) {
          do {
            iVar12 = uVar7 + iVar15;
            uVar7 = uVar7 + 1;
            local_8c[*(byte *)((int)in_ECX + iVar12)] =
                 local_8c[*(byte *)((int)in_ECX + iVar12)] + 1;
          } while (uVar7 < uVar13);
        }
        iVar16 = 0;
        uVar7 = 4;
        iVar12 = 0;
        local_4c[1] = 0;
        local_4c[0] = 0;
        local_d0 = 0;
        local_c0 = (byte *)0x0;
        do {
          iVar18 = (iVar12 + *(int *)((int)local_8c + uVar7)) * 2;
          iVar16 = iVar16 + *(int *)((int)local_8c + uVar7);
          iVar12 = *(int *)((int)local_8c + uVar7 + 4);
          local_c0 = (byte *)((int)local_c0 + iVar12);
          *(int *)((int)local_4c + uVar7 + 4) = iVar18;
          iVar17 = *(int *)((int)local_8c + uVar7 + 8);
          iVar12 = (iVar18 + iVar12) * 2;
          local_d0 = local_d0 + iVar17;
          *(int *)((int)local_4c + uVar7 + 8) = iVar12;
          iVar12 = (iVar12 + iVar17) * 2;
          *(int *)((int)local_4c + uVar7 + 0xc) = iVar12;
          uVar7 = uVar7 + 0xc;
        } while (uVar7 < 0x3d);
        if ((iVar12 != 0x10000) && (1 < iVar16 + local_d0 + (int)local_c0))
        goto switchD_00a8580e_caseD_23;
        local_d0 = 0;
        if (uVar13 != 0) {
          iVar12 = -1;
          do {
            bVar9 = *(byte *)((int)in_ECX + local_d0 + iVar15);
            uVar13 = (uint)bVar9;
            if (uVar13 != 0) {
              uVar7 = local_4c[uVar13];
              local_4c[uVar13] = uVar7 + 1;
              uVar22 = 0;
              local_c0 = (byte *)uVar13;
              do {
                uVar21 = uVar22;
                uVar11 = uVar7 & 1;
                uVar5 = uVar21 * 2;
                uVar22 = uVar5 | uVar11;
                local_c0 = (byte *)((int)local_c0 - 1);
                uVar7 = uVar7 >> 1;
              } while (local_c0 != (byte *)0x0);
              if (uVar13 < 0xb) {
                if (uVar22 < 0x400) {
                  iVar16 = 1 << (bVar9 & 0x1f);
                  puVar23 = (ushort *)((int)in_ECX + uVar22 * 2 + iVar15 + 0x120);
                  do {
                    *puVar23 = (ushort)bVar9 << 9 | (ushort)local_d0;
                    uVar22 = uVar22 + iVar16;
                    puVar23 = puVar23 + iVar16;
                  } while (uVar22 < 0x400);
                }
              }
              else {
                uVar11 = uVar5 & 0x3ff | uVar11;
                iVar16 = (int)*(short *)((int)in_ECX + uVar11 * 2 + iVar14 + 0x160);
                iVar17 = iVar12;
                if (iVar16 == 0) {
                  *(short *)((int)in_ECX + uVar11 * 2 + iVar14 + 0x160) = (short)iVar12;
                  iVar17 = iVar12 + -2;
                  iVar16 = iVar12;
                }
                uVar7 = (uVar21 & 0x7fffffff) >> 8;
                if (0xb < uVar13) {
                  iVar12 = uVar13 - 0xb;
                  do {
                    uVar7 = uVar7 >> 1;
                    iVar16 = (uVar7 & 1) - iVar16;
                    sVar4 = *(short *)((int)in_ECX + iVar16 * 2 + iVar14 + 0x95e);
                    if (sVar4 == 0) {
                      *(short *)((int)in_ECX + iVar16 * 2 + iVar14 + 0x95e) = (short)iVar17;
                      iVar16 = iVar17;
                      iVar17 = iVar17 + -2;
                    }
                    else {
                      iVar16 = (int)sVar4;
                    }
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != 0);
                }
                *(ushort *)((int)in_ECX + ((uVar7 >> 1 & 1) - iVar16) * 2 + iVar14 + 0x95e) =
                     (ushort)local_d0;
                iVar12 = iVar17;
              }
            }
            local_d0 = local_d0 + 1;
            pbVar24 = local_b4;
          } while (local_d0 < (uint)in_ECX[in_ECX[6] + 0xb]);
        }
        iVar12 = in_ECX[6];
        if (iVar12 == 2) {
          local_90 = 0;
          while (local_90 < (uint)(in_ECX[0xc] + in_ECX[0xb])) {
            puVar23 = local_94;
            if (pbVar24 < 0xf) {
              if ((int)puVar6 - (int)local_94 < 2) {
                do {
                  uVar13 = (uint)*(short *)((int)in_ECX + (local_a8 & 0x3ff) * 2 + 0x1ca0);
                  if ((int)uVar13 < 0) {
                    if (10 < pbVar24) {
                      iVar12 = 10;
                      do {
                        uVar13 = (uint)*(short *)((int)in_ECX +
                                                 ((local_a8 >> ((byte)iVar12 & 0x1f) & 1) + ~uVar13)
                                                 * 2 + 0x24a0);
                        puVar23 = local_94;
                        if (-1 < (int)uVar13) goto LAB_00a869e7;
                        uVar7 = iVar12 + 2;
                        iVar12 = iVar12 + 1;
                      } while (uVar7 <= pbVar24);
                    }
                  }
                  else if (((int)uVar13 >> 9 != 0) && ((uint)((int)uVar13 >> 9) <= pbVar24)) break;
                  if (puVar23 < puVar6) {
                    bVar9 = (byte)*puVar23;
LAB_00a86a71:
                    puVar23 = (ushort *)((int)puVar23 + 1);
                    uVar13 = (uint)bVar9;
                    local_94 = puVar23;
                  }
                  else {
LAB_00a86a5c:
                    if ((param_5 & 2) != 0) {
                      iVar12 = 1;
                      *in_ECX = 0x10;
                      local_98 = 1;
                      local_94 = puVar23;
                      goto LAB_00a86fbb;
                    }
                    uVar13 = 0;
                  }
                  bVar9 = (byte)pbVar24;
                  pbVar24 = (byte *)((int)pbVar24 + 8);
                  local_a8 = local_a8 | uVar13 << (bVar9 & 0x1f);
                } while (pbVar24 < 0xf);
              }
              else {
                pbVar25 = (byte *)((int)local_94 + 1);
                uVar3 = *local_94;
                local_94 = local_94 + 1;
                local_a8 = local_a8 |
                           (uint)*pbVar25 << ((byte)pbVar24 + 8 & 0x1f) |
                           (uint)(byte)uVar3 << ((byte)pbVar24 & 0x1f);
                pbVar24 = (byte *)((int)pbVar24 + 0x10);
                puVar23 = local_94;
              }
            }
LAB_00a869e7:
            local_b8 = (uint)*(short *)((int)in_ECX + (local_a8 & 0x3ff) * 2 + 0x1ca0);
            if ((int)local_b8 < 0) {
              iVar12 = 10;
              do {
                bVar9 = (byte)iVar12;
                iVar12 = iVar12 + 1;
                local_b8 = (uint)*(short *)((int)in_ECX +
                                           ((local_a8 >> (bVar9 & 0x1f) & 1) + ~local_b8) * 2 +
                                           0x24a0);
              } while ((int)local_b8 < 0);
            }
            else {
              iVar12 = (int)local_b8 >> 9;
              local_b8 = local_b8 & 0x1ff;
            }
            local_a8 = local_a8 >> ((byte)iVar12 & 0x1f);
            pbVar24 = (byte *)((int)pbVar24 - iVar12);
            if (local_b8 < 0x10) {
              *(char *)((int)in_ECX + local_90 + 0x2924) = (char)local_b8;
              local_90 = local_90 + 1;
              local_b4 = pbVar24;
            }
            else {
              if ((local_b8 == 0x10) && (local_90 == 0)) goto switchD_00a8580e_caseD_11;
              local_c4 = (uint)*(char *)((int)L"bits <= ((1U << len) - 1U)" + local_b8 + 0x28);
              if (pbVar24 < local_c4) {
                do {
                  if (puVar23 < puVar6) {
                    bVar9 = (byte)*puVar23;
LAB_00a86b61:
                    puVar23 = (ushort *)((int)puVar23 + 1);
                    uVar7 = (uint)bVar9;
                    uVar13 = (uint)pbVar24;
                    local_94 = puVar23;
                  }
                  else {
LAB_00a86b4c:
                    if ((param_5 & 2) != 0) {
                      iVar12 = 1;
                      *in_ECX = 0x12;
                      local_98 = 1;
                      local_94 = puVar23;
                      goto LAB_00a86fbb;
                    }
                    uVar7 = 0;
                    uVar13 = (uint)pbVar24;
                  }
                  pbVar24 = (byte *)(uVar13 + 8);
                  local_a8 = local_a8 | uVar7 << ((byte)uVar13 & 0x1f);
                } while (pbVar24 < local_c4);
              }
              pbVar24 = (byte *)((int)pbVar24 - local_c4);
              uVar13 = (1 << ((byte)local_c4 & 0x1f)) - 1U & local_a8;
              local_a8 = local_a8 >> ((byte)local_c4 & 0x1f);
              _Size = uVar13 + (int)*(char *)((int)L"bits <= ((1U << len) - 1U)" + local_b8 + 0x2c);
              if (local_b8 == 0x10) {
                uVar13 = (uint)*(byte *)((int)in_ECX + local_90 + 0x2923);
              }
              else {
                uVar13 = 0;
              }
              memset((void *)((int)in_ECX + local_90 + 0x2924),uVar13,_Size);
              local_90 = local_90 + _Size;
              local_b4 = pbVar24;
            }
          }
          if (local_90 != in_ECX[0xc] + in_ECX[0xb]) goto switchD_00a8580e_caseD_15;
          memcpy(in_ECX + 0x10,in_ECX + 0xa49,in_ECX[0xb]);
          memcpy(in_ECX + 0x378,(void *)(in_ECX[0xb] + 0x2924 + (int)in_ECX),in_ECX[0xc]);
          iVar12 = in_ECX[6];
        }
        in_ECX[6] = iVar12 + -1;
        puVar23 = local_94;
      }
LAB_00a85b61:
      while( true ) {
        bVar9 = (byte)pbVar24;
        if ((3 < (int)puVar6 - (int)puVar23) && (1 < (int)pbVar2 - (int)local_a0)) break;
        if (pbVar24 < 0xf) {
          if ((int)puVar6 - (int)puVar23 < 2) {
            do {
              uVar7 = (uint)*(short *)((int)in_ECX + (uVar13 & 0x3ff) * 2 + 0x160);
              if ((int)uVar7 < 0) {
                if (10 < pbVar24) {
                  iVar12 = 10;
                  do {
                    uVar7 = (uint)*(short *)((int)in_ECX +
                                            ((uVar13 >> ((byte)iVar12 & 0x1f) & 1) + ~uVar7) * 2 +
                                            0x960);
                    puVar23 = local_94;
                    if (-1 < (int)uVar7) goto LAB_00a85ce8;
                    uVar22 = iVar12 + 2;
                    iVar12 = iVar12 + 1;
                  } while (uVar22 <= pbVar24);
                }
              }
              else if (((int)uVar7 >> 9 != 0) && ((uint)((int)uVar7 >> 9) <= pbVar24)) break;
              if (puVar23 < puVar6) {
                bVar9 = (byte)*puVar23;
                local_a8 = uVar13;
LAB_00a85d72:
                puVar23 = (ushort *)((int)puVar23 + 1);
                uVar13 = (uint)bVar9;
                local_94 = puVar23;
              }
              else {
LAB_00a85d5d:
                local_a8 = uVar13;
                if ((param_5 & 2) != 0) {
                  iVar12 = 1;
                  *in_ECX = 0x17;
                  local_98 = 1;
                  local_94 = puVar23;
                  goto LAB_00a86fbb;
                }
                uVar13 = 0;
              }
              bVar9 = (byte)pbVar24;
              pbVar24 = (byte *)((int)pbVar24 + 8);
              uVar13 = local_a8 | uVar13 << (bVar9 & 0x1f);
            } while (pbVar24 < 0xf);
          }
          else {
            local_94 = puVar23 + 1;
            uVar13 = local_a8 |
                     (uint)*(byte *)((int)puVar23 + 1) << (bVar9 + 8 & 0x1f) |
                     (uint)(byte)*puVar23 << (bVar9 & 0x1f);
            pbVar24 = (byte *)((int)pbVar24 + 0x10);
            puVar23 = local_94;
          }
        }
LAB_00a85ce8:
        local_90 = (uint)*(short *)((int)in_ECX + (uVar13 & 0x3ff) * 2 + 0x160);
        if ((int)local_90 < 0) {
          iVar12 = 10;
          do {
            bVar9 = (byte)iVar12;
            iVar12 = iVar12 + 1;
            local_90 = (uint)*(short *)((int)in_ECX +
                                       ((uVar13 >> (bVar9 & 0x1f) & 1) + ~local_90) * 2 + 0x960);
            puVar23 = local_94;
          } while ((int)local_90 < 0);
        }
        else {
          iVar12 = (int)local_90 >> 9;
          local_90 = local_90 & 0x1ff;
        }
        local_a8 = uVar13 >> ((byte)iVar12 & 0x1f);
        pbVar24 = (byte *)((int)pbVar24 - iVar12);
        local_b4 = (byte *)local_90;
        pbVar25 = local_a0;
        if (0xff < local_90) goto LAB_00a85e32;
switchD_00a8580e_caseD_18:
        if (pbVar2 <= local_a0) {
          iVar12 = 2;
          *in_ECX = 0x18;
          local_98 = 2;
          local_94 = puVar23;
          goto LAB_00a86fbb;
        }
        *local_a0 = (byte)local_90;
        local_a0 = local_a0 + 1;
        uVar13 = local_a8;
      }
      if (pbVar24 < 0xf) {
        uVar3 = *puVar23;
        puVar23 = puVar23 + 1;
        uVar13 = uVar13 | (uint)uVar3 << (bVar9 & 0x1f);
        pbVar24 = (byte *)((int)pbVar24 + 0x10);
        local_94 = puVar23;
      }
      local_90 = (uint)*(short *)((int)in_ECX + (uVar13 & 0x3ff) * 2 + 0x160);
      if ((int)local_90 < 0) {
        iVar12 = 10;
        do {
          bVar9 = (byte)iVar12;
          iVar12 = iVar12 + 1;
          local_90 = (uint)*(short *)((int)in_ECX +
                                     ((uVar13 >> (bVar9 & 0x1f) & 1) + ~local_90) * 2 + 0x960);
          puVar23 = local_94;
        } while ((int)local_90 < 0);
      }
      else {
        iVar12 = (int)local_90 >> 9;
      }
      local_a8 = uVar13 >> ((byte)iVar12 & 0x1f);
      pbVar24 = (byte *)((int)pbVar24 - iVar12);
      local_b4 = (byte *)local_90;
      pbVar25 = local_a0;
      if ((local_90 & 0x100) == 0) {
        if (pbVar24 < 0xf) {
          uVar3 = *puVar23;
          puVar23 = puVar23 + 1;
          local_a8 = local_a8 | (uint)uVar3 << ((byte)pbVar24 & 0x1f);
          pbVar24 = (byte *)((int)pbVar24 + 0x10);
          local_94 = puVar23;
        }
        local_b4 = (byte *)(int)*(short *)((int)in_ECX + (local_a8 & 0x3ff) * 2 + 0x160);
        if ((int)local_b4 < 0) {
          iVar12 = 10;
          do {
            bVar9 = (byte)iVar12;
            iVar12 = iVar12 + 1;
            local_b4 = (byte *)(int)*(short *)((int)in_ECX +
                                              ((local_a8 >> (bVar9 & 0x1f) & 1) + ~(uint)local_b4) *
                                              2 + 0x960);
            puVar23 = local_94;
          } while ((int)local_b4 < 0);
        }
        else {
          iVar12 = (int)local_b4 >> 9;
        }
        pbVar24 = (byte *)((int)pbVar24 - iVar12);
        local_a8 = local_a8 >> ((byte)iVar12 & 0x1f);
        *local_a0 = (byte)local_90;
        pbVar25 = local_a0 + 1;
        if (((uint)local_b4 & 0x100) == 0) {
          local_a0 = local_a0 + 2;
          *pbVar25 = (byte)local_b4;
          uVar13 = local_a8;
          goto LAB_00a85b61;
        }
      }
LAB_00a85e32:
      local_a0 = pbVar25;
      local_90 = (uint)local_b4 & 0x1ff;
      uVar13 = local_a8;
      if (local_90 != 0x100) {
        local_c4 = *(uint *)(
                            L"(cur_match_len >= TDEFL_MIN_MATCH_LEN) && (cur_match_dist >= 1) && (cur_match_dist <= TDEFL_LZ_DICT_SIZE)"
                            + local_90 * 2 + 0x4e);
        local_90 = *(uint *)(L"lookahead_size >= cur_match_len" + local_90 * 2 + 2);
        if (local_c4 != 0) {
          if (pbVar24 < local_c4) {
            do {
              if (puVar23 < puVar6) {
                bVar9 = (byte)*puVar23;
LAB_00a85e8e:
                puVar23 = (ushort *)((int)puVar23 + 1);
                uVar7 = (uint)bVar9;
                uVar13 = (uint)pbVar24;
                local_94 = puVar23;
              }
              else {
LAB_00a85e79:
                if ((param_5 & 2) != 0) {
                  iVar12 = 1;
                  *in_ECX = 0x19;
                  local_98 = 1;
                  local_94 = puVar23;
                  goto LAB_00a86fbb;
                }
                uVar7 = 0;
                uVar13 = (uint)pbVar24;
              }
              pbVar24 = (byte *)(uVar13 + 8);
              local_a8 = local_a8 | uVar7 << ((byte)uVar13 & 0x1f);
            } while (pbVar24 < local_c4);
          }
          pbVar24 = (byte *)((int)pbVar24 - local_c4);
          uVar13 = (1 << ((byte)local_c4 & 0x1f)) - 1U & local_a8;
          local_a8 = local_a8 >> ((byte)local_c4 & 0x1f);
          local_90 = local_90 + uVar13;
        }
        if (pbVar24 < 0xf) {
          if ((int)puVar6 - (int)puVar23 < 2) {
            do {
              uVar13 = (uint)*(short *)((int)in_ECX + (local_a8 & 0x3ff) * 2 + 0xf00);
              if ((int)uVar13 < 0) {
                if (10 < pbVar24) {
                  iVar12 = 10;
                  do {
                    uVar13 = (uint)*(short *)((int)in_ECX +
                                             ((local_a8 >> ((byte)iVar12 & 0x1f) & 1) + ~uVar13) * 2
                                             + 0x1700);
                    puVar23 = local_94;
                    if (-1 < (int)uVar13) goto LAB_00a85efb;
                    uVar7 = iVar12 + 2;
                    iVar12 = iVar12 + 1;
                  } while (uVar7 <= pbVar24);
                }
              }
              else if (((int)uVar13 >> 9 != 0) && ((uint)((int)uVar13 >> 9) <= pbVar24)) break;
              if (puVar23 < puVar6) {
                bVar9 = (byte)*puVar23;
LAB_00a85f7f:
                puVar23 = (ushort *)((int)puVar23 + 1);
                uVar13 = (uint)bVar9;
                local_94 = puVar23;
              }
              else {
LAB_00a85f6a:
                if ((param_5 & 2) != 0) {
                  iVar12 = 1;
                  *in_ECX = 0x1a;
                  local_98 = 1;
                  local_94 = puVar23;
                  goto LAB_00a86fbb;
                }
                uVar13 = 0;
              }
              bVar9 = (byte)pbVar24;
              pbVar24 = (byte *)((int)pbVar24 + 8);
              local_a8 = local_a8 | uVar13 << (bVar9 & 0x1f);
            } while (pbVar24 < 0xf);
          }
          else {
            local_94 = puVar23 + 1;
            local_a8 = local_a8 |
                       (uint)*(byte *)((int)puVar23 + 1) << ((byte)pbVar24 + 8 & 0x1f) |
                       (uint)(byte)*puVar23 << ((byte)pbVar24 & 0x1f);
            pbVar24 = (byte *)((int)pbVar24 + 0x10);
            puVar23 = local_94;
          }
        }
LAB_00a85efb:
        uVar7 = (uint)*(short *)((int)in_ECX + (local_a8 & 0x3ff) * 2 + 0xf00);
        if ((int)uVar7 < 0) {
          iVar12 = 10;
          do {
            bVar9 = (byte)iVar12;
            iVar12 = iVar12 + 1;
            uVar7 = (uint)*(short *)((int)in_ECX +
                                    ((local_a8 >> (bVar9 & 0x1f) & 1) + ~uVar7) * 2 + 0x1700);
            puVar23 = local_94;
          } while ((int)uVar7 < 0);
        }
        else {
          iVar12 = (int)uVar7 >> 9;
          uVar7 = uVar7 & 0x1ff;
        }
        uVar13 = local_a8 >> ((byte)iVar12 & 0x1f);
        pbVar24 = (byte *)((int)pbVar24 - iVar12);
        local_c4 = *(uint *)(&DAT_00ba5b38 + uVar7 * 4);
        local_b8 = *(uint *)(&DAT_00ba5c38 + uVar7 * 4);
        if (local_c4 != 0) {
          if (pbVar24 < local_c4) {
            do {
              local_a8 = uVar13;
              if (puVar23 < puVar6) {
                bVar9 = (byte)*puVar23;
LAB_00a8605e:
                puVar23 = (ushort *)((int)puVar23 + 1);
                uVar7 = (uint)bVar9;
                uVar13 = (uint)pbVar24;
                local_94 = puVar23;
              }
              else {
LAB_00a86049:
                if ((param_5 & 2) != 0) {
                  iVar12 = 1;
                  *in_ECX = 0x1b;
                  local_98 = 1;
                  local_94 = puVar23;
                  goto LAB_00a86fbb;
                }
                uVar7 = 0;
                uVar13 = (uint)pbVar24;
              }
              pbVar24 = (byte *)(uVar13 + 8);
              uVar13 = local_a8 | uVar7 << ((byte)uVar13 & 0x1f);
            } while (pbVar24 < local_c4);
          }
          pbVar24 = (byte *)((int)pbVar24 - local_c4);
          uVar7 = (1 << ((byte)local_c4 & 0x1f)) - 1U & uVar13;
          uVar13 = uVar13 >> ((byte)local_c4 & 0x1f);
          local_b8 = local_b8 + uVar7;
        }
        local_d8 = (int)local_a0 - (int)param_2;
        if ((local_d8 < local_b8) && (uVar10 != 0)) goto switchD_00a8580e_caseD_25;
        pbVar25 = param_2 + (local_d8 - local_b8 & (uint)local_cc);
        pbVar8 = pbVar25;
        if (pbVar25 < local_a0) {
          pbVar8 = local_a0;
        }
        local_a8 = uVar13;
        if (pbVar8 + local_90 <= pbVar2) {
          pbVar8 = pbVar25;
          if ((local_90 < 9) || (local_b8 < local_90)) {
LAB_00a86170:
            do {
              pbVar25 = pbVar8 + 3;
              *local_a0 = *pbVar8;
              local_90 = local_90 - 3;
              local_a0[1] = pbVar8[1];
              local_a0[2] = pbVar8[2];
              local_a0 = local_a0 + 3;
              pbVar8 = pbVar25;
            } while (2 < (int)local_90);
            puVar23 = local_94;
            if ((int)local_90 < 1) goto LAB_00a85b61;
            *local_a0 = *pbVar25;
            if (1 < (int)local_90) {
LAB_00a85b49:
              local_a0[1] = pbVar25[1];
            }
          }
          else {
            pbVar8 = pbVar25 + (local_90 & 0xfffffff8);
            do {
              *(undefined4 *)local_a0 = *(undefined4 *)pbVar25;
              pbVar1 = pbVar25 + 4;
              pbVar25 = pbVar25 + 8;
              *(undefined4 *)(local_a0 + 4) = *(undefined4 *)pbVar1;
              local_a0 = local_a0 + 8;
            } while (pbVar25 < pbVar8);
            local_90 = local_90 & 7;
            pbVar8 = pbVar25;
            if (2 < local_90) goto LAB_00a86170;
            if (local_90 == 0) goto LAB_00a85b61;
            *local_a0 = *pbVar25;
            if (1 < local_90) goto LAB_00a85b49;
          }
          local_a0 = local_a0 + local_90;
          puVar23 = local_94;
          goto LAB_00a85b61;
        }
        while (uVar7 = local_90 - 1, bVar26 = local_90 != 0, local_90 = uVar7, bVar26) {
switchD_00a8580e_caseD_35:
          if (pbVar2 <= local_a0) {
            iVar12 = 2;
            *in_ECX = 0x35;
            local_98 = 2;
            local_a8 = uVar13;
            local_94 = puVar23;
            goto LAB_00a86fbb;
          }
          uVar7 = local_d8 - local_b8;
          local_d8 = local_d8 + 1;
          *local_a0 = param_2[uVar7 & (uint)local_cc];
          puVar23 = local_94;
          local_a0 = local_a0 + 1;
        }
        goto LAB_00a85b61;
      }
LAB_00a861c9:
      if ((*(byte *)(in_ECX + 5) & 1) != 0) goto LAB_00a86dad;
      goto joined_r0x00a861d6;
    }
switchD_00a8580e_caseD_24:
    iVar12 = -1;
    *in_ECX = 0x24;
    local_98 = -1;
    break;
  case 3:
    if (puVar6 <= in_EDX) goto LAB_00a861e0;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a861f5;
  default:
    iVar12 = -1;
    break;
  case 5:
    if (puVar6 <= in_EDX) goto LAB_00a8623f;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a86254;
  case 6:
    if (puVar6 <= in_EDX) goto LAB_00a8629d;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a862b2;
  case 7:
    if (puVar6 <= in_EDX) goto LAB_00a862ea;
    puVar23 = (ushort *)((int)in_EDX + 1);
    *(byte *)((int)in_ECX + local_90 + 0x2920) = (byte)*in_EDX;
    local_90 = local_90 + 1;
    local_94 = puVar23;
    goto LAB_00a8627d;
  case 9:
    goto switchD_00a8580e_caseD_9;
  case 10:
switchD_00a8580e_caseD_a:
    iVar12 = -1;
    *in_ECX = 10;
    local_98 = -1;
    local_94 = puVar23;
    break;
  case 0xb:
    if (puVar6 <= in_EDX) goto LAB_00a86582;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a86597;
  case 0xe:
    if (puVar6 <= in_EDX) goto LAB_00a86649;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a8665e;
  case 0x10:
    if (puVar6 <= in_EDX) goto LAB_00a86a5c;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a86a71;
  case 0x11:
switchD_00a8580e_caseD_11:
    iVar12 = -1;
    *in_ECX = 0x11;
    local_98 = -1;
    local_94 = puVar23;
    break;
  case 0x12:
    if (puVar6 <= in_EDX) goto LAB_00a86b4c;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a86b61;
  case 0x15:
switchD_00a8580e_caseD_15:
    iVar12 = -1;
    *in_ECX = 0x15;
    local_98 = -1;
    break;
  case 0x17:
    if (puVar6 <= in_EDX) goto LAB_00a85d5d;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a85d72;
  case 0x18:
    goto switchD_00a8580e_caseD_18;
  case 0x19:
    if (puVar6 <= in_EDX) goto LAB_00a85e79;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a85e8e;
  case 0x1a:
    if (puVar6 <= in_EDX) goto LAB_00a85f6a;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a85f7f;
  case 0x1b:
    if (puVar6 <= in_EDX) goto LAB_00a86049;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a8605e;
  case 0x20:
    if (puVar6 <= in_EDX) goto LAB_00a86e87;
    uVar10 = (uint)(byte)*in_EDX;
    puVar23 = (ushort *)((int)in_EDX + 1);
    goto LAB_00a86e92;
  case 0x22:
    goto switchD_00a8580e_caseD_22;
  case 0x23:
switchD_00a8580e_caseD_23:
    iVar12 = -1;
    *in_ECX = 0x23;
    local_98 = -1;
    break;
  case 0x24:
    goto switchD_00a8580e_caseD_24;
  case 0x25:
switchD_00a8580e_caseD_25:
    iVar12 = -1;
    *in_ECX = 0x25;
    local_98 = -1;
    local_a8 = uVar13;
    local_94 = puVar23;
    break;
  case 0x26:
    goto LAB_00a86430;
  case 0x27:
switchD_00a8580e_caseD_27:
    iVar12 = -1;
    *in_ECX = 0x27;
    local_98 = -1;
    local_a8 = uVar13;
    local_94 = puVar23;
    break;
  case 0x28:
switchD_00a8580e_caseD_28:
    iVar12 = -1;
    *in_ECX = 0x28;
    local_98 = -1;
    local_a8 = uVar13;
    local_94 = puVar23;
    break;
  case 0x29:
    if (puVar6 <= in_EDX) goto LAB_00a86f44;
    uVar10 = (uint)(byte)*in_EDX;
    puVar23 = (ushort *)((int)in_EDX + 1);
    goto LAB_00a86f55;
  case 0x2a:
    if (puVar6 <= in_EDX) goto LAB_00a86efd;
    local_b4 = (byte *)(uint)(byte)*in_EDX;
    puVar23 = (ushort *)((int)in_EDX + 1);
    goto LAB_00a86f14;
  case 0x33:
    if (puVar6 <= in_EDX) goto LAB_00a8637c;
    bVar9 = (byte)*in_EDX;
    goto LAB_00a86391;
  case 0x34:
    goto LAB_00a863c8;
  case 0x35:
    goto switchD_00a8580e_caseD_35;
  }
LAB_00a86fbb:
  in_ECX[8] = local_b8;
  in_ECX[9] = local_90;
  in_ECX[10] = local_c4;
  in_ECX[0xf] = local_d8;
  in_ECX[0xe] = local_a8;
  uVar10 = (int)local_a0 - (int)param_3;
  in_ECX[1] = pbVar24;
  *param_1 = (int)local_94 - (int)in_EDX;
  *param_4 = uVar10;
  if (((param_5 & 9) != 0) && (-1 < iVar12)) {
    uVar13 = in_ECX[7] & 0xffff;
    local_c0 = (byte *)((uint)in_ECX[7] >> 0x10);
    pbVar2 = (byte *)(uVar10 % 0x15b0);
    local_bc = param_3;
    while (uVar10 != 0) {
      pbVar24 = (byte *)0x0;
      if (&DAT_00000007 < pbVar2) {
        iVar12 = 7 - (int)local_bc;
        do {
          pbVar24 = pbVar24 + 8;
          iVar14 = uVar13 + *local_bc;
          iVar15 = iVar14 + (uint)local_bc[1];
          iVar16 = iVar15 + (uint)local_bc[2];
          iVar17 = iVar16 + (uint)local_bc[3];
          iVar18 = iVar17 + (uint)local_bc[4];
          iVar19 = iVar18 + (uint)local_bc[5];
          iVar20 = iVar19 + (uint)local_bc[6];
          uVar13 = iVar20 + (uint)local_bc[7];
          local_bc = local_bc + 8;
          local_c0 = (byte *)((int)local_c0 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 +
                              iVar20 + uVar13);
        } while (local_bc + iVar12 < pbVar2);
      }
      iVar12 = 0;
      if (pbVar24 < pbVar2) {
        if ((uint)((int)pbVar2 - (int)pbVar24) < 2) {
          iVar14 = 0;
LAB_00a8716a:
          uVar13 = uVar13 + *local_bc;
          local_c0 = (byte *)((int)local_c0 + uVar13);
          local_bc = local_bc + 1;
        }
        else {
          iVar16 = ((uint)(pbVar2 + (-2 - (int)pbVar24)) >> 1) + 1;
          iVar15 = iVar16 * 2;
          iVar14 = 0;
          do {
            bVar9 = *local_bc;
            pbVar25 = local_bc + 1;
            iVar14 = iVar14 + uVar13 + bVar9;
            local_bc = local_bc + 2;
            uVar13 = uVar13 + bVar9 + (uint)*pbVar25;
            iVar12 = iVar12 + uVar13;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
          if (pbVar24 + iVar15 < pbVar2) goto LAB_00a8716a;
        }
        local_c0 = (byte *)((int)local_c0 + iVar12 + iVar14);
      }
      uVar13 = uVar13 % 0xfff1;
      local_c0 = (byte *)((uint)local_c0 % 0xfff1);
      local_b4 = (byte *)0x15b0;
      uVar10 = uVar10 - (int)pbVar2;
      pbVar2 = local_b4;
    }
    iVar14 = (int)local_c0 * 0x10000 + uVar13;
    in_ECX[7] = iVar14;
    iVar12 = local_98;
    if (((local_98 == 0) && ((param_5 & 1) != 0)) && (iVar14 != in_ECX[4])) {
      iVar12 = -2;
    }
  }
  return iVar12;
  while( true ) {
    uVar13 = (int)pbVar2 - (int)local_a0;
    if ((uint)((int)puVar6 - (int)puVar23) <= (uint)((int)pbVar2 - (int)local_a0)) {
      uVar13 = (int)puVar6 - (int)puVar23;
    }
    uVar7 = local_90;
    if (uVar13 < local_90) {
      uVar7 = uVar13;
    }
    memcpy(local_a0,puVar23,uVar7);
    puVar23 = (ushort *)((int)puVar23 + uVar7);
    local_90 = local_90 - uVar7;
    local_a0 = local_a0 + uVar7;
    uVar13 = local_a8;
    local_94 = puVar23;
    if (local_90 == 0) break;
switchD_00a8580e_caseD_9:
    if (pbVar2 <= local_a0) {
      iVar12 = 2;
      local_98 = 2;
      *in_ECX = 9;
      local_a8 = uVar13;
      local_94 = puVar23;
      goto LAB_00a86fbb;
    }
LAB_00a86430:
    if (puVar6 <= puVar23) {
      if ((param_5 & 2) == 0) goto switchD_00a8580e_caseD_28;
      iVar12 = 1;
      *in_ECX = 0x26;
      local_98 = 1;
      local_a8 = uVar13;
      local_94 = puVar23;
      goto LAB_00a86fbb;
    }
  }
  goto LAB_00a861c9;
LAB_00a86dad:
  if ((param_5 & 1) != 0) {
    for (; pbVar24 < ((uint)pbVar24 & 7); pbVar24 = (byte *)((int)pbVar24 + 8)) {
      local_a8 = uVar13;
      if (puVar23 < puVar6) {
        uVar10 = (uint)(byte)*puVar23;
        puVar23 = (ushort *)((int)puVar23 + 1);
      }
      else {
LAB_00a86e87:
        if ((param_5 & 2) != 0) {
          iVar12 = 1;
          *in_ECX = 0x20;
          local_98 = 1;
          local_94 = puVar23;
          goto LAB_00a86fbb;
        }
        uVar10 = 0;
      }
LAB_00a86e92:
      uVar13 = local_a8 | uVar10 << ((byte)pbVar24 & 0x1f);
    }
    uVar13 = uVar13 >> (sbyte)((uint)pbVar24 & 7);
    pbVar24 = (byte *)((int)pbVar24 - ((uint)pbVar24 & 7));
    for (local_90 = 0; local_90 < 4; local_90 = local_90 + 1) {
      local_a8 = uVar13;
      if (pbVar24 == (byte *)0x0) {
        if (puVar23 < puVar6) {
          local_b4 = (byte *)(uint)(byte)*puVar23;
          puVar23 = (ushort *)((int)puVar23 + 1);
        }
        else {
LAB_00a86efd:
          if ((param_5 & 2) != 0) {
            iVar12 = 1;
            *in_ECX = 0x2a;
            local_98 = 1;
            local_94 = puVar23;
            goto LAB_00a86fbb;
          }
          local_b4 = (byte *)0x0;
          uVar13 = local_a8;
        }
      }
      else {
        for (; pbVar24 < 8; pbVar24 = (byte *)((int)pbVar24 + 8)) {
          if (puVar23 < puVar6) {
            uVar10 = (uint)(byte)*puVar23;
            puVar23 = (ushort *)((int)puVar23 + 1);
          }
          else {
LAB_00a86f44:
            if ((param_5 & 2) != 0) {
              iVar12 = 1;
              *in_ECX = 0x29;
              local_98 = 1;
              local_94 = puVar23;
              goto LAB_00a86fbb;
            }
            uVar10 = 0;
          }
LAB_00a86f55:
          bVar9 = (byte)pbVar24;
          local_a8 = local_a8 | uVar10 << (bVar9 & 0x1f);
        }
        local_b4 = (byte *)(local_a8 & 0xff);
        pbVar24 = (byte *)((int)pbVar24 - 8);
        uVar13 = local_a8 >> 8;
      }
LAB_00a86f14:
      in_ECX[4] = in_ECX[4] << 8 | (uint)local_b4;
    }
  }
switchD_00a8580e_caseD_22:
  iVar12 = 0;
  *in_ECX = 0x22;
  local_98 = 0;
  local_a8 = uVar13;
  local_94 = puVar23;
  goto LAB_00a86fbb;
}

