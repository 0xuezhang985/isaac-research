/* Static decompiler output; not original source. Address 0x00652fa0 */

void FUN_00652fa0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_ECX;
  int *local_c [2];
  
  piVar1 = (int *)(in_ECX + 0x3bc);
  *(uint *)(in_ECX + 0x43c) = *(uint *)(in_ECX + 0x43c) & 0xfffffffe;
  *(uint *)(in_ECX + 0x454) = *(uint *)(in_ECX + 0x454) & 0xfffffffe;
  *(uint *)(in_ECX + 0x450) = *(uint *)(in_ECX + 0x450) & 0xfbe3e7fe | 0x80000080;
  *(uint *)(in_ECX + 0x438) = *(uint *)(in_ECX + 0x438) & 0xfbe3e7fe | 0x80000080;
  *(undefined4 *)(in_ECX + 0x360) = *param_2;
  *(undefined4 *)(in_ECX + 0x364) = param_2[1];
  if (*piVar1 != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = 0;
  *(undefined1 *)(in_ECX + 0x173) = 0;
  if ((0.0 < *(float *)(in_ECX + 0x418)) && (0.0 < *(float *)(in_ECX + 0x414))) {
    *(float *)(in_ECX + 0x414) = -*(float *)(in_ECX + 0x414) * 0.85;
  }
  return;
}

