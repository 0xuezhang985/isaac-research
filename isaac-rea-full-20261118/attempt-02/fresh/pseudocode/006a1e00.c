/* Static decompiler output; not original source. Address 0x006a1e00 */

void FUN_006a1e00(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  float fVar9;
  
  fVar9 = (float)in_EDX[3];
  if (fVar9 < (float)in_ECX[3]) {
    uVar2 = in_ECX[1];
    uVar3 = in_ECX[2];
    uVar4 = in_ECX[3];
    uVar1 = in_EDX[4];
    uVar5 = *in_EDX;
    uVar6 = in_EDX[1];
    uVar7 = in_EDX[2];
    uVar8 = in_EDX[3];
    *in_EDX = *in_ECX;
    in_EDX[1] = uVar2;
    in_EDX[2] = uVar3;
    in_EDX[3] = uVar4;
    in_EDX[4] = in_ECX[4];
    *in_ECX = uVar5;
    in_ECX[1] = uVar6;
    in_ECX[2] = uVar7;
    in_ECX[3] = uVar8;
    in_ECX[4] = uVar1;
    fVar9 = (float)in_EDX[3];
  }
  if ((float)param_1[3] <= fVar9 && fVar9 != (float)param_1[3]) {
    uVar2 = in_EDX[1];
    uVar3 = in_EDX[2];
    uVar4 = in_EDX[3];
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar7 = param_1[2];
    uVar8 = param_1[3];
    uVar1 = param_1[4];
    *param_1 = *in_EDX;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    param_1[4] = in_EDX[4];
    *in_EDX = uVar5;
    in_EDX[1] = uVar6;
    in_EDX[2] = uVar7;
    in_EDX[3] = uVar8;
    in_EDX[4] = uVar1;
    if ((float)in_EDX[3] <= (float)in_ECX[3] && (float)in_ECX[3] != (float)in_EDX[3]) {
      uVar2 = in_ECX[1];
      uVar3 = in_ECX[2];
      uVar4 = in_ECX[3];
      *in_EDX = *in_ECX;
      in_EDX[1] = uVar2;
      in_EDX[2] = uVar3;
      in_EDX[3] = uVar4;
      in_EDX[4] = in_ECX[4];
      *in_ECX = uVar5;
      in_ECX[1] = uVar6;
      in_ECX[2] = uVar7;
      in_ECX[3] = uVar8;
      in_ECX[4] = uVar1;
    }
  }
  return;
}

