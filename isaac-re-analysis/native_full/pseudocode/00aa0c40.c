/* Static decompiler output; not original source. Address 0x00aa0c40 */

void FUN_00aa0c40(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  size_t _NumOfElements;
  int in_ECX;
  code *pcVar3;
  int in_EDX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  size_t sVar9;
  int iVar10;
  int local_c;
  int local_8;
  
  if (*(char *)(in_ECX + 0x17) == '\0') {
    sVar9 = 0;
    iVar10 = 0;
    pcVar3 = _wassert_exref;
    if (0 < *(int *)(in_ECX + 4)) {
      do {
        bVar8 = *(byte *)(iVar10 + in_EDX);
        if (*(char *)(in_ECX + 0x17) == '\0') {
          if ((bVar8 != 0xff) && (10 < bVar8)) goto LAB_00aa0c9e;
        }
        else {
          if (bVar8 == 0xff) {
            (*pcVar3)(L"len != NO_CODE",
                      L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",
                      0x443);
          }
LAB_00aa0c9e:
          uVar2 = FUN_00aa0880();
          *(undefined4 *)(*(int *)(in_ECX + 0x824) + sVar9 * 4) = uVar2;
          sVar9 = sVar9 + 1;
          pcVar3 = _wassert_exref;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(in_ECX + 4));
    }
    _NumOfElements = *(size_t *)(in_ECX + 0x82c);
    if (sVar9 != _NumOfElements) {
      (*pcVar3)(L"k == c->sorted_entries",
                L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x457);
      _NumOfElements = *(size_t *)(in_ECX + 0x82c);
    }
  }
  else {
    _NumOfElements = *(size_t *)(in_ECX + 0x82c);
    iVar10 = 0;
    if (0 < (int)_NumOfElements) {
      do {
        uVar4 = *(uint *)(*(int *)(in_ECX + 0x20) + iVar10 * 4);
        uVar4 = (uVar4 >> 1 ^ uVar4 * 2) & 0x55555555 ^ uVar4 * 2;
        uVar4 = (uVar4 >> 2 ^ uVar4 * 4) & 0x33333333 ^ uVar4 * 4;
        uVar4 = (uVar4 >> 4 ^ uVar4 << 4) & 0xf0f0f0f ^ uVar4 << 4;
        uVar4 = (uVar4 >> 8 ^ uVar4 << 8) & 0xff00ff ^ uVar4 << 8;
        *(uint *)(*(int *)(in_ECX + 0x824) + iVar10 * 4) = uVar4 << 0x10 | uVar4 >> 0x10;
        iVar10 = iVar10 + 1;
        _NumOfElements = *(size_t *)(in_ECX + 0x82c);
      } while (iVar10 < (int)_NumOfElements);
    }
  }
  qsort(*(void **)(in_ECX + 0x824),_NumOfElements,4,cmpAddrMapByPos);
  *(undefined4 *)(*(int *)(in_ECX + 0x824) + *(int *)(in_ECX + 0x82c) * 4) = 0xffffffff;
  if (*(char *)(in_ECX + 0x17) == '\0') {
    iVar10 = *(int *)(in_ECX + 4);
  }
  else {
    iVar10 = *(int *)(in_ECX + 0x82c);
  }
  local_c = 0;
  if (0 < iVar10) {
    do {
      if (*(char *)(in_ECX + 0x17) == '\0') {
        bVar8 = *(byte *)(in_EDX + local_c);
        if ((bVar8 != 0xff) && (10 < bVar8)) goto LAB_00aa0e0e;
      }
      else {
        bVar8 = *(byte *)(in_EDX + *(int *)(param_1 + local_c * 4));
        if (bVar8 == 0xff) {
          _wassert(L"len != NO_CODE",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x443
                  );
        }
LAB_00aa0e0e:
        uVar4 = *(uint *)(in_ECX + 0x82c);
        uVar5 = *(uint *)(local_c * 4 + *(int *)(in_ECX + 0x20));
        uVar5 = (uVar5 >> 1 ^ uVar5 * 2) & 0x55555555 ^ uVar5 * 2;
        uVar5 = (uVar5 >> 2 ^ uVar5 * 4) & 0x33333333 ^ uVar5 * 4;
        uVar5 = (uVar5 >> 4 ^ uVar5 << 4) & 0xf0f0f0f ^ uVar5 << 4;
        uVar5 = (uVar5 >> 8 ^ uVar5 << 8) & 0xff00ff ^ uVar5 << 8;
        uVar5 = uVar5 << 0x10 | uVar5 >> 0x10;
        local_8 = 0;
        if (1 < (int)uVar4) {
          local_8 = 0;
          do {
            uVar6 = uVar4 >> 1;
            uVar1 = *(uint *)(*(int *)(in_ECX + 0x824) + (uVar6 + local_8) * 4);
            if (uVar1 <= uVar5) {
              local_8 = uVar6 + local_8;
            }
            uVar4 = uVar4 - uVar6;
            if (uVar5 < uVar1) {
              uVar4 = uVar6;
            }
          } while (1 < (int)uVar4);
        }
        if (*(uint *)(local_8 * 4 + *(int *)(in_ECX + 0x824)) != uVar5) {
          _wassert(L"c->sorted_codewords[x] == code",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x475
                  );
        }
        piVar7 = (int *)(*(int *)(in_ECX + 0x828) + local_8 * 4);
        if (*(char *)(in_ECX + 0x17) == '\0') {
          *piVar7 = local_c;
        }
        else {
          *piVar7 = *(int *)(local_c * 4 + param_1);
          *(byte *)(local_8 + *(int *)(in_ECX + 8)) = bVar8;
        }
      }
      local_c = local_c + 1;
    } while (local_c < iVar10);
  }
  return;
}

