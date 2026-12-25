/* Static decompiler output; not original source. Address 0x0074ba00 */

void FUN_0074ba00(float *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  
  iVar2 = *(int *)(in_ECX + 0x18304);
  if (iVar2 < 0) {
    FUN_00740bc0(iVar2,0xffffffff);
    pfVar3 = (float *)FUN_0067f0d0();
    fVar4 = *pfVar3 * 5000.0 + 4200.0;
    fVar5 = pfVar3[1] * 5000.0 + 2520.0;
  }
  else {
    fVar4 = (float)((iVar2 % 0xd) * 600);
    fVar5 = (float)((iVar2 / 0xd) * 0x168);
  }
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x18394) = fVar4 + *param_1;
  *(float *)(in_ECX + 0x18398) = fVar5 + fVar1;
  *(uint *)(in_ECX + 0x1839c) = *(uint *)(in_ECX + 0x1839c) | 0x4000;
  FUN_00820910(param_1,param_2);
  return;
}

