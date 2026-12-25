/* Static decompiler output; not original source. Address 0x00abb0a0 */

void FUN_00abb0a0(int param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  float *pfVar3;
  float *in_EDX;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  pfVar3 = (float *)(in_ECX + 0x10);
  iVar1 = (param_1 >> 1) + -8;
  pfVar4 = in_EDX + iVar1;
  pfVar2 = in_EDX + (iVar1 - (param_1 >> 1)) + param_1 + 7;
  do {
    fVar6 = pfVar2[-1] - pfVar4[6];
    fVar5 = *pfVar2 - pfVar4[7];
    pfVar2[-1] = pfVar2[-1] + pfVar4[6];
    *pfVar2 = *pfVar2 + pfVar4[7];
    pfVar4[6] = fVar5 * pfVar3[-3] + fVar6 * pfVar3[-4];
    pfVar4[7] = fVar5 * pfVar3[-4] - fVar6 * pfVar3[-3];
    fVar6 = pfVar2[-3] - pfVar4[4];
    fVar5 = pfVar2[-2] - pfVar4[5];
    pfVar2[-3] = pfVar2[-3] + pfVar4[4];
    pfVar2[-2] = pfVar2[-2] + pfVar4[5];
    pfVar4[4] = fVar6 * *pfVar3 + fVar5 * pfVar3[1];
    pfVar4[5] = fVar5 * *pfVar3 - fVar6 * pfVar3[1];
    fVar6 = pfVar2[-5] - pfVar4[2];
    fVar5 = pfVar2[-4] - pfVar4[3];
    pfVar2[-5] = pfVar4[2] + pfVar2[-5];
    pfVar2[-4] = pfVar2[-4] + pfVar4[3];
    pfVar4[2] = fVar5 * pfVar3[5] + fVar6 * pfVar3[4];
    pfVar4[3] = fVar5 * pfVar3[4] - fVar6 * pfVar3[5];
    fVar6 = pfVar2[-7] - *pfVar4;
    fVar5 = pfVar2[-6] - pfVar4[1];
    pfVar2[-7] = *pfVar4 + pfVar2[-7];
    pfVar2[-6] = pfVar2[-6] + pfVar4[1];
    *pfVar4 = fVar5 * pfVar3[9] + fVar6 * pfVar3[8];
    pfVar4[1] = fVar5 * pfVar3[8] - fVar6 * pfVar3[9];
    pfVar4 = pfVar4 + -8;
    pfVar2 = pfVar2 + -8;
    pfVar3 = pfVar3 + 0x10;
  } while (in_EDX <= pfVar4);
  return;
}

