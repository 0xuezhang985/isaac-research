/* Static decompiler output; not original source. Address 0x0098af10 */

void FUN_0098af10(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = DAT_00c72a20;
  if (param_1 == 10) {
    *(undefined4 *)(DAT_00c72a20 + 0xf758) = 0xc4870000;
  }
  else if (param_1 == 0x14) {
    *(undefined4 *)(DAT_00c72a20 + 0xf7a8) = 0xc4a8c000;
  }
  else {
    FUN_00a112c0(0x10,"Unknown options menu specified\n");
  }
  if (3 < param_2) {
    if (param_3 + -4 < param_2) {
      param_2 = param_3 + -4;
    }
    *(float *)(iVar1 + 0xf708 + param_1 * 8) =
         *(float *)(iVar1 + 0xf708 + param_1 * 8) - (float)(param_2 + -3) * 20.0;
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
  return;
}

