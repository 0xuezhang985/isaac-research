/* Static decompiler output; not original source. Address 0x0067a080 */

void FUN_0067a080(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_ECX;
  int *local_c [2];
  
  FUN_00676150(0,0,0,0);
  piVar1 = (int *)(in_ECX + 0x3bc);
  *(undefined4 *)(in_ECX + 0x828) = 0;
  *(undefined4 *)(in_ECX + 0x82c) = 0;
  *(undefined4 *)(in_ECX + 0x830) = 0;
  *(undefined4 *)(in_ECX + 0x834) = 0;
  *(undefined4 *)(in_ECX + 0x360) = *param_2;
  *(undefined4 *)(in_ECX + 0x364) = param_2[1];
  if (*piVar1 != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = 0;
  piVar1 = (int *)(in_ECX + 0x3c8);
  if (*(int *)(in_ECX + 0x3c8) != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar1);
  }
  *(undefined1 *)(in_ECX + 0x173) = 0;
  if ((0.0 < *(float *)(in_ECX + 0x418)) && (0.0 < *(float *)(in_ECX + 0x414))) {
    *(float *)(in_ECX + 0x414) = -*(float *)(in_ECX + 0x414) * 0.85;
  }
  return;
}

