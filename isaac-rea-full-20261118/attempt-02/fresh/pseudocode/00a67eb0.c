/* Static decompiler output; not original source. Address 0x00a67eb0 */

void FUN_00a67eb0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iVar6;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (param_1 < 0x2492493) {
    uVar5 = FUN_0040cf00();
    iVar3 = in_ECX[1];
    for (iVar6 = *in_ECX; iVar6 != iVar3; iVar6 = iVar6 + 0x70) {
      FUN_00a10fa0(iVar6);
    }
    FUN_0041fe10(uVar5,(iVar1 - iVar2) / 0x70,param_1);
    return;
  }
  FUN_0040cee0();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

