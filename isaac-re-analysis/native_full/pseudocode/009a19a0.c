/* Static decompiler output; not original source. Address 0x009a19a0 */

void FUN_009a19a0(void)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined1 **)(in_ECX + 0x5490) = &DAT_bf800000;
  piVar1 = (int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x5494) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x5498) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x549c) = 0;
  *(undefined4 *)(in_ECX + 0x54d0) = 2;
  *(undefined4 *)(in_ECX + 0x54d8) = 2;
  *(undefined1 *)(in_ECX + 0x54d4) = 0;
  do {
    *(short *)(piVar1 + 1) = (short)uVar2;
    *piVar1 = in_ECX;
    FUN_00841cf0();
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 0x1b7;
  } while (uVar2 < 8);
  FUN_0083abb0();
  *(undefined1 *)(in_ECX + 0x54cc) = 1;
  FUN_0084bfd0();
  return;
}

