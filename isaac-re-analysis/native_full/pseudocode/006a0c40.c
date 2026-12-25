/* Static decompiler output; not original source. Address 0x006a0c40 */

int FUN_006a0c40(int param_1)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  int in_ECX;
  int extraout_ECX;
  int in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afa10d;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar2 = &local_10;
  iVar1 = in_ECX;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar2, in_ECX != in_EDX; in_ECX = in_ECX + 0x7c) {
    FUN_0069f990(in_ECX);
    param_1 = param_1 + 0x7c;
    ppvVar2 = ExceptionList;
    iVar1 = extraout_ECX;
  }
  FUN_0069f4e0(iVar1,uVar3);
  ExceptionList = local_10;
  return param_1;
}

