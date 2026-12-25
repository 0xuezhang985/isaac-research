/* Static decompiler output; not original source. Address 0x009897d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009897d0(void)

{
  int *piVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int **ppiVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  float *extraout_ECX_00;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_e8 [108];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int *local_3c;
  int *local_38;
  float local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar8 = DAT_00c72a20;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d3f0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_30 = DAT_00c72a20;
  puVar2 = &stack0xfffffffc;
  if (*(char *)(DAT_00c72a20 + 0x155) != '\0') {
    FUN_00409030(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    FUN_00409030();
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  fVar10 = (*(float *)(iVar8 + 0xf70c) + (DAT_00c78dc4 - 480.0) * 0.5) - *(float *)(iVar8 + 0x44);
  fVar9 = (*(float *)(iVar8 + 0xf710) + (DAT_00c78edc - 270.0) * 0.5) - *(float *)(iVar8 + 0x48);
  fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
  FUN_00435a50();
  iVar4 = DAT_00c7169c;
  *(float *)(iVar8 + 0xf80c) = fVar9 * 0.004 + 176.0 + *(float *)(iVar8 + 0xf710);
  *(float *)(iVar8 + 0xf808) = fVar9 * 0.004 * fVar9 + 364.0 + *(float *)(iVar8 + 0xf70c);
  fVar9 = ((float)(*(int *)(iVar4 + 0x4abbc) % 0x50) * 6.2831855) / 80.0;
  FUN_0041d520();
  local_24 = fVar9 + 8.0;
  local_38 = (int *)-local_24;
  iVar4 = FUN_0040b220(0);
  *(int **)(iVar4 + 0x44) = local_38;
  local_24 = local_24 * 0.4;
  iVar4 = FUN_0040b220(1);
  *(float *)(iVar4 + 0x40) = local_24;
  *(float *)(iVar4 + 0x44) = local_24;
  if (*(char *)(iVar8 + 0xf921) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  iVar4 = *(int *)(iVar8 + 0x40);
  if (*(char *)(iVar8 + 0xc) == '\0') {
    fVar10 = DAT_00c78edc - 270.0;
    fVar9 = *(float *)(iVar8 + 0xf708 + iVar4 * 8);
    *(float *)(iVar8 + 0x44) = (DAT_00c78dc4 - 480.0) * 0.5 + *(float *)(iVar8 + 0xf704 + iVar4 * 8)
    ;
    *(float *)(iVar8 + 0x48) = fVar10 * 0.5 + fVar9;
  }
  else {
    local_38 = (int *)((DAT_00c78dc4 - 480.0) * 0.5 + *(float *)(iVar8 + 0xf704 + iVar4 * 8));
    local_28 = (int *)((DAT_00c78edc - 270.0) * 0.5 + *(float *)(iVar8 + 0xf708 + iVar4 * 8));
    local_24 = (float)local_38 - *(float *)(iVar8 + 0x44);
    local_34 = (float)local_28 - *(float *)(iVar8 + 0x48);
    fVar9 = local_24 * local_24 + local_34 * local_34;
    FUN_00435a50();
    if (1.0 < fVar9) {
      fVar10 = local_24;
      fVar11 = local_34;
      if (0.0 < fVar9) {
        fVar10 = local_24 * (1.0 / fVar9);
        fVar11 = local_34 * (1.0 / fVar9);
      }
      local_28 = (int *)0x3f800000;
      local_38 = (int *)(fVar9 * 0.1);
      ppiVar5 = &local_28;
      if (1.0 <= fVar9 * 0.1) {
        ppiVar5 = &local_38;
      }
      piVar1 = *ppiVar5;
      *(float *)(iVar8 + 0x48) = (float)piVar1 * fVar11 + *(float *)(iVar8 + 0x48);
      *(float *)(iVar8 + 0x44) = (float)piVar1 * fVar10 + *(float *)(iVar8 + 0x44);
    }
    else {
      *(int **)(iVar8 + 0x44) = local_38;
      *(int **)(iVar8 + 0x48) = local_28;
      *(undefined1 *)(iVar8 + 0xc) = 0;
    }
  }
  if ((((*(char *)(iVar8 + 0x30) != '\0') && (1 < *(int *)(iVar8 + 0x40))) &&
      (cVar3 = FUN_00a205a0(DAT_00bf9444), cVar3 != '\0')) &&
     ((*(char *)(iVar8 + 0xc) == '\0' || (2 < *(int *)(iVar8 + 0x40))))) {
    FUN_00a20390(&local_3c,DAT_00bf9444);
    local_14 = 0;
    if ((local_3c != (int *)0x0) && (cVar3 = (**(code **)(*local_3c + 0x1c))(), cVar3 != '\0')) {
      *(undefined1 *)(iVar8 + 0x30) = 0;
    }
    local_14 = 0xffffffff;
    FUN_004242b0();
  }
  if (*(int *)(iVar8 + 0x40) != 0xc) {
    uVar7 = 0;
    while( true ) {
      (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff);
      iVar4 = DAT_00c57b24 - _DAT_00c57b20;
      local_14 = 1;
      (**(code **)(PTR_vftable_00c57b2c + 0x10))();
      local_14 = 0xffffffff;
      iVar8 = local_30;
      if ((uint)(iVar4 >> 3) <= uVar7) break;
      FUN_00a20240(&local_2c,uVar7);
      local_14 = 2;
      if (local_2c == (int *)0x0) {
        local_14 = 3;
      }
      else {
        cVar3 = (**(code **)(*local_2c + 0x20))();
        if (cVar3 != '\0') {
          DAT_00bf9444 = (float)local_2c[3];
        }
        local_14 = 4;
      }
      if (((local_28 != (int *)0x0) && (cVar3 = (**(code **)(*local_28 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(&local_2c);
      }
      local_14 = 0xffffffff;
      uVar7 = uVar7 + 1;
    }
  }
  if (*(char *)(iVar8 + 0xd) != '\0') {
    *(float *)(iVar8 + 0x10) = *(float *)(iVar8 + 0x10) + 0.025;
  }
  if (*(char *)(iVar8 + 0x14) != '\0') {
    *(float *)(iVar8 + 0x18) = *(float *)(iVar8 + 0x18) - 0.025;
  }
  switch(*(undefined4 *)(iVar8 + 0x40)) {
  case 0:
    goto switchD_00989c53_caseD_0;
  case 1:
    if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)(iVar8 + 0x2e5) != '\0')) {
      FUN_00409030();
      FUN_00409030();
    }
    local_34 = -NAN;
    local_30 = 0xe;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                      (0xffffffff,FUN_00a209e0,&local_30,0,&local_34);
    if (cVar3 != '\0') {
      DAT_00bf9444 = local_34;
      FUN_0098ae20(2,extraout_ECX);
    }
    local_30 = 0xf;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
    if (cVar3 != '\0') {
      local_2c = (int *)0x43960000;
      local_28 = (int *)&DAT_bf800000;
      FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_009ef550,0,&local_2c);
      local_14 = 5;
      FUN_009c3d10();
      FUN_009c39e0(local_e8);
      local_6c = 0;
      local_68 = 0;
      local_74 = 0;
      local_70 = 0;
      local_7c = 0;
      local_78 = 0;
      FID_conflict__Tidy();
      FID_conflict__Tidy();
    }
    break;
  case 2:
    FUN_009d9c60();
    break;
  case 3:
    FUN_00981140();
    break;
  case 4:
    FUN_008cf610();
    break;
  case 5:
    FUN_00949c20();
    break;
  case 6:
    FUN_008f01b0();
    break;
  case 7:
    FUN_00945e50();
    break;
  case 8:
    FUN_0094e910();
    break;
  case 9:
    FUN_009ecbc0();
    break;
  case 10:
    FUN_009b23a0();
    break;
  case 0xb:
    FUN_008c9530();
    break;
  case 0xc:
    FUN_008d8b00();
    break;
  case 0xd:
    FUN_008ced40();
    break;
  case 0xe:
    FUN_008c64e0();
    break;
  case 0xf:
    FUN_008ce080();
    break;
  case 0x10:
    FUN_008e3830();
    break;
  case 0x11:
    FUN_008e8240();
    break;
  case 0x12:
    FUN_008dce10();
    break;
  case 0x13:
    FUN_008e4b10();
    break;
  case 0x14:
    FUN_009b23a0();
    break;
  case 0x15:
    FUN_008cbfe0();
    break;
  case 0x16:
    if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)(iVar8 + 0xf6d5) != '\0')) {
      FUN_00409030();
      FUN_00409030();
    }
    FUN_008e7250();
    puVar6 = (undefined4 *)FUN_0040b430("Cursor");
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00a112c0(4,"[warn] no layer named %s\n","Cursor");
    }
    else {
      FUN_0040a7e0(*(undefined4 *)*puVar6,*(undefined4 *)(iVar8 + 0xf6f0));
    }
  }
  if (((((*(char *)(iVar8 + 0xf7bc) != '\0') &&
        (FUN_006ef410((float *)(iVar8 + 0xf7d8),iVar8 + 0xf7f0),
        *extraout_ECX_00 == *(float *)(iVar8 + 0xf7d8))) &&
       (extraout_ECX_00[1] == *(float *)(iVar8 + 0xf7dc))) &&
      ((extraout_ECX_00[2] == *(float *)(iVar8 + 0xf7e0) &&
       (extraout_ECX_00[3] == *(float *)(iVar8 + 0xf7e4))))) &&
     ((extraout_ECX_00[4] == *(float *)(iVar8 + 0xf7e8) &&
      (extraout_ECX_00[5] == *(float *)(iVar8 + 0xf7ec))))) {
    *(undefined1 *)(iVar8 + 0xf7bc) = 0;
  }
switchD_00989c53_caseD_0:
  ExceptionList = local_1c;
  return;
}

