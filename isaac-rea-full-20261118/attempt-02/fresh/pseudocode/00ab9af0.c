/* Static decompiler output; not original source. Address 0x00ab9af0 */

void FUN_00ab9af0(float *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  int in_EDX;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar5 = 0;
  iVar3 = *in_ECX;
  fVar1 = (float)in_ECX[0xc];
  fVar2 = *(float *)(in_ECX[1] + 0xc + param_2 * 4);
  if (0 < iVar3) {
    iVar4 = in_EDX - (int)param_1;
    param_3 = param_3 - (int)param_1;
    param_5 = param_5 - (int)param_1;
    param_4 = param_4 - (int)param_1;
    do {
      fVar7 = fVar2 + *param_1;
      fVar6 = *(float *)(*(int *)(in_ECX[3] + param_2 * 4) + iVar5 * 4) +
              *(float *)(iVar4 + (int)param_1);
      fVar8 = *(float *)(in_ECX[1] + 0x6c);
      if (fVar6 <= *(float *)(in_ECX[1] + 0x6c)) {
        fVar8 = fVar6;
      }
      fVar6 = fVar8;
      if (fVar8 <= fVar7) {
        fVar6 = fVar7;
      }
      *(float *)(param_3 + (int)param_1) = fVar6;
      if (param_2 == 1) {
        fVar8 = fVar8 - *(float *)(param_5 + (int)param_1);
        fVar6 = fVar8 - -17.2;
        if (fVar8 <= -17.2) {
          fVar8 = 1.0 - fVar6 * 0.0003 * fVar1;
        }
        else {
          fVar8 = 1.0 - fVar6 * 0.005 * fVar1;
          if (fVar8 < 0.0) {
            fVar8 = 0.0001;
          }
        }
        *(float *)(param_4 + (int)param_1) = fVar8 * *(float *)(param_4 + (int)param_1);
      }
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 1;
    } while (iVar5 < iVar3);
  }
  return;
}

