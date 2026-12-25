/* Static decompiler output; not original source. Address 0x004b6fc0 */

void FUN_004b6fc0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  if (in_ECX + 1 != param_1 + 1) {
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    uVar3 = param_1[4];
    in_ECX[1] = param_1[1];
    in_ECX[2] = uVar1;
    in_ECX[3] = uVar2;
    in_ECX[4] = uVar3;
    uVar1 = param_1[6];
    uVar2 = param_1[7];
    uVar3 = param_1[8];
    in_ECX[5] = param_1[5];
    in_ECX[6] = uVar1;
    in_ECX[7] = uVar2;
    in_ECX[8] = uVar3;
    *(undefined8 *)(in_ECX + 9) = *(undefined8 *)(param_1 + 9);
    in_ECX[0xb] = param_1[0xb];
  }
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  *(undefined1 *)(in_ECX + 0xe) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)in_ECX + 0x39) = *(undefined1 *)((int)param_1 + 0x39);
  return;
}

