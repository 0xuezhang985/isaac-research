/* Static decompiler output; not original source. Address 0x00782160 */

float * FUN_00782160(float *param_1,int param_2,int param_3,float param_4,float param_5,
                    float param_6,undefined4 param_7,float param_8,float param_9,float param_10,
                    float param_11,int param_12,float param_13,char param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_28;
  float local_18;
  
  local_28 = param_8;
  fVar1 = param_9;
  if ((((param_3 != 3) && (fVar1 = param_9, param_3 != 2)) && (fVar1 = param_10, param_3 != 9)) &&
     ((fVar1 = param_11, param_3 != 4 && (fVar1 = local_28, param_3 == 10)))) {
    fVar1 = param_11 * 3.0;
  }
  local_28 = fVar1;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  param_1[3] = 0.0;
  param_1[2] = 0.0;
  if ((param_14 != '\0') && ((short)param_7 + -2 <= param_2)) {
    if (param_2 == (short)param_7 + -1) {
      local_18 = 0.7853982;
      FUN_0041d540();
      fVar1 = 0.7853982;
    }
    else {
      local_18 = -0.7853982;
      FUN_0041d540();
      fVar1 = -0.7853982;
    }
    FUN_0041d520();
    param_1[2] = param_6 * (param_4 * local_18 - param_5 * fVar1);
    param_1[3] = param_6 * (param_4 * fVar1 + param_5 * local_18);
    return param_1;
  }
  fVar1 = 0.0;
  if (1 < param_12) {
    if ((float)param_12 - 1.0 == 0.0) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    fVar1 = ((float)(param_2 % param_12) - 0.0) / (((float)param_12 - 1.0) - 0.0);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
    fVar1 = (param_13 - -param_13) * fVar1 + -param_13;
  }
  fVar1 = fVar1 * 0.017453292;
  fVar2 = fVar1;
  FUN_0041d540();
  FUN_0041d520();
  fVar4 = param_4 * fVar2 - param_5 * fVar1;
  fVar1 = param_5 * fVar2 + param_4 * fVar1;
  param_1[2] = fVar4 * param_6;
  param_1[3] = fVar1 * param_6;
  if (1 < param_7._2_2_) {
    if (((param_3 == 1) || (param_3 == 9)) || (param_3 == 5)) {
      if ((float)(int)param_7._2_2_ - 1.0 == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      fVar2 = ((float)(param_2 / param_12) - 0.0) / (((float)(int)param_7._2_2_ - 1.0) - 0.0);
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      fVar3 = (fVar2 * 180.0 - 90.0) * 0.017453292;
      fVar4 = fVar1 * fVar1 + fVar4 * fVar4;
      FUN_00435a50();
      fVar2 = fVar3;
      FUN_0041d540();
      fVar2 = fVar2 * 1.15 * fVar4;
      FUN_0041d520();
      fVar4 = fVar3 * 0.8 * fVar4;
      FUN_00499d60();
      fVar3 = fVar1 * 57.295776 * 0.017453292;
      fVar1 = fVar3;
      FUN_0041d540();
      FUN_0041d520();
      *param_1 = fVar1 * fVar2 - fVar3 * fVar4;
      param_1[1] = fVar1 * fVar4 + fVar3 * fVar2;
    }
    if ((float)(int)param_7._2_2_ - 1.0 == 0.0) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    fVar1 = ((float)(param_2 / param_12) - 0.0) / (((float)(int)param_7._2_2_ - 1.0) - 0.0);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
    fVar4 = ((local_28 - -local_28) * fVar1 + -local_28) * 0.017453292;
    fVar2 = fVar4;
    FUN_0041d540();
    FUN_0041d520();
    fVar1 = param_1[2];
    param_1[2] = fVar1 * fVar2 - param_1[3] * fVar4;
    param_1[3] = param_1[3] * fVar2 + fVar1 * fVar4;
  }
  return param_1;
}

