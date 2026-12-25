/* Static decompiler output; not original source. Address 0x007e2a30 */

int FUN_007e2a30(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int extraout_ECX;
  int iVar5;
  int extraout_ECX_00;
  int iVar6;
  int iVar7;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0090d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar7 = (in_ECX[1] - *in_ECX) / 0x34;
  if (iVar7 != 0x4ec4ec4) {
    uVar3 = iVar7 + 1;
    uVar1 = (in_ECX[2] - *in_ECX) / 0x34;
    if (0x4ec4ec4 - (uVar1 >> 1) < uVar1) {
      local_1c = 0x4ec4ec4;
    }
    else {
      uVar1 = (uVar1 >> 1) + uVar1;
      local_1c = uVar3;
      if (uVar3 <= uVar1) {
        local_1c = uVar1;
      }
      if (0x4ec4ec4 < local_1c) goto LAB_007e2bea;
    }
    iVar4 = FUN_0040cf00();
    local_8 = 0;
    iVar6 = ((param_1 - iVar5) / 0x34) * 0x34 + iVar4;
    FUN_0040cf50(param_2);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0040cf50(param_2 + 0x18);
    *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    iVar7 = in_ECX[1];
    iVar5 = *in_ECX;
    if (param_1 == iVar7) {
      while (iVar5 != iVar7) {
        FUN_007e2870(iVar5);
        iVar5 = extraout_ECX + 0x34;
      }
    }
    else {
      if (iVar5 != param_1) {
        do {
          FUN_007e2870(iVar5);
          iVar5 = extraout_ECX_00 + 0x34;
        } while (iVar5 != param_1);
        iVar7 = in_ECX[1];
      }
      for (; param_1 != iVar7; param_1 = param_1 + 0x34) {
        FUN_007e2870(param_1);
      }
    }
    FUN_007e2e40(iVar4,uVar3,local_1c);
    ExceptionList = local_10;
    return iVar6;
  }
  FUN_00415bc0();
LAB_007e2bea:
  FUN_0040cee0();
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}

