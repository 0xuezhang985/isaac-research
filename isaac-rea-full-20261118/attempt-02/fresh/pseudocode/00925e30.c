/* Static decompiler output; not original source. Address 0x00925e30 */

bool FUN_00925e30(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00a178d0(param_1,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(0,0,uVar1);
    uVar3 = (**(code **)(*piVar2 + 4))();
    iVar4 = FUN_00a0f4e0();
    uVar3 = (**(code **)(*piVar2 + 0x14))(iVar4,uVar3,1);
    (**(code **)*piVar2)(1);
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_00a25090(param_2,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x1c))(iVar4,1,uVar3);
        (**(code **)*piVar2)(1);
      }
      local_8 = 0;
      FUN_00a648b0(0,0);
      ExceptionList = local_10;
      return piVar2 != (int *)0x0;
    }
  }
  ExceptionList = local_10;
  return false;
}

