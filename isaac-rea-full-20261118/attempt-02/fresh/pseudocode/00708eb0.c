/* Static decompiler output; not original source. Address 0x00708eb0 */

void FUN_00708eb0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc55d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (param_1 < 0x2222223) {
    uVar4 = FUN_0040cf00();
    iVar3 = in_ECX[1];
    iVar5 = *in_ECX;
    local_8 = 1;
    for (; iVar5 != iVar3; iVar5 = iVar5 + 0x78) {
      FUN_004d3130(iVar5);
    }
    FUN_004d7340(uVar4,(iVar1 - iVar2) / 0x78,param_1);
    ExceptionList = local_10;
    return;
  }
  FUN_0040cee0();
  FUN_004d7450(local_18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

