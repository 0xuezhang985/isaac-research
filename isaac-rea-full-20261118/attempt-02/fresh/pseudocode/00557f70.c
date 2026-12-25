/* Static decompiler output; not original source. Address 0x00557f70 */

float * FUN_00557f70(float *param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_00558070(&local_10,&local_14);
  uVar1 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  if (*(int *)(in_ECX + 0xb64) == 8) {
    fVar3 = *(float *)(in_ECX + 0xbbc);
  }
  else {
    fVar3 = *(float *)(in_ECX + 3000);
  }
  fVar2 = *(float *)(in_ECX + 0xbb4) * *(float *)(in_ECX + 0xbb0);
  fVar3 = fVar3 - ((float)(int)uVar1 * 0.5 + (float)*(int *)(DAT_00c71678 + 0x264f8) +
                  (float)param_2) * 0.5 * 3.1415927 * 0.035;
  local_14 = fVar3;
  FUN_0041d540();
  *param_1 = fVar3 * fVar2 + local_10;
  FUN_0041d520();
  param_1[1] = local_14 * fVar2 * 0.84 + local_c;
  return param_1;
}

