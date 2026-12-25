/* Static decompiler output; not original source. Address 0x0082eb20 */

void FUN_0082eb20(undefined4 *param_1,code *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  cVar8 = (*param_2)();
  if (cVar8 != '\0') {
    uVar1 = in_ECX[1];
    uVar2 = in_ECX[2];
    uVar3 = in_ECX[3];
    uVar4 = *in_EDX;
    uVar5 = in_EDX[1];
    uVar6 = in_EDX[2];
    uVar7 = in_EDX[3];
    *in_EDX = *in_ECX;
    in_EDX[1] = uVar1;
    in_EDX[2] = uVar2;
    in_EDX[3] = uVar3;
    *in_ECX = uVar4;
    in_ECX[1] = uVar5;
    in_ECX[2] = uVar6;
    in_ECX[3] = uVar7;
  }
  cVar8 = (*param_2)(param_1);
  if (cVar8 != '\0') {
    uVar1 = in_EDX[1];
    uVar2 = in_EDX[2];
    uVar3 = in_EDX[3];
    uVar4 = *param_1;
    uVar5 = param_1[1];
    uVar6 = param_1[2];
    uVar7 = param_1[3];
    *param_1 = *in_EDX;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    *in_EDX = uVar4;
    in_EDX[1] = uVar5;
    in_EDX[2] = uVar6;
    in_EDX[3] = uVar7;
    cVar8 = (*param_2)();
    if (cVar8 != '\0') {
      uVar1 = in_ECX[1];
      uVar2 = in_ECX[2];
      uVar3 = in_ECX[3];
      uVar4 = *in_EDX;
      uVar5 = in_EDX[1];
      uVar6 = in_EDX[2];
      uVar7 = in_EDX[3];
      *in_EDX = *in_ECX;
      in_EDX[1] = uVar1;
      in_EDX[2] = uVar2;
      in_EDX[3] = uVar3;
      *in_ECX = uVar4;
      in_ECX[1] = uVar5;
      in_ECX[2] = uVar6;
      in_ECX[3] = uVar7;
    }
  }
  return;
}

