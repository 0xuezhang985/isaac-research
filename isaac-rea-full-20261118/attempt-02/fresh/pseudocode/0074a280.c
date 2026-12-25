/* Static decompiler output; not original source. Address 0x0074a280 */

void FUN_0074a280(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int in_ECX;
  
  if (1 < param_1) {
    FUN_00a112c0(0x10,"PortalIdx is bigger than 2!");
  }
  *(undefined4 *)(in_ECX + 0x18378 + param_1 * 0xc) = *(undefined4 *)(in_ECX + 0x18304);
  iVar1 = in_ECX + param_1 * 0xc;
  *(undefined4 *)(iVar1 + 0x1837c) = param_2;
  *(undefined1 *)(iVar1 + 0x18380) = param_3;
  return;
}

