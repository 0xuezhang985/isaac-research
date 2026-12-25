/* Static decompiler output; not original source. Address 0x008ed2e0 */

undefined1 FUN_008ed2e0(void)

{
  char cVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  uint uVar2;
  
  uVar2 = 0;
  do {
    cVar1 = FUN_00946cd0(in_ECX);
    if (cVar1 != '\0') {
      return 1;
    }
    uVar2 = uVar2 + 0x18;
    in_ECX = extraout_ECX;
  } while (uVar2 < 0x1b0);
  return 0;
}

