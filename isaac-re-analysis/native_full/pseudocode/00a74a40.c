/* Static decompiler output; not original source. Address 0x00a74a40 */

void FUN_00a74a40(int param_1,code *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char *_Source;
  int in_ECX;
  byte *pbVar7;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  bool bVar13;
  char *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined **local_20;
  int local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13c1d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar12 = 0;
  puVar11 = *(undefined4 **)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x10) - (int)puVar11;
  iVar2 = iVar8 >> 0x1f;
  if (iVar8 / 0x18 + iVar2 != iVar2) {
    do {
      pbVar7 = (byte *)*puVar11;
      pcVar5 = "process_name";
      do {
        bVar1 = *pcVar5;
        bVar13 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00a74ab7:
          uVar6 = -(uint)bVar13 | 1;
          goto LAB_00a74abc;
        }
        if (bVar1 == 0) break;
        bVar1 = pcVar5[1];
        bVar13 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00a74ab7;
        pcVar5 = pcVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_00a74abc:
      if (uVar6 == 0) goto LAB_00a74af9;
      uVar12 = uVar12 + 1;
      puVar11 = puVar11 + 6;
    } while (uVar12 < (uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x18));
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00c7e308,0x104);
LAB_00a74af9:
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  _Source = (char *)FUN_00a74e00(uVar4);
  pcVar5 = _Source;
  if (_Source == (char *)0x0) {
    local_38 = (char *)0x0;
  }
  else {
    do {
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    local_38 = (char *)FUN_00a0f4e0();
    pcVar5 = _Source;
    do {
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    strncpy(local_38,_Source,(size_t)(pcVar5 + (1 - (int)(_Source + 1))));
  }
  EnumWindows(FUN_00a74e70,(LPARAM)&local_38);
  puVar11 = *(undefined4 **)(in_ECX + 0x60);
  local_18 = (int *)(in_ECX + 0x5c);
  puVar10 = (undefined4 *)*local_18;
  if (puVar10 != puVar11) {
    do {
      (**(code **)*puVar10)(0);
      puVar10 = puVar10 + 3;
    } while (puVar10 != puVar11);
    puVar10 = *(undefined4 **)(in_ECX + 0x5c);
  }
  *(undefined4 **)(in_ECX + 0x60) = puVar10;
  *(int *)(in_ECX + 0x58) = (int)local_30 - (int)local_34 >> 2;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  strncpy((char *)&param_1,"lhcj",4);
  puVar11 = local_34;
  if (local_34 != local_30) {
    do {
      local_28 = *puVar11;
      local_24 = 0xfefefefe;
      local_20 = KAGE::System::UserProfileBase::vftable;
      local_1c = FUN_00a23ae0();
      local_8._0_1_ = 1;
      local_20 = KAGE::System::UserProfile::vftable;
      uVar4 = extraout_ECX;
      if (((local_1c != 0) &&
          (uVar4 = *(uint *)(local_1c + 8) | *(uint *)(local_1c + 0xc), uVar4 != 0)) &&
         (*(int *)(local_1c + 0x14) == 0)) {
        FUN_00a23610();
        uVar4 = extraout_ECX_00;
      }
      local_8._0_1_ = 2;
      cVar3 = FUN_00a2a030(&local_20,uVar4,&param_1,4,uVar4);
      if (cVar3 == '\0') {
        *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + -1;
      }
      local_8._0_1_ = 0;
      puVar11 = puVar11 + 1;
      local_20 = KAGE::System::UserProfileBase::vftable;
    } while (puVar11 != local_30);
  }
  if (*(int *)(in_ECX + 0x58) == 0) {
    (*param_2)(local_18,param_3);
  }
  else {
    *(code **)(in_ECX + 0x4c) = param_2;
    *(undefined4 *)(in_ECX + 0x50) = param_3;
  }
  if (local_38 != (char *)0x0) {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar12 = *(uint *)(local_38 + -4);
    uVar4 = *puVar9;
    *puVar9 = *puVar9 - uVar12;
    puVar9[1] = puVar9[1] - (uint)(uVar4 < uVar12);
    free(local_38 + -4);
    local_38 = (char *)0x0;
  }
  if (local_34 != (undefined4 *)0x0) {
    uVar4 = local_2c - (int)local_34 & 0xfffffffc;
    puVar11 = local_34;
    if (0xfff < uVar4) {
      puVar11 = (undefined4 *)local_34[-1];
      uVar4 = uVar4 + 0x23;
      if (0x1f < (uint)((int)local_34 + (-4 - (int)puVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar11,uVar4);
  }
  ExceptionList = local_10;
  return;
}

