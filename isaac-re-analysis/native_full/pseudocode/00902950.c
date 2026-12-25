/* Static decompiler output; not original source. Address 0x00902950 */

/* WARNING: Removing unreachable block (ram,0x00902ba0) */
/* WARNING: Removing unreachable block (ram,0x00902ba7) */
/* WARNING: Removing unreachable block (ram,0x00902bac) */
/* WARNING: Removing unreachable block (ram,0x00902bc4) */

void FUN_00902950(undefined4 param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_7c;
  undefined4 *local_74;
  undefined4 *local_68;
  int local_58;
  undefined8 local_44;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int *local_34;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08455;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  cVar3 = (**(code **)(*(int *)(in_ECX + 0x370) + 0x14))(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  if (cVar3 == '\0') {
    FUN_00a112c0(0x10,
                 "NetInputDevice::broadcast_frame_input should only be called on the local player");
  }
  if ((*(int *)(DAT_00c7169c + 0x4b410) == 0) ||
     (local_2c = (undefined4 *)(*(int *)(DAT_00c7169c + 0x4b410) + *(int *)(DAT_00c7169c + 0x4b40c))
     , **(uint **)(*(int *)(DAT_00c7169c + 0x4b404) +
                  (*(int *)(DAT_00c7169c + 0x4b408) - 1U & (int)local_2c - 1U) * 4) <
       *(int *)(DAT_00c7169c + 0x4b3e4) - 1U)) {
    uVar5 = 0;
    local_44 = 0;
    uVar6 = 0;
  }
  else {
    puVar2 = *(undefined8 **)
              (*(int *)(DAT_00c7169c + 0x4b404) +
              (*(int *)(DAT_00c7169c + 0x4b408) - 1U & (int)local_2c - 1U) * 4);
    uVar1 = *puVar2;
    uVar6 = *(undefined4 *)(puVar2 + 1);
    local_44._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    uVar5 = local_44._4_4_;
    local_44 = uVar1;
  }
  local_3c = uVar6;
  local_2c = (undefined4 *)FUN_00901190(param_1);
  if (local_2c != (undefined4 *)0x0) {
    FUN_00a58040(0);
    local_14 = 0;
    local_28 = 0;
    (**(code **)(local_58 + 0x1c))(&local_28,4,1);
    local_28 = (undefined4)local_44;
    (**(code **)(local_58 + 0x1c))(&local_28,4,1);
    local_28 = uVar5;
    (**(code **)(local_58 + 0x1c))(&local_28,4,1);
    local_28 = uVar6;
    (**(code **)(local_58 + 0x1c))(&local_28,4,1);
    puVar4 = local_2c;
    local_2c = (undefined4 *)*local_2c;
    (**(code **)(local_58 + 0x1c))(&local_2c,4,1);
    local_2c = (undefined4 *)(uint)*(ushort *)(puVar4 + 1);
    (**(code **)(local_58 + 0x1c))(&local_2c,2,1);
    local_2c = (undefined4 *)(uint)*(ushort *)((int)puVar4 + 6);
    (**(code **)(local_58 + 0x1c))(&local_2c,2,1);
    local_2c = (undefined4 *)(uint)*(ushort *)(puVar4 + 2);
    (**(code **)(local_58 + 0x1c))(&local_2c,2,1);
    local_2c = (undefined4 *)(uint)*(ushort *)((int)puVar4 + 10);
    (**(code **)(local_58 + 0x1c))(&local_2c,2,1);
    local_2c = (undefined4 *)(uint)*(ushort *)(puVar4 + 3);
    (**(code **)(local_58 + 0x1c))(&local_2c,2,1);
    local_21 = *(undefined1 *)((int)puVar4 + 0xe);
    (**(code **)(local_58 + 0x1c))(&local_21,1,1);
    local_21 = *(undefined1 *)((int)puVar4 + 0xf);
    (**(code **)(local_58 + 0x1c))(&local_21,1,1);
    FUN_00683410(&local_44,0xc);
    FUN_00683410(puVar4,0x10);
    puVar4 = local_74;
    if (local_68 != (undefined4 *)0x0) {
      puVar4 = local_68;
    }
    *puVar4 = 0xfedcba76;
    if (local_68 != (undefined4 *)0x0) {
      local_74 = local_68;
    }
    if (DAT_00c79a58 == 0) {
      FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
    }
    uVar6 = 1;
    FUN_00a78160(local_38,1,local_74,local_7c,1);
    local_14._0_1_ = 1;
    FUN_008ef1d0(local_38);
    FUN_0090eca0(8,local_7c,uVar6);
    local_14 = CONCAT31(local_14._1_3_,2);
    if (((local_34 != (int *)0x0) && (cVar3 = (**(code **)(*local_34 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_38);
    }
    FUN_00a58200();
  }
  ExceptionList = local_1c;
  return;
}

