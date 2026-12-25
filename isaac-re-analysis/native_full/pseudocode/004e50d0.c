/* Static decompiler output; not original source. Address 0x004e50d0 */

undefined4 FUN_004e50d0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int in_EDX;
  bool bVar3;
  
  bVar3 = (*(uint *)(in_ECX + 0x168) & 0x20000100) == 0;
  if (in_EDX != in_ECX) {
    iVar1 = *(int *)(in_EDX + 0x28);
    if (iVar1 == 4) {
      if (bVar3) {
        return 1;
      }
    }
    else if (bVar3) {
      if (iVar1 == 1) {
        return 1;
      }
      if (iVar1 != 3) {
        return 0;
      }
      iVar1 = *(int *)(in_EDX + 0x2c);
      if (iVar1 == 0x3e) {
        return 1;
      }
      if (iVar1 == 0x43) {
        return 1;
      }
      if (iVar1 == 0xc9) {
        return 1;
      }
      if (iVar1 == 0xe4) {
        return 1;
      }
      if (iVar1 == 0xee) {
        return 1;
      }
      if (iVar1 != 0xce) {
        if (iVar1 == 0xed) {
          return 1;
        }
        if (iVar1 != 0xd3) {
          return 0;
        }
        return 1;
      }
      return 1;
    }
    cVar2 = FUN_006ac560(0);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

