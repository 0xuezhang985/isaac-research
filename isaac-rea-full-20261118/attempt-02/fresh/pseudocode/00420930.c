/* Static decompiler output; not original source. Address 0x00420930 */

void FUN_00420930(int *param_1)

{
  if (*param_1 == 1) {
    if (DAT_00bf93e0 == 0) {
      *(undefined1 *)(DAT_00c7169c + 0x2a400) = 1;
    }
    else {
      if (DAT_00bf93e0 != 1) goto LAB_00420979;
      *(undefined1 *)(DAT_00c7169c + 0x2a401) = 1;
    }
    FUN_00924d10();
  }
LAB_00420979:
  if (DAT_00c71658 != (code *)0x0) {
    (*DAT_00c71658)(*param_1 == 1,DAT_00c71654);
  }
  DAT_00bf93e4 = 0xffffffff;
  DAT_00bf93e0 = 2;
  DAT_00c71658 = (code *)0x0;
  DAT_00c71654 = 0;
  return;
}

