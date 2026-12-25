/* Static decompiler output; not original source. Address 0x00a88bb0 */

bool FUN_00a88bb0(void)

{
  short *psVar1;
  void *_Src;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  byte bVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  byte *pbVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int local_38;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  byte *local_10;
  int local_c;
  byte *local_8;
  
  local_38 = 8;
  local_14 = *(uint *)(in_ECX + 0x24);
  local_1c = *(uint *)(in_ECX + 0x1c);
  local_10 = *(byte **)(in_ECX + 0x28);
  uVar15 = *(uint *)(in_ECX + 0x20);
  local_18 = *(int *)(in_ECX + 0x3c);
  local_20 = local_1c & 0x7fff;
  local_c = *(int *)(in_ECX + 0x38);
  local_8 = *(byte **)(in_ECX + 0x2c);
  while ((uVar14 = *(uint *)(in_ECX + 0x88), uVar14 != 0 ||
         ((*(int *)(in_ECX + 0x80) != 0 && (uVar15 != 0))))) {
    uVar13 = local_1c + uVar15;
    uVar6 = uVar14;
    if (0x1000 - uVar15 <= uVar14) {
      uVar6 = 0x1000 - uVar15;
    }
    uVar15 = uVar15 + uVar6;
    *(uint *)(in_ECX + 0x88) = uVar14 - uVar6;
    if (uVar6 != 0) {
      _Src = *(void **)(in_ECX + 0x84);
      do {
        uVar13 = uVar13 & 0x7fff;
        uVar14 = 0x8000 - uVar13;
        if (uVar6 <= 0x8000 - uVar13) {
          uVar14 = uVar6;
        }
        memcpy((void *)(in_ECX + 0x90 + uVar13),_Src,uVar14);
        if (uVar13 < 0x101) {
          uVar7 = 0x101 - uVar13;
          if (uVar14 < 0x101 - uVar13) {
            uVar7 = uVar14;
          }
          memcpy((void *)(in_ECX + 0x8090 + uVar13),*(void **)(in_ECX + 0x84),uVar7);
        }
        uVar13 = uVar13 + uVar14;
        *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + uVar14;
        _Src = *(void **)(in_ECX + 0x84);
        uVar6 = uVar6 - uVar14;
      } while (uVar6 != 0);
    }
    uVar14 = 0x8000 - uVar15;
    if (local_14 <= 0x8000 - uVar15) {
      uVar14 = local_14;
    }
    uVar6 = uVar15;
    local_14 = uVar14;
    if ((*(int *)(in_ECX + 0x80) == 0) && (uVar15 < 0x1000)) break;
    while (3 < uVar6) {
      uVar14 = 1;
      puVar2 = (uint *)(local_20 + 0x90 + in_ECX);
      uVar15 = *puVar2;
      uVar13 = uVar15 & 0xffffff;
      uVar7 = (uVar13 >> 0x11 ^ uVar13) & 0xfff;
      uVar10 = (uint)*(ushort *)(in_ECX + 0x29272 + uVar7 * 2);
      *(short *)(in_ECX + 0x29272 + uVar7 * 2) = (short)local_1c;
      uVar7 = (local_1c & 0xffff) - uVar10 & 0xffff;
      if ((local_14 < uVar7) ||
         (puVar16 = (uint *)(in_ECX + 0x90 + (uVar10 & 0x7fff)), (*puVar16 & 0xffffff) != uVar13)) {
        *local_10 = (byte)uVar13;
        *local_8 = *local_8 >> 1;
        psVar1 = (short *)(in_ECX + 0x8192 + (uVar15 & 0xff) * 2);
        *psVar1 = *psVar1 + 1;
        iVar17 = 1;
      }
      else {
        iVar17 = 0x20;
        puVar3 = puVar2;
        do {
          uVar12 = *(ushort *)((int)puVar3 + 2);
          puVar4 = (uint *)((int)puVar3 + 2);
          uVar9 = *(ushort *)((int)puVar16 + 2);
          if (uVar12 != uVar9) break;
          puVar4 = puVar3 + 1;
          bVar8 = (byte)(ushort)puVar3[1];
          bVar5 = (byte)(ushort)puVar16[1];
          if ((ushort)puVar3[1] != (ushort)puVar16[1]) {
LAB_00a88dcc:
            uVar9 = (ushort)bVar5;
            uVar12 = (ushort)bVar8;
            break;
          }
          puVar4 = (uint *)((int)puVar3 + 6);
          bVar8 = (byte)*(ushort *)((int)puVar3 + 6);
          bVar5 = (byte)*(ushort *)((int)puVar16 + 6);
          if (*(ushort *)((int)puVar3 + 6) != *(ushort *)((int)puVar16 + 6)) goto LAB_00a88dcc;
          puVar4 = puVar3 + 2;
          uVar9 = (ushort)puVar16[2];
          puVar16 = puVar16 + 2;
          uVar12 = (ushort)puVar3[2] & 0xff;
          if ((ushort)puVar3[2] != uVar9) break;
          uVar9 = (ushort)*puVar16;
          iVar17 = iVar17 + -1;
          puVar3 = puVar4;
        } while (iVar17 != 0);
        uVar10 = (uint)((char)uVar12 == (char)uVar9) + ((int)puVar4 - (int)puVar2 >> 1) * 2;
        if (iVar17 == 0) {
          uVar10 = -(uint)(uVar7 != 0) & 0x102;
        }
        if ((uVar10 < 3) || ((uVar10 == 3 && (0x1fff < uVar7)))) {
          uVar14 = 1;
          *local_10 = (byte)uVar13;
          *local_8 = *local_8 >> 1;
          psVar1 = (short *)(in_ECX + 0x8192 + (uVar15 & 0xff) * 2);
          *psVar1 = *psVar1 + 1;
          iVar17 = 1;
        }
        else {
          uVar14 = uVar6;
          if (uVar10 < uVar6) {
            uVar14 = uVar10;
          }
          if (((uVar14 < 3) || (uVar7 == 0)) || (0x8000 < uVar7)) {
            _wassert(L"(cur_match_len >= TDEFL_MIN_MATCH_LEN) && (cur_match_dist >= 1) && (cur_match_dist <= TDEFL_LZ_DICT_SIZE)"
                     ,L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                     0x457);
          }
          uVar7 = uVar7 - 1;
          *local_10 = (char)uVar14 - 3;
          *(short *)(local_10 + 1) = (short)uVar7;
          *local_8 = *local_8 >> 1 | 0x80;
          bVar5 = (&DAT_00b4ce10)[uVar7 >> 8];
          if (uVar7 < 0x200) {
            bVar5 = (&DAT_00b4d090)[uVar7 & 0x1ff];
          }
          psVar1 = (short *)(in_ECX + 0x83d2 + (uint)bVar5 * 2);
          *psVar1 = *psVar1 + 1;
          psVar1 = (short *)(in_ECX + 0x8192 + (uint)*(ushort *)(&DAT_00b4e25a + uVar14 * 2) * 2);
          *psVar1 = *psVar1 + 1;
          iVar17 = 3;
        }
      }
      pbVar11 = local_10 + iVar17;
      iVar17 = local_c + -1;
      local_c = iVar17;
      if (iVar17 == 0) {
        local_c = local_38;
      }
      local_10 = pbVar11 + 1;
      if (iVar17 != 0) {
        local_10 = pbVar11;
        pbVar11 = local_8;
      }
      local_1c = local_1c + uVar14;
      local_18 = local_18 + uVar14;
      uVar15 = local_14 + uVar14;
      local_14 = 0x8000;
      if (uVar15 < 0x8000) {
        local_14 = uVar15;
      }
      local_20 = local_20 + uVar14 & 0x7fff;
      if (uVar6 < uVar14) {
        _wassert(L"lookahead_size >= cur_match_len",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x474
                );
      }
      uVar6 = uVar6 - uVar14;
      local_8 = pbVar11;
      if ((byte *)(in_ECX + 0x1926aU) < local_10) {
        *(byte **)(in_ECX + 0x28) = local_10;
        *(uint *)(in_ECX + 0x24) = local_14;
        *(int *)(in_ECX + 0x3c) = local_18;
        *(byte **)(in_ECX + 0x2c) = pbVar11;
        *(uint *)(in_ECX + 0x1c) = local_1c;
        *(uint *)(in_ECX + 0x20) = uVar6;
        *(int *)(in_ECX + 0x38) = local_c;
        iVar17 = FUN_00a88650();
        if (iVar17 != 0) goto LAB_00a890c5;
        local_18 = *(int *)(in_ECX + 0x3c);
        local_10 = *(byte **)(in_ECX + 0x28);
        local_8 = *(byte **)(in_ECX + 0x2c);
        local_c = *(int *)(in_ECX + 0x38);
      }
    }
    uVar15 = 0;
    if (uVar6 != 0) {
      do {
        local_18 = local_18 + 1;
        bVar5 = *(byte *)(local_20 + 0x90 + in_ECX);
        pbVar11 = local_10 + 1;
        *local_10 = bVar5;
        *local_8 = *local_8 >> 1;
        iVar17 = local_c + -1;
        local_c = local_38;
        if (iVar17 != 0) {
          pbVar11 = local_8;
          local_c = iVar17;
        }
        local_10 = local_10 + (2 - (uint)(iVar17 != 0));
        local_1c = local_1c + 1;
        psVar1 = (short *)(in_ECX + 0x8192 + (uint)bVar5 * 2);
        *psVar1 = *psVar1 + 1;
        uVar15 = local_14 + 1;
        local_14 = 0x8000;
        if (uVar15 < 0x8000) {
          local_14 = uVar15;
        }
        local_20 = local_20 + 1 & 0x7fff;
        uVar6 = uVar6 - 1;
        if ((byte *)(in_ECX + 0x1926aU) < local_10) {
          *(uint *)(in_ECX + 0x1c) = local_1c;
          *(uint *)(in_ECX + 0x24) = local_14;
          *(int *)(in_ECX + 0x3c) = local_18;
          *(byte **)(in_ECX + 0x2c) = pbVar11;
          *(uint *)(in_ECX + 0x20) = uVar6;
          *(byte **)(in_ECX + 0x28) = local_10;
          *(int *)(in_ECX + 0x38) = local_c;
          iVar17 = FUN_00a88650();
          if (iVar17 != 0) {
LAB_00a890c5:
            return -1 < iVar17;
          }
          local_18 = *(int *)(in_ECX + 0x3c);
          local_10 = *(byte **)(in_ECX + 0x28);
          pbVar11 = *(byte **)(in_ECX + 0x2c);
          local_c = *(int *)(in_ECX + 0x38);
        }
        local_8 = pbVar11;
      } while (uVar6 != 0);
      uVar15 = 0;
    }
  }
  *(uint *)(in_ECX + 0x1c) = local_1c;
  *(uint *)(in_ECX + 0x24) = local_14;
  *(uint *)(in_ECX + 0x20) = uVar15;
  *(byte **)(in_ECX + 0x28) = local_10;
  *(int *)(in_ECX + 0x38) = local_c;
  *(int *)(in_ECX + 0x3c) = local_18;
  *(byte **)(in_ECX + 0x2c) = local_8;
  return true;
}

