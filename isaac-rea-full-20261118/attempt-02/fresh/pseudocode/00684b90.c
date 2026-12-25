/* Static decompiler output; not original source. Address 0x00684b90 */

void FUN_00684b90(float param_1)

{
  float *in_ECX;
  int iVar1;
  float fVar2;
  float in_XMM1_Da;
  float fVar3;
  float fVar4;
  float in_XMM2_Da;
  float fVar5;
  float in_XMM3_Da;
  
  fVar5 = in_XMM2_Da * in_XMM3_Da;
  fVar2 = in_XMM1_Da / 60.0;
  iVar1 = (int)fVar2;
  FUN_00499d20();
  fVar3 = (1.0 - ABS(fVar2 - 1.0)) * fVar5;
  fVar2 = fVar5;
  fVar4 = fVar5;
  switch(iVar1 % 6) {
  case 0:
    goto LAB_00684c54;
  case 1:
    fVar2 = fVar3;
    fVar3 = fVar5;
    goto LAB_00684c54;
  case 2:
    fVar2 = 0.0;
    fVar4 = fVar3;
    fVar3 = fVar5;
    break;
  case 3:
    fVar2 = 0.0;
    break;
  case 4:
    fVar2 = fVar3;
    fVar3 = 0.0;
    break;
  case 5:
    fVar4 = fVar3;
    fVar3 = 0.0;
    break;
  default:
    fVar2 = 0.0;
    fVar3 = 0.0;
LAB_00684c54:
    fVar4 = 0.0;
  }
  fVar5 = in_XMM3_Da - fVar5;
  in_ECX[4] = 0.0;
  *in_ECX = fVar2 + fVar5;
  in_ECX[1] = fVar3 + fVar5;
  in_ECX[2] = fVar4 + fVar5;
  in_ECX[3] = param_1;
  return;
}

