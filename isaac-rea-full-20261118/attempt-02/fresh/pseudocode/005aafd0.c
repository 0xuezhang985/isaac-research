/* Static decompiler output; not original source. Address 0x005aafd0 */

void FUN_005aafd0(float *param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  if ((*param_1 == DAT_00c7b640) && (param_1[1] == DAT_00c7b644)) {
    param_1 = (float *)(in_ECX + 0x360);
  }
  fVar2 = *param_1 * *param_1 + param_1[1] * param_1[1];
  FUN_00435a50();
  if (0.1 < fVar2) {
    if (ABS(*param_1) <= ABS(param_1[1])) {
      iVar1 = (uint)(0.0 <= param_1[1]) * 2 + 1;
    }
    else {
      iVar1 = 2;
      if (*param_1 < 0.0) {
        iVar1 = 0;
      }
    }
    *(int *)(in_ECX + 0xbc0) = iVar1;
    *(undefined4 *)(in_ECX + 0xf30) = *(undefined4 *)(in_ECX + 0x334);
    *(undefined4 *)(in_ECX + 0xf34) = *(undefined4 *)(in_ECX + 0x338);
  }
  return;
}

