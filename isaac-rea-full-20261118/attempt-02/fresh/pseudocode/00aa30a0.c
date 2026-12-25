/* Static decompiler output; not original source. Address 0x00aa30a0 */

void FUN_00aa30a0(int param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint in_ECX;
  float *pfVar3;
  int in_EDX;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  pfVar5 = (float *)(in_EDX + (param_1 + param_2) * 4);
  if ((in_ECX & 3) != 0) {
    _wassert(L"(n & 3) == 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x995);
  }
  iVar4 = (int)in_ECX >> 2;
  if (0 < iVar4) {
    pfVar3 = (float *)((int)pfVar5 - (param_2 * 4 + 8));
    do {
      fVar7 = pfVar3[2] - *pfVar5;
      fVar6 = pfVar3[1] - pfVar5[-1];
      pfVar3[2] = *pfVar5 + pfVar3[2];
      pfVar3[1] = pfVar3[1] + pfVar5[-1];
      *pfVar5 = fVar7 * *param_3 - fVar6 * param_3[1];
      pfVar5[-1] = fVar6 * *param_3 + fVar7 * param_3[1];
      fVar7 = *pfVar3 - pfVar5[-2];
      fVar6 = pfVar3[-1] - pfVar5[-3];
      *pfVar3 = *pfVar3 + pfVar5[-2];
      pfVar3[-1] = pfVar3[-1] + pfVar5[-3];
      pfVar5[-2] = fVar7 * param_3[8] - fVar6 * param_3[9];
      pfVar5[-3] = fVar6 * param_3[8] + fVar7 * param_3[9];
      fVar7 = pfVar3[-2] - pfVar5[-4];
      fVar6 = pfVar3[-3] - pfVar5[-5];
      pfVar3[-2] = pfVar3[-2] + pfVar5[-4];
      pfVar3[-3] = pfVar3[-3] + pfVar5[-5];
      pfVar5[-4] = fVar7 * param_3[0x10] - fVar6 * param_3[0x11];
      pfVar5[-5] = fVar6 * param_3[0x10] + fVar7 * param_3[0x11];
      fVar7 = pfVar3[-4] - pfVar5[-6];
      fVar6 = pfVar3[-5] - pfVar5[-7];
      pfVar3[-4] = pfVar5[-6] + pfVar3[-4];
      pfVar3[-5] = pfVar3[-5] + pfVar5[-7];
      pfVar5[-6] = fVar7 * param_3[0x18] - fVar6 * param_3[0x19];
      pfVar1 = param_3 + 0x18;
      pfVar2 = param_3 + 0x19;
      param_3 = param_3 + 0x20;
      pfVar5[-7] = fVar6 * *pfVar1 + fVar7 * *pfVar2;
      iVar4 = iVar4 + -1;
      pfVar5 = pfVar5 + -8;
      pfVar3 = pfVar3 + -8;
    } while (0 < iVar4);
  }
  return;
}

