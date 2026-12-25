/* Static decompiler output; not original source. Address 0x0055d070 */

undefined4 FUN_0055d070(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < 0x1c0)) {
    if (0 < *(short *)(*(int *)(DAT_00c71678 + 0x18300) + 0xe6c + param_1 * 2)) {
      return 0;
    }
  }
  *(int *)(in_ECX + 0xbc4) = param_1;
  return 1;
}

