/* Static decompiler output; not original source. Address 0x0040a030 */

void FUN_0040a030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  if ((in_ECX[1] != 0) && (uVar1 = 0, *(int *)(in_ECX[1] + 0x1c) != 0)) {
    do {
      FUN_00409120(param_1,*(undefined4 *)(in_ECX[2] + uVar1 * 4),param_2,param_3,*in_ECX);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(in_ECX[1] + 0x1c));
  }
  return;
}

