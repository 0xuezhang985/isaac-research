/* Static decompiler output; not original source. Address 0x006b9910 */

undefined4 FUN_006b9910(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *local_c [2];
  
  if (in_ECX[0x3cf] < 0) {
    return 0;
  }
  iVar2 = in_ECX[0x3ce];
  piVar1 = in_ECX + 0x3ce;
  if (iVar2 == 0) {
    if (param_1 == 0) goto LAB_006b99c8;
  }
  else {
    if (iVar2 == param_1) goto LAB_006b99c8;
    fVar6 = (float)in_ECX[0xcf] - *(float *)(param_1 + 0x33c);
    fVar4 = (float)in_ECX[0xcf] - *(float *)(iVar2 + 0x33c);
    fVar3 = (float)in_ECX[0xd0] - *(float *)(param_1 + 0x340);
    fVar5 = (float)in_ECX[0xd0] - *(float *)(iVar2 + 0x340);
    if (fVar5 * fVar5 + fVar4 * fVar4 <= fVar3 * fVar3 + fVar6 * fVar6) {
      return 0;
    }
  }
  local_c[0] = in_ECX;
  if (iVar2 != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar1);
  }
LAB_006b99c8:
  in_ECX[0x3cf] = param_2;
  return 1;
}

