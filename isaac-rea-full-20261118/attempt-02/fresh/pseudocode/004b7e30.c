/* Static decompiler output; not original source. Address 0x004b7e30 */

void FUN_004b7e30(void)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  int in_ECX;
  
  fVar1 = *(float *)(*(int *)(in_ECX + 0x3d4) + 0x360);
  fVar2 = *(float *)(*(int *)(in_ECX + 0x3d4) + 0x364);
  if (*(int *)(in_ECX + 0xb64) != 10) {
    if (ABS(fVar2) < ABS(fVar1)) {
      pcVar3 = "IdleLeft";
      if (0.0 <= fVar1) {
        pcVar3 = "IdleRight";
      }
      FUN_0040a380(pcVar3,0);
      return;
    }
    pcVar3 = "IdleUp";
    if (0.0 <= fVar2) {
      pcVar3 = "IdleDown";
    }
    FUN_0040a380(pcVar3,0);
    return;
  }
  if (ABS(fVar2) < ABS(fVar1)) {
    pcVar3 = "ChargeLeft";
    if (0.0 <= fVar1) {
      pcVar3 = "ChargeRight";
    }
    FUN_0040a380(pcVar3,0);
    return;
  }
  pcVar3 = "ChargeUp";
  if (0.0 <= fVar2) {
    pcVar3 = "ChargeDown";
  }
  FUN_0040a380(pcVar3,0);
  return;
}

