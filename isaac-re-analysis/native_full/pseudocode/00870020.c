/* Static decompiler output; not original source. Address 0x00870020 */

undefined4 * FUN_00870020(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_00c71678;
  puStack_c = &LAB_00b04bce;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00c71678 == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    param_1[4] = 0;
    *(undefined1 *)param_1 = 0;
  }
  else {
    local_8 = 0;
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    *(undefined4 **)(iVar3 + 0x68e7c) = param_1;
    FUN_0068cdc0(param_2,0,0,uVar4);
    *(undefined4 *)(iVar3 + 0x68e7c) = 0;
    uVar4 = param_1[4];
    if (uVar4 != 0) {
      puVar5 = param_1;
      if (0xf < (uint)param_1[5]) {
        puVar5 = (undefined4 *)*param_1;
      }
      if (*(char *)((uVar4 - 1) + (int)puVar5) == '\n') {
        uVar1 = uVar4 - 1;
        if (uVar1 <= uVar4) {
          puVar5 = param_1;
          if (0xf < (uint)param_1[5]) {
            puVar5 = (undefined4 *)*param_1;
          }
          param_1[4] = uVar1;
          *(undefined1 *)((int)puVar5 + uVar1) = 0;
          ExceptionList = local_10;
          return param_1;
        }
        FUN_00499950();
        pcVar2 = (code *)swi(3);
        puVar5 = (undefined4 *)(*pcVar2)();
        return puVar5;
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}

