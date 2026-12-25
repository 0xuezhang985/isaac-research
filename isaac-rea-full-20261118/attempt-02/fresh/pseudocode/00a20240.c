/* Static decompiler output; not original source. Address 0x00a20240 */

undefined4 FUN_00a20240(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined1 local_28 [4];
  int *local_24;
  undefined1 local_20 [4];
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11518;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x14);
  local_14 = 0;
  local_18 = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_8 = 1;
  iVar2 = *(int *)(in_ECX + 8);
  if (param_2 < (uint)(*(int *)(in_ECX + 0xc) - iVar2 >> 3)) {
    uVar4 = FUN_00902d60(iVar2 + param_2 * 8);
    local_8 = CONCAT31(local_8._1_3_,2);
    uVar5 = 1;
  }
  else {
    uVar4 = FUN_00902cb0(iVar2);
    local_8 = 3;
    uVar5 = 2;
  }
  local_14 = uVar5;
  FUN_00902d60(uVar4);
  uVar6 = uVar5 | 4;
  local_14 = uVar6;
  if ((uVar5 & 2) != 0) {
    uVar6 = uVar5 & 0xfffffffd | 4;
    local_8 = 4;
    local_14 = uVar6;
    if (local_1c != (int *)0x0) {
      cVar3 = (**(code **)(*local_1c + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(local_20);
      }
    }
  }
  if ((uVar6 & 1) != 0) {
    local_14 = uVar6 & 0xfffffffe;
    local_8 = 5;
    if (local_24 != (int *)0x0) {
      cVar3 = (**(code **)(*local_24 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(local_28);
      }
    }
  }
  local_8 = 6;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return param_1;
}

