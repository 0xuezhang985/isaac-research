/* Static decompiler output; not original source. Address 0x006ae280 */

void FUN_006ae280(int param_1,undefined4 param_2,float param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int extraout_EDX;
  float fVar5;
  
  cVar3 = FUN_006acd10(param_1);
  if (cVar3 != '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x28) == 1) {
    cVar3 = FUN_007706e0(0x278,0);
    if (cVar3 != '\0') {
      return;
    }
    cVar3 = FUN_009305f0(0x278);
    if (cVar3 != '\0') {
      return;
    }
  }
  FUN_006ad350(param_2,param_1);
  if (param_3 <= 0.0) {
    if ((*(int *)(in_ECX + 0x28) != 1) && (iVar1 = *(int *)(param_1 + 0x24), iVar1 != 0)) {
      for (iVar4 = *(int *)(iVar1 + 0x3c8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x3c8)) {
        iVar1 = iVar4;
      }
      if (*(int *)(iVar1 + 0x28) == 1) {
        param_3 = *(float *)(iVar1 + 0x157c);
        goto LAB_006ae326;
      }
    }
    param_3 = 2.0;
  }
LAB_006ae326:
  cVar3 = FUN_006a8db0();
  if (cVar3 != '\0') {
    iVar1 = *(int *)(in_ECX + 0x3bc);
    while (iVar4 = iVar1, iVar4 != 0) {
      in_ECX = iVar4;
      iVar1 = *(int *)(iVar4 + 0x3bc);
    }
  }
  if (((extraout_EDX != 0) && (uVar2 = *(uint *)(in_ECX + 0x168), (uVar2 & 1) == 0)) &&
     ((*(int *)(in_ECX + 0x238) < 1 || (param_4 != '\0')))) {
    iVar1 = *(int *)(in_ECX + 0x234);
    if (extraout_EDX < 1) {
      iVar4 = iVar1;
      if (iVar1 < -extraout_EDX) {
        iVar4 = -extraout_EDX;
      }
    }
    else {
      iVar4 = 0xa0;
      if (iVar1 + extraout_EDX < 0xa0) {
        iVar4 = iVar1 + extraout_EDX;
      }
    }
    *(int *)(in_ECX + 0x234) = iVar4;
    if ((uVar2 & 0x1000) == 0) {
      *(undefined4 *)(in_ECX + 0x2e4) = 0;
    }
    fVar5 = *(float *)(in_ECX + 0x324);
    if (fVar5 <= param_3) {
      fVar5 = param_3;
    }
    *(float *)(in_ECX + 0x324) = fVar5;
    *(uint *)(in_ECX + 0x168) = uVar2 | 0x1000;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    if ((param_4 == '\0') && (cVar3 = FUN_006ae7a0(), cVar3 != '\0')) {
      *(undefined4 *)(in_ECX + 0x238) = 0xf0;
    }
    FUN_006a8a20();
  }
  return;
}

