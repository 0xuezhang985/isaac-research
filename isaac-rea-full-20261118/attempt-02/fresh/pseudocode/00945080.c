/* Static decompiler output; not original source. Address 0x00945080 */

void FUN_00945080(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *_Dst;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b0b536;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Dst = (undefined4 *)FUN_00a0f4e0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  puVar1 = _Dst;
  iVar2 = param_1;
  if (_Dst == (undefined4 *)0x0) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 2;
    }
  }
  *in_ECX = _Dst;
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  memset(_Dst,0,param_1 * 8);
  ExceptionList = local_10;
  return;
}

