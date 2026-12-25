/* Static decompiler output; not original source. Address 0x004564b0 */

void FUN_004564b0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int *in_ECX;
  int *local_c [2];
  
  piVar1 = in_ECX + 0xef;
  local_c[0] = in_ECX;
  if (in_ECX[0xef] != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar1);
  }
  fVar2 = *(float *)(param_1 + 0x33c);
  fVar3 = *(float *)(param_1 + 0x340);
  *(undefined1 *)(in_ECX + 0x119) = 1;
  in_ECX[0x11a] = (int)((float)in_ECX[0xcf] - fVar2);
  in_ECX[0x11b] = (int)((float)in_ECX[0xd0] - fVar3);
  return;
}

