/* Static decompiler output; not original source. Address 0x00a7bd80 */

undefined4 FUN_00a7bd80(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  size_t _Size;
  int *_Src;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *in_ECX;
  uint *puVar8;
  int *piVar9;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  size_t local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b144d0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  local_1c = (int *)0x0;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  pcVar3 = (char *)FUN_00a17180(param_1);
  FUN_00a17f40(pcVar3,&local_1c);
  piVar9 = local_1c;
  if (local_1c == (int *)0x0) {
    if (pcVar3 != (char *)0x0) {
      if (*pcVar3 != '\0') {
        local_28 = (int *)FUN_00a0f4c0(0x10,uVar2);
        if (local_28 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          local_28[1] = 2;
          local_28[2] = 0;
          *local_28 = (int)KAGE::Filesys::File::vftable;
          local_28[3] = 0;
          piVar9 = local_28;
        }
        if (*(code **)(*piVar9 + 0x24) == FUN_00a52540) {
          cVar1 = FUN_00a52540(pcVar3);
        }
        else {
          cVar1 = (**(code **)(*piVar9 + 0x24))(pcVar3);
        }
        if (cVar1 == '\0') {
          (**(code **)*piVar9)(1);
          piVar9 = (int *)0x0;
        }
      }
      local_8 = 1;
LAB_00a7be64:
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  else if (pcVar3 != (char *)0x0) {
    local_8 = 0;
    goto LAB_00a7be64;
  }
  if (piVar9 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  (**(code **)(*piVar9 + 0xc))(0,0);
  uVar4 = (**(code **)(*piVar9 + 4))();
  local_24 = FUN_00a0f4e0();
  local_20 = (**(code **)(*piVar9 + 0x14))(local_24,uVar4,1);
  (**(code **)*piVar9)(1);
  local_2c = 0x4b000;
  if (DAT_00c7de78 == 0) {
    puVar8 = &DAT_00c7f618;
  }
  else {
    puVar8 = (uint *)(DAT_00c7de78 + 0x30);
  }
  local_30 = malloc(0x4b004);
  if (local_30 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
    local_30 = (undefined4 *)0x0;
  }
  else {
    *local_30 = 0x4b004;
    local_30 = local_30 + 1;
    uVar2 = *puVar8;
    *puVar8 = *puVar8 + 0x4b004;
    puVar8[1] = puVar8[1] + (uint)(0xfffb4ffb < uVar2);
  }
  piVar9 = (int *)FUN_00aa78e0(&local_28,&local_30);
  if (piVar9 == (int *)0x0) {
    FUN_00a112c0(1,"Could not decode OGG file %s.\n",param_1);
    ExceptionList = local_10;
    return 0;
  }
  local_3c = piVar9[1];
  in_ECX[0x13] = local_3c;
  in_ECX[0x15] = *piVar9;
  _Size = local_3c << 0xc;
  local_3c = local_3c << 0xd;
  in_ECX[0x14] = 1;
  local_18 = 0;
  param_1 = (char *)0x0;
  local_38 = 0;
  local_20 = _Size;
  _Src = (int *)FUN_00a230b0(0,&local_3c);
  if (_Src == (int *)0x0) {
LAB_00a7c053:
    FUN_00aa7340();
    if (piVar9[0x18] == 0) {
      free(piVar9);
    }
    FUN_00a112c0(1,"memory allocation error.\n");
    ExceptionList = local_10;
    return 0;
  }
  iVar5 = FUN_00aa7fb0(_Src,_Size);
  while (iVar5 != 0) {
    local_18 = local_18 + iVar5;
    local_28 = (int *)local_14[0x13];
    param_1 = (char *)((int)param_1 + (int)local_28 * iVar5);
    if ((int)_Size < (int)(local_20 + (int)param_1)) {
      local_44 = _Size * 4;
      local_40 = 0;
      local_28 = (int *)FUN_00a230b0(0,&local_44);
      if (local_28 == (int *)0x0) {
        FUN_00a23160(0,_Src);
        goto LAB_00a7c053;
      }
      memcpy(local_28,_Src,_Size);
      FUN_00a23160(0,_Src);
      _Size = _Size * 2;
      _Src = local_28;
    }
    iVar5 = FUN_00aa7fb0((int)_Src + (int)param_1 * 2,_Size - (int)param_1);
  }
  if (DAT_00c7de78 == 0) {
    puVar8 = &DAT_00c7f618;
  }
  else {
    puVar8 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar6 = malloc(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar2 = *puVar8;
    *puVar8 = *puVar8 + 0xc;
    *puVar6 = 0xc;
    puVar8[1] = puVar8[1] + (uint)(0xfffffff3 < uVar2);
    puVar7 = puVar6 + 1;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar6[2] = 0;
      goto LAB_00a7c0a0;
    }
  }
  puVar7 = (undefined4 *)0x0;
LAB_00a7c0a0:
  FUN_00a7b940(puVar7);
  *(int **)local_14[0x11] = _Src;
  *(int *)(local_14[0x11] + 4) = local_14[0x13] * local_18 * 2;
  if (local_30 != (undefined4 *)0x0) {
    local_8 = 2;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
  if (local_24 != 0) {
    local_8 = 3;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
  *(undefined1 *)(local_14 + 2) = 1;
  (**(code **)(*local_14 + 4))(*(undefined4 *)local_14[0x11],((undefined4 *)local_14[0x11])[1]);
  ExceptionList = local_10;
  return 1;
}

