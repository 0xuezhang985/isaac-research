/* Static decompiler output; not original source. Address 0x00728710 */

void FUN_00728710(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  piVar1 = param_1 + 1;
  if (in_ECX + 1 != piVar1) {
    if (0xf < (uint)param_1[6]) {
      piVar1 = (int *)*piVar1;
    }
    FUN_0040ccd0(piVar1,param_1[5]);
  }
  in_ECX[7] = param_1[7];
  *(undefined1 *)(in_ECX + 8) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)((int)in_ECX + 0x21) = *(undefined1 *)((int)param_1 + 0x21);
  *(undefined1 *)((int)in_ECX + 0x22) = *(undefined1 *)((int)param_1 + 0x22);
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)in_ECX + 0x29) = *(undefined1 *)((int)param_1 + 0x29);
  *(undefined1 *)((int)in_ECX + 0x2a) = *(undefined1 *)((int)param_1 + 0x2a);
  return;
}

