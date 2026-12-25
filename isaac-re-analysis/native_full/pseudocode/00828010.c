/* Static decompiler output; not original source. Address 0x00828010 */

void FUN_00828010(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  if (in_ECX != param_1) {
    FUN_00828ab0();
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *in_ECX = *param_1;
    in_ECX[1] = uVar1;
    in_ECX[2] = uVar2;
    in_ECX[3] = uVar3;
    *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_1 + 4);
    param_1[4] = 0;
    param_1[5] = 7;
    *(undefined2 *)param_1 = 0;
  }
  return;
}

