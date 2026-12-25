/* Static decompiler output; not original source. Address 0x009af980 */

void FUN_009af980(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 local_40 [12];
  undefined8 local_34;
  int local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e31d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = (undefined4 *)(param_1 + 0x1c);
  *local_18 = 0;
  iVar5 = *(int *)(param_1 + 0x30);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((int *)(param_1 + 0x30),*(undefined4 *)(iVar5 + 4));
  *(int *)(iVar5 + 4) = iVar5;
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 8) = iVar5;
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  do {
    FUN_009af620(*(undefined4 *)(param_1 + 0x18),uVar8,0,uVar4);
    if ((((local_20 < 0xd) && (local_1c < 0xd)) && (iVar5 = local_1c * 0xd + local_20, -1 < iVar5))
       && (piVar1 = (int *)(local_14 + 0x14 + iVar5 * 4), -1 < *(int *)(local_14 + 0x14 + iVar5 * 4)
          )) {
      if (7 < uVar8) {
        FUN_0042a030();
LAB_009afb01:
        FUN_004170d0();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      local_18[uVar8 >> 5] = local_18[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
      puVar6 = (undefined8 *)FUN_004288a0(local_40,piVar1);
      local_34 = *puVar6;
      if ((*(char *)(*(int *)(puVar6 + 1) + 0xd) != '\0') ||
         (*piVar1 < *(int *)(*(int *)(puVar6 + 1) + 0x10))) {
        if (*(int *)(param_1 + 0x34) == 0xccccccc) goto LAB_009afb01;
        uVar2 = *(undefined4 *)(param_1 + 0x30);
        local_28 = param_1 + 0x30;
        local_8 = 0;
        local_24 = 0;
        puVar7 = (undefined4 *)FUN_00a0f4c0(0x14);
        local_8 = 0xffffffff;
        puVar7[4] = *piVar1;
        *puVar7 = uVar2;
        puVar7[1] = uVar2;
        puVar7[2] = uVar2;
        *(undefined2 *)(puVar7 + 3) = 0;
        local_24 = 0;
        FUN_00415bd0((undefined4)local_34,local_34._4_4_,puVar7);
      }
    }
    uVar8 = uVar8 + 1;
    if (7 < (int)uVar8) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

