/* Static decompiler output; not original source. Address 0x00a7cc60 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a7cc60(undefined4 param_1)

{
  size_t _Size;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *_Src;
  int *in_ECX;
  void *_Dst;
  size_t sStack_206bc;
  undefined1 auStack_206b8 [12];
  int iStack_206ac;
  int iStack_206a8;
  int iStack_206a4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1451d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  memset(auStack_206b8,0,0x2069c);
  local_8 = 0;
  FUN_00a7a510(param_1);
  local_8 = 1;
  sStack_206bc = FUN_00a0f4c0(8,uVar1);
  local_8._0_1_ = 2;
  if (sStack_206bc == 0) {
    uVar2 = 0;
  }
  else if (iStack_206a4 < iStack_206a8) {
    uVar2 = FUN_00a9f760(0);
  }
  else {
    iVar3 = 0;
    if (iStack_206a8 < 1) {
      iVar3 = iStack_206a8;
    }
    uVar2 = FUN_00a9f760((iStack_206a4 - iVar3) * iStack_206ac * 4);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00a7b940(uVar2);
  sStack_206bc = 0;
  _Dst = *(void **)in_ECX[0x11];
  _Src = (void *)FUN_00a7ab90(&sStack_206bc);
  _Size = sStack_206bc;
  while ((sStack_206bc = _Size, _Src != (void *)0x0 && (_Size != 0))) {
    memcpy(_Dst,_Src,_Size);
    _Dst = (void *)((int)_Dst + _Size);
    _Src = (void *)FUN_00a7ab90(&sStack_206bc);
    _Size = sStack_206bc;
  }
  *(undefined1 *)(in_ECX + 2) = 1;
  (**(code **)(*in_ECX + 4))(*(undefined4 *)in_ECX[0x11],((undefined4 *)in_ECX[0x11])[1]);
  FUN_00a7aa70();
  ExceptionList = local_10;
  return 1;
}

