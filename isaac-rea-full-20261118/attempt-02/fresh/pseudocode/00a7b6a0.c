/* Static decompiler output; not original source. Address 0x00a7b6a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a7b6a0(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14480;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  local_2c = (int *)0x0;
  ExceptionList = &local_10;
  local_14 = uVar2;
  pcVar3 = (char *)FUN_00a17180(param_1);
  FUN_00a17f40(pcVar3,&local_2c);
  piVar7 = local_2c;
  if (local_2c == (int *)0x0) {
    if (pcVar3 != (char *)0x0) {
      if (*pcVar3 != '\0') {
        local_30 = (int *)FUN_00a0f4c0(0x10,uVar2);
        if (local_30 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          local_30[1] = 2;
          local_30[2] = 0;
          *local_30 = (int)KAGE::Filesys::File::vftable;
          local_30[3] = 0;
          piVar7 = local_30;
        }
        if (*(code **)(*piVar7 + 0x24) == FUN_00a52540) {
          cVar1 = FUN_00a52540(pcVar3);
        }
        else {
          cVar1 = (**(code **)(*piVar7 + 0x24))(pcVar3);
        }
        if (cVar1 == '\0') {
          (**(code **)*piVar7)(1);
          piVar7 = (int *)0x0;
        }
      }
      local_8 = 1;
LAB_00a7b785:
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  else if (pcVar3 != (char *)0x0) {
    local_8 = 0;
    goto LAB_00a7b785;
  }
  if (piVar7 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  local_34 = 0;
  local_30 = (int *)0x0;
  FUN_00a9f630(&local_34,1);
  (**(code **)(*piVar7 + 0xc))(0,0);
  local_38 = local_34 >> 0x1f;
  local_3c = local_34;
  iVar4 = FUN_00a230b0(0,&local_3c);
  local_28[0x14] = iVar4;
  if (iVar4 != 0) {
    FUN_00a9f630(local_28 + 0x13,0);
  }
  (**(code **)*piVar7)(1);
  if (local_28[0x14] == 0) {
    FUN_00a112c0(1,"Not enough memory to load WAV file: %s\n",param_1);
    ExceptionList = local_10;
    return 0;
  }
  if (DAT_00c7de78 == 0) {
    puVar8 = &DAT_00c7f618;
  }
  else {
    puVar8 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar5 = malloc(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar2 = *puVar8;
    *puVar8 = *puVar8 + 0xc;
    *puVar5 = 0xc;
    puVar8[1] = puVar8[1] + (uint)(0xfffffff3 < uVar2);
    puVar6 = puVar5 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar5[2] = 0;
      goto LAB_00a7b86b;
    }
  }
  puVar6 = (undefined4 *)0x0;
LAB_00a7b86b:
  FUN_00a7b940(puVar6);
  *(int *)local_28[0x11] = local_28[0x14];
  *(int *)(local_28[0x11] + 4) = local_28[0x13];
  *(undefined1 *)(local_28 + 2) = 1;
  (**(code **)(*local_28 + 4))(*(undefined4 *)local_28[0x11],((undefined4 *)local_28[0x11])[1]);
  ExceptionList = local_10;
  return 1;
}

