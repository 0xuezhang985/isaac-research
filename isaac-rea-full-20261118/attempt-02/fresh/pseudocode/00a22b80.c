/* Static decompiler output; not original source. Address 0x00a22b80 */

float * FUN_00a22b80(float *param_1,int param_2)

{
  int *in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  
  param_1[1] = 0.0;
  *param_1 = 0.0;
  if (((*(ushort *)(in_ECX + 2) & 2) != 0) && ((*(ushort *)(in_ECX + 2) & 0x20) == 0)) {
    fVar1 = (float10)(**(code **)(*in_ECX + 0x2c))(param_2 * 4 + 0xabab);
    fVar2 = (float10)(**(code **)(*in_ECX + 0x2c))(param_2 * 4 + 0xabac);
    fVar3 = (float10)(**(code **)(*in_ECX + 0x2c))(param_2 * 4 + 0xabad);
    fVar4 = (float10)(**(code **)(*in_ECX + 0x2c))(param_2 * 4 + 0xabae);
    fVar5 = (float)fVar4;
    if (fVar5 < (float)fVar3) {
      fVar5 = -(float)fVar3;
    }
    if ((float)fVar2 < (float)fVar1) {
      param_1[1] = fVar5;
      *param_1 = -(float)fVar1;
      return param_1;
    }
    param_1[1] = fVar5;
    *param_1 = (float)fVar2;
  }
  return param_1;
}

