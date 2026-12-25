/* Static decompiler output; not original source. Address 0x00a26a30 */

undefined4 FUN_00a26a30(void)

{
  char *_Str;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  undefined1 uStack00000007;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Str = (char *)FUN_00a5a7a0(1,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  pcVar1 = strchr(_Str,0x2f);
  if (pcVar1 == (char *)0x0) {
    uVar2 = *in_ECX;
    pcVar3 = _Str;
  }
  else {
    *pcVar1 = '\0';
    uVar2 = *in_ECX;
    pcVar3 = pcVar1 + 1;
    if (_Str != (char *)0x0) {
      uStack00000007 = 0;
      uVar2 = FUN_00a26af0(_Str,uVar2,pcVar1 + 1,&stack0x00000007);
      goto LAB_00a26ab7;
    }
  }
  uStack00000007 = 0;
  uVar2 = FUN_00a26af0(in_ECX[5],uVar2,pcVar3,&stack0x00000007);
  if (_Str == (char *)0x0) {
    ExceptionList = local_10;
    return uVar2;
  }
LAB_00a26ab7:
  local_8 = 0;
  FUN_00a648b0(0,0);
  ExceptionList = local_10;
  return uVar2;
}

