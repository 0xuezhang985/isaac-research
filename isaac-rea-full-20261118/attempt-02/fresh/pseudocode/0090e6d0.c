/* Static decompiler output; not original source. Address 0x0090e6d0 */

undefined4 FUN_0090e6d0(void)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_d0 [168];
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b093d0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  puVar1 = &stack0xfffffffc;
  if ((DAT_00c79a58 != (int *)0x0) &&
     (cVar2 = (**(code **)(*DAT_00c79a58 + 0x10))(DAT_00bf93b4 ^ (uint)&stack0xfffffff0),
     puVar1 = puStack_20, cVar2 != '\0')) {
    ExceptionList = local_1c;
    return 1;
  }
  puStack_20 = puVar1;
  if (*(int *)(in_ECX + 0x58) != -1) {
    ExceptionList = local_1c;
    return 1;
  }
  local_28 = &DAT_bf800000;
  local_24 = &DAT_bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_00908070,in_ECX,&local_28);
  local_14 = 0;
  FUN_009c3c30();
  uVar3 = FUN_009c39e0(local_d0);
  *(undefined4 *)(in_ECX + 0x58) = uVar3;
  FUN_00420710();
  ExceptionList = local_1c;
  return 0;
}

