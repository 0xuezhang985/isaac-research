/* Static decompiler output; not original source. Address 0x00a08c80 */

float10 FUN_00a08c80(void)

{
  int in_ECX;
  float fVar1;
  undefined4 local_8;
  
  local_8 = 1.0;
  if ((*(byte *)(in_ECX + 0x34) & 1) != 0) {
    local_8 = 2.5;
  }
  fVar1 = *(float *)(in_ECX + 0x10);
  if (fVar1 < 0.001) {
    fVar1 = 0.001;
  }
  return (float10)fVar1 * (float10)local_8;
}

