/* Static decompiler output; not original source. Address 0x00a239e0 */

undefined4 FUN_00a239e0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 local_24 [4];
  int *local_20;
  undefined1 local_1c [4];
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11a30;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar3 = FUN_00a23d40(in_ECX);
    local_8 = 2;
    uVar4 = 2;
  }
  else {
    uVar3 = FUN_00a23df0(*(int *)(in_ECX + 4) + 0x20);
    local_8 = 1;
    uVar4 = 1;
  }
  local_14 = uVar4;
  FUN_00a23df0(uVar3);
  uVar5 = uVar4 | 4;
  if ((uVar4 & 2) != 0) {
    uVar5 = uVar4 & 0xfffffffd | 4;
    local_8 = 3;
    if (local_18 != (int *)0x0) {
      local_14 = uVar5;
      cVar1 = (**(code **)(*local_18 + 0xc))(uVar2);
      if ((cVar1 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
        (*DAT_00c7f608)(local_1c);
      }
    }
  }
  if ((uVar5 & 1) != 0) {
    local_14 = uVar5 & 0xfffffffe;
    local_8 = 4;
    if (local_20 != (int *)0x0) {
      cVar1 = (**(code **)(*local_20 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
        (*DAT_00c7f608)(local_24);
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}

