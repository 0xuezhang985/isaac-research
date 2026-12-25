/* Static decompiler output; not original source. Address 0x0083c320 */

void FUN_0083c320(int *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *in_ECX;
  undefined1 uVar8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02825;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar5 = (undefined8 *)FUN_004288a0(local_1c,param_2);
  iVar7 = *(int *)(puVar5 + 1);
  uVar1 = *puVar5;
  if ((*(char *)(iVar7 + 0xd) == '\0') && (*(int *)(iVar7 + 0x10) <= *param_2)) {
    uVar8 = 0;
  }
  else {
    if (in_ECX[1] == 0x9249249) {
      FUN_004170d0(uVar4);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar2 = *in_ECX;
    local_8 = 0;
    local_14 = (undefined4 *)0x0;
    puVar6 = (undefined4 *)FUN_00a0f4c0(0x1c);
    local_8 = 1;
    puVar6[4] = *param_2;
    local_14 = puVar6;
    FUN_0040c550(param_2 + 1);
    uStack_24 = (undefined4)((ulonglong)uVar1 >> 0x20);
    *puVar6 = uVar2;
    local_28 = (undefined4)uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar2;
    *(undefined2 *)(puVar6 + 3) = 0;
    iVar7 = FUN_00415bd0(local_28,uStack_24,puVar6);
    uVar8 = 1;
  }
  *param_1 = iVar7;
  *(undefined1 *)(param_1 + 1) = uVar8;
  ExceptionList = local_10;
  return;
}

