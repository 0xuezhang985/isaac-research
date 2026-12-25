/* Static decompiler output; not original source. Address 0x00a67f40 */

void FUN_00a67f40(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (param_1 < 0x71c71c8) {
    uVar4 = FUN_0040cf00();
    FUN_004200a0(uVar4,extraout_ECX);
    FID_conflict__Change_array(uVar4,(iVar1 - iVar2) / 0x24,param_1);
    return;
  }
  FUN_0040cee0();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

