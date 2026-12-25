/* Static decompiler output; not original source. Address 0x009e91a0 */

void FUN_009e91a0(int param_1,char *param_2)

{
  int iVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  code *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0fb20;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 0x48);
  puVar4 = (undefined1 *)(iVar1 + 0x50);
  if (0xf < *(uint *)(iVar1 + 100)) {
    puVar4 = *(undefined1 **)(iVar1 + 0x50);
  }
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *puVar4 = 0;
  this = *(basic_ostream<char,std::char_traits<char>_> **)(param_1 + 0x5c);
  local_8 = 0;
  std::basic_ostream<char,std::char_traits<char>_>::write(this,param_2,(ulonglong)uVar3 << 0x20);
  if (*(int *)(this + *(int *)(*(int *)this + 4) + 0xc) != 0) {
    FUN_0040ccd0("ostream::write() failed",0x17);
    FUN_009e923b();
    return;
  }
  local_8 = 0xffffffff;
  if (*(int *)(iVar1 + 0x60) == 0) {
    FUN_009e9262();
    return;
  }
  FUN_009e6e80();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

