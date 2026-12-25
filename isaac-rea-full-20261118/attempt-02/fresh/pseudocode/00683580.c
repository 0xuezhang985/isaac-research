/* Static decompiler output; not original source. Address 0x00683580 */

/* WARNING: Removing unreachable block (ram,0x00683611) */
/* WARNING: Removing unreachable block (ram,0x00683618) */
/* WARNING: Removing unreachable block (ram,0x0068361d) */
/* WARNING: Removing unreachable block (ram,0x00683635) */

undefined4 FUN_00683580(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3860;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*in_EDX + 4))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  param_2 = (iVar1 - param_1) - param_2;
  (**(code **)(*in_EDX + 0xc))(param_1,0);
  uVar2 = FUN_00a648b0(param_2,0);
  (**(code **)(*in_EDX + 0x14))(uVar2,1,param_2);
  FUN_00683410(uVar2,param_2);
  local_8 = 0;
  FUN_00a648b0(0,0);
  ExceptionList = local_10;
  return 0xfedcba76;
}

