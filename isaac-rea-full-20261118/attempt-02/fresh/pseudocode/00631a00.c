/* Static decompiler output; not original source. Address 0x00631a00 */

void FUN_00631a00(float *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = DAT_00c7b644;
  fVar3 = 0.0;
  fVar2 = 0.0;
  switch(param_2) {
  case 0:
    fVar3 = *param_3 + *param_3;
    fVar2 = param_3[1] * 7.0 + fVar3;
    fVar3 = fVar3 - 8.0;
    break;
  case 1:
    fVar2 = *param_3 + *param_3;
    fVar3 = -8.0 - fVar2;
    fVar2 = fVar2 - param_3[1] * 7.0;
    break;
  case 2:
  case 5:
    fVar3 = DAT_00c7b644;
    fVar2 = DAT_00c7b640;
    break;
  case 3:
  case 4:
  case 6:
    fVar3 = 4.0 - ABS(*param_3) * 4.0;
    fVar2 = *param_3 * 10.0;
    break;
  case 0xffffffff:
    *param_1 = DAT_00c7b640;
    param_1[1] = fVar1;
    return;
  }
  param_1[1] = fVar3 - 23.0;
  *param_1 = fVar2 + 0.0;
  return;
}

