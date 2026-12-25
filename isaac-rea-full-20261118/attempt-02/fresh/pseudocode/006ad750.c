/* Static decompiler output; not original source. Address 0x006ad750 */

void FUN_006ad750(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int *in_ECX;
  int extraout_EDX;
  char in_stack_0000003c;
  
  cVar3 = FUN_006acd10(param_1);
  if (cVar3 == '\0') {
    FUN_006ad350(param_2,param_1);
    cVar4 = FUN_006a8db0();
    cVar3 = in_stack_0000003c;
    if (cVar4 != '\0') {
      piVar2 = (int *)in_ECX[0xef];
      while (piVar1 = piVar2, piVar1 != (int *)0x0) {
        in_ECX = piVar1;
        piVar2 = (int *)piVar1[0xef];
      }
    }
    if (extraout_EDX < 1) {
      if (extraout_EDX < 0) {
        if ((in_ECX[0x5a] & 1U) == 0) {
          in_ECX[0x88] = 2;
          in_ECX[0x5a] = in_ECX[0x5a] | 0x80;
          in_ECX[0x5b] = in_ECX[0x5b];
        }
      }
    }
    else if (((in_ECX[0x5a] & 1U) == 0) && ((in_ECX[0x8e] < 1 || (in_stack_0000003c != '\0')))) {
      in_ECX[0x88] = in_ECX[0x88] + extraout_EDX;
      in_ECX[0x5a] = in_ECX[0x5a] | 0x80;
      in_ECX[0x5b] = in_ECX[0x5b];
      (**(code **)(*in_ECX + 0x3c))(&stack0x00000010,extraout_EDX,0xff,0,1);
      if ((cVar3 == '\0') && (cVar3 = FUN_006ae7a0(), cVar3 != '\0')) {
        in_ECX[0x8e] = 0xf0;
      }
    }
    in_ECX[0xeb] = param_3;
    FUN_006a8a20();
  }
  return;
}

