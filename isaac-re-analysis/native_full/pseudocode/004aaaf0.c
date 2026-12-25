/* Static decompiler output; not original source. Address 0x004aaaf0 */

void FUN_004aaaf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xe) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    uVar3 = param_1[7];
    param_3[4] = param_1[4];
    param_3[5] = uVar1;
    param_3[6] = uVar2;
    param_3[7] = uVar3;
    uVar1 = param_1[9];
    uVar2 = param_1[10];
    uVar3 = param_1[0xb];
    param_3[8] = param_1[8];
    param_3[9] = uVar1;
    param_3[10] = uVar2;
    param_3[0xb] = uVar3;
    *(undefined8 *)(param_3 + 0xc) = *(undefined8 *)(param_1 + 0xc);
    param_3 = param_3 + 0xe;
  }
  return;
}

