/* Static decompiler output; not original source. Address 0x00515290 */

float10 FUN_00515290(float *param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = 0;
  local_20 = 0;
  local_10 = *(undefined4 *)(param_3 + 0x33c);
  local_c = *(undefined4 *)(param_3 + 0x340);
  local_18 = *(float *)(param_3 + 0x360) * 5.0 + *(float *)(param_3 + 0x33c);
  local_14 = *(float *)(param_3 + 0x364) * 5.0 + *(float *)(param_3 + 0x340);
  FUN_007f0df0(&local_10,&local_18,1,0,0,0,&local_20);
  pfVar1 = (float *)FUN_005150b0(&local_20);
  if ((*pfVar1 == DAT_00c7b640) && (pfVar1[1] == DAT_00c7b644)) {
    fVar4 = 2.0;
  }
  else {
    fVar4 = 0.01;
  }
  fVar3 = *(float *)(param_3 + 0x340) - param_1[1];
  fVar2 = *(float *)(param_3 + 0x33c) - *param_1;
  return (float10)((fVar3 * fVar3 + fVar2 * fVar2) * fVar4);
}

