/* Static decompiler output; not original source. Address 0x007e8fe0 */

void FUN_007e8fe0(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  param_2 = -(uint)(param_2 != 0) & param_2;
  uVar2 = 0x50;
  if (param_2 < 0x50) {
    uVar2 = param_2;
  }
  uVar1 = *(undefined4 *)(&DAT_00b1f4d0 + uVar2 * 0xc);
  *(undefined8 *)(in_ECX + 1) = *(undefined8 *)(&DAT_00b1f4c8 + uVar2 * 0xc);
  in_ECX[3] = uVar1;
  return;
}

