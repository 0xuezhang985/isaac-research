/* Static decompiler output; not original source. Address 0x0092ee40 */

void FUN_0092ee40(undefined4 param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0acc0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (in_ECX[1] - *in_ECX) / 0x1b8;
  uVar4 = (in_ECX[2] - *in_ECX) / 0x1b8;
  if (0x94f209 - (uVar4 >> 1) < uVar4) {
    uVar4 = 0x94f209;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    if (uVar4 < 0x443) {
      uVar4 = 0x443;
    }
    else if (0x94f209 < uVar4) {
      FUN_0040cee0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  iVar3 = FUN_0040cf00();
  local_8 = 0;
  FUN_0092edc0(iVar2 * 0x1b8 + iVar3,0x443 - iVar2,*param_2);
  FUN_0092ec30(*in_ECX,in_ECX[1],iVar3);
  FUN_0092eba0(iVar3,0x443,uVar4);
  ExceptionList = local_10;
  return;
}

