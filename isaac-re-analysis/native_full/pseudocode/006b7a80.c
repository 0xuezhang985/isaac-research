/* Static decompiler output; not original source. Address 0x006b7a80 */

void FUN_006b7a80(undefined4 param_1,float *param_2,int param_3,char param_4)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  double dVar7;
  float fVar8;
  
  cVar4 = FUN_006acd10(param_1);
  if (cVar4 == '\0') {
    cVar4 = FUN_006a8db0();
    if (cVar4 != '\0') {
      iVar5 = *(int *)(in_ECX + 0x3bc);
      while (iVar6 = iVar5, iVar6 != 0) {
        in_ECX = iVar6;
        iVar5 = *(int *)(iVar6 + 0x3bc);
      }
    }
    if ((param_3 != 0) &&
       (((*(uint *)(in_ECX + 0x168) & 1) == 0 || ((*(uint *)(in_ECX + 0x16c) & 0x20000) != 0)))) {
      *(int *)(in_ECX + 0x2f8) = param_3;
      fVar1 = *param_2;
      *(float *)(in_ECX + 0x308) = fVar1;
      *(float *)(in_ECX + 0x30c) = param_2[1];
      if ((10.0 < *(float *)(in_ECX + 0x37c)) && ((*(uint *)(in_ECX + 0x16c) & 0x20000) == 0)) {
        dVar7 = (double)*(float *)(in_ECX + 0x37c);
        libm_sse2_log10_precise();
        fVar8 = 1.0 / (float)dVar7;
        *(float *)(in_ECX + 0x308) = fVar1 * fVar8;
        *(float *)(in_ECX + 0x30c) = fVar8 * *(float *)(in_ECX + 0x30c);
        iVar6 = (int)((float)*(int *)(in_ECX + 0x2f8) * fVar8);
        iVar5 = 1;
        if (1 < iVar6) {
          iVar5 = iVar6;
        }
        *(int *)(in_ECX + 0x2f8) = iVar5;
      }
      uVar2 = *(uint *)(in_ECX + 0x16c);
      uVar3 = *(undefined4 *)(in_ECX + 0x168);
      *(undefined4 *)(in_ECX + 0x168) = uVar3;
      *(uint *)(in_ECX + 0x16c) = uVar2 | 0x8000;
      if (param_4 != '\0') {
        *(undefined4 *)(in_ECX + 0x168) = uVar3;
        *(uint *)(in_ECX + 0x16c) = uVar2 | 0x18000;
      }
      FUN_006a8a20();
    }
  }
  return;
}

