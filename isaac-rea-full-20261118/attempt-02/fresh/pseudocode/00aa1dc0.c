/* Static decompiler output; not original source. Address 0x00aa1dc0 */

int FUN_00aa1dc0(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int in_EDX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  if (*(int *)(in_ECX + 0x584) < 0x19) {
    if (*(int *)(in_ECX + 0x584) == 0) {
      *(undefined4 *)(in_ECX + 0x580) = 0;
    }
    do {
      if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0')) ||
         (iVar4 = FUN_00aa1b10(), iVar4 == -1)) break;
      *(int *)(in_ECX + 0x580) =
           *(int *)(in_ECX + 0x580) + (iVar4 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
      iVar4 = *(int *)(in_ECX + 0x584) + 8;
      *(int *)(in_ECX + 0x584) = iVar4;
    } while (iVar4 < 0x19);
  }
  if ((*(int *)(in_EDX + 0x824) == 0) && (*(int *)(in_EDX + 0x20) == 0)) {
    _wassert(L"c->sorted_codewords || c->codewords",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x62f);
  }
  iVar4 = *(int *)(in_EDX + 4);
  if (iVar4 < 9) {
    bVar9 = *(int *)(in_EDX + 0x20) == 0;
  }
  else {
    bVar9 = *(int *)(in_EDX + 0x824) != 0;
  }
  if (bVar9) {
    uVar2 = *(uint *)(in_ECX + 0x580);
    uVar5 = FUN_00aa0880();
    uVar7 = *(uint *)(in_EDX + 0x82c);
    iVar4 = 0;
    if (1 < (int)uVar7) {
      iVar4 = 0;
      do {
        uVar6 = uVar7 >> 1;
        uVar3 = *(uint *)(*(int *)(in_EDX + 0x824) + (uVar6 + iVar4) * 4);
        if (uVar3 <= uVar5) {
          iVar4 = uVar6 + iVar4;
        }
        uVar7 = uVar7 - uVar6;
        if (uVar5 < uVar3) {
          uVar7 = uVar6;
        }
      } while (1 < (int)uVar7);
    }
    if (*(char *)(in_EDX + 0x17) == '\0') {
      iVar4 = *(int *)(*(int *)(in_EDX + 0x828) + iVar4 * 4);
    }
    bVar1 = *(byte *)(*(int *)(in_EDX + 8) + iVar4);
    if ((int)(uint)bVar1 <= *(int *)(in_ECX + 0x584)) {
      *(uint *)(in_ECX + 0x580) = uVar2 >> (bVar1 & 0x1f);
      *(uint *)(in_ECX + 0x584) = *(int *)(in_ECX + 0x584) - (uint)bVar1;
      return iVar4;
    }
  }
  else {
    if (*(char *)(in_EDX + 0x17) != '\0') {
      _wassert(L"!c->sparse",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x650);
      iVar4 = *(int *)(in_EDX + 4);
    }
    iVar8 = 0;
    if (0 < iVar4) {
      do {
        bVar1 = *(byte *)(*(int *)(in_EDX + 8) + iVar8);
        if ((bVar1 != 0xff) &&
           (*(uint *)(*(int *)(in_EDX + 0x20) + iVar8 * 4) ==
            ((1 << (bVar1 & 0x1f)) - 1U & *(uint *)(in_ECX + 0x580)))) {
          if ((int)(uint)bVar1 <= *(int *)(in_ECX + 0x584)) {
            *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar1 & 0x1f);
            *(uint *)(in_ECX + 0x584) =
                 *(int *)(in_ECX + 0x584) - (uint)*(byte *)(iVar8 + *(int *)(in_EDX + 8));
            return iVar8;
          }
          goto LAB_00aa1f5f;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(in_EDX + 4));
    }
    *(undefined4 *)(in_ECX + 0x74) = 0x15;
  }
LAB_00aa1f5f:
  *(undefined4 *)(in_ECX + 0x584) = 0;
  return -1;
}

