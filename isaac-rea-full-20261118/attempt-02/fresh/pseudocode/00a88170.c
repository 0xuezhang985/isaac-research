/* Static decompiler output; not original source. Address 0x00a88170 */

bool FUN_00a88170(void)

{
  ushort *puVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort *local_14;
  uint local_8;
  
  local_8 = 1;
  local_14 = (ushort *)(in_ECX + 0x9272);
  if (local_14 < *(ushort **)(in_ECX + 0x28)) {
    do {
      if (local_8 == 1) {
        local_8 = (byte)*local_14 | 0x100;
        local_14 = (ushort *)((int)local_14 + 1);
      }
      uVar9 = (uint)(byte)*local_14;
      puVar1 = (ushort *)((int)local_14 + 1);
      if ((local_8 & 1) == 0) {
        bVar7 = *(byte *)(uVar9 + 0x8f12 + in_ECX);
        if (bVar7 == 0) {
          _wassert(L"d->m_huff_code_sizes[0][lit]",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x35f);
          bVar7 = *(byte *)(uVar9 + 0x8f12 + in_ECX);
        }
        uVar9 = (uint)*(ushort *)(in_ECX + 0x8852 + uVar9 * 2);
        if ((1 << (bVar7 & 0x1f)) - 1U < uVar9) {
          _wassert(L"bits <= ((1U << len) - 1U)",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x360);
        }
        uVar4 = uVar9 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
        *(uint *)(in_ECX + 0x48) = uVar4;
        uVar9 = *(int *)(in_ECX + 0x44) + (uint)bVar7;
        *(uint *)(in_ECX + 0x44) = uVar9;
        while (local_14 = puVar1, 7 < uVar9) {
          if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
            **(undefined1 **)(in_ECX + 0x30) = (char)uVar4;
            *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
          }
          *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
          *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
          uVar4 = (uint)*(byte *)(in_ECX + 0x48);
          uVar9 = *(uint *)(in_ECX + 0x44);
        }
      }
      else {
        local_14 = (ushort *)((int)local_14 + 3);
        uVar2 = *puVar1;
        uVar8 = (uint)uVar2;
        uVar4 = (uint)*(ushort *)(&DAT_00b4e260 + uVar9 * 2);
        if (*(char *)(uVar4 + 0x8f12 + in_ECX) == '\0') {
          _wassert(L"d->m_huff_code_sizes[0][s_tdefl_len_sym[match_len]]",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x34c);
          uVar4 = (uint)*(ushort *)(&DAT_00b4e260 + uVar9 * 2);
        }
        bVar7 = *(byte *)(uVar4 + 0x8f12 + in_ECX);
        uVar4 = (uint)*(ushort *)(in_ECX + 0x8852 + uVar4 * 2);
        if ((1 << (bVar7 & 0x1f)) - 1U < uVar4) {
          _wassert(L"bits <= ((1U << len) - 1U)",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x34d);
        }
        uVar10 = (uint)bVar7 + *(int *)(in_ECX + 0x44);
        uVar4 = uVar4 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
        *(uint *)(in_ECX + 0x48) = uVar4;
        *(uint *)(in_ECX + 0x44) = uVar10;
        while (7 < uVar10) {
          if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
            **(undefined1 **)(in_ECX + 0x30) = (char)uVar4;
            *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
          }
          uVar10 = *(int *)(in_ECX + 0x44) - 8;
          uVar4 = *(uint *)(in_ECX + 0x48) >> 8;
          *(uint *)(in_ECX + 0x48) = uVar4;
          *(uint *)(in_ECX + 0x44) = uVar10;
        }
        bVar7 = (&DAT_00b4e160)[uVar9];
        uVar6 = *(uint *)(&DAT_00b4ccd0 + (uint)bVar7 * 4);
        if ((1 << (bVar7 & 0x1f)) - 1U < (uVar6 & uVar9)) {
          _wassert(L"bits <= ((1U << len) - 1U)",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x34e);
          uVar4 = *(uint *)(in_ECX + 0x48);
          uVar10 = *(uint *)(in_ECX + 0x44);
        }
        uVar5 = bVar7 + uVar10;
        uVar4 = (uVar6 & uVar9) << ((byte)uVar10 & 0x1f) | uVar4;
        *(uint *)(in_ECX + 0x44) = uVar5;
        *(uint *)(in_ECX + 0x48) = uVar4;
        while (7 < uVar5) {
          if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
            **(undefined1 **)(in_ECX + 0x30) = (char)uVar4;
            *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
          }
          *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
          *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
          uVar4 = (uint)*(byte *)(in_ECX + 0x48);
          uVar5 = *(uint *)(in_ECX + 0x44);
        }
        if (uVar8 < 0x200) {
          bVar7 = (&DAT_00b4d090)[uVar8];
          bVar3 = (&DAT_00b4ce90)[uVar8];
        }
        else {
          uVar2 = uVar2 >> 8;
          bVar7 = (&DAT_00b4ce10)[uVar2];
          bVar3 = (&DAT_00b4cd90)[uVar2];
        }
        uVar9 = (uint)bVar7;
        bVar7 = *(byte *)(uVar9 + 0x9032 + in_ECX);
        if (bVar7 == 0) {
          _wassert(L"d->m_huff_code_sizes[1][sym]",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x358);
          bVar7 = *(byte *)(uVar9 + 0x9032 + in_ECX);
        }
        uVar9 = (uint)*(ushort *)(in_ECX + 0x8a92 + uVar9 * 2);
        if ((1 << (bVar7 & 0x1f)) - 1U < uVar9) {
          _wassert(L"bits <= ((1U << len) - 1U)",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x359);
        }
        uVar4 = (uint)bVar7 + *(int *)(in_ECX + 0x44);
        uVar9 = uVar9 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
        *(uint *)(in_ECX + 0x48) = uVar9;
        *(uint *)(in_ECX + 0x44) = uVar4;
        while (7 < uVar4) {
          if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
            **(undefined1 **)(in_ECX + 0x30) = (char)uVar9;
            *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
          }
          uVar4 = *(int *)(in_ECX + 0x44) - 8;
          uVar9 = *(uint *)(in_ECX + 0x48) >> 8;
          *(uint *)(in_ECX + 0x48) = uVar9;
          *(uint *)(in_ECX + 0x44) = uVar4;
        }
        uVar10 = *(uint *)(&DAT_00b4ccd0 + (uint)bVar3 * 4);
        if ((1 << (bVar3 & 0x1f)) - 1U < (uVar10 & uVar8)) {
          _wassert(L"bits <= ((1U << len) - 1U)",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x35a);
          uVar9 = *(uint *)(in_ECX + 0x48);
          uVar4 = *(uint *)(in_ECX + 0x44);
        }
        uVar6 = bVar3 + uVar4;
        uVar9 = (uVar10 & uVar8) << ((byte)uVar4 & 0x1f) | uVar9;
        *(uint *)(in_ECX + 0x44) = uVar6;
        *(uint *)(in_ECX + 0x48) = uVar9;
        while (7 < uVar6) {
          if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
            **(undefined1 **)(in_ECX + 0x30) = (char)uVar9;
            *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
          }
          *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
          *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
          uVar9 = (uint)*(byte *)(in_ECX + 0x48);
          uVar6 = *(uint *)(in_ECX + 0x44);
        }
      }
      local_8 = local_8 >> 1;
    } while (local_14 < *(ushort **)(in_ECX + 0x28));
  }
  bVar7 = *(byte *)(in_ECX + 0x9012);
  uVar2 = *(ushort *)(in_ECX + 0x8a52);
  if ((1 << (bVar7 & 0x1f)) - 1U < (uint)uVar2) {
    _wassert(L"bits <= ((1U << len) - 1U)",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x364);
  }
  uVar4 = (uint)uVar2 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
  *(uint *)(in_ECX + 0x48) = uVar4;
  uVar9 = *(int *)(in_ECX + 0x44) + (uint)bVar7;
  *(uint *)(in_ECX + 0x44) = uVar9;
  while (7 < uVar9) {
    if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
      **(undefined1 **)(in_ECX + 0x30) = (char)uVar4;
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    }
    *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
    *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
    uVar4 = (uint)*(byte *)(in_ECX + 0x48);
    uVar9 = *(uint *)(in_ECX + 0x44);
  }
  return *(uint *)(in_ECX + 0x30) < *(uint *)(in_ECX + 0x34);
}

