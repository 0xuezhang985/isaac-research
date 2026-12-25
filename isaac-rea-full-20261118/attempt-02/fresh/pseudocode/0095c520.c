/* Static decompiler output; not original source. Address 0x0095c520 */

void FUN_0095c520(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c5dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = in_ECX[1];
  iVar1 = *in_ECX;
  uVar4 = (in_ECX[2] - iVar1) / 0xa4;
  if (0x18f9c18 - (uVar4 >> 1) < uVar4) {
    uVar4 = 0x18f9c18;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    if (uVar4 < 0x2e) {
      uVar4 = 0x2e;
    }
    else if (0x18f9c18 < uVar4) {
      FUN_0040cee0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar3 = FUN_0040cf00();
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  for (iVar5 = 0x2e - (iVar5 - iVar1) / 0xa4; iVar5 != 0; iVar5 = iVar5 + -1) {
    FUN_00424310();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0095c3b0(*in_ECX,in_ECX[1],uVar3);
  FUN_0095c310(uVar3,0x2e,uVar4);
  ExceptionList = local_10;
  return;
}

