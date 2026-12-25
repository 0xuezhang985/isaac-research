/* Static decompiler output; not original source. Address 0x00a890e0 */

bool FUN_00a890e0(void)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  uint local_30;
  uint local_24;
  byte *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  local_1c = *(byte **)(in_ECX + 0x84);
  local_18 = *(uint *)(in_ECX + 0x88);
  iVar5 = *(int *)(in_ECX + 0x80);
  do {
    if ((local_18 == 0) && ((iVar5 == 0 || (*(int *)(in_ECX + 0x20) == 0)))) {
LAB_00a899ab:
      *(byte **)(in_ECX + 0x84) = local_1c;
      *(uint *)(in_ECX + 0x88) = local_18;
      return true;
    }
    local_14 = *(uint *)(in_ECX + 0x20);
    if (*(int *)(in_ECX + 0x24) + local_14 < 2) {
      while ((local_18 != 0 && (local_14 < 0x102))) {
        bVar2 = *local_1c;
        local_18 = local_18 - 1;
        uVar16 = *(int *)(in_ECX + 0x1c) + local_14 & 0x7fff;
        local_1c = local_1c + 1;
        *(byte *)(uVar16 + 0x90 + in_ECX) = bVar2;
        if (uVar16 < 0x101) {
          *(byte *)(uVar16 + 0x8090 + in_ECX) = bVar2;
        }
        local_14 = *(int *)(in_ECX + 0x20) + 1;
        *(uint *)(in_ECX + 0x20) = local_14;
        if (2 < *(int *)(in_ECX + 0x24) + local_14) {
          local_14 = local_14 + *(int *)(in_ECX + 0x1c) + -3;
          uVar16 = ((uint)*(byte *)((local_14 & 0x7fff) + 0x90 + in_ECX) << 10 ^ (uint)bVar2) &
                   0x7fff ^ (uint)*(byte *)((local_14 + 1 & 0x7fff) + 0x90 + in_ECX) << 5;
          *(undefined2 *)(in_ECX + 0x19272 + (local_14 & 0x7fff) * 2) =
               *(undefined2 *)(in_ECX + 0x29272 + uVar16 * 2);
          *(short *)(in_ECX + 0x29272 + uVar16 * 2) = (short)local_14;
          local_14 = *(uint *)(in_ECX + 0x20);
        }
      }
    }
    else {
      uVar6 = *(int *)(in_ECX + 0x1c) + local_14;
      uVar16 = uVar6 - 2;
      uVar13 = (uint)*(byte *)((uVar16 & 0x7fff) + 0x90 + in_ECX) << 5 ^
               (uint)*(byte *)((uVar6 - 1 & 0x7fff) + 0x90 + in_ECX);
      uVar14 = local_18;
      if (0x102 - local_14 <= local_18) {
        uVar14 = 0x102 - local_14;
      }
      local_14 = local_14 + uVar14;
      pbVar7 = local_1c + uVar14;
      local_18 = local_18 - uVar14;
      *(uint *)(in_ECX + 0x20) = local_14;
      if (local_1c != pbVar7) {
        do {
          uVar6 = uVar6 & 0x7fff;
          bVar2 = *local_1c;
          local_1c = local_1c + 1;
          *(byte *)(uVar6 + 0x90 + in_ECX) = bVar2;
          if (uVar6 < 0x101) {
            *(byte *)(uVar6 + 0x8090 + in_ECX) = bVar2;
          }
          uVar6 = uVar6 + 1;
          uVar13 = (uVar13 << 5 ^ (uint)bVar2) & 0x7fff;
          *(undefined2 *)(in_ECX + 0x19272 + (uVar16 & 0x7fff) * 2) =
               *(undefined2 *)(in_ECX + 0x29272 + uVar13 * 2);
          *(short *)(in_ECX + 0x29272 + uVar13 * 2) = (short)uVar16;
          uVar16 = uVar16 + 1;
        } while (local_1c != pbVar7);
        local_14 = *(uint *)(in_ECX + 0x20);
      }
    }
    uVar16 = 0x8000 - local_14;
    if (*(uint *)(in_ECX + 0x24) <= 0x8000 - local_14) {
      uVar16 = *(uint *)(in_ECX + 0x24);
    }
    *(uint *)(in_ECX + 0x24) = uVar16;
    if ((iVar5 == 0) && (local_14 < 0x102)) goto LAB_00a899ab;
    local_10 = 0;
    local_24 = 2;
    if (*(uint *)(in_ECX + 0x50) != 0) {
      local_24 = *(uint *)(in_ECX + 0x50);
    }
    uVar6 = *(uint *)(in_ECX + 0x1c);
    uVar14 = uVar6 & 0x7fff;
    local_8 = local_24;
    if ((*(uint *)(in_ECX + 8) & 0x90000) == 0) {
      iVar9 = *(int *)((-(uint)(local_24 < 0x20) & 0xfffffffc) + 0x10 + in_ECX);
      psVar17 = (short *)(uVar14 + 0x90 + in_ECX);
      sVar3 = *(short *)(uVar14 + local_24 + 0x8f + in_ECX);
      sVar4 = *psVar17;
      if (0x102 < local_14) {
        _wassert(L"max_match_len <= TDEFL_MAX_MATCH_LEN",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x3e0
                );
      }
      uVar13 = uVar14;
      if (local_24 < local_14) {
LAB_00a89400:
        do {
          uVar10 = uVar6 & 0xffff;
          do {
            iVar9 = iVar9 + -1;
            if (((iVar9 == 0) ||
                (uVar13 = (uint)*(ushort *)(in_ECX + 0x19272 + uVar13 * 2), uVar13 == 0)) ||
               (local_30 = uVar10 - uVar13 & 0xffff, uVar16 < local_30)) goto LAB_00a895bd;
            uVar13 = uVar13 & 0x7fff;
            if (*(short *)(local_24 + uVar13 + 0x8f + in_ECX) == sVar3) break;
            uVar13 = (uint)*(ushort *)(in_ECX + 0x19272 + uVar13 * 2);
            if ((uVar13 == 0) || (local_30 = uVar10 - uVar13 & 0xffff, uVar16 < local_30))
            goto LAB_00a895bd;
            uVar13 = uVar13 & 0x7fff;
            if (*(short *)(local_24 + uVar13 + 0x8f + in_ECX) == sVar3) break;
            uVar13 = (uint)*(ushort *)(in_ECX + 0x19272 + uVar13 * 2);
            if ((uVar13 == 0) || (local_30 = uVar10 - uVar13 & 0xffff, uVar16 < local_30))
            goto LAB_00a895bd;
            uVar13 = uVar13 & 0x7fff;
          } while (*(short *)(local_24 + uVar13 + 0x8f + in_ECX) != sVar3);
          if (local_30 == 0) goto LAB_00a895bd;
          psVar18 = (short *)(in_ECX + 0x90 + uVar13);
        } while (*psVar18 != sVar4);
        iVar15 = 0x20;
        psVar11 = psVar17;
        while( true ) {
          psVar12 = psVar11 + 1;
          psVar19 = psVar18 + 1;
          if (psVar11[1] != *psVar19) goto LAB_00a89545;
          psVar12 = psVar11 + 2;
          psVar19 = psVar18 + 2;
          if (psVar11[2] != *psVar19) break;
          psVar12 = psVar11 + 3;
          psVar19 = psVar18 + 3;
          if (psVar11[3] != *psVar19) break;
          psVar12 = psVar11 + 4;
          psVar19 = psVar18 + 4;
          if ((psVar11[4] != *psVar19) ||
             (iVar15 = iVar15 + -1, psVar11 = psVar12, psVar18 = psVar19, iVar15 == 0)) break;
        }
        if (iVar15 != 0) {
LAB_00a89545:
          uVar10 = (uint)((char)*psVar12 == (char)*psVar19) + ((int)psVar12 - (int)psVar17 >> 1) * 2
          ;
          if (local_24 < uVar10) {
            local_10 = local_30;
            local_24 = uVar10;
            if (local_14 < uVar10) {
              local_24 = local_14;
            }
            local_8 = local_24;
            if (local_24 == local_14) goto LAB_00a895bd;
            sVar3 = *(short *)(uVar14 + local_24 + 0x8f + in_ECX);
          }
          goto LAB_00a89400;
        }
        local_8 = 0x102;
        if (local_14 < 0x102) {
          local_8 = local_14;
        }
        local_10 = local_30;
      }
LAB_00a895bd:
      if ((local_8 != 3) || (local_10 < 0x2000)) goto LAB_00a895ca;
LAB_00a895df:
      local_10 = 0;
      local_8 = 0;
    }
    else {
      if ((uVar16 == 0) || ((*(uint *)(in_ECX + 8) & 0x80000) != 0)) goto LAB_00a895bd;
      local_8 = 0;
      if (local_14 != 0) {
        pcVar8 = (char *)(in_ECX + 0x90 + uVar14);
        do {
          if (*pcVar8 != *(char *)((uVar14 - 1 & 0x7fff) + 0x90 + in_ECX)) break;
          local_8 = local_8 + 1;
          pcVar8 = pcVar8 + 1;
        } while (local_8 < *(uint *)(in_ECX + 0x20));
        if (2 < local_8) {
          local_10 = 1;
          goto LAB_00a895bd;
        }
      }
      local_8 = 0;
LAB_00a895ca:
      if ((uVar14 == local_10) || (((*(uint *)(in_ECX + 8) & 0x20000) != 0 && (local_8 < 6))))
      goto LAB_00a895df;
    }
    uVar16 = *(uint *)(in_ECX + 0x50);
    if (uVar16 == 0) {
      if (local_10 == 0) {
        bVar2 = *(byte *)(uVar14 + 0x90 + in_ECX);
        *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
        **(byte **)(in_ECX + 0x28) = bVar2;
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
        **(byte **)(in_ECX + 0x2c) = **(byte **)(in_ECX + 0x2c) >> 1;
        piVar1 = (int *)(in_ECX + 0x38);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x38) = 8;
          *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x28);
          *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
        }
        psVar17 = (short *)(in_ECX + 0x8192 + (uint)bVar2 * 2);
        *psVar17 = *psVar17 + 1;
        local_8 = 1;
      }
      else if (((*(int *)(in_ECX + 0x14) == 0) && ((*(uint *)(in_ECX + 8) & 0x10000) == 0)) &&
              (local_8 < 0x80)) {
        bVar2 = *(byte *)(uVar14 + 0x90 + in_ECX);
        *(uint *)(in_ECX + 0x4c) = local_10;
        *(uint *)(in_ECX + 0x54) = (uint)bVar2;
        *(uint *)(in_ECX + 0x50) = local_8;
        local_8 = 1;
      }
      else {
        if (((local_8 < 3) || (local_10 == 0)) || (0x8000 < local_10)) {
          _wassert(L"(match_len >= TDEFL_MIN_MATCH_LEN) && (match_dist >= 1) && (match_dist <= TDEFL_LZ_DICT_SIZE)"
                   ,L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x4b0);
        }
        *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + local_8;
        local_10 = local_10 - 1;
        **(char **)(in_ECX + 0x28) = (char)local_8 + -3;
        *(char *)(*(int *)(in_ECX + 0x28) + 1) = (char)local_10;
        *(char *)(*(int *)(in_ECX + 0x28) + 2) = (char)(local_10 >> 8);
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 3;
        **(byte **)(in_ECX + 0x2c) = **(byte **)(in_ECX + 0x2c) >> 1 | 0x80;
        piVar1 = (int *)(in_ECX + 0x38);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x38) = 8;
          *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x28);
          *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
        }
        bVar2 = (&DAT_00b4ce10)[local_10 >> 8 & 0x7f];
        if (local_10 < 0x200) {
          bVar2 = (&DAT_00b4d090)[local_10 & 0x1ff];
        }
        psVar17 = (short *)(in_ECX + 0x83d2 + (uint)bVar2 * 2);
        *psVar17 = *psVar17 + 1;
        if (2 < local_8) {
          psVar17 = (short *)(in_ECX + 0x8192 + (uint)*(ushort *)(&DAT_00b4e25a + local_8 * 2) * 2);
          *psVar17 = *psVar17 + 1;
        }
      }
    }
    else if (uVar16 < local_8) {
      bVar2 = *(byte *)(in_ECX + 0x54);
      *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
      **(byte **)(in_ECX + 0x28) = bVar2;
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      **(byte **)(in_ECX + 0x2c) = **(byte **)(in_ECX + 0x2c) >> 1;
      piVar1 = (int *)(in_ECX + 0x38);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x38) = 8;
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x28);
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      }
      psVar17 = (short *)(in_ECX + 0x8192 + (uint)bVar2 * 2);
      *psVar17 = *psVar17 + 1;
      if (local_8 < 0x80) {
        bVar2 = *(byte *)(uVar14 + 0x90 + in_ECX);
        *(uint *)(in_ECX + 0x4c) = local_10;
        *(uint *)(in_ECX + 0x54) = (uint)bVar2;
        *(uint *)(in_ECX + 0x50) = local_8;
        local_8 = 1;
      }
      else {
        if ((local_10 == 0) || (0x8000 < local_10)) {
          _wassert(L"(match_len >= TDEFL_MIN_MATCH_LEN) && (match_dist >= 1) && (match_dist <= TDEFL_LZ_DICT_SIZE)"
                   ,L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x4b0);
        }
        *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + local_8;
        local_10 = local_10 - 1;
        **(char **)(in_ECX + 0x28) = (char)local_8 + -3;
        *(char *)(*(int *)(in_ECX + 0x28) + 1) = (char)local_10;
        *(char *)(*(int *)(in_ECX + 0x28) + 2) = (char)(local_10 >> 8);
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 3;
        **(byte **)(in_ECX + 0x2c) = **(byte **)(in_ECX + 0x2c) >> 1 | 0x80;
        piVar1 = (int *)(in_ECX + 0x38);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x38) = 8;
          *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x28);
          *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
        }
        bVar2 = (&DAT_00b4ce10)[local_10 >> 8 & 0x7f];
        if (local_10 < 0x200) {
          bVar2 = (&DAT_00b4d090)[local_10 & 0x1ff];
        }
        psVar17 = (short *)(in_ECX + 0x83d2 + (uint)bVar2 * 2);
        *psVar17 = *psVar17 + 1;
        psVar17 = (short *)(in_ECX + 0x8192 + (uint)*(ushort *)(&DAT_00b4e25a + local_8 * 2) * 2);
        *psVar17 = *psVar17 + 1;
        *(undefined4 *)(in_ECX + 0x50) = 0;
      }
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0x4c);
      if (((uVar16 < 3) || (uVar6 == 0)) || (0x8000 < uVar6)) {
        _wassert(L"(match_len >= TDEFL_MIN_MATCH_LEN) && (match_dist >= 1) && (match_dist <= TDEFL_LZ_DICT_SIZE)"
                 ,L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                 0x4b0);
      }
      *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + uVar16;
      uVar6 = uVar6 - 1;
      **(char **)(in_ECX + 0x28) = (char)uVar16 + -3;
      *(char *)(*(int *)(in_ECX + 0x28) + 1) = (char)uVar6;
      *(char *)(*(int *)(in_ECX + 0x28) + 2) = (char)(uVar6 >> 8);
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 3;
      **(byte **)(in_ECX + 0x2c) = **(byte **)(in_ECX + 0x2c) >> 1 | 0x80;
      piVar1 = (int *)(in_ECX + 0x38);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x38) = 8;
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x28);
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      }
      bVar2 = (&DAT_00b4ce10)[uVar6 >> 8 & 0x7f];
      if (uVar6 < 0x200) {
        bVar2 = (&DAT_00b4d090)[uVar6 & 0x1ff];
      }
      psVar17 = (short *)(in_ECX + 0x83d2 + (uint)bVar2 * 2);
      *psVar17 = *psVar17 + 1;
      if (2 < uVar16) {
        psVar17 = (short *)(in_ECX + 0x8192 + (uint)*(ushort *)(&DAT_00b4e25a + uVar16 * 2) * 2);
        *psVar17 = *psVar17 + 1;
      }
      iVar9 = *(int *)(in_ECX + 0x50);
      *(undefined4 *)(in_ECX + 0x50) = 0;
      local_8 = iVar9 - 1;
    }
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + local_8;
    uVar16 = *(uint *)(in_ECX + 0x20);
    if (uVar16 < local_8) {
      _wassert(L"d->m_lookahead_size >= len_to_move",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x526);
      uVar16 = *(uint *)(in_ECX + 0x20);
    }
    *(uint *)(in_ECX + 0x20) = uVar16 - local_8;
    local_8 = *(int *)(in_ECX + 0x24) + local_8;
    uVar16 = 0x8000;
    if (local_8 < 0x8000) {
      uVar16 = local_8;
    }
    *(uint *)(in_ECX + 0x24) = uVar16;
    if ((in_ECX + 0x1926aU < *(uint *)(in_ECX + 0x28)) ||
       ((0x7c00 < *(uint *)(in_ECX + 0x3c) &&
        ((*(uint *)(in_ECX + 0x3c) <= (*(uint *)(in_ECX + 0x28) - in_ECX) * 0x73 - 0x41c936 >> 7 ||
         ((*(uint *)(in_ECX + 8) & 0x80000) != 0)))))) {
      *(byte **)(in_ECX + 0x84) = local_1c;
      *(uint *)(in_ECX + 0x88) = local_18;
      iVar9 = FUN_00a88650();
      if (iVar9 != 0) {
        return -1 < iVar9;
      }
    }
  } while( true );
}

