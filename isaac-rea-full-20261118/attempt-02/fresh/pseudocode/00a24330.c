/* Static decompiler output; not original source. Address 0x00a24330 */

void FUN_00a24330(int param_1,uint param_2,undefined4 param_3)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = *in_ECX;
  if ((uint)(in_ECX[1] - iVar1 >> 4) <= param_2) {
    FUN_00a112c0(0x10,"ActionId is out of range\n");
    iVar1 = *in_ECX;
  }
  *(undefined4 *)(iVar1 + (param_1 + param_2 * 4) * 4) = param_3;
  return;
}

