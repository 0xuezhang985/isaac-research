/* Static decompiler output; not original source. Address 0x004240b0 */

void FUN_004240b0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  undefined1 local_10 [12];
  
  pfVar4 = (float *)FUN_00424130(local_10,param_2);
  if (*(int *)(param_2 * 0x130 + 0x34 + in_ECX) == 0) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)FUN_0040ace0("IconPos");
  }
  fVar1 = *(float *)(in_ECX + 0x260);
  fVar2 = pfVar5[1];
  fVar3 = pfVar4[1];
  *param_1 = fVar1 * *pfVar5 + *pfVar4;
  param_1[1] = fVar1 * fVar2 + fVar3;
  return;
}

