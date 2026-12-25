/* Static decompiler output; not original source. Address 0x00a71fc0 */

int FUN_00a71fc0(uint *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b137ad;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a72260(&local_24,param_1);
  uVar2 = DAT_00c79bf8;
  if (*(char *)(local_1c + 0xd) == '\0') {
    if ((*(uint *)(local_1c + 0x14) <= param_1[1]) &&
       ((param_1[1] != *(uint *)(local_1c + 0x14) || (*(uint *)(local_1c + 0x10) <= *param_1))))
    goto LAB_00a7207b;
  }
  if (DAT_00c79bfc == 0x7ffffff) {
    FUN_004170d0(uVar3);
    pcVar1 = (code *)swi(3);
    iVar5 = (*pcVar1)();
    return iVar5;
  }
  local_18 = &DAT_00c79bf8;
  local_8 = 0;
  local_14 = 0;
  puVar4 = (undefined4 *)FUN_00a0f4c0(0x20);
  uVar3 = *param_1;
  puVar4[5] = param_1[1];
  puVar4[4] = uVar3;
  puVar4[6] = 0;
  puVar4[7] = 0;
  *puVar4 = uVar2;
  puVar4[1] = uVar2;
  puVar4[2] = uVar2;
  *(undefined2 *)(puVar4 + 3) = 0;
  local_1c = FUN_00415bd0(local_24,local_20,puVar4);
LAB_00a7207b:
  ExceptionList = local_10;
  return local_1c + 0x18;
}

