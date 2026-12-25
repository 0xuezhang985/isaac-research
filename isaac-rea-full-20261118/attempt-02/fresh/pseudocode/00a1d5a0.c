/* Static decompiler output; not original source. Address 0x00a1d5a0 */

void FUN_00a1d5a0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *in_ECX;
  uint *in_EDX;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *in_EDX;
  uVar7 = in_EDX[1];
  if ((uVar7 < in_ECX[1]) || ((uVar7 == in_ECX[1] && (uVar6 < *in_ECX)))) {
    uVar6 = in_ECX[1];
    uVar7 = in_ECX[2];
    uVar1 = in_ECX[3];
    uVar2 = *in_EDX;
    uVar3 = in_EDX[1];
    uVar4 = in_EDX[2];
    uVar5 = in_EDX[3];
    *in_EDX = *in_ECX;
    in_EDX[1] = uVar6;
    in_EDX[2] = uVar7;
    in_EDX[3] = uVar1;
    *in_ECX = uVar2;
    in_ECX[1] = uVar3;
    in_ECX[2] = uVar4;
    in_ECX[3] = uVar5;
    uVar6 = *in_EDX;
    uVar7 = in_EDX[1];
  }
  if ((param_1[1] <= uVar7) && ((param_1[1] < uVar7 || (*param_1 < uVar6)))) {
    uVar6 = *param_1;
    uVar7 = param_1[1];
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    uVar3 = in_EDX[1];
    uVar4 = in_EDX[2];
    uVar5 = in_EDX[3];
    *param_1 = *in_EDX;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
    *in_EDX = uVar6;
    in_EDX[1] = uVar7;
    in_EDX[2] = uVar1;
    in_EDX[3] = uVar2;
    if ((in_EDX[1] <= in_ECX[1]) && ((in_EDX[1] < in_ECX[1] || (*in_EDX < *in_ECX)))) {
      uVar3 = in_ECX[1];
      uVar4 = in_ECX[2];
      uVar5 = in_ECX[3];
      *in_EDX = *in_ECX;
      in_EDX[1] = uVar3;
      in_EDX[2] = uVar4;
      in_EDX[3] = uVar5;
      *in_ECX = uVar6;
      in_ECX[1] = uVar7;
      in_ECX[2] = uVar1;
      in_ECX[3] = uVar2;
    }
  }
  return;
}

