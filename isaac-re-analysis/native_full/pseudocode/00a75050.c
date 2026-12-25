/* Static decompiler output; not original source. Address 0x00a75050 */

void FUN_00a75050(int *param_1,uint *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *in_ECX;
  undefined1 uVar10;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 local_28 [8];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13ca4;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar6 = (undefined8 *)FUN_00731ee0(local_28,param_2);
  iVar9 = *(int *)(puVar6 + 1);
  uVar2 = *puVar6;
  if (*(char *)(iVar9 + 0xd) == '\0') {
    if ((*(uint *)(iVar9 + 0x14) <= param_2[1]) &&
       ((param_2[1] != *(uint *)(iVar9 + 0x14) || (*(uint *)(iVar9 + 0x10) <= *param_2)))) {
      uVar10 = 0;
      goto LAB_00a7518d;
    }
  }
  if (in_ECX[1] == 0x7ffffff) {
    FUN_004170d0(uVar5);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  local_14 = *in_ECX;
  local_8 = 0;
  local_20 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)FUN_00a0f4c0(0x20);
  local_8 = 1;
  puVar1 = puVar7 + 6;
  uVar5 = param_2[1];
  puVar7[4] = *param_2;
  puVar7[5] = uVar5;
  uVar5 = param_2[2];
  *puVar1 = 0;
  puVar7[7] = 0;
  local_20 = puVar7;
  puVar8 = (undefined4 *)FUN_00a0f4c0(0x18);
  local_8._0_1_ = 2;
  local_1c = puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar8 = ReferenceCount<KAGE::Network::Multiplayer::ConnectionLocalhost>::vftable;
    puVar8[5] = uVar5;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((int *)puVar7[7] != (int *)0x0) {
    cVar4 = (**(code **)(*(int *)puVar7[7] + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
      (*DAT_00c7f4bc)(puVar1);
    }
  }
  *puVar1 = uVar5;
  uStack_30 = (undefined4)((ulonglong)uVar2 >> 0x20);
  puVar7[7] = puVar8;
  local_34 = (undefined4)uVar2;
  *puVar7 = local_14;
  puVar7[1] = local_14;
  puVar7[2] = local_14;
  *(undefined2 *)(puVar7 + 3) = 0;
  iVar9 = FUN_00415bd0(local_34,uStack_30,puVar7);
  uVar10 = 1;
LAB_00a7518d:
  *param_1 = iVar9;
  *(undefined1 *)(param_1 + 1) = uVar10;
  ExceptionList = local_10;
  return;
}

