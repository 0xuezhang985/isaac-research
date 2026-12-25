/* Static decompiler output; not original source. Address 0x00954b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00954b40(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_00c7169c;
  puStack_c = &LAB_00b0c0fd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = 0;
  do {
    local_8 = 0xffffffff;
    (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff,uVar3);
    iVar4 = DAT_00c57b24 - _DAT_00c57b20;
    local_8 = 0;
    (**(code **)(PTR_vftable_00c57b2c + 0x10))();
    local_8 = 0xffffffff;
    if ((uint)(iVar4 >> 3) <= uVar5) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_00a20240(&local_18,uVar5);
    local_8 = 1;
    if (local_18 == (int *)0x0) {
      local_8 = 2;
    }
    else {
      iVar4 = (**(code **)(*local_18 + 0x3c))(0);
      if (iVar4 != -1) {
        *(int *)(DAT_00c7169c + 0x4abd4) = local_18[3];
        if (*(int *)(iVar1 + 8) == 2) {
          if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          }
          FUN_007a6450(local_18[3],1);
          DAT_00bf9444 = local_18[3];
        }
        local_8 = 3;
        if (local_14 != (int *)0x0) {
          cVar2 = (**(code **)(*local_14 + 0xc))();
          if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
            (*DAT_00c7e814)(&local_18);
          }
        }
        ExceptionList = local_10;
        return 1;
      }
      local_8 = 4;
    }
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(&local_18);
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}

