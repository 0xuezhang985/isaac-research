/* Static decompiler output; not original source. Address 0x006b82b0 */

void FUN_006b82b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if ((undefined4 *)(in_ECX + 0xd4) != param_1) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)(in_ECX + 0xd4) = *param_1;
    *(undefined4 *)(in_ECX + 0xd8) = uVar1;
    *(undefined4 *)(in_ECX + 0xdc) = uVar2;
    *(undefined4 *)(in_ECX + 0xe0) = uVar3;
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    uVar3 = param_1[7];
    *(undefined4 *)(in_ECX + 0xe4) = param_1[4];
    *(undefined4 *)(in_ECX + 0xe8) = uVar1;
    *(undefined4 *)(in_ECX + 0xec) = uVar2;
    *(undefined4 *)(in_ECX + 0xf0) = uVar3;
    *(undefined8 *)(in_ECX + 0xf4) = *(undefined8 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0xfc) = param_1[10];
  }
  return;
}

