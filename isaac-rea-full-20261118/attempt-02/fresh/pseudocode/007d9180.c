/* Static decompiler output; not original source. Address 0x007d9180 */

void FUN_007d9180(int param_1)

{
  int *piVar1;
  float fVar2;
  int *in_ECX;
  int *local_c [2];
  
  piVar1 = in_ECX + 0xf5;
  if (in_ECX[0xf5] != param_1) {
    local_c[0] = in_ECX;
    if (in_ECX[0xf5] != 0) {
      local_c[0] = piVar1;
      FUN_004cf210(local_c);
    }
    *piVar1 = param_1;
    if (param_1 != 0) {
      FUN_004cdcf0(piVar1);
    }
  }
  fVar2 = *(float *)(param_1 + 0x338);
  in_ECX[0x822] = (int)((float)in_ECX[0xcf] - *(float *)(param_1 + 0x334));
  in_ECX[0x823] = (int)((float)in_ECX[0xd0] - fVar2);
  return;
}

