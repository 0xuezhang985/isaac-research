/* Static decompiler output; not original source. Address 0x00a70020 */

int * FUN_00a70020(int *param_1,int *param_2,int *param_3,undefined1 param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int *in_ECX;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int **local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined1 local_2c [4];
  int *local_28;
  int local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b134ad;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = 0;
  local_14 = in_ECX;
  FUN_00a23d40(in_ECX);
  piVar1 = param_2;
  local_8 = 0;
  local_18 = 1;
  if (*param_1 == 0) {
    if (param_2 != (int *)0x0) {
      uVar4 = FUN_00a706b0(local_2c,param_2);
      local_8 = 1;
      FUN_00a23c50(uVar4);
      local_8 = 2;
      if (((local_28 != (int *)0x0) &&
          (cVar2 = (**(code **)(*local_28 + 0xc))(uVar3), cVar2 != '\0')) &&
         (DAT_00c7f608 != (code *)0x0)) {
        (*DAT_00c7f608)(local_2c);
      }
      local_8 = local_8 & 0xffffff00;
    }
    in_ECX = local_14;
    if (*param_1 == 0) {
      if (param_3 != (int *)0x0) {
        uVar4 = FUN_00a70710(local_2c,param_3);
        local_8 = 3;
        FUN_00a23c50(uVar4);
        local_8 = 4;
        if (((local_28 != (int *)0x0) && (cVar2 = (**(code **)(*local_28 + 0xc))(), cVar2 != '\0'))
           && (DAT_00c7f608 != (code *)0x0)) {
          (*DAT_00c7f608)(local_2c);
        }
        local_8 = local_8 & 0xffffff00;
      }
      in_ECX = local_14;
      if (*param_1 == 0) {
        puVar5 = (undefined1 *)FUN_00a0f4c0(0x20);
        local_8 = 5;
        local_20 = puVar5;
        if (puVar5 == (undefined1 *)0x0) {
          puVar5 = (undefined1 *)0x0;
        }
        else {
          *puVar5 = param_4;
          local_28 = piVar1;
          *(undefined4 *)(puVar5 + 8) = 0;
          *(undefined4 *)(puVar5 + 0xc) = 0;
          *(int **)(puVar5 + 0x10) = piVar1;
          *(int **)(puVar5 + 0x14) = param_3;
          *(undefined4 *)(puVar5 + 0x18) = 0xffffffff;
          if (piVar1 == (int *)0x0) {
            *(undefined4 *)(puVar5 + 0x18) = 0;
            local_1c = 1;
            _EOS_EpicAccountId_ToString_12(param_3,&stack0x00000013,&local_1c);
            iVar6 = FUN_00a0f4e0();
            _EOS_EpicAccountId_ToString_12(*(undefined4 *)(local_20 + 0x14),iVar6,&local_1c);
            puVar5 = local_20;
            local_3c = DAT_00c5ac00;
            local_34 = &local_24;
            local_40 = 1;
            local_38 = (int *)0x0;
            local_30 = (int *)0x1;
            local_24 = iVar6;
            uVar4 = _EOS_Platform_GetConnectInterface_4
                              (DAT_00c5ac04,&local_40,local_20,FUN_00a6fc30);
            _EOS_Connect_QueryExternalAccountMappings_16(uVar4);
            if (local_24 != 0) {
              local_8 = CONCAT31(local_8._1_3_,6);
              FUN_00a648b0(0,0);
            }
          }
          else {
            local_50 = DAT_00c5ac00;
            local_48 = &local_28;
            local_4c = 0;
            local_54 = 2;
            local_44 = 1;
            uVar4 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_54,puVar5,FUN_00a6fa10);
            _EOS_Connect_QueryProductUserIdMappings_16(uVar4);
          }
        }
        local_8 = local_8 & 0xffffff00;
        FUN_00a23f30(puVar5);
        in_ECX = local_14;
      }
    }
  }
  piVar1 = param_2;
  if ((param_2 != (int *)0x0) &&
     (((_Find_lower_bound<>(&local_38,&param_2), *(char *)((int)local_30 + 0xd) != '\0' ||
       (piVar1 < (int *)local_30[4])) || (local_30 == (int *)*in_ECX)))) {
    local_38 = piVar1;
    FUN_00a23df0(param_1);
    local_18 = 3;
    local_8 = 7;
    FUN_00a70d20(local_2c,&local_38);
    local_8 = 8;
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_34);
    }
    local_8 = local_8 & 0xffffff00;
  }
  piVar1 = param_3;
  if ((param_3 != (int *)0x0) &&
     (((_Find_lower_bound<>(&local_38,&param_3), *(char *)((int)local_30 + 0xd) != '\0' ||
       (piVar1 < (int *)local_30[4])) || (local_30 == (int *)in_ECX[2])))) {
    local_38 = piVar1;
    FUN_00a23df0(param_1);
    local_18 = local_18 | 4;
    local_8 = 9;
    FUN_00a70d20(local_2c,&local_38);
    local_8 = 10;
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_34);
    }
  }
  ExceptionList = local_10;
  return param_1;
}

