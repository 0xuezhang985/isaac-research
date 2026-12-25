/* Static decompiler output; not original source. Address 0x007526b0 */

void FUN_007526b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  if (in_ECX != param_1) {
    puVar2 = (undefined4 *)*in_ECX;
    *in_ECX = *param_1;
    *param_1 = puVar2;
    if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
      *(undefined4 *)*in_ECX = in_ECX;
      puVar2 = (undefined4 *)*param_1;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
    uVar1 = in_ECX[1];
    in_ECX[1] = param_1[1];
    param_1[1] = uVar1;
    uVar1 = in_ECX[2];
    in_ECX[2] = param_1[2];
    param_1[2] = uVar1;
    uVar1 = in_ECX[3];
    in_ECX[3] = param_1[3];
    param_1[3] = uVar1;
    uVar1 = in_ECX[4];
    in_ECX[4] = param_1[4];
    param_1[4] = uVar1;
  }
  return;
}

