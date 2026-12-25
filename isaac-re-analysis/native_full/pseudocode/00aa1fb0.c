/* Static decompiler output; not original source. Address 0x00aa1fb0 */

int FUN_00aa1fb0(void)

{
  int *piVar1;
  byte bVar2;
  int in_ECX;
  int in_EDX;
  int iVar3;
  
  iVar3 = -1;
  if (*(char *)(in_EDX + 0x15) != '\0') {
    if (*(int *)(in_ECX + 0x584) < 10) {
      if (*(int *)(in_ECX + 0x584) == 0) {
        *(undefined4 *)(in_ECX + 0x580) = 0;
      }
      do {
        if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0')) ||
           (iVar3 = FUN_00aa1b10(), iVar3 == -1)) break;
        *(int *)(in_ECX + 0x580) =
             *(int *)(in_ECX + 0x580) + (iVar3 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
        iVar3 = *(int *)(in_ECX + 0x584) + 8;
        *(int *)(in_ECX + 0x584) = iVar3;
      } while (iVar3 < 0x19);
    }
    iVar3 = (int)*(short *)(in_EDX + 0x24 + (*(uint *)(in_ECX + 0x580) & 0x3ff) * 2);
    if (iVar3 < 0) {
      iVar3 = FUN_00aa1dc0();
    }
    else {
      bVar2 = *(byte *)(*(int *)(in_EDX + 8) + iVar3);
      piVar1 = (int *)(in_ECX + 0x584);
      *piVar1 = *piVar1 - (uint)bVar2;
      *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar2 & 0x1f);
      if (*piVar1 < 0) {
        *(undefined4 *)(in_ECX + 0x584) = 0;
        iVar3 = -1;
      }
    }
    if ((*(char *)(in_EDX + 0x17) != '\0') && (*(int *)(in_EDX + 0x82c) <= iVar3)) {
      _wassert(L"z < c->sorted_entries",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x6b1);
    }
    if (-1 < iVar3) {
      return iVar3;
    }
    if ((*(char *)(in_ECX + 0x570) == '\0') && (*(int *)(in_ECX + 0x578) != 0)) {
      return iVar3;
    }
  }
  *(undefined4 *)(in_ECX + 0x74) = 0x15;
  return iVar3;
}

