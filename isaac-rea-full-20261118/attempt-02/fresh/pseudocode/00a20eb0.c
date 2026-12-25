/* Static decompiler output; not original source. Address 0x00a20eb0 */

void FUN_00a20eb0(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1168d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != 0) {
    pcVar1 = *(code **)(*in_ECX + 0x7c);
    FUN_00902d60(&param_1);
    (*pcVar1)();
    pcVar1 = *(code **)(*in_ECX + 0x80);
    FUN_00902d60(&param_1);
    (*pcVar1)();
    piVar3 = (int *)in_ECX[2];
    do {
      piVar4 = piVar3;
      if (piVar4 == (int *)in_ECX[3]) goto LAB_00a20f6f;
      piVar3 = piVar4 + 2;
    } while (*piVar4 != param_1);
    FUN_00a21570(piVar4);
    iVar2 = in_ECX[3];
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = *(int **)(iVar2 + -4);
    if (((piVar3 != (int *)0x0) && (cVar5 = (**(code **)(*piVar3 + 0xc))(), cVar5 != '\0')) &&
       (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(iVar2 + -8);
    }
    in_ECX[3] = in_ECX[3] + -8;
  }
LAB_00a20f6f:
  local_8 = 2;
  if (((param_2 != (int *)0x0) && (cVar5 = (**(code **)(*param_2 + 0xc))(uVar6), cVar5 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&param_1);
  }
  ExceptionList = local_10;
  return;
}

