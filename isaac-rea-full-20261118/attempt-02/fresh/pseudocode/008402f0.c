/* Static decompiler output; not original source. Address 0x008402f0 */

void FUN_008402f0(undefined4 param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float local_10;
  float local_c;
  
  iVar1 = FUN_00aefca0();
  FUN_009f0140(&local_10,param_1,(int)param_2[10] - iVar1);
  fVar2 = *(float *)(param_3 + 0xc);
  if (*(float *)(param_3 + 0xc) <= local_10 + *param_2) {
    fVar2 = local_10 + *param_2;
  }
  *(float *)(param_3 + 0xc) = fVar2;
  fVar2 = *(float *)(param_3 + 0x10);
  if (*(float *)(param_3 + 0x10) <= local_c + param_2[1]) {
    fVar2 = local_c + param_2[1];
  }
  *(float *)(param_3 + 0x10) = fVar2;
  param_2[1] = local_c + param_2[1];
  return;
}

