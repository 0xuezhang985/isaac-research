/* Static decompiler output; not original source. Address 0x009ebce0 */

void FUN_009ebce0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  void **ppvVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *in_ECX;
  undefined1 local_30 [12];
  undefined8 local_24;
  undefined4 local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0fc9d;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar1 = *in_ECX;
  ppvVar4 = &local_10;
  local_10 = ExceptionList;
  do {
    ExceptionList = ppvVar4;
    if (param_1 == param_2) {
      ExceptionList = local_10;
      return;
    }
    puVar6 = (undefined8 *)FUN_009ebfd0(local_30,uVar1,param_1);
    local_24 = *puVar6;
    local_1c = *(undefined4 *)(puVar6 + 1);
    if ((char)local_1c == '\0') {
      if (in_ECX[1] == 0xccccccc) {
        FUN_004170d0(uVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar2 = *in_ECX;
      local_8 = 0;
      local_14 = 0;
      puVar7 = (undefined4 *)FUN_00a0f4c0(0x14);
      local_8 = 0xffffffff;
      local_14 = 0;
      puVar7[4] = *param_1;
      *puVar7 = uVar2;
      puVar7[1] = uVar2;
      puVar7[2] = uVar2;
      *(undefined2 *)(puVar7 + 3) = 0;
      FUN_00415bd0((undefined4)local_24,local_24._4_4_,puVar7);
    }
    param_1 = param_1 + 1;
    ppvVar4 = ExceptionList;
  } while( true );
}

