/* Static decompiler output; not original source. Address 0x007e85a0 */

void FUN_007e85a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[1];
  if (puVar1 == (undefined4 *)in_ECX[2]) {
    FUN_007e8810(puVar1,param_1);
  }
  else {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    uVar2 = param_1[4];
    uVar3 = param_1[3];
    uVar4 = param_1[2];
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    puVar1[2] = uVar4;
    puVar1[3] = uVar3;
    puVar1[4] = uVar2;
    in_ECX[1] = in_ECX[1] + 0x14;
  }
  uVar2 = in_ECX[1];
  uVar3 = *in_ECX;
  FUN_007e48b0(in_ECX + 3);
  FUN_007e8750(uVar3,uVar2);
  return;
}

