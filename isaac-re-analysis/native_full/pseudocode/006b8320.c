/* Static decompiler output; not original source. Address 0x006b8320 */

int FUN_006b8320(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afa49e;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00417540(in_ECX + 0x80,*(undefined4 *)(param_2 + 0xc));
  local_8 = 0;
  uVar2 = *(uint *)(param_2 + 0xc);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_00a112c0(0x10,"EL: not enough space for copy\n",uVar1);
    uVar2 = *(uint *)(param_2 + 0xc);
  }
  memcpy(*(void **)(param_1 + 4),*(void **)(param_2 + 4),uVar2 << 2);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  ExceptionList = local_10;
  return param_1;
}

