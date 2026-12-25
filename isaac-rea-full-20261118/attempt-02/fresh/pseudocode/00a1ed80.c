/* Static decompiler output; not original source. Address 0x00a1ed80 */

void FUN_00a1ed80(uint param_1)

{
  char cVar1;
  int *in_ECX;
  uint uVar2;
  uint uVar3;
  
  cVar1 = (**(code **)(*in_ECX + 0x8c))(&param_1);
  if (cVar1 != '\0') {
    uVar2 = 1 << (param_1 & 0x1f);
    uVar3 = 0;
    if (0x1f < param_1) {
      uVar3 = uVar2;
    }
    uVar2 = uVar2 ^ uVar3;
    if (0x3f < param_1) {
      uVar3 = uVar2;
    }
    in_ECX[10] = in_ECX[10] | uVar2;
    in_ECX[0xb] = in_ECX[0xb] | uVar3;
    return;
  }
  cVar1 = (**(code **)(*in_ECX + 0x90))(&param_1);
  if (cVar1 != '\0') {
    uVar2 = 1 << (param_1 & 0x1f);
    uVar3 = 0;
    if (0x1f < param_1) {
      uVar3 = uVar2;
    }
    uVar2 = uVar2 ^ uVar3;
    if (0x3f < param_1) {
      uVar3 = uVar2;
    }
    in_ECX[0xe] = in_ECX[0xe] | uVar2;
    in_ECX[0xf] = in_ECX[0xf] | uVar3;
    return;
  }
  (**(code **)(*in_ECX + 0x94))(&param_1);
  return;
}

