/* Static decompiler output; not original source. Address 0x00ab9c40 */

void FUN_00ab9c40(float *param_1,int param_2,int param_3,int param_4)

{
  int in_ECX;
  int in_EDX;
  int iVar1;
  int iVar2;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fVar3;
  
  iVar1 = 0;
  if (0 < param_4) {
    iVar2 = in_EDX - (int)param_1;
    param_2 = param_2 - (int)param_1;
    do {
      fVar3 = in_XMM1_Da;
      if (in_ECX - param_3 <= iVar1) {
        fVar3 = in_XMM2_Da;
      }
      iVar1 = iVar1 + 1;
      *(uint *)(param_2 + (int)param_1) =
           (uint)(fVar3 <= ABS(*(float *)(iVar2 + (int)param_1)) / *param_1);
      param_1 = param_1 + 1;
    } while (iVar1 < param_4);
  }
  return;
}

