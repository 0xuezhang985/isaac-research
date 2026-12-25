/* Static decompiler output; not original source. Address 0x0091ee90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0091f360) */
/* WARNING: Removing unreachable block (ram,0x0091f363) */
/* WARNING: Removing unreachable block (ram,0x0091f383) */

void FUN_0091ee90(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  BOOL BVar4;
  HANDLE hMem;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 local_80;
  undefined4 local_78;
  int local_70;
  int local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_4c;
  undefined4 *local_40;
  char local_39;
  int local_38 [4];
  int local_28;
  uint local_24;
  undefined **local_20;
  int local_1c;
  undefined2 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a55d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar9 = (undefined4 *)(in_ECX + 0xc);
  FUN_0040cf50();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  uVar3 = GetKeyState(0x14);
  local_4c = CONCAT44(0x154,(int *)local_4c);
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))();
  if (cVar2 == '\0') {
    local_4c = CONCAT44(0x158,(int *)local_4c);
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))();
    if (cVar2 != '\0') goto LAB_0091ef40;
    local_39 = '\0';
    if ((uVar3 & 1) != 0) goto LAB_0091ef44;
    bVar1 = false;
  }
  else {
LAB_0091ef40:
    local_39 = '\x01';
LAB_0091ef44:
    bVar1 = true;
  }
  local_4c = CONCAT44(0x155,(int *)local_4c);
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))();
  if (cVar2 == '\0') {
    local_4c = CONCAT44(0x159,(int *)local_4c);
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a20730,(int)&local_4c + 4);
    if (cVar2 != '\0') goto LAB_0091ef9e;
  }
  else {
LAB_0091ef9e:
    cVar2 = FUN_0091ee00();
    if (cVar2 != '\0') {
      BVar4 = OpenClipboard((HWND)0x0);
      if (BVar4 != 0) {
        hMem = GetClipboardData(1);
        local_4c = CONCAT44(hMem,(int *)local_4c);
        if ((hMem != (HANDLE)0x0) && (pcVar5 = GlobalLock(hMem), pcVar5 != (char *)0x0)) {
          pcVar8 = pcVar5;
          do {
            cVar2 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
          uVar6 = 0x1ff;
          if ((uint)((int)pcVar8 - (int)(pcVar5 + 1)) < 0x1ff) {
            uVar6 = (int)pcVar8 - (int)(pcVar5 + 1);
          }
          memcpy(&DAT_00c93850,pcVar5,uVar6 * 2);
          (&DAT_00c93850)[uVar6] = 0;
          GlobalUnlock(local_4c._4_4_);
          CloseClipboard();
          pcVar5 = &DAT_00c93850;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          FUN_004997f0();
          goto LAB_0091f085;
        }
      }
      CloseClipboard();
      DAT_00c93850 = 0;
      goto LAB_0091f085;
    }
  }
  local_40 = (undefined4 *)0x41;
  do {
    cVar2 = FUN_0091ee00();
    if (cVar2 != '\0') {
      FUN_0059c4c0();
    }
    local_40 = (undefined4 *)((int)local_40 + 1);
  } while ((int)local_40 < 0x5b);
LAB_0091f085:
  local_40 = (undefined4 *)0x0;
  do {
    cVar2 = FUN_0091ee00();
    if (cVar2 != '\0') {
      if (bVar1) {
        local_20 = (undefined **)0x23402129;
        local_1c = 0x265e2524;
        local_18 = 0x282a;
        local_4c._0_5_ = CONCAT14(*(undefined1 *)((int)&local_20 + (int)local_40),(int *)local_4c);
      }
      FUN_0059c4c0();
    }
    local_40 = (undefined4 *)((int)local_40 + 1);
  } while ((int)local_40 < 10);
  local_40 = (undefined4 *)0x140;
  do {
    cVar2 = FUN_0091ee00();
    if (cVar2 != '\0') {
      FUN_0059c4c0();
    }
    local_40 = (undefined4 *)((int)local_40 + 1);
  } while ((int)local_40 < 0x14a);
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 == '\0') {
    local_39 = local_39 << 5;
  }
  else {
    local_39 = local_39 * ' ';
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    FUN_0059c4c0();
  }
  cVar2 = FUN_0091ee00();
  if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x1c) != 0)) {
    if (0xf < *(uint *)(in_ECX + 0x20)) {
      puVar9 = (undefined4 *)*puVar9;
    }
    local_4c = CONCAT44(*(int *)(in_ECX + 0x1c) + (int)puVar9,(int *)local_4c);
    local_40 = puVar9;
    FUN_00a2bfe0();
    puVar9 = (undefined4 *)(in_ECX + 0xc);
    uVar6 = (*(int *)(in_ECX + 0x1c) - (int)local_4c._4_4_) + (int)local_40;
    if (*(uint *)(in_ECX + 0x1c) < uVar6) {
      FUN_00414870();
    }
    else {
      if (0xf < *(uint *)(in_ECX + 0x20)) {
        puVar9 = (undefined4 *)*puVar9;
      }
      *(uint *)(in_ECX + 0x1c) = uVar6;
      *(undefined1 *)((int)puVar9 + uVar6) = 0;
    }
  }
  piVar12 = (int *)(in_ECX + 0xc);
  cVar2 = FUN_0091ee00();
  if (cVar2 != '\0') {
    (**(code **)(PTR_vftable_00c57b18 + 0x28))();
    local_8._0_1_ = 1;
    (**(code **)(*(int *)local_4c + 0x50))(0x100);
    local_8._0_1_ = 2;
    if (((local_4c._4_4_ != (int *)0x0) &&
        (cVar2 = (**(code **)(*local_4c._4_4_ + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)();
    }
    local_8._0_1_ = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  if (*(int *)(in_ECX + 0x1c) != local_28) {
    local_1c = DAT_00c73674;
    local_20 = KAGE::System::UserProfile::vftable;
    local_8._0_1_ = 3;
    if (DAT_00c73674 == 0) {
      local_4c = 0;
    }
    piVar10 = piVar12;
    if (0xf < *(uint *)(in_ECX + 0x20)) {
      piVar10 = (int *)*piVar12;
    }
    local_4c = CONCAT44(piVar10,(int *)local_4c);
    local_40 = (undefined4 *)&stack0xffffff3c;
    iVar7 = FUN_00a23ae0();
    local_8._0_1_ = 4;
    if (((iVar7 != 0) && (*(int *)(iVar7 + 8) != 0 || *(int *)(iVar7 + 0xc) != 0)) &&
       (*(int *)(iVar7 + 0x14) == 0)) {
      FUN_00a23610();
    }
    local_8._0_1_ = 3;
    FUN_0091cf80(in_ECX,local_4c._4_4_);
    local_8._0_1_ = 6;
    uVar11 = (local_6c - local_70) / 0xc;
    uVar6 = uVar11 - 1;
    if (uVar6 < uVar11) {
      uVar11 = (uint)*(ushort *)(local_70 + 8 + uVar6 * 0xc);
      iVar7 = *(int *)(local_70 + 4 + uVar6 * 0xc);
    }
    else {
      iVar7 = 0;
      uVar11 = 0;
    }
    piVar10 = piVar12;
    if (0xf < *(uint *)(in_ECX + 0x20)) {
      piVar10 = (int *)*piVar12;
    }
    if ((*(int *)(in_ECX + 0x1c) == 0) || (iVar7 + uVar11 == (int)piVar10 + *(int *)(in_ECX + 0x1c))
       ) {
      *(undefined4 *)(in_ECX + 0x24) = local_80;
      *(undefined4 *)(in_ECX + 0x2c) = local_78;
      FUN_00a55e20();
      *(undefined4 *)(in_ECX + 0x40) = local_64;
      *(undefined4 *)(in_ECX + 0x44) = local_60;
      *(undefined4 *)(in_ECX + 0x48) = local_5c;
      *(undefined4 *)(in_ECX + 0x4c) = local_58;
    }
    else if (piVar12 != local_38) {
      FUN_0040ccd0();
    }
    FUN_00a55d60();
    FUN_0069dac0();
  }
  if (0xf < local_24) {
    if ((0xfff < local_24 + 1) && (0x1f < (local_38[0] - *(int *)(local_38[0] + -4)) - 4U)) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

