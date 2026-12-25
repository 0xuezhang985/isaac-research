/* Static decompiler output; not original source. Address 0x0040a080 */

void FUN_0040a080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  
  if ((((in_ECX[1] != 0) && (-1 < param_1)) && (param_1 < *(int *)(*in_ECX + 0x80))) &&
     (iVar1 = *(int *)(in_ECX[1] + 0x38 + param_1 * 4), -1 < iVar1)) {
    FUN_00409120(param_2,*(undefined4 *)(in_ECX[2] + iVar1 * 4),param_3,param_4,*in_ECX);
  }
  return;
}

