/* Static decompiler output; not original source. Address 0x00456380 */

void FUN_00456380(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if ((undefined4 *)(in_ECX + 0x1e4) != param_1) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)(in_ECX + 0x1e4) = *param_1;
    *(undefined4 *)(in_ECX + 0x1e8) = uVar1;
    *(undefined4 *)(in_ECX + 0x1ec) = uVar2;
    *(undefined4 *)(in_ECX + 0x1f0) = uVar3;
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    uVar3 = param_1[7];
    *(undefined4 *)(in_ECX + 500) = param_1[4];
    *(undefined4 *)(in_ECX + 0x1f8) = uVar1;
    *(undefined4 *)(in_ECX + 0x1fc) = uVar2;
    *(undefined4 *)(in_ECX + 0x200) = uVar3;
    *(undefined8 *)(in_ECX + 0x204) = *(undefined8 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0x20c) = param_1[10];
  }
  return;
}

