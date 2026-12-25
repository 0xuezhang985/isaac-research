/* Static decompiler output; not original source. Address 0x004073d0 */

void FUN_004073d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if ((undefined4 *)(in_ECX + 0xa8) != param_1) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)(in_ECX + 0xa8) = *param_1;
    *(undefined4 *)(in_ECX + 0xac) = uVar1;
    *(undefined4 *)(in_ECX + 0xb0) = uVar2;
    *(undefined4 *)(in_ECX + 0xb4) = uVar3;
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    uVar3 = param_1[7];
    *(undefined4 *)(in_ECX + 0xb8) = param_1[4];
    *(undefined4 *)(in_ECX + 0xbc) = uVar1;
    *(undefined4 *)(in_ECX + 0xc0) = uVar2;
    *(undefined4 *)(in_ECX + 0xc4) = uVar3;
    *(undefined8 *)(in_ECX + 200) = *(undefined8 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0xd0) = param_1[10];
  }
  return;
}

