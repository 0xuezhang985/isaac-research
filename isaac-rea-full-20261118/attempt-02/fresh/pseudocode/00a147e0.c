/* Static decompiler output; not original source. Address 0x00a147e0 */

undefined1 FUN_00a147e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10d70;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00a178d0(param_3,0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(0,0,uVar2);
    iVar4 = (**(code **)(*piVar3 + 4))();
    iVar5 = FUN_00a0f4e0();
    local_14 = (**(code **)(*piVar3 + 0x14))(iVar5,iVar4,1);
    *(undefined1 *)(iVar4 + iVar5) = 0;
    (**(code **)*piVar3)(1);
    if (iVar5 != 0) {
      piVar3 = (int *)FUN_00a178d0(param_4,0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))(0,0);
        iVar4 = (**(code **)(*piVar3 + 4))();
        iVar6 = FUN_00a0f4e0();
        local_18 = (**(code **)(*piVar3 + 0x14))(iVar6,iVar4,1);
        *(undefined1 *)(iVar4 + iVar6) = 0;
        (**(code **)*piVar3)(1);
        if (iVar6 != 0) {
          local_28 = local_14;
          local_20 = local_18;
          local_2c = iVar5;
          local_24 = iVar6;
          uVar1 = FUN_00a14620(param_1,param_2,&local_2c);
          local_8 = 1;
          FUN_00a648b0(0,0);
          local_8 = 2;
          FUN_00a648b0(0,0);
          ExceptionList = local_10;
          return uVar1;
        }
      }
      local_8 = 0;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
      FUN_00a112c0(8,"Failed to load pixel shader \'%s\'\n",param_4);
      ExceptionList = local_10;
      return 0;
    }
  }
  FUN_00a112c0(8,"Failed to load vertex shader \'%s\'\n",param_3);
  ExceptionList = local_10;
  return 0;
}

