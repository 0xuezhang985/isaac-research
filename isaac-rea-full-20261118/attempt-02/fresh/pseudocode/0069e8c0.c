/* Static decompiler output; not original source. Address 0x0069e8c0 */

int FUN_0069e8c0(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  code *pcVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  undefined *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af9f00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *in_ECX;
  puVar3 = (undefined *)((in_ECX[1] - iVar6) / 0x148);
  if (puVar3 == &DAT_00c7ce0c) {
    FUN_00415bc0();
LAB_0069ea1f:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar6 = (*pcVar2)();
    return iVar6;
  }
  uVar4 = (in_ECX[2] - iVar6) / 0x148;
  if ((int)&DAT_00c7ce0c - (uVar4 >> 1) < uVar4) {
    puVar7 = &DAT_00c7ce0c;
  }
  else {
    puVar1 = (undefined *)((uVar4 >> 1) + uVar4);
    puVar7 = puVar3 + 1;
    if (puVar3 + 1 <= puVar1) {
      puVar7 = puVar1;
    }
    if (&DAT_00c7ce0c < puVar7) goto LAB_0069ea1f;
  }
  iVar5 = FUN_0040cf00();
  local_8 = 0;
  iVar6 = ((param_1 - iVar6) / 0x148) * 0x148 + iVar5;
  FUN_0069e6c0(param_2);
  if (param_1 == in_ECX[1]) {
    FUN_0069fb60(*in_ECX,in_ECX[1],iVar5);
  }
  else {
    FUN_0069fb90(*in_ECX,param_1,iVar5);
    FUN_0069fb90(param_1,in_ECX[1],iVar6 + 0x148);
  }
  FUN_0069fac0(iVar5,puVar3 + 1,puVar7);
  ExceptionList = local_10;
  return iVar6;
}

