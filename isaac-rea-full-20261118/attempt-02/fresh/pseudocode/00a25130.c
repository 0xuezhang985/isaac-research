/* Static decompiler output; not original source. Address 0x00a25130 */

undefined4 FUN_00a25130(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int *local_8;
  
  local_8 = (int *)0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(**(code **)(*in_ECX + 0x14))(param_1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 4))();
    iVar3 = FUN_00a0f4e0();
    (**(code **)(*piVar1 + 0x14))(iVar3,1,uVar2);
    (**(code **)*piVar1)(1);
    piVar1 = (int *)(**(code **)(*in_ECX + 0x18))(param_2,0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(iVar3,1,uVar2);
      (**(code **)*piVar1)(1);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 != 0) {
      local_8 = piVar1;
      FUN_00a648b0(0,0);
    }
  }
  ExceptionList = local_10;
  return 0;
}

