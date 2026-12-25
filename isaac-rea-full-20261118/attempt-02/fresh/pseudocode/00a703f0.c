/* Static decompiler output; not original source. Address 0x00a703f0 */

undefined4 FUN_00a703f0(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar7;
  longlong lVar8;
  undefined1 local_44 [8];
  int local_3c;
  undefined4 local_38;
  int *piStack_34;
  uint local_2c;
  undefined **local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  char local_15;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b13538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = 0;
  FUN_00a23d40(in_ECX);
  uVar2 = param_2;
  local_8 = 0;
  local_1c = 1;
  local_20 = param_2;
  _Find_lower_bound<>(local_44,&local_20);
  if (((*(char *)(local_3c + 0xd) == '\0') && (*(uint *)(local_3c + 0x10) <= uVar2)) &&
     (local_3c != *in_ECX)) {
    FUN_00a23df0(local_3c + 0x14);
  }
  else {
    FUN_00a23d40(extraout_ECX);
  }
  local_8 = 1;
  uVar7 = 0xb;
  local_1c = 0xb;
  piVar4 = (int *)FUN_00a23c50(&local_28);
  if (*piVar4 == 0) {
    uVar5 = FUN_00a70710(&local_38,0);
    local_8 = 2;
    uVar7 = 0xf;
    local_1c = 0xf;
    piVar4 = (int *)FUN_00a23c50(uVar5);
    local_15 = '\x01';
    if (*piVar4 != 0) goto LAB_00a704cb;
  }
  else {
LAB_00a704cb:
    local_15 = '\0';
  }
  if ((uVar7 & 4) != 0) {
    uVar7 = uVar7 & 0xfffffffb;
    local_8 = 3;
    local_1c = uVar7;
    if (((piStack_34 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_34 + 0xc))(), cVar3 != '\0'))
       && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_38);
    }
  }
  local_8 = 0;
  if ((uVar7 & 2) != 0) {
    uVar7 = uVar7 & 0xfffffffd;
    local_8 = 4;
    local_1c = uVar7;
    if (((local_24 != (int *)0x0) && (cVar3 = (**(code **)(*local_24 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_28);
    }
    local_8 = local_8 & 0xffffff00;
  }
  if (local_15 != '\0') {
    uVar5 = FUN_00a70020(&local_38,uVar2,0,0);
    local_8 = 5;
    FUN_00a23c50(uVar5);
    local_8 = 6;
    if (((piStack_34 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_34 + 0xc))(), cVar3 != '\0'))
       && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_38);
    }
    local_8 = local_8 & 0xffffff00;
  }
  if ((uVar2 != 0) &&
     (((_Find_lower_bound<>(local_44,&param_2), *(char *)(local_3c + 0xd) != '\0' ||
       (uVar2 < *(uint *)(local_3c + 0x10))) || (local_3c == *in_ECX)))) {
    local_2c = uVar2;
    FUN_00a23df0(param_1);
    local_1c = uVar7 | 0x10;
    local_8 = 7;
    FUN_00a70d20(&local_38,&local_2c);
    local_8 = 8;
    if (((local_24 != (int *)0x0) && (cVar3 = (**(code **)(*local_24 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_28);
    }
  }
  iVar1 = DAT_00c73674;
  local_24 = (int *)DAT_00c73674;
  local_28 = KAGE::System::UserProfile::vftable;
  local_8 = 0xb;
  if (DAT_00c73674 == 0) {
LAB_00a70665:
    pcVar6 = "???";
  }
  else {
    lVar8 = __aullshr();
    if (lVar8 == 0xfefefefe) {
      pcVar6 = "localhost";
    }
    else {
      if (iVar1 == 0) goto LAB_00a70665;
      pcVar6 = *(char **)(iVar1 + 0x10);
    }
    if (iVar1 != 0) {
      local_38 = *(undefined4 *)(iVar1 + 8);
      piStack_34 = *(int **)(iVar1 + 0xc);
      goto LAB_00a70678;
    }
  }
  piStack_34 = (int *)0x0;
  local_38 = 0;
LAB_00a70678:
  FUN_00a6f770(&local_38,pcVar6);
  FUN_00a23c50(param_1);
  ExceptionList = local_10;
  return param_1;
}

