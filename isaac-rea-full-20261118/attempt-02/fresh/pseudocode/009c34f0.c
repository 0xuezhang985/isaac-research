/* Static decompiler output; not original source. Address 0x009c34f0 */

void FUN_009c34f0(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *in_ECX;
  int *piVar9;
  int *piVar10;
  int local_44;
  int *local_40;
  int *local_3c;
  int **local_38;
  undefined4 local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ecf5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX + 2;
  local_20 = in_ECX;
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_18 = (int *)*in_ECX;
  local_38 = &local_30;
  local_30 = (int *)0x0;
  local_2c = 0;
  piVar9 = (int *)*local_18;
  local_44 = 0;
  local_8 = 0;
  piVar6 = local_3c;
  if (piVar9 != local_18) {
    local_8 = 1;
    local_34 = 0;
    piVar6 = (int *)FUN_00a0f4c0(0xc);
    piVar6[2] = piVar9[2];
    piVar9 = (int *)*piVar9;
    local_44 = 1;
    piVar10 = piVar6;
    local_40 = piVar6;
    local_3c = piVar6;
    local_1c = piVar6;
    if (piVar9 != local_18) {
      do {
        iVar4 = local_44;
        local_34 = 0;
        local_40 = piVar10;
        local_40 = (int *)FUN_00a0f4c0(0xc);
        local_44 = iVar4 + 1;
        local_40[2] = piVar9[2];
        *piVar10 = (int)local_40;
        local_40[1] = (int)piVar10;
        piVar9 = (int *)*piVar9;
        piVar6 = local_1c;
        piVar10 = local_40;
      } while (piVar9 != local_18);
    }
  }
  piVar9 = local_40;
  iVar4 = local_44;
  local_38 = &local_30;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_34 = 0;
  local_30 = (int *)FUN_00a0f4c0(0xc);
  if (iVar4 == 0) {
    *local_30 = (int)local_30;
    local_30[1] = (int)local_30;
  }
  else {
    *local_30 = (int)piVar6;
    local_30[1] = (int)piVar9;
    piVar6[1] = (int)local_30;
    *piVar9 = (int)local_30;
  }
  local_8 = 3;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_2c = iVar4;
  local_28 = (int *)FUN_00a0f4c0(0x18);
  piVar6 = local_14;
  *local_28 = (int)local_28;
  local_28[1] = (int)local_28;
  local_28[2] = (int)local_28;
  *(undefined2 *)(local_28 + 3) = 0x101;
  local_8 = CONCAT31(local_8._1_3_,4);
  (**(code **)(*local_14 + 0x10))();
  local_1c = (int *)0x1;
  piVar9 = (int *)*local_30;
  if (piVar9 != local_30) {
    do {
      piVar6 = local_1c;
      cVar5 = FUN_009c0960(local_1c == (int *)local_2c);
      if (cVar5 != '\0') {
        puVar1 = (uint *)piVar9[2];
        _Find_lower_bound<>(&local_44,puVar1);
        piVar10 = local_28;
        if ((*(char *)((int)local_3c + 0xd) != '\0') ||
           (piVar8 = local_3c, *puVar1 < (uint)local_3c[4])) {
          if (local_24 == 0xaaaaaaa) {
            FUN_004170d0();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          local_38 = &local_28;
          local_8._0_1_ = 5;
          local_34 = 0;
          puVar7 = (undefined4 *)FUN_00a0f4c0(0x18);
          local_8 = CONCAT31(local_8._1_3_,4);
          local_34 = 0;
          puVar7[4] = *puVar1;
          *(undefined1 *)(puVar7 + 5) = 0;
          *puVar7 = piVar10;
          puVar7[1] = piVar10;
          puVar7[2] = piVar10;
          *(undefined2 *)(puVar7 + 3) = 0;
          piVar8 = (int *)FUN_00415bd0(local_44,local_40,puVar7);
          piVar6 = local_1c;
        }
        *(undefined1 *)(piVar8 + 5) = 1;
      }
      piVar9 = (int *)*piVar9;
      local_1c = (int *)((int)piVar6 + 1);
      piVar6 = local_14;
    } while (piVar9 != local_30);
  }
  (**(code **)(*piVar6 + 0xc))(0xffffffff);
  piVar9 = *(int **)*local_20;
  if (piVar9 != (int *)*local_20) {
    do {
      puVar1 = (uint *)piVar9[2];
      _Find_lower_bound<>(&local_44,puVar1);
      if (((*(char *)((int)local_3c + 0xd) == '\0') && ((uint)local_3c[4] <= *puVar1)) &&
         (local_3c != local_28)) {
        FUN_009c2d00();
        puVar1[0x28] = 0;
        puVar1[0x29] = 0;
        puVar1[0x26] = 0;
        puVar1[0x27] = 0;
        puVar1[0x24] = 0;
        puVar1[0x25] = 0;
        FID_conflict__Tidy();
        FID_conflict__Tidy();
        local_8._0_1_ = 6;
        if ((((int *)puVar1[8] != (int *)0x0) &&
            (cVar5 = (**(code **)(*(int *)puVar1[8] + 0xc))(), cVar5 != '\0')) &&
           (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(puVar1 + 7);
        }
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_00aef15c(puVar1,0x148);
        piVar9[2] = 0;
        piVar6 = (int *)*piVar9;
        *(int **)piVar9[1] = piVar6;
        *(int *)(*piVar9 + 4) = piVar9[1];
        local_20[1] = local_20[1] + -1;
        FUN_00aef15c(piVar9,0xc);
      }
      else {
        piVar6 = (int *)*piVar9;
      }
      piVar9 = piVar6;
    } while (piVar6 != (int *)*local_20);
  }
  (**(code **)(*local_14 + 0x10))();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_28,local_28[1]);
  FUN_00aef15c(local_28,0x18);
  *(undefined4 *)local_30[1] = 0;
  puVar7 = (undefined4 *)*local_30;
  while (puVar7 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar7;
    FUN_00aef15c(puVar7,0xc);
    puVar7 = puVar2;
  }
  FUN_00aef15c(local_30,0xc);
  ExceptionList = local_10;
  return;
}

