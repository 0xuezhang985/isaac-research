/* Static decompiler output; not original source. Address 0x006be7e0 */

undefined4 FUN_006be7e0(int param_1)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  if ((*(uint *)(in_ECX + 0x168) & 0x100) == 0) {
    if (*(int *)(param_1 + 0x28) != 1) {
      return 0;
    }
    cVar1 = FUN_007c32c0();
    bVar2 = cVar1 == '\0';
  }
  else {
    cVar1 = FUN_006ac560(0);
    if (cVar1 == '\0') {
      return 0;
    }
    bVar2 = (*(uint *)(param_1 + 0x168) & 0x20000000) == 0;
  }
  if (!bVar2) {
    return 0;
  }
  return 1;
}

