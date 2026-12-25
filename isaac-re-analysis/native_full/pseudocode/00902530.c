/* Static decompiler output; not original source. Address 0x00902530 */

undefined4 FUN_00902530(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 local_38 [4];
  int *local_34;
  undefined4 local_30;
  int iStack_2c;
  int local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08420;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar4 = 2;
  if (DAT_00c79a58 == 0) {
    puStack_20 = &stack0xfffffffc;
    FUN_00a2a460(0);
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x374);
    if (iVar1 == 0) {
      iStack_2c = 0;
      local_30 = 0;
    }
    else {
      local_30 = *(undefined4 *)(iVar1 + 8);
      iStack_2c = *(undefined4 *)(iVar1 + 0xc);
    }
    FUN_00a790b0(&local_28,&local_30);
  }
  iStack_2c = local_28;
  local_14 = 0;
  if (((local_24 != (int *)0x0) && (cVar2 = (**(code **)(*local_24 + 0xc))(uVar3), cVar2 != '\0'))
     && (DAT_00c7f4bc != (code *)0x0)) {
    (*DAT_00c7f4bc)(&local_28);
  }
  local_14 = 0xffffffff;
  if (iStack_2c != 0) {
    FUN_00a29fd0(local_38,in_ECX + 0x370);
    uVar5 = FUN_00a58670();
    local_24 = (int *)uVar5;
    _local_30 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),local_30);
    local_14 = 1;
    if (local_34 != (int *)0x0) {
      cVar2 = (**(code **)(*local_34 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
        (*DAT_00c7f4bc)(local_38);
      }
      uVar5 = CONCAT44(iStack_2c,local_24);
    }
    if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
      if ((uint)uVar5 < 0x40) {
        uVar4 = 0;
      }
      else if ((uint)uVar5 < 0x80) {
        uVar4 = 1;
      }
    }
    if (0x39 < *(int *)(in_ECX + 0x3c4)) {
      ExceptionList = local_1c;
      return uVar4;
    }
  }
  ExceptionList = local_1c;
  return 2;
}

