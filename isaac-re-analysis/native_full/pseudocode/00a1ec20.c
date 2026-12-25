/* Static decompiler output; not original source. Address 0x00a1ec20 */

void FUN_00a1ec20(uint param_1,float param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  
  bVar1 = param_2 == (float)in_ECX[0x35];
  bVar2 = param_2 < (float)in_ECX[0x35];
  cVar3 = (**(code **)(*in_ECX + 0x8c))(&param_1);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*in_ECX + 0x90))(&param_1);
    if (cVar3 != '\0') {
      uVar4 = 1 << (param_1 & 0x1f);
      uVar5 = 0;
      if (0x1f < param_1) {
        uVar5 = uVar4;
      }
      uVar4 = uVar4 ^ uVar5;
      if (0x3f < param_1) {
        uVar5 = uVar4;
      }
      if (bVar2 || bVar1) {
        uVar4 = in_ECX[0xc] & ~uVar4;
        uVar5 = in_ECX[0xd] & ~uVar5;
      }
      else {
        uVar4 = in_ECX[0xc] | uVar4;
        uVar5 = in_ECX[0xd] | uVar5;
      }
      in_ECX[0xc] = uVar4;
      in_ECX[0xd] = uVar5;
      in_ECX[param_1 + 0x10] = (int)param_2;
    }
    return;
  }
  uVar4 = 1 << (param_1 & 0x1f);
  uVar5 = 0;
  if (0x1f < param_1) {
    uVar5 = uVar4;
  }
  uVar4 = uVar4 ^ uVar5;
  if (0x3f < param_1) {
    uVar5 = uVar4;
  }
  if (!bVar2 && !bVar1) {
    in_ECX[8] = in_ECX[8] | uVar4;
    in_ECX[9] = in_ECX[9] | uVar5;
    return;
  }
  in_ECX[8] = in_ECX[8] & ~uVar4;
  in_ECX[9] = in_ECX[9] & ~uVar5;
  return;
}

