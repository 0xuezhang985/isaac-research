/* Static decompiler output; not original source. Address 0x009f2150 */

int FUN_009f2150(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10090;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = *in_ECX;
  iVar2 = in_ECX[1] - iVar7 >> 6;
  uVar6 = param_1 - iVar7;
  if (iVar2 == 0x3ffffff) {
    FUN_00415bc0();
LAB_009f22c1:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    iVar7 = (*pcVar1)();
    return iVar7;
  }
  uVar3 = iVar2 + 1;
  uVar5 = in_ECX[2] - iVar7 >> 6;
  if (0x3ffffff - (uVar5 >> 1) < uVar5) {
    local_20 = 0x3ffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    local_20 = uVar3;
    if (uVar3 <= uVar5) {
      local_20 = uVar5;
    }
    if (0x3ffffff < local_20) goto LAB_009f22c1;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  FUN_009f20f0(param_2);
  iVar2 = in_ECX[1];
  iVar7 = *in_ECX;
  if (param_1 == iVar2) {
    FUN_009f2350(iVar7,iVar2,iVar4);
  }
  else {
    if (iVar7 != param_1) {
      do {
        FUN_009f1ef0(iVar7);
        iVar7 = iVar7 + 0x40;
      } while (iVar7 != param_1);
      iVar2 = in_ECX[1];
    }
    for (; param_1 != iVar2; param_1 = param_1 + 0x40) {
      FUN_009f1ef0(param_1);
    }
  }
  FUN_009f22d0(iVar4,uVar3,local_20);
  ExceptionList = local_10;
  return (uVar6 & 0xffffffc0) + iVar4;
}

