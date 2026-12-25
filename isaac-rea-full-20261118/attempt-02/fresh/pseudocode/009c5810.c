/* Static decompiler output; not original source. Address 0x009c5810 */

void FUN_009c5810(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (param_1 < 0x20000000) {
    uVar4 = FUN_0040cf00();
    FUN_009c5920(*in_ECX,in_ECX[1],uVar4);
    FUN_009c5860(uVar4,iVar1 - iVar2 >> 3,param_1);
    return;
  }
  FUN_0040cee0();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

