/* Static decompiler output; not original source. Address 0x00770640 */

void FUN_00770640(float *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int in_ECX;
  
  fVar2 = *param_1;
  pfVar1 = param_1 + 1;
  if ((fVar2 == DAT_00c7b640) && (*pfVar1 == DAT_00c7b644)) {
    uVar3 = 0xffffffff;
  }
  else if (ABS(fVar2) <= ABS(*pfVar1)) {
    uVar3 = 1;
    if (0.0 <= *pfVar1) {
      uVar3 = 3;
    }
  }
  else if (0.0 <= fVar2) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0x162c) = uVar3;
  *(undefined4 *)(in_ECX + 0x1628) = uVar3;
  *(float *)(in_ECX + 0x1630) = *param_1;
  *(float *)(in_ECX + 0x1634) = *pfVar1;
  return;
}

