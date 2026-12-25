/* Static decompiler output; not original source. Address 0x00968430 */

void FUN_00968430(undefined2 param_1,int param_2)

{
  double dVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  
  if (*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(in_ECX + 0x328)) {
    *(undefined4 *)(in_ECX + 0x440) = *(undefined4 *)(in_ECX + 0x438);
  }
  iVar4 = *(int *)(in_ECX + 0x2c);
  switch(iVar4) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
    goto switchD_0096846e_caseD_2;
  default:
    if (iVar4 == 10) goto switchD_0096846e_caseD_b;
switchD_0096846e_caseD_2:
    FUN_00a112c0(4,"Tried to use spin attack on an unsupported knife variant! (%d)\n",iVar4);
    return;
  case 0xb:
switchD_0096846e_caseD_b:
    fVar5 = *(float *)(in_ECX + 0x440) * 0.017453292;
    fVar6 = fVar5;
    FUN_0041d540();
    FUN_0041d520();
    if (ABS(fVar6) <= ABS(fVar5)) {
      pcVar3 = "SpinDown";
      if (fVar5 < 0.0) {
        pcVar3 = "SpinUp";
      }
    }
    else {
      pcVar3 = "SpinRight";
      if (fVar6 < 0.0) {
        pcVar3 = "SpinLeft";
      }
    }
    cVar2 = FUN_0040a5d0(pcVar3,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    if ((0 < param_2) && (*(int *)(in_ECX + 0x7c) != 0)) {
      FUN_00408e00();
    }
    fVar6 = 1.0 / (*(float *)(in_ECX + 0xe4) * 0.5 + 0.5);
    iVar4 = FUN_006eef60();
    if (fVar6 <= 0.5) {
      fVar6 = 0.5;
    }
    dVar1 = (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)];
    FUN_00956780();
    FUN_0092dc30(0x21a,0x3f800000,2,0,
                 ((float)((double)iVar4 + dVar1) * 2.3283064e-10 * 0.2 + 0.9) * fVar6,0);
    *(undefined1 *)(in_ECX + 0x4e4) = 0;
    *(undefined2 *)(in_ECX + 0x465) = 1;
    *(undefined1 *)(in_ECX + 0x4ea) = 1;
    *(undefined4 *)(in_ECX + 0x4ec) = 1;
    *(undefined2 *)(in_ECX + 0x4f0) = param_1;
    *(undefined4 *)(in_ECX + 0x4dc) = *(undefined4 *)(in_ECX + 0x4d8);
    FUN_009688d0();
    return;
  }
}

