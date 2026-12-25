/* Static decompiler output; not original source. Address 0x00a720a0 */

void FUN_00a720a0(int *param_1,uint *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b137e5;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar5 = (undefined8 *)FUN_00a72260(local_1c,param_2);
  uVar3 = DAT_00c79bf8;
  iVar7 = *(int *)(puVar5 + 1);
  uVar1 = *puVar5;
  if (*(char *)(iVar7 + 0xd) == '\0') {
    if ((*(uint *)(iVar7 + 0x14) <= param_2[1]) &&
       ((param_2[1] != *(uint *)(iVar7 + 0x14) || (*(uint *)(iVar7 + 0x10) <= *param_2)))) {
      uVar8 = 0;
      goto LAB_00a72187;
    }
  }
  if (DAT_00c79bfc == 0x7ffffff) {
    FUN_004170d0(uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  local_18 = &DAT_00c79bf8;
  local_8 = 0;
  local_14 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)FUN_00a0f4c0(0x20);
  local_8 = 1;
  uVar4 = param_2[1];
  puVar6[4] = *param_2;
  puVar6[5] = uVar4;
  uVar4 = param_2[2];
  puVar6[6] = 0;
  puVar6[7] = 0;
  local_14 = puVar6;
  FUN_00a28930(uVar4);
  uStack_24 = (undefined4)((ulonglong)uVar1 >> 0x20);
  *puVar6 = uVar3;
  local_28 = (undefined4)uVar1;
  puVar6[1] = uVar3;
  puVar6[2] = uVar3;
  *(undefined2 *)(puVar6 + 3) = 0;
  iVar7 = FUN_00415bd0(local_28,uStack_24,puVar6);
  uVar8 = 1;
LAB_00a72187:
  *param_1 = iVar7;
  *(undefined1 *)(param_1 + 1) = uVar8;
  ExceptionList = local_10;
  return;
}

