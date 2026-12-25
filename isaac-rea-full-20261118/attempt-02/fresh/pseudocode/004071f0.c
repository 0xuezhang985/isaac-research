/* Static decompiler output; not original source. Address 0x004071f0 */

void FUN_004071f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  if (in_ECX != param_1) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *in_ECX = *param_1;
    in_ECX[1] = uVar1;
    in_ECX[2] = uVar2;
    in_ECX[3] = uVar3;
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    uVar3 = param_1[7];
    in_ECX[4] = param_1[4];
    in_ECX[5] = uVar1;
    in_ECX[6] = uVar2;
    in_ECX[7] = uVar3;
    *(undefined8 *)(in_ECX + 8) = *(undefined8 *)(param_1 + 8);
    in_ECX[10] = param_1[10];
  }
  return;
}

