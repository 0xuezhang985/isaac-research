/* Static decompiler output; not original source. Address 0x004b7020 */

void FUN_004b7020(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  
  *in_EDX = *param_1;
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  uVar3 = param_1[4];
  in_EDX[1] = param_1[1];
  in_EDX[2] = uVar1;
  in_EDX[3] = uVar2;
  in_EDX[4] = uVar3;
  uVar1 = param_1[6];
  uVar2 = param_1[7];
  uVar3 = param_1[8];
  in_EDX[5] = param_1[5];
  in_EDX[6] = uVar1;
  in_EDX[7] = uVar2;
  in_EDX[8] = uVar3;
  *(undefined8 *)(in_EDX + 9) = *(undefined8 *)(param_1 + 9);
  in_EDX[0xb] = param_1[0xb];
  in_EDX[0xc] = param_1[0xc];
  in_EDX[0xd] = param_1[0xd];
  *(undefined1 *)(in_EDX + 0xe) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)in_EDX + 0x39) = *(undefined1 *)((int)param_1 + 0x39);
  return;
}

