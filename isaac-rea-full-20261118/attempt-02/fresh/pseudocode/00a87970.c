/* Static decompiler output; not original source. Address 0x00a87970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a87970(void)

{
  short *psVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar7;
  uint3 uVar8;
  uint uVar6;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  size_t _Size;
  uint uVar13;
  size_t _Size_00;
  uint uVar14;
  uint local_2a4;
  int local_2a0;
  uint local_298;
  int local_294;
  uint local_290;
  uint local_28c;
  byte local_288 [320];
  byte local_148 [320];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_2a0 = CONCAT31(local_2a0._1_3_,0xff);
  *(undefined2 *)(in_ECX + 0x8392) = 1;
  FUN_00a87300(0x120,0xf,0);
  FUN_00a87300(0x20,0xf,0);
  _Size = 0x11e;
  do {
    if (*(char *)(in_ECX + 0x8f11 + _Size) != '\0') break;
    _Size = _Size - 1;
  } while (0x101 < (int)_Size);
  _Size_00 = 0x1e;
  do {
    if (*(char *)(in_ECX + 0x9031 + _Size_00) != '\0') break;
    _Size_00 = _Size_00 - 1;
  } while (1 < (int)_Size_00);
  memcpy(local_288,(void *)(in_ECX + 0x8f12),_Size);
  memcpy(local_288 + _Size,(void *)(in_ECX + 0x9032),_Size_00);
  uVar9 = 0;
  *(undefined4 *)(in_ECX + 0x8612) = 0;
  *(undefined4 *)(in_ECX + 0x8616) = 0;
  *(undefined4 *)(in_ECX + 0x861a) = 0;
  *(undefined4 *)(in_ECX + 0x861e) = 0;
  uVar14 = 0;
  local_298 = 0;
  *(undefined4 *)(in_ECX + 0x8622) = 0;
  *(undefined4 *)(in_ECX + 0x8626) = 0;
  *(undefined4 *)(in_ECX + 0x862a) = 0;
  *(undefined4 *)(in_ECX + 0x862e) = 0;
  *(undefined4 *)(in_ECX + 0x8632) = 0;
  local_28c = 0;
  uVar13 = 0;
  *(undefined2 *)(in_ECX + 0x8636) = 0;
  local_2a4 = 0;
  if (_Size_00 + _Size != 0) {
    uVar10 = 0xff00;
    do {
      bVar2 = local_288[local_2a4];
      uVar8 = (uint3)(uVar10 >> 8);
      uVar10 = CONCAT31(uVar8,bVar2);
      local_290 = CONCAT31(local_290._1_3_,bVar2);
      if (bVar2 == 0) {
        if (uVar9 != 0) {
          if (uVar9 < 3) {
            psVar1 = (short *)(in_ECX + 0x8612 + (uint)uVar8 * 2);
            *psVar1 = *psVar1 + (short)uVar9;
            memset(local_148 + uVar14,local_2a0,uVar9);
            uVar10 = 0;
            uVar14 = uVar14 + local_298;
          }
          else {
            *(short *)(in_ECX + 0x8632) = *(short *)(in_ECX + 0x8632) + 1;
            local_148[uVar14] = 0x10;
            local_148[uVar14 + 1] = (char)uVar9 - 3;
            uVar14 = uVar14 + 2;
          }
          uVar9 = 0;
          local_298 = 0;
          local_28c = uVar14;
        }
        uVar13 = uVar13 + 1;
        if (uVar13 == 0x8a) {
          *(short *)(in_ECX + 0x8636) = *(short *)(in_ECX + 0x8636) + 1;
          (local_148 + uVar14)[0] = 0x12;
          (local_148 + uVar14)[1] = 0x7f;
          uVar14 = uVar14 + 2;
          uVar13 = 0;
          local_28c = uVar14;
        }
      }
      else {
        if (uVar13 != 0) {
          if (uVar13 < 3) {
            *(short *)(in_ECX + 0x8612) = *(short *)(in_ECX + 0x8612) + (short)uVar13;
            uVar10 = uVar14;
            do {
              uVar13 = uVar13 - 1;
              uVar14 = uVar10 + 1;
              if (0x13f < uVar10) goto LAB_00a88164;
              local_148[uVar10] = 0;
              uVar10 = uVar14;
            } while (uVar13 != 0);
            uVar10 = (uint)bVar2;
          }
          else {
            pbVar12 = local_148 + uVar14;
            iVar11 = uVar14 + 1;
            uVar14 = uVar14 + 2;
            if (uVar13 < 0xb) {
              *(short *)(in_ECX + 0x8634) = *(short *)(in_ECX + 0x8634) + 1;
              cVar4 = -3;
              *pbVar12 = 0x11;
            }
            else {
              *(short *)(in_ECX + 0x8636) = *(short *)(in_ECX + 0x8636) + 1;
              cVar4 = -0xb;
              *pbVar12 = 0x12;
            }
            local_148[iVar11] = (char)uVar13 + cVar4;
          }
          uVar10 = (uint)CONCAT11((undefined1)local_2a0,(char)uVar10);
          uVar13 = 0;
          local_28c = uVar14;
        }
        bVar7 = (byte)(uVar10 >> 8);
        if ((byte)uVar10 == bVar7) {
          uVar9 = uVar9 + 1;
          local_298 = uVar9;
          if (uVar9 == 6) {
            *(short *)(in_ECX + 0x8632) = *(short *)(in_ECX + 0x8632) + 1;
            (local_148 + uVar14)[0] = 0x10;
            (local_148 + uVar14)[1] = 3;
            uVar14 = uVar14 + 2;
            uVar9 = 0;
            local_298 = 0;
            local_28c = uVar14;
          }
        }
        else {
          if (uVar9 != 0) {
            if (uVar9 < 3) {
              psVar1 = (short *)(in_ECX + 0x8612 + (uint)bVar7 * 2);
              *psVar1 = *psVar1 + (short)uVar9;
              memset(local_148 + uVar14,local_2a0,uVar9);
              uVar10 = (uint)bVar2;
              uVar14 = uVar14 + local_298;
            }
            else {
              *(short *)(in_ECX + 0x8632) = *(short *)(in_ECX + 0x8632) + 1;
              local_148[uVar14] = 0x10;
              local_148[uVar14 + 1] = (char)uVar9 - 3;
              uVar14 = uVar14 + 2;
            }
            uVar9 = 0;
            local_298 = 0;
          }
          psVar1 = (short *)(in_ECX + 0x8612 + (uVar10 & 0xff) * 2);
          *psVar1 = *psVar1 + 1;
          uVar10 = (uint)bVar2;
          local_148[uVar14] = bVar2;
          uVar14 = uVar14 + 1;
          local_28c = uVar14;
        }
      }
      local_2a4 = local_2a4 + 1;
      uVar5 = (undefined1)uVar10;
      uVar10 = (uint)CONCAT11(uVar5,uVar5);
      local_2a0 = CONCAT31(local_2a0._1_3_,uVar5);
    } while (local_2a4 < _Size_00 + _Size);
    if (uVar9 == 0) {
      if (uVar13 != 0) {
        if (uVar13 < 3) {
          *(short *)(in_ECX + 0x8612) = *(short *)(in_ECX + 0x8612) + (short)uVar13;
          uVar9 = uVar14;
          do {
            uVar13 = uVar13 - 1;
            uVar14 = uVar9 + 1;
            if (0x13f < uVar9) {
LAB_00a88164:
              FUN_00aef86f();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            local_148[uVar9] = 0;
            uVar9 = uVar14;
            local_28c = uVar14;
          } while (uVar13 != 0);
        }
        else {
          pbVar12 = local_148 + uVar14;
          iVar11 = uVar14 + 1;
          uVar14 = uVar14 + 2;
          local_28c = uVar14;
          if (uVar13 < 0xb) {
            *(short *)(in_ECX + 0x8634) = *(short *)(in_ECX + 0x8634) + 1;
            *pbVar12 = 0x11;
            local_148[iVar11] = (char)uVar13 - 3;
          }
          else {
            *(short *)(in_ECX + 0x8636) = *(short *)(in_ECX + 0x8636) + 1;
            *pbVar12 = 0x12;
            local_148[iVar11] = (char)uVar13 - 0xb;
          }
        }
      }
    }
    else if (uVar9 < 3) {
      psVar1 = (short *)(in_ECX + 0x8612 + (uVar10 & 0xff) * 2);
      *psVar1 = *psVar1 + (short)uVar9;
      memset(local_148 + uVar14,local_290,uVar9);
      uVar14 = uVar14 + local_298;
      local_28c = uVar14;
    }
    else {
      *(short *)(in_ECX + 0x8632) = *(short *)(in_ECX + 0x8632) + 1;
      local_148[uVar14] = 0x10;
      local_148[uVar14 + 1] = (char)uVar9 - 3;
      uVar14 = uVar14 + 2;
      local_28c = uVar14;
    }
  }
  FUN_00a87300(0x13,7,0);
  uVar9 = *(int *)(in_ECX + 0x44) + 2;
  uVar13 = 2 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
  *(uint *)(in_ECX + 0x48) = uVar13;
  *(uint *)(in_ECX + 0x44) = uVar9;
  while (7 < uVar9) {
    if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
      **(undefined1 **)(in_ECX + 0x30) = (char)uVar13;
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    }
    uVar9 = *(int *)(in_ECX + 0x44) - 8;
    uVar13 = *(uint *)(in_ECX + 0x48) >> 8;
    *(uint *)(in_ECX + 0x48) = uVar13;
    *(uint *)(in_ECX + 0x44) = uVar9;
  }
  if (0x1f < _Size - 0x101) {
    _wassert(L"bits <= ((1U << len) - 1U)",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x2c0);
    uVar13 = *(uint *)(in_ECX + 0x48);
    uVar9 = *(uint *)(in_ECX + 0x44);
  }
  uVar10 = uVar9 + 5;
  uVar13 = _Size - 0x101 << ((byte)uVar9 & 0x1f) | uVar13;
  *(uint *)(in_ECX + 0x44) = uVar10;
  *(uint *)(in_ECX + 0x48) = uVar13;
  while (7 < uVar10) {
    if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
      **(undefined1 **)(in_ECX + 0x30) = (char)uVar13;
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    }
    uVar10 = *(int *)(in_ECX + 0x44) - 8;
    uVar13 = *(uint *)(in_ECX + 0x48) >> 8;
    *(uint *)(in_ECX + 0x48) = uVar13;
    *(uint *)(in_ECX + 0x44) = uVar10;
  }
  if (0x1f < _Size_00 - 1) {
    _wassert(L"bits <= ((1U << len) - 1U)",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x2c1);
    uVar13 = *(uint *)(in_ECX + 0x48);
    uVar10 = *(uint *)(in_ECX + 0x44);
  }
  uVar9 = uVar10 + 5;
  uVar13 = _Size_00 - 1 << ((byte)uVar10 & 0x1f) | uVar13;
  *(uint *)(in_ECX + 0x44) = uVar9;
  *(uint *)(in_ECX + 0x48) = uVar13;
  while (7 < uVar9) {
    if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
      **(undefined1 **)(in_ECX + 0x30) = (char)uVar13;
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    }
    *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
    *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
    uVar13 = (uint)*(byte *)(in_ECX + 0x48);
    uVar9 = *(uint *)(in_ECX + 0x44);
  }
  iVar11 = 0x12;
  do {
    if (*(char *)((byte)(&DAT_00b4d290)[iVar11] + 0x9152 + in_ECX) != '\0') break;
    iVar11 = iVar11 + -1;
  } while (-1 < iVar11);
  local_290 = iVar11 + 1;
  if ((int)local_290 < 4) {
    local_290 = 4;
    uVar9 = 0;
  }
  else {
    uVar9 = iVar11 - 3;
    if (0xf < uVar9) {
      _wassert(L"bits <= ((1U << len) - 1U)",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x2c4);
    }
  }
  uVar13 = uVar9 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
  *(uint *)(in_ECX + 0x48) = uVar13;
  uVar9 = *(int *)(in_ECX + 0x44) + 4;
  *(uint *)(in_ECX + 0x44) = uVar9;
  while (7 < uVar9) {
    if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
      **(undefined1 **)(in_ECX + 0x30) = (char)uVar13;
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    }
    *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
    *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
    uVar13 = (uint)*(byte *)(in_ECX + 0x48);
    uVar9 = *(uint *)(in_ECX + 0x44);
  }
  local_294 = 0;
  if (0 < (int)local_290) {
    do {
      uVar14 = (uint)*(byte *)((byte)(&DAT_00b4d290)[local_294] + 0x9152 + in_ECX);
      if (7 < uVar14) {
        _wassert(L"bits <= ((1U << len) - 1U)",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x2c5
                );
      }
      uVar9 = uVar14 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
      *(uint *)(in_ECX + 0x48) = uVar9;
      uVar14 = *(int *)(in_ECX + 0x44) + 3;
      *(uint *)(in_ECX + 0x44) = uVar14;
      while (7 < uVar14) {
        if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
          **(undefined1 **)(in_ECX + 0x30) = (char)uVar9;
          *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
        }
        *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
        uVar9 = (uint)*(byte *)(in_ECX + 0x48);
        uVar14 = *(uint *)(in_ECX + 0x44);
      }
      local_294 = local_294 + 1;
      uVar14 = local_28c;
    } while (local_294 < (int)local_290);
  }
  local_290 = 0;
  if (uVar14 != 0) {
    do {
      uVar9 = (uint)local_148[local_290];
      if (0x12 < uVar9) {
        _wassert(L"code < TDEFL_MAX_HUFF_SYMBOLS_2",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x2c9
                );
      }
      uVar13 = (uint)*(ushort *)(in_ECX + 0x8cd2 + uVar9 * 2);
      bVar2 = *(byte *)(in_ECX + 0x9152 + uVar9);
      if ((1 << (bVar2 & 0x1f)) - 1U < uVar13) {
        _wassert(L"bits <= ((1U << len) - 1U)",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x2ca
                );
      }
      uVar10 = (uint)bVar2 + *(int *)(in_ECX + 0x44);
      uVar13 = uVar13 << ((byte)*(int *)(in_ECX + 0x44) & 0x1f) | *(uint *)(in_ECX + 0x48);
      *(uint *)(in_ECX + 0x48) = uVar13;
      *(uint *)(in_ECX + 0x44) = uVar10;
      uVar6 = uVar13;
      while (7 < uVar10) {
        if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
          **(undefined1 **)(in_ECX + 0x30) = (char)uVar6;
          *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
        }
        uVar10 = *(int *)(in_ECX + 0x44) - 8;
        uVar13 = *(uint *)(in_ECX + 0x48) >> 8;
        *(uint *)(in_ECX + 0x48) = uVar13;
        uVar6 = uVar13 & 0xff;
        *(uint *)(in_ECX + 0x44) = uVar10;
        uVar14 = local_28c;
      }
      uVar6 = local_290;
      if (0xf < uVar9) {
        bVar2 = local_148[local_290 + 1];
        bVar7 = *(byte *)((int)L"bits <= ((1U << len) - 1U)" + uVar9 + 0x28);
        if ((1 << (bVar7 & 0x1f)) - 1U < (uint)bVar2) {
          _wassert(L"bits <= ((1U << len) - 1U)",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",
                   0x2cb);
          uVar13 = *(uint *)(in_ECX + 0x48);
          uVar10 = *(uint *)(in_ECX + 0x44);
        }
        uVar9 = uVar10 + (int)(char)bVar7;
        uVar13 = (uint)bVar2 << ((byte)uVar10 & 0x1f) | uVar13;
        *(uint *)(in_ECX + 0x44) = uVar9;
        *(uint *)(in_ECX + 0x48) = uVar13;
        while (uVar6 = local_290 + 1, 7 < uVar9) {
          if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
            **(undefined1 **)(in_ECX + 0x30) = (char)uVar13;
            *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
          }
          *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
          *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
          uVar13 = (uint)*(byte *)(in_ECX + 0x48);
          uVar9 = *(uint *)(in_ECX + 0x44);
        }
      }
      local_290 = uVar6 + 1;
    } while (local_290 < uVar14);
  }
  return;
}

