/* Static decompiler output; not original source. Address 0x0084abc0 */

void FUN_0084abc0(undefined4 *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  float *in_EDX;
  float fVar5;
  float local_8;
  
  switch(in_ECX) {
  case 2:
    iVar3 = 2;
    break;
  case 3:
    iVar3 = 4;
    break;
  default:
    FUN_00a112c0(0x10,"Unknown heart type\n");
  case 1:
    iVar3 = 0;
    break;
  case 6:
    iVar3 = 0xc;
    break;
  case 7:
    iVar3 = 6;
    break;
  case 0xb:
    iVar3 = 10;
    break;
  case 0xc:
    iVar3 = 8;
  }
  fVar1 = (float)iVar3 + 0.0;
  local_8 = (float)CONCAT31(local_8._1_3_,1);
  fVar2 = local_8;
  local_8 = (float)CONCAT31(local_8._1_3_,1);
  fVar5 = fVar1 + 1.0;
  *in_EDX = fVar1;
  in_EDX[1] = 0.0;
  in_EDX[2] = fVar5;
  in_EDX[3] = 0.0;
  in_EDX[4] = fVar1;
  in_EDX[5] = 8.0;
  in_EDX[6] = fVar5;
  in_EDX[7] = 8.0;
  in_EDX[8] = fVar2;
  *param_2 = fVar5;
  param_2[1] = 0.0;
  param_2[2] = fVar1 + 2.0;
  param_2[3] = 0.0;
  param_2[4] = fVar5;
  param_2[5] = 8.0;
  param_2[6] = fVar1 + 2.0;
  param_2[7] = 8.0;
  param_2[8] = local_8;
  *param_1 = 2;
  uVar4 = FUN_00aefca0();
  *param_3 = uVar4;
  uVar4 = FUN_00aefca0();
  *param_4 = uVar4;
  return;
}

