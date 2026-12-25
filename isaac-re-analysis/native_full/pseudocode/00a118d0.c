/* Static decompiler output; not original source. Address 0x00a118d0 */

undefined4 FUN_00a118d0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  byte *_Str1;
  bool bVar11;
  undefined1 local_28 [4];
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10a0f;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0;
  FUN_0040c4a0(0);
  local_8 = 1;
  iVar4 = FUN_00a17180(param_2);
  if (iVar4 == 0) {
    FUN_0040c550(&local_20);
    local_8 = 2;
    goto LAB_00a11c31;
  }
  uVar5 = FUN_00a11780(local_28,iVar4);
  local_8 = CONCAT31(local_8._1_3_,3);
  local_18 = 2;
  piVar6 = (int *)FUN_0040c3b0(uVar5);
  iVar4 = *piVar6;
  local_18 = 0;
  local_8 = 4;
  if (((local_24 != (int *)0x0) && (cVar2 = (**(code **)(*local_24 + 0xc))(uVar3), cVar2 != '\0'))
     && (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(local_28);
  }
  if (iVar4 != 0) {
    local_8._0_1_ = 5;
    FUN_00a648b0(0,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0040c550(&local_20);
    local_8 = 6;
    goto LAB_00a11c31;
  }
  local_8._0_1_ = 7;
  FUN_00a648b0(0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  pcVar7 = (char *)FUN_00a5a7a0(0,0);
  if (pcVar7 == (char *)0x0) {
    _Str1 = (byte *)0x0;
  }
  else {
    pcVar10 = pcVar7;
    do {
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    cVar2 = pcVar7[(int)pcVar10 - (int)(pcVar7 + 1)];
    pcVar10 = pcVar7 + ((int)pcVar10 - (int)(pcVar7 + 1));
    while ((cVar2 != '.' && (pcVar10 != pcVar7))) {
      pcVar10 = pcVar10 + -1;
      cVar2 = *pcVar10;
    }
    _Str1 = (byte *)(pcVar10 + 1);
  }
  iVar4 = _stricmp((char *)_Str1,"png");
  if (iVar4 == 0) {
    iVar4 = FUN_00a0f4c0(0x60);
    if (iVar4 == 0) {
LAB_00a11b61:
      puVar9 = (undefined4 *)0x0;
    }
    else {
      FUN_00a69950();
      *extraout_ECX = KAGE::Graphics::ImagePng::vftable;
      puVar9 = extraout_ECX;
    }
LAB_00a11b63:
    FUN_0040c7f0(puVar9);
  }
  else {
    iVar4 = _stricmp((char *)_Str1,"jpg");
    if ((iVar4 == 0) || (iVar4 = _stricmp((char *)_Str1,"jpeg"), iVar4 == 0)) {
      iVar4 = FUN_00a0f4c0(0x60);
      if (iVar4 == 0) goto LAB_00a11b61;
      FUN_00a69950();
      *extraout_ECX_00 = KAGE::Graphics::ImageJpg::vftable;
      puVar9 = extraout_ECX_00;
      goto LAB_00a11b63;
    }
    iVar4 = _stricmp((char *)_Str1,"bmp");
    if (iVar4 == 0) {
      iVar4 = FUN_00a0f4c0(0x60);
      if (iVar4 == 0) goto LAB_00a11b61;
      FUN_00a69950();
      *extraout_ECX_01 = KAGE::Graphics::ImageBmp::vftable;
      puVar9 = extraout_ECX_01;
      goto LAB_00a11b63;
    }
    iVar4 = _stricmp((char *)_Str1,"pcx");
    if (iVar4 == 0) {
      iVar4 = FUN_00a0f4c0(0x60);
      if (iVar4 == 0) goto LAB_00a11b61;
      FUN_00a69950();
      *extraout_ECX_02 = KAGE::Graphics::ImagePcx::vftable;
      puVar9 = extraout_ECX_02;
      goto LAB_00a11b63;
    }
    pbVar8 = &DAT_00b1a4ec;
    do {
      bVar1 = *_Str1;
      bVar11 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00a11b38:
        uVar3 = -(uint)bVar11 | 1;
        goto LAB_00a11b3d;
      }
      if (bVar1 == 0) break;
      bVar1 = _Str1[1];
      bVar11 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00a11b38;
      _Str1 = _Str1 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_00a11b3d:
    if (uVar3 == 0) {
      iVar4 = FUN_00a0f4c0(0x60);
      if (iVar4 == 0) goto LAB_00a11b61;
      FUN_00a69950();
      *extraout_ECX_03 = KAGE::Graphics::ImagePlatform::vftable;
      puVar9 = extraout_ECX_03;
      goto LAB_00a11b63;
    }
  }
  piVar6 = local_20;
  if (local_20 == (int *)0x0) {
LAB_00a11bef:
    FUN_0040c7f0(0);
  }
  else {
    (**(code **)(*local_20 + 0x3c))();
    puVar9 = (undefined4 *)FUN_00a178d0(pcVar7,piVar6 + 0x11);
    cVar2 = (**(code **)(*piVar6 + 0x38))(puVar9,piVar6[0x11]);
    if ((cVar2 == '\0') && (piVar6[0x11] != 0)) {
      local_8._0_1_ = 8;
      FUN_00a648b0(0,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      piVar6[0x11] = 0;
    }
    if (puVar9 != (undefined4 *)0x0) {
      (**(code **)*puVar9)(1);
    }
    FUN_00a12c00();
    if (cVar2 == '\0') goto LAB_00a11bef;
    (**(code **)(*local_20 + 0x40))();
    FUN_00a120f0(&local_20);
  }
  if (pcVar7 != (char *)0x0) {
    local_8._0_1_ = 9;
    FUN_00a648b0(0,0);
    local_8 = CONCAT31(local_8._1_3_,1);
  }
  FUN_0040c550(&local_20);
  local_8 = 10;
LAB_00a11c31:
  local_18 = 1;
  if (((local_1c != (int *)0x0) && (cVar2 = (**(code **)(*local_1c + 0xc))(), cVar2 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&local_20);
  }
  ExceptionList = local_10;
  return param_1;
}

