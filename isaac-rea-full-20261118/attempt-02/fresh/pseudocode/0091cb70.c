/* Static decompiler output; not original source. Address 0x0091cb70 */

void FUN_0091cb70(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  int *local_3c;
  undefined4 *local_38;
  int *local_34;
  undefined4 local_30;
  code *local_2c;
  int local_28;
  undefined4 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0a26d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  while( true ) {
    local_14 = 0xffffffff;
    if (DAT_00c79a58 == 0) {
      ExceptionList = local_1c;
      return;
    }
    piVar6 = (int *)FUN_00a78770(local_40,0xb,0);
    iVar1 = *piVar6;
    local_14 = 0;
    if (((local_3c != (int *)0x0) && (cVar4 = (**(code **)(*local_3c + 0xc))(uVar5), cVar4 != '\0'))
       && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_40);
    }
    local_14 = 0xffffffff;
    if (iVar1 == 0) break;
    if (DAT_00c79a58 == 0) {
      FUN_009145f0(0);
    }
    else {
      FUN_00a78770(&local_38,0xb,1);
    }
    puVar7 = local_38;
    local_14 = 1;
    if (local_38[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
    }
    puVar3 = local_38;
    iVar1 = *(int *)(*(int *)(*(int *)puVar7[2] + 0x14) + 8);
    if (iVar1 == 0) {
      if (DAT_00bf9438 != 1) {
        if (local_38[3] != 1) {
          FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
        }
        local_44 = local_38[1];
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar3[2] + 0x14) + 0xc);
        local_48 = *local_38;
        puVar7 = (undefined4 *)FUN_0091cd90(&local_48);
        *puVar7 = uVar2;
      }
    }
    else if (iVar1 == 1) {
      local_2c = DAT_00c79874;
      local_30 = DAT_00c79878;
      if (local_38[3] != 1) {
        FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
      }
      iVar1 = *(int *)(*(int *)puVar3[2] + 0x14);
      FUN_0091c770();
      DAT_00bf9440 = *(undefined4 *)(iVar1 + 0x40);
      local_24 = (undefined4 *)(iVar1 + 0x30);
      local_28 = 4;
      piVar6 = (int *)(iVar1 + 0x10);
      do {
        if (*piVar6 != 0 || piVar6[1] != 0) {
          uVar2 = *local_24;
          puVar7 = (undefined4 *)FUN_0091cd90(piVar6);
          *puVar7 = uVar2;
        }
        local_24 = local_24 + 1;
        piVar6 = piVar6 + 2;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
      if (local_2c != (code *)0x0) {
        (*local_2c)(DAT_00bf9440,local_30);
      }
      FUN_0091c770();
    }
    local_14 = 2;
    if (((local_34 != (int *)0x0) && (cVar4 = (**(code **)(*local_34 + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_38);
    }
  }
  ExceptionList = local_1c;
  return;
}

