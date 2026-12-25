/* Static decompiler output; not original source. Address 0x007dec60 */

void FUN_007dec60(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *in_ECX;
  int extraout_EDX;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00740;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 < 0x2222223) {
    iVar2 = in_ECX[1];
    iVar3 = *in_ECX;
    uVar1 = (in_ECX[2] - *in_ECX) / 0x78;
    if (0x2222222 - (uVar1 >> 1) < uVar1) {
      uVar6 = 0x2222222;
    }
    else {
      uVar1 = (uVar1 >> 1) + uVar1;
      uVar6 = param_1;
      if ((param_1 <= uVar1) && (uVar6 = uVar1, 0x2222222 < uVar1)) goto LAB_007ded97;
    }
    uVar5 = FUN_0040cf00();
    local_8 = 0;
    if (param_1 != (iVar2 - iVar3) / 0x78) {
      do {
        FUN_004d3080();
      } while (extraout_EDX != 1);
    }
    FUN_004d73e0(*in_ECX,in_ECX[1],uVar5);
    FUN_004d7340(uVar5,param_1,uVar6);
    ExceptionList = local_10;
    return;
  }
  FUN_00415bc0();
LAB_007ded97:
  FUN_0040cee0();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

