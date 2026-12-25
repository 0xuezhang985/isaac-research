/* Static decompiler output; not original source. Address 0x00a11780 */

undefined4 FUN_00a11780(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_20 [4];
  int *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b109a6;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    FUN_0040c4a0(0);
    local_8 = 1;
    (**(code **)(DAT_00c37990 + 0xc))(0xffffffff,uVar2);
    iVar3 = FUN_00a5a7a0(0,0);
    param_2 = (char *)FUN_00a159d0();
    FUN_00a12280(&local_14,&param_2);
    if (iVar3 != 0) {
      local_8._0_1_ = 2;
      FUN_00a648b0(0,0);
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    if (local_14 != DAT_00c37988) {
      FUN_0040c3b0(local_14 + 0x14);
    }
    (**(code **)(DAT_00c37990 + 0x10))();
    FUN_0040c550(local_20);
    local_18 = 1;
    local_8 = 3;
    if (local_1c != (int *)0x0) {
      cVar1 = (**(code **)(*local_1c + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_20);
      }
    }
    ExceptionList = local_10;
    return param_1;
  }
  FUN_0040c4a0(0);
  ExceptionList = local_10;
  return param_1;
}

