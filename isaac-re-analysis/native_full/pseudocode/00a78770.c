/* Static decompiler output; not original source. Address 0x00a78770 */

undefined4 FUN_00a78770(undefined4 param_1,char param_2,char param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  int *piVar9;
  undefined1 local_54 [8];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30 [2];
  int *local_28;
  uint local_24;
  undefined4 local_20;
  int *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1425e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x38);
  local_8 = 0;
  local_20 = 0;
  local_28 = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
    uVar8 = extraout_ECX;
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    uVar8 = extraout_ECX_00;
  }
  local_8 = 1;
  FUN_009145f0(uVar8);
  local_20 = 1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[0] = FUN_00a0f4c0(0x20);
  *(int *)local_30[0] = local_30[0];
  *(int *)(local_30[0] + 4) = local_30[0];
  *(int *)(local_30[0] + 8) = local_30[0];
  *(undefined2 *)(local_30[0] + 0xc) = 0x101;
  local_1c = (int *)(in_ECX + 0x30);
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar9 = *(int **)*local_1c;
  if (piVar9 != (int *)*local_1c) {
    do {
      uVar2 = *(uint *)piVar9[2];
      local_34 = ((uint *)piVar9[2])[1];
      local_38 = uVar2;
      local_24 = local_34;
      FUN_00731ee0(local_54,&local_38);
      if ((((*(char *)(local_4c + 0xd) == '\0') && (*(uint *)(local_4c + 0x14) <= local_24)) &&
          ((local_24 != *(uint *)(local_4c + 0x14) || (*(uint *)(local_4c + 0x10) <= uVar2)))) &&
         (local_4c != local_30[0])) {
        local_3c = local_24;
        local_40 = uVar2;
        pcVar6 = (char *)FUN_008fd7a0(&local_40);
        if (*pcVar6 != '\0') goto LAB_00a7887b;
        bVar5 = false;
      }
      else {
LAB_00a7887b:
        bVar5 = true;
      }
      puVar3 = (undefined4 *)piVar9[2];
      iVar4 = *(int *)(*(int *)puVar3[2] + 0x14);
      if (*(char *)(iVar4 + 5) == param_2) {
        if ((puVar3[3] == 0) || (((*(byte *)(iVar4 + 4) & 1) == 0 || (bVar5)))) {
          FUN_00a59850(piVar9 + 2);
          if (param_3 != '\0') {
            FUN_00a793c0(&param_2,piVar9);
          }
          break;
        }
LAB_00a788d1:
        local_48 = *puVar3;
        local_44 = puVar3[1];
        puVar7 = (undefined1 *)FUN_008fd7a0(&local_48);
        *puVar7 = 0;
      }
      else if ((puVar3[3] != 0) && ((*(byte *)(iVar4 + 4) & 1) != 0)) goto LAB_00a788d1;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)*local_1c);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_30,*(undefined4 *)(local_30[0] + 4));
  FUN_00aef15c(local_30[0],0x20);
  local_8 = 3;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return param_1;
}

