/* Static decompiler output; not original source. Address 0x008f8c00 */

int FUN_008f8c00(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  iVar1 = DAT_00c71690;
  FUN_00a112c0(1,"Lua is resetting!\n");
  FUN_0086e520();
  FUN_008604c0(*(undefined1 *)(iVar1 + 0x1c));
  if (DAT_00c79860 != 0) {
    *(undefined4 *)(in_ECX + 0x2025c) = 3;
  }
  FUN_008f5960();
  FUN_008f61d0();
  FUN_008f4a30();
  FUN_00953f10();
  FUN_008f30d0();
  if (DAT_00c72a20 != 0) {
    FUN_00954690();
    FUN_0040e470();
    FUN_00954710();
    FUN_00948fc0();
    FUN_009502c0();
  }
  iVar1 = DAT_00c71678;
  if (DAT_00c71678 != 0) {
    uVar3 = 0;
    uVar2 = 0;
    do {
      if (uVar3 < 0x25) {
        FUN_00828fe0();
        iVar1 = DAT_00c71678;
      }
      uVar2 = uVar2 + 0xc4;
      uVar3 = uVar3 + 1;
    } while (uVar2 < 0x1c54);
  }
  return iVar1;
}

