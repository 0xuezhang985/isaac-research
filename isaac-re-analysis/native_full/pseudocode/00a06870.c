/* Static decompiler output; not original source. Address 0x00a06870 */

float10 FUN_00a06870(void)

{
  uint uVar1;
  int in_ECX;
  float fVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x34);
  fVar2 = 1.0;
  if ((uVar1 >> 3 & 1) != 0) {
    fVar2 = 4.3;
  }
  if ((uVar1 & 1) != 0) {
    fVar2 = fVar2 * 2.5;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    fVar2 = fVar2 + fVar2;
  }
  if (1.0 < fVar2) {
    return (float10)((*(float *)(in_ECX + 0x10) + 1.0) * fVar2 - 1.0);
  }
  return (float10)0;
}

