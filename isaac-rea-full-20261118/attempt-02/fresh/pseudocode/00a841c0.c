/* Static decompiler output; not original source. Address 0x00a841c0 */

void FUN_00a841c0(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined3 uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  uint uVar9;
  undefined8 local_4c;
  undefined1 local_44 [4];
  int *local_40;
  undefined1 local_3c [4];
  int *local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14755;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = 0;
  local_1c = in_ECX;
  cVar4 = FUN_00a84900(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar4 != '\0') {
    local_18 = 1;
    local_20 = _EOS_LobbyDetails_GetMemberCount_8(*(undefined4 *)(in_ECX + 0x28),&local_18);
    local_34 = 1;
    local_30 = 0;
    uVar9 = 0;
    if (local_20 != 0) {
      do {
        iVar5 = _EOS_LobbyDetails_GetMemberByIndex_8(*(undefined4 *)(local_1c + 0x28),&local_34);
        local_2c = 0;
        local_28 = (int *)0x0;
        piVar6 = (int *)FUN_00a0f4c0(0x18);
        local_8 = 0;
        local_24 = piVar6;
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          FUN_0040cc10();
          *piVar6 = (int)ReferenceCount<KAGE::EpicUserInfoType>::vftable;
          piVar6[5] = 0;
        }
        local_8 = 0xffffffff;
        if (((local_28 != (int *)0x0) && (cVar4 = (**(code **)(*local_28 + 0xc))(), cVar4 != '\0'))
           && (DAT_00c7f608 != (code *)0x0)) {
          (*DAT_00c7f608)(&local_2c);
        }
        local_2c = 0;
        local_8 = 1;
        local_28 = piVar6;
        if (iVar5 == 0) {
LAB_00a8433a:
          bVar2 = false;
        }
        else {
          uVar7 = FUN_00a70020(local_44,iVar5,0,0);
          local_8 = CONCAT31(local_8._1_3_,2);
          local_18 = uVar9 | 1;
          local_14 = local_18;
          piVar8 = (int *)FUN_00a23df0(uVar7);
          piVar6 = (int *)piVar8[1];
          piVar8[1] = (int)local_28;
          iVar5 = *piVar8;
          *piVar8 = local_2c;
          local_8 = 3;
          local_2c = iVar5;
          local_28 = piVar6;
          if (((local_38 != (int *)0x0) && (cVar4 = (**(code **)(*local_38 + 0xc))(), cVar4 != '\0')
              ) && (DAT_00c7f608 != (code *)0x0)) {
            (*DAT_00c7f608)(local_3c);
          }
          if (local_2c == 0) goto LAB_00a8433a;
          bVar2 = true;
        }
        local_8 = 1;
        if ((local_14 & 1) != 0) {
          local_14 = local_14 & 0xfffffffe;
          local_8._1_3_ = 0;
          uVar3 = local_8._1_3_;
          local_8._0_1_ = 4;
          local_8._1_3_ = 0;
          if (((local_40 != (int *)0x0) &&
              (cVar4 = (**(code **)(*local_40 + 0xc))(), uVar3 = local_8._1_3_, cVar4 != '\0')) &&
             (DAT_00c7f608 != (code *)0x0)) {
            (*DAT_00c7f608)(local_44);
            uVar3 = local_8._1_3_;
          }
          local_8._1_3_ = uVar3;
          local_8 = CONCAT31(local_8._1_3_,1);
        }
        if (bVar2) {
          uVar7 = *(undefined4 *)(local_2c + 0xc);
          local_4c = *(undefined8 *)(local_2c + 8);
          puVar1 = (undefined4 *)param_1[1];
          if (puVar1 == (undefined4 *)param_1[2]) {
            FUN_004267f0(puVar1,&local_4c);
          }
          else {
            *puVar1 = *(undefined4 *)(local_2c + 8);
            puVar1[1] = uVar7;
            param_1[1] = param_1[1] + 8;
          }
        }
        local_8 = 5;
        if (((local_28 != (int *)0x0) && (cVar4 = (**(code **)(*local_28 + 0xc))(), cVar4 != '\0'))
           && (DAT_00c7f608 != (code *)0x0)) {
          (*DAT_00c7f608)(&local_2c);
        }
        local_8 = 0xffffffff;
        local_30 = local_30 + 1;
        uVar9 = local_14;
      } while (local_30 < local_20);
    }
    uVar9 = local_20;
    puVar1 = (undefined4 *)param_1[1];
    iVar5 = (int)puVar1 - *param_1;
    while ((uint)(iVar5 >> 3) < uVar9) {
      local_4c = 0;
      if (puVar1 == (undefined4 *)param_1[2]) {
        FUN_004267f0(puVar1,&local_4c);
      }
      else {
        *puVar1 = 0;
        puVar1[1] = 0;
        param_1[1] = param_1[1] + 8;
      }
      puVar1 = (undefined4 *)param_1[1];
      iVar5 = (int)puVar1 - *param_1;
    }
  }
  ExceptionList = local_10;
  return;
}

