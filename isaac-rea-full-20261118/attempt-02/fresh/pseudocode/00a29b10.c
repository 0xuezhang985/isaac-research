/* Static decompiler output; not original source. Address 0x00a29b10 */

undefined1 * FUN_00a29b10(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 auStack_100 [200];
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  uint uStack_28;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  uStack_28 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (DAT_00c79a58 == 0) {
    return auStack_100;
  }
  puStack_2c = (undefined1 *)0x0;
  uStack_30 = param_1;
  puStack_34 = local_1c;
  uStack_38 = 0xa29b62;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00a78770();
  iVar1 = *piVar3;
  local_8 = 0;
  if (local_18 != (int *)0x0) {
    puStack_2c = (undefined1 *)0xa29b7d;
    cVar2 = (**(code **)(*local_18 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      puStack_2c = local_1c;
      uStack_30 = 0xa29b91;
      (*DAT_00c7f070)();
    }
  }
  ExceptionList = local_10;
  return (undefined1 *)(uint)(iVar1 != 0);
}

