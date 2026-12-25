/* Static decompiler output; not original source. Address 0x006075a0 */

void FUN_006075a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (in_ECX + 2 != param_1 + 2) {
    uVar1 = param_1[3];
    uVar2 = param_1[4];
    uVar3 = param_1[5];
    in_ECX[2] = param_1[2];
    in_ECX[3] = uVar1;
    in_ECX[4] = uVar2;
    in_ECX[5] = uVar3;
    uVar1 = param_1[7];
    uVar2 = param_1[8];
    uVar3 = param_1[9];
    in_ECX[6] = param_1[6];
    in_ECX[7] = uVar1;
    in_ECX[8] = uVar2;
    in_ECX[9] = uVar3;
    *(undefined8 *)(in_ECX + 10) = *(undefined8 *)(param_1 + 10);
    in_ECX[0xc] = param_1[0xc];
  }
  uVar1 = param_1[0xf];
  uVar2 = param_1[0x10];
  uVar3 = param_1[0x11];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = uVar1;
  in_ECX[0x10] = uVar2;
  in_ECX[0x11] = uVar3;
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  return;
}

