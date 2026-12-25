/* Static decompiler output; not original source. Address 0x00aa0990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aa0990(int param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int in_ECX;
  uint uVar6;
  int in_EDX;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_94;
  uint local_88 [32];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  memset(local_88,0,0x80);
  iVar7 = 0;
  if (0 < param_1) {
    do {
      if (*(char *)(in_EDX + iVar7) != -1) break;
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  if (iVar7 == param_1) {
    if (*(int *)(in_ECX + 0x82c) != 0) {
      _wassert(L"c->sorted_entries == 0",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x3fe);
    }
  }
  else {
    uVar1 = *(undefined1 *)(in_EDX + iVar7);
    local_94 = 1;
    if (*(char *)(in_ECX + 0x17) == '\0') {
      (*(undefined4 **)(in_ECX + 0x20))[iVar7] = 0;
    }
    else {
      **(undefined4 **)(in_ECX + 0x20) = 0;
      **(undefined1 **)(in_ECX + 8) = uVar1;
      *param_2 = iVar7;
    }
    bVar5 = *(byte *)(in_EDX + iVar7);
    iVar8 = 1;
    if (bVar5 != 0) {
      bVar4 = 0x1f;
      do {
        bVar3 = bVar4 & 0x1f;
        bVar4 = bVar4 - 1;
        local_88[iVar8] = 1 << bVar3;
        iVar8 = iVar8 + 1;
      } while (iVar8 <= (int)(uint)bVar5);
    }
    while (iVar7 = iVar7 + 1, iVar7 < param_1) {
      bVar5 = *(byte *)(in_EDX + iVar7);
      uVar9 = (uint)bVar5;
      if (uVar9 != 0xff) {
        if (bVar5 != 0) {
          do {
            if (local_88[uVar9] != 0) break;
            uVar9 = uVar9 - 1;
          } while (0 < (int)uVar9);
        }
        if (uVar9 == 0) {
          _wassert(L"0",L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",
                   0x413);
          return 0;
        }
        uVar2 = local_88[uVar9];
        iVar8 = local_94 + 1;
        local_88[uVar9] = 0;
        uVar6 = (uVar2 >> 1 ^ uVar2 * 2) & 0x55555555 ^ uVar2 * 2;
        uVar6 = (uVar6 >> 2 ^ uVar6 * 4) & 0x33333333 ^ uVar6 * 4;
        uVar6 = (uVar6 >> 4 ^ uVar6 << 4) & 0xf0f0f0f ^ uVar6 << 4;
        uVar6 = (uVar6 >> 8 ^ uVar6 << 8) & 0xff00ff ^ uVar6 << 8;
        uVar6 = uVar6 << 0x10 | uVar6 >> 0x10;
        if (*(char *)(in_ECX + 0x17) == '\0') {
          *(uint *)(*(int *)(in_ECX + 0x20) + iVar7 * 4) = uVar6;
        }
        else {
          *(uint *)(*(int *)(in_ECX + 0x20) + local_94 * 4) = uVar6;
          *(byte *)(local_94 + *(int *)(in_ECX + 8)) = bVar5;
          param_2[local_94] = iVar7;
        }
        uVar6 = (uint)*(byte *)(in_EDX + iVar7);
        local_94 = iVar8;
        if ((int)uVar9 < (int)uVar6) {
          iVar8 = 0x20 - uVar6;
          do {
            if (local_88[uVar6] != 0) {
              _wassert(L"available[y] == 0",
                       L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",
                       0x41a);
            }
            bVar5 = (byte)iVar8;
            iVar8 = iVar8 + 1;
            local_88[uVar6] = (1 << (bVar5 & 0x1f)) + uVar2;
            uVar6 = uVar6 - 1;
          } while ((int)uVar9 < (int)uVar6);
        }
      }
    }
  }
  return 1;
}

