/* Static decompiler output; not original source. Address 0x009c60a0 */

void FUN_009c60a0(undefined4 *param_1,int *param_2)

{
  if (*param_2 == 1) {
    if (param_1 == (undefined4 *)0x0) {
      *param_2 = 5;
      return;
    }
    *(undefined4 *)(DAT_00c72a20 + 0xe640) = *param_1;
    FUN_00a51c60(*param_1,FUN_009c6110,param_2);
  }
  return;
}

