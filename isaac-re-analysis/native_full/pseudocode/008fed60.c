/* Static decompiler output; not original source. Address 0x008fed60 */

void FUN_008fed60(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  int *piStack_64;
  int **ppiStack_60;
  uint uStack_5c;
  int *local_50;
  int *local_4c;
  int *local_48;
  uint local_44;
  undefined1 local_40 [4];
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0802d;
  local_1c = ExceptionList;
  uStack_5c = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_30 = (int *)0x0;
  local_2c = in_ECX;
  do {
    while( true ) {
      local_14 = 0xffffffff;
      if (DAT_00c79a58 == 0) {
        ExceptionList = local_1c;
        return;
      }
      ppiStack_60 = (int **)0x0;
      piStack_64 = (int *)0x3;
      piVar3 = (int *)FUN_00a78770(local_40);
      iVar1 = *piVar3;
      local_14 = 0;
      if (local_3c != (int *)0x0) {
        ppiStack_60 = (int **)0x8fede2;
        cVar2 = (**(code **)(*local_3c + 0xc))();
        if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
          ppiStack_60 = (int **)local_40;
          piStack_64 = (int *)0x8fedf5;
          (*DAT_00c7f070)();
        }
      }
      local_14 = 0xffffffff;
      if (iVar1 == 0) {
        ExceptionList = local_1c;
        return;
      }
      if (DAT_00c79a58 == 0) {
        ppiStack_60 = (int **)DAT_00c79a58;
        piStack_64 = (int *)0x8fee1d;
        FUN_009145f0();
      }
      else {
        ppiStack_60 = (int **)0x1;
        piStack_64 = (int *)0x3;
        FUN_00a78770(&local_38);
      }
      piVar3 = local_38;
      local_14 = 1;
      if (local_38[3] != 1) {
        ppiStack_60 = (int **)0xb9edb8;
        piStack_64 = (int *)0x10;
        FUN_00a112c0();
      }
      piStack_64 = (int *)*local_38;
      iVar1 = *(int *)(*(int *)(*(int *)piVar3[2] + 0x14) + 8);
      local_30 = (int *)(DAT_00c7169c + 0x4b3d8);
      ppiStack_60 = (int **)local_38[1];
      local_28 = piStack_64;
      local_24 = (uint)ppiStack_60;
      cVar2 = FUN_00909120();
      if (cVar2 == '\0') break;
LAB_008ff0a5:
      local_14 = 2;
      if (local_34 != (int *)0x0) {
        ppiStack_60 = (int **)0x8ff0ba;
        cVar2 = (**(code **)(*local_34 + 0xc))();
        if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
          ppiStack_60 = &local_38;
          piStack_64 = (int *)0x8ff0cd;
          (*DAT_00c7f070)();
        }
      }
    }
    local_48 = local_28;
    local_44 = local_24;
    ppiStack_60 = &local_48;
    piStack_64 = (int *)0x8fee9d;
    iVar4 = FUN_0090abf0();
    if (iVar4 == 0) goto LAB_008ff0a5;
    if ((iVar1 == 0) || (iVar1 == 1)) {
      ppiStack_60 = (int **)local_24;
      piStack_64 = local_28;
      FUN_00a112c0(1,"[Frame: %d] Recieved MSG_DESYNC_NOTIFY from user %llu \n",
                   *(undefined4 *)(DAT_00c7169c + 0x4b3e4));
      piStack_64 = (int *)0x0;
      ppiStack_60 = (int **)0x0;
      local_30 = local_34;
      local_28 = local_38;
      if ((local_34 != (int *)0x0) && (cVar2 = (**(code **)(*local_34 + 4))(), cVar2 != '\0')) {
        if (((ppiStack_60 != (int **)0x0) &&
            (cVar2 = (**(code **)((int)*ppiStack_60 + 0xc))(), cVar2 != '\0')) &&
           (DAT_00c7f070 != (code *)0x0)) {
          (*DAT_00c7f070)(&piStack_64);
        }
        ppiStack_60 = (int **)local_30;
        piStack_64 = local_28;
      }
      FUN_008ff0f0();
    }
    else {
      ppiStack_60 = (int **)local_24;
      piStack_64 = local_28;
      if (iVar1 == 2) {
        FUN_00a112c0(1,"[Frame: %d] Recieved MSG_DESYNC_CONFIRM from user %llu \n",
                     *(undefined4 *)(DAT_00c7169c + 0x4b3e4));
        FUN_008ef1d0(&local_38);
        FUN_008ff600();
      }
      else if (iVar1 == 3) {
        FUN_00a112c0(1,"[Frame: %d] Recieved MSG_DESYNC_RECOVERY_START from user %llu \n",
                     *(undefined4 *)(DAT_00c7169c + 0x4b3e4));
        FUN_008ef1d0(&local_38);
        FUN_008ffaf0();
      }
      else if (iVar1 == 4) {
        FUN_00a112c0(1,"[Frame: %d] Recieved MSG_DESYNC_RECOVERY_COMPLETE from user %llu \n",
                     *(undefined4 *)(DAT_00c7169c + 0x4b3e4));
        uVar6 = 0;
        ppiStack_60 = (int **)local_38[1];
        local_50 = (int *)*local_38;
        local_30 = *(int **)(local_2c + 0x2c);
        puVar5 = *(undefined4 **)(local_2c + 0x28);
        local_24 = (int)local_30 - (int)puVar5 >> 3;
        local_4c = (int *)ppiStack_60;
        local_28 = (int *)ppiStack_60;
        if (local_24 != 0) {
          do {
            if (((int *)*puVar5 == local_50) && ((int **)puVar5[1] == ppiStack_60)) {
              piStack_64 = local_50;
              FUN_00a112c0(8,
                           "[Frame %d] NetDesyncHandler::add_user_resync_complete() recieved user ID (%llu) which has already completed recovery! \n"
                           ,*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
              goto LAB_008ff06e;
            }
            uVar6 = uVar6 + 1;
            puVar5 = puVar5 + 2;
          } while (uVar6 < local_24);
        }
        if (local_30 == *(int **)(local_2c + 0x30)) {
          piStack_64 = local_30;
          ppiStack_60 = &local_50;
          local_28 = local_4c;
          FUN_004267f0();
        }
        else {
          *local_30 = (int)local_50;
          local_30[1] = (int)ppiStack_60;
          *(int *)(local_2c + 0x2c) = *(int *)(local_2c + 0x2c) + 8;
        }
      }
      else {
        FUN_00a112c0(8,"[Frame: %d] Received invalid desync message (%d), from user %llu !\n",
                     *(undefined4 *)(DAT_00c7169c + 0x4b3e4),iVar1);
      }
    }
LAB_008ff06e:
    local_14 = 3;
    if (local_34 != (int *)0x0) {
      ppiStack_60 = (int **)0x8ff083;
      cVar2 = (**(code **)(*local_34 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppiStack_60 = &local_38;
        piStack_64 = (int *)0x8ff096;
        (*DAT_00c7f070)();
      }
    }
  } while( true );
}

