/* Static decompiler output; not original source. Address 0x009026a0 */

float10 FUN_009026a0(float param_1)

{
  char cVar1;
  int *in_ECX;
  float fVar2;
  
  switch(param_1) {
  case 0.0:
    fVar2 = -(float)in_ECX[0xe4];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  case 1.4013e-45:
    fVar2 = (float)in_ECX[0xe4];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  case 2.8026e-45:
    fVar2 = -(float)in_ECX[0xe5];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  case 4.2039e-45:
    fVar2 = (float)in_ECX[0xe5];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  case 5.60519e-45:
LAB_00902768:
    fVar2 = -(float)in_ECX[0xe6];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  case 7.00649e-45:
LAB_0090278b:
    fVar2 = (float)in_ECX[0xe6];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  case 8.40779e-45:
LAB_009027b1:
    fVar2 = -(float)in_ECX[0xe7];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  case 9.80909e-45:
LAB_009027d4:
    fVar2 = (float)in_ECX[0xe7];
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    return (float10)fVar2;
  }
  if ((char)in_ECX[0xf5] != '\0') {
    switch(param_1) {
    case 5.60519e-45:
      goto LAB_00902768;
    case 7.00649e-45:
      goto LAB_0090278b;
    case 8.40779e-45:
      goto LAB_009027b1;
    case 9.80909e-45:
      goto LAB_009027d4;
    }
  }
  cVar1 = (**(code **)(*in_ECX + 0x30))(param_1);
  param_1 = 1.0;
  if (cVar1 == '\0') {
    param_1 = 0.0;
  }
  return (float10)param_1;
}

