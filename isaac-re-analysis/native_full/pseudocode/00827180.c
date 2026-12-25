/* Static decompiler output; not original source. Address 0x00827180 */

uint FUN_00827180(float *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = 0;
  piVar3 = (int *)(in_ECX + 0x7744);
  while ((iVar1 = *piVar3, iVar1 == 0 ||
         (fVar4 = param_1[1] - *(float *)(iVar1 + 0x340),
         fVar5 = *param_1 - *(float *)(iVar1 + 0x33c), 14400.0 <= fVar4 * fVar4 + fVar5 * fVar5))) {
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
    if (7 < uVar2) {
      return 0xffffffff;
    }
  }
  return uVar2;
}

