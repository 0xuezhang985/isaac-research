/* Static decompiler output; not original source. Address 0x007e8950 */

int FUN_007e8950(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00b80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar3 = (in_ECX[1] - iVar5) / 0x14;
  if (iVar3 == 0xccccccc) {
    FUN_00415bc0();
LAB_007e8aae:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = (in_ECX[2] - iVar5) / 0x14;
  if (0xccccccc - (uVar1 >> 1) < uVar1) {
    uVar6 = 0xccccccc;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar6 = uVar1;
    }
    if (0xccccccc < uVar6) goto LAB_007e8aae;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = iVar4 + ((param_1 - iVar5) / 0x14) * 0x14;
  FUN_007e48b0(param_2);
  iVar8 = *in_ECX;
  iVar7 = iVar4;
  if (param_1 != in_ECX[1]) {
    FUN_007e8c90(iVar4,iVar8);
    iVar7 = iVar5 + 0x14;
  }
  FUN_007e8c90(iVar7,iVar8);
  FUN_007e8ac0(iVar4,iVar3 + 1,uVar6);
  ExceptionList = local_10;
  return iVar5;
}

