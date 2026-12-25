/* Static decompiler output; not original source. Address 0x0095c050 */

void FUN_0095c050(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c54f;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0040cf50(param_1);
  local_8 = 0;
  *(int *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  iVar6 = FUN_00a0f4c0(0x14,uVar5);
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  *(undefined2 *)(iVar6 + 0xc) = 0x101;
  *(int *)(in_ECX + 0x18) = iVar6;
  local_8._0_1_ = 1;
  FUN_00709280(param_1 + 0x18,param_1);
  local_8._0_1_ = 2;
  FUN_0043eca0(param_1 + 0x20);
  local_8._0_1_ = 3;
  uVar4 = (undefined1)local_8;
  local_8._0_1_ = 3;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  pvVar1 = *(void **)(param_1 + 0x2c);
  if (pvVar1 != *(void **)(param_1 + 0x30)) {
    sVar7 = (int)*(void **)(param_1 + 0x30) - (int)pvVar1;
    uVar5 = (int)sVar7 >> 2;
    if (0x3fffffff < uVar5) goto LAB_0095c2fe;
    iVar6 = uVar5 * 4;
    iVar8 = FUN_0040cf00();
    *(int *)(in_ECX + 0x2c) = iVar8;
    *(int *)(in_ECX + 0x30) = iVar8;
    *(int *)(in_ECX + 0x34) = iVar8 + iVar6;
    pvVar2 = *(void **)(in_ECX + 0x2c);
    memmove(pvVar2,pvVar1,sVar7);
    *(void **)(in_ECX + 0x30) = (void *)(iVar6 + (int)pvVar2);
  }
  local_8._0_1_ = 4;
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  pvVar1 = *(void **)(param_1 + 0x48);
  if (pvVar1 != *(void **)(param_1 + 0x4c)) {
    sVar7 = (int)*(void **)(param_1 + 0x4c) - (int)pvVar1;
    uVar5 = (int)sVar7 >> 2;
    uVar4 = (undefined1)local_8;
    if (0x3fffffff < uVar5) goto LAB_0095c2fe;
    iVar6 = uVar5 * 4;
    iVar8 = FUN_0040cf00();
    *(int *)(in_ECX + 0x48) = iVar8;
    *(int *)(in_ECX + 0x4c) = iVar8;
    *(int *)(in_ECX + 0x50) = iVar8 + iVar6;
    pvVar2 = *(void **)(in_ECX + 0x48);
    memmove(pvVar2,pvVar1,sVar7);
    *(void **)(in_ECX + 0x4c) = (void *)(iVar6 + (int)pvVar2);
  }
  local_8._0_1_ = 5;
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined1 *)(in_ECX + 0x6c) = *(undefined1 *)(param_1 + 0x6c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined1 *)(in_ECX + 0x74) = *(undefined1 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)(in_ECX + 0x7c) = *(undefined1 *)(param_1 + 0x7c);
  *(undefined1 *)(in_ECX + 0x7d) = *(undefined1 *)(param_1 + 0x7d);
  *(undefined1 *)(in_ECX + 0x7e) = *(undefined1 *)(param_1 + 0x7e);
  *(undefined1 *)(in_ECX + 0x7f) = *(undefined1 *)(param_1 + 0x7f);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_1 + 0x88);
  FUN_0043eca0(param_1 + 0x8c);
  local_8._0_1_ = 6;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  pvVar1 = *(void **)(param_1 + 0x98);
  if (pvVar1 != *(void **)(param_1 + 0x9c)) {
    sVar7 = (int)*(void **)(param_1 + 0x9c) - (int)pvVar1;
    uVar5 = (int)sVar7 >> 2;
    uVar4 = (undefined1)local_8;
    if (0x3fffffff < uVar5) {
LAB_0095c2fe:
      local_8._0_1_ = uVar4;
      FUN_0040cee0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar8 = uVar5 * 4;
    iVar6 = FUN_0040cf00();
    *(int *)(in_ECX + 0x98) = iVar6;
    *(int *)(in_ECX + 0x9c) = iVar6;
    *(int *)(in_ECX + 0xa0) = iVar6 + iVar8;
    pvVar2 = *(void **)(in_ECX + 0x98);
    memmove(pvVar2,pvVar1,sVar7);
    *(void **)(in_ECX + 0x9c) = (void *)((int)pvVar2 + iVar8);
  }
  ExceptionList = local_10;
  return;
}

