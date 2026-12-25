/* Static decompiler output; not original source. Address 0x009e90c0 */

void FUN_009e90c0(int param_1)

{
  int iVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  code *pcVar2;
  undefined1 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0fb00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 0x48);
  puVar3 = (undefined1 *)(iVar1 + 0x50);
  if (0xf < *(uint *)(iVar1 + 100)) {
    puVar3 = *(undefined1 **)(iVar1 + 0x50);
  }
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *puVar3 = 0;
  this = *(basic_ostream<char,std::char_traits<char>_> **)(param_1 + 0x5c);
  local_8 = 0;
  std::basic_ostream<char,std::char_traits<char>_>::flush(this);
  if (*(int *)(this + *(int *)(*(int *)this + 4) + 0xc) != 0) {
    FUN_0040ccd0("ostream::flush() failed",0x17);
    FUN_009e9153();
    return;
  }
  local_8 = 0xffffffff;
  if (*(int *)(iVar1 + 0x60) == 0) {
    FUN_009e917a();
    return;
  }
  FUN_009e6e80();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

