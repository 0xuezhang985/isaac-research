/* Static decompiler output; not original source. Address 0x0043edf0 */

void FUN_0043edf0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af233d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = param_1;
  local_8 = 0;
  in_ECX[1] = 0;
  iVar2 = FUN_00a0f4c0(0x18,uVar1);
  in_ECX[1] = iVar2;
  *(undefined4 *)(iVar2 + 0x10) = *param_3;
  *(undefined4 *)(iVar2 + 0x14) = param_3[1];
  *(undefined4 *)in_ECX[1] = param_2;
  *(undefined4 *)(in_ECX[1] + 4) = param_2;
  *(undefined4 *)(in_ECX[1] + 8) = param_2;
  *(undefined1 *)(in_ECX[1] + 0xc) = 0;
  *(undefined1 *)(in_ECX[1] + 0xd) = 0;
  ExceptionList = local_10;
  return;
}

