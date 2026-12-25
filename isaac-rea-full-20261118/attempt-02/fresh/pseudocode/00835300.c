/* Static decompiler output; not original source. Address 0x00835300 */

void FUN_00835300(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b022bd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = *in_ECX;
  uVar3 = (param_2 - param_1) / 0xc;
  iVar1 = in_ECX[1];
  uVar5 = (iVar1 - iVar6) / 0xc;
  if (uVar3 <= uVar5) {
    FUN_00835580(iVar6,uVar4);
    iVar1 = in_ECX[1];
    iVar6 = iVar6 + uVar3 * 0xc;
    for (iVar7 = iVar6; iVar7 != iVar1; iVar7 = iVar7 + 0xc) {
      FUN_0069dac0();
    }
    in_ECX[1] = iVar6;
    ExceptionList = local_10;
    return;
  }
  uVar8 = (in_ECX[2] - iVar6) / 0xc;
  if (uVar3 <= uVar8) {
LAB_00835437:
    param_1 = param_1 + uVar5 * 0xc;
    FUN_00835580(iVar6,uVar4);
    iVar6 = in_ECX[1];
    local_8 = 0;
    for (; param_1 != param_2; param_1 = param_1 + 0xc) {
      FUN_008350d0(param_1);
      iVar6 = iVar6 + 0xc;
    }
    in_ECX[1] = iVar6;
    ExceptionList = local_10;
    return;
  }
  if (uVar3 < 0x15555556) {
    if (0x15555555 - (uVar8 >> 1) < uVar8) {
      uVar8 = 0x15555555;
    }
    else {
      uVar8 = uVar8 + (uVar8 >> 1);
      if (uVar8 < uVar3) {
        uVar8 = uVar3;
      }
    }
    if (iVar6 != 0) {
      if (iVar6 != iVar1) {
        do {
          FUN_0069dac0();
          iVar6 = iVar6 + 0xc;
        } while (iVar6 != iVar1);
        iVar6 = *in_ECX;
      }
      deallocate(iVar6,(in_ECX[2] - iVar6) / 0xc);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (uVar8 < 0x15555556) {
      iVar6 = FUN_0040cf00();
      *in_ECX = iVar6;
      in_ECX[1] = iVar6;
      in_ECX[2] = uVar8 * 0xc + iVar6;
      uVar5 = 0;
      goto LAB_00835437;
    }
  }
  else {
    FUN_00415bc0();
  }
  FUN_0040cee0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

