/* Static decompiler output; not original source. Address 0x006b79d0 */

void FUN_006b79d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *in_ECX;
  int iVar5;
  int extraout_EDX;
  
  cVar4 = FUN_006acd10(param_1);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*in_ECX + 0x4c))(), cVar4 == '\0')) {
    FUN_006ad350(param_2,param_1);
    cVar4 = FUN_006a8db0();
    if (cVar4 != '\0') {
      piVar3 = (int *)in_ECX[0xef];
      while (piVar2 = piVar3, piVar2 != (int *)0x0) {
        in_ECX = piVar2;
        piVar3 = (int *)piVar2[0xef];
      }
    }
    iVar1 = in_ECX[0xc0];
    if (extraout_EDX < 1) {
      iVar5 = iVar1;
      if (iVar1 < -extraout_EDX) {
        iVar5 = -extraout_EDX;
      }
    }
    else {
      iVar5 = 300;
      if (iVar1 + extraout_EDX < 300) {
        iVar5 = iVar1 + extraout_EDX;
      }
    }
    in_ECX[0xc0] = iVar5;
    in_ECX[0x5b] = in_ECX[0x5b] | 0x40000;
    in_ECX[0x5a] = in_ECX[0x5a];
    FUN_006a8a20();
  }
  return;
}

