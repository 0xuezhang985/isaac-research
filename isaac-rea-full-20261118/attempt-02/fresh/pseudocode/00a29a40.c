/* Static decompiler output; not original source. Address 0x00a29a40 */

undefined1 * FUN_00a29a40(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 auStack_100 [188];
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  uint uStack_34;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00b11f00;
  local_1c = ExceptionList;
  uStack_34 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_14 = 0;
  if (param_2 == 0) {
    puVar2 = auStack_100;
  }
  else {
    if (DAT_00c79a58 == 0) {
      pcStack_38 = "Attempting to broadcast a message when there is no multiplayer service\n";
      uStack_3c = 0x10;
      puStack_40 = (undefined4 *)0xa29aa1;
      FUN_00a112c0();
    }
    puStack_40 = &param_2;
    uStack_44 = 0xa29ab8;
    FUN_008ef1d0();
    puStack_40 = (undefined4 *)param_1;
    uStack_44 = 0xa29ac2;
    puVar2 = (undefined1 *)FUN_00a785c0();
  }
  local_14 = 1;
  if (param_3 != (int *)0x0) {
    pcStack_38 = (char *)0xa29ada;
    cVar1 = (**(code **)(*param_3 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      pcStack_38 = (char *)&param_2;
      uStack_3c = 0xa29aed;
      (*DAT_00c7f070)();
    }
    puVar2 = (undefined1 *)((uint)puVar2 & 0xff);
  }
  ExceptionList = local_1c;
  return puVar2;
}

