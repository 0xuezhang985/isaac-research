/* Static decompiler output; not original source. Address 0x00694040 */

int * FUN_00694040(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af9945;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  uVar2 = (param_2 - param_1) / 0x18;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (uVar2 != 0) {
    if (0xaaaaaaa < uVar2) {
      FUN_00415bc0(uVar3);
      pcVar1 = (code *)swi(3);
      piVar5 = (int *)(*pcVar1)();
      return piVar5;
    }
    iVar4 = FUN_0040cf00();
    *in_ECX = iVar4;
    in_ECX[1] = iVar4;
    in_ECX[2] = uVar2 * 0x18 + iVar4;
    local_8 = 1;
    for (; param_1 != param_2; param_1 = param_1 + 0x18) {
      FUN_0040cf50(param_1);
      iVar4 = iVar4 + 0x18;
    }
    in_ECX[1] = iVar4;
  }
  ExceptionList = local_10;
  return in_ECX;
}

