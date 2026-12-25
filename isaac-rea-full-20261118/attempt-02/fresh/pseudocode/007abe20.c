/* Static decompiler output; not original source. Address 0x007abe20 */

void FUN_007abe20(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x139a) = 0;
  FUN_00407f10();
  *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
  FUN_00408830(0);
  cVar1 = FUN_0040a5d0(param_1,1);
  if (cVar1 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  *(undefined1 *)(in_ECX + 0x139a) = 0;
  *(undefined1 *)(in_ECX + 0x1398) = 1;
  return;
}

