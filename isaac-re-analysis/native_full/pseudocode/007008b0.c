/* Static decompiler output; not original source. Address 0x007008b0 */

void FUN_007008b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (param_1[0xef] == 0) {
    (**(code **)(*param_1 + 0x28))();
    return;
  }
  uStack_18 = 0;
  if (param_1[10] == 4) {
    local_20._0_4_ = param_1[0x10e];
    local_20._4_4_ = param_1[0x10f];
    iVar3 = param_1[0x110];
    iVar4 = param_1[0x111];
  }
  else {
    local_20._0_4_ = 0;
    local_20._4_4_ = 0;
    uStack_18._0_4_ = 0;
    uStack_18._4_4_ = 0;
    iVar3 = (int)uStack_18;
    iVar4 = uStack_18._4_4_;
  }
  iVar1 = local_20._4_4_;
  iVar2 = (int)local_20;
  local_20 = *(undefined8 *)(param_1 + 0xcf);
  FUN_006ff2a0(&local_20,param_1[0xe2],param_1[0x11e],(param_1[0x5a] & 0x400000U) != 0,param_1[0xef]
               ,iVar2,iVar1,iVar3,iVar4,param_1[0x10c],param_1[0x10d],(param_1[0x5b] & 0x400U) != 0)
  ;
  return;
}

