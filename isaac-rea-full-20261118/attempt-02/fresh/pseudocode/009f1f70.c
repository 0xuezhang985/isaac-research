/* Static decompiler output; not original source. Address 0x009f1f70 */

int FUN_009f1f70(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_28;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10070;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *in_ECX;
  iVar1 = in_ECX[1] - iVar6 >> 6;
  uVar5 = param_1 - iVar6;
  if (iVar1 == 0x3ffffff) {
    FUN_00415bc0();
LAB_009f20c2:
    FUN_0040cee0();
    FUN_009f1d20(param_2,local_28);
    FUN_009f1d50(param_1,local_20);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  uVar2 = iVar1 + 1;
  uVar4 = in_ECX[2] - iVar6 >> 6;
  if (0x3ffffff - (uVar4 >> 1) < uVar4) {
    local_20 = 0x3ffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    local_20 = uVar2;
    if (uVar2 <= uVar4) {
      local_20 = uVar4;
    }
    if (0x3ffffff < local_20) goto LAB_009f20c2;
  }
  iVar3 = FUN_0040cf00();
  local_8 = 0;
  FUN_009f1ef0(param_2);
  iVar1 = in_ECX[1];
  iVar6 = *in_ECX;
  if (param_1 == iVar1) {
    FUN_009f2350(iVar6,iVar1,iVar3);
  }
  else {
    if (iVar6 != param_1) {
      do {
        FUN_009f1ef0(iVar6);
        iVar6 = iVar6 + 0x40;
      } while (iVar6 != param_1);
      iVar1 = in_ECX[1];
    }
    for (; param_1 != iVar1; param_1 = param_1 + 0x40) {
      FUN_009f1ef0(param_1);
    }
  }
  FUN_009f22d0(iVar3,uVar2,local_20);
  ExceptionList = local_10;
  return (uVar5 & 0xffffffc0) + iVar3;
}

