/* Static decompiler output; not original source. Address 0x00a1e790 */

float10 FUN_00a1e790(uint param_1)

{
  char cVar1;
  int *in_ECX;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fStack_38;
  int iStack_24;
  
  if ((*(byte *)(in_ECX + 2) & 2) != 0) {
    cVar1 = (**(code **)(*in_ECX + 0x8c))(&param_1);
    if (cVar1 != '\0') {
      fStack_38 = 1.0;
      uVar3 = 1 << (param_1 & 0x1f);
      uVar2 = 0;
      if (0x1f < param_1) {
        uVar2 = uVar3;
      }
      uVar3 = uVar3 ^ uVar2;
      if (0x3f < param_1) {
        uVar2 = uVar3;
      }
      if ((uVar3 & in_ECX[8]) == 0 && (uVar2 & in_ECX[9]) == 0) {
        fStack_38 = 0.0;
      }
      return (float10)fStack_38;
    }
    cVar1 = (**(code **)(*in_ECX + 0x90))(&param_1);
    uVar3 = param_1;
    if (cVar1 != '\0') {
      fVar5 = (float)in_ECX[0x34];
      fVar4 = (float)in_ECX[param_1 + 0x10];
      if (-fVar5 <= fVar4) {
        if (fVar4 <= fVar5) {
          return (float10)0.0;
        }
        fVar4 = fVar4 - fVar5;
      }
      else {
        fVar4 = fVar4 + fVar5;
      }
      return (float10)(fVar4 / (1.0 - fVar5));
    }
    cVar1 = (**(code **)(*in_ECX + 0x94))(&param_1);
    if (cVar1 != '\0') {
      FUN_00a1e760();
      (**(code **)(*in_ECX + 100))(&stack0xffffffc4,uVar3);
      fVar5 = 1.0;
      if (iStack_24 != 2) {
        fVar5 = 0.0;
      }
      return (float10)fVar5;
    }
  }
  return (float10)0;
}

