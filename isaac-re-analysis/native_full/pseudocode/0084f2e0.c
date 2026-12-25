/* Static decompiler output; not original source. Address 0x0084f2e0 */

void FUN_0084f2e0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  piVar1 = param_1 + 2;
  if (in_ECX + 2 != piVar1) {
    if (0xf < (uint)param_1[7]) {
      piVar1 = (int *)*piVar1;
    }
    FUN_0040ccd0(piVar1,param_1[6]);
  }
  if (in_ECX + 8 != param_1 + 8) {
    FUN_008569a0(param_1[8],param_1[9],param_1);
  }
  if (in_ECX + 0xb != param_1 + 0xb) {
    FUN_008569a0(param_1[0xb],param_1[0xc],param_1);
  }
  if (in_ECX + 0xe != param_1 + 0xe) {
    FUN_008569a0(param_1[0xe],param_1[0xf],param_1);
  }
  *(undefined1 *)(in_ECX + 0x11) = *(undefined1 *)(param_1 + 0x11);
  puVar3 = param_1 + 0x12;
  puVar4 = in_ECX + 0x12;
  for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

