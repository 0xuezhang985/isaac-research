/* Static decompiler output; not original source. Address 0x006fa540 */

void FUN_006fa540(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar7 = DAT_00c71678;
  pcVar1 = *(code **)(PTR_vftable_00c57b18 + 0x44);
  uVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x14))(0xc);
  cVar3 = (*pcVar1)(uVar5,0,0);
  if (cVar3 != '\0') {
    *(undefined1 *)(iVar7 + 0x26534) = 1;
  }
  piVar8 = *(int **)(iVar7 + 0x1baa8);
  local_10 = *(int *)(DAT_00c7169c + 0x324);
  if (*(int *)(iVar7 + 0x1baac) - (int)piVar8 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    piVar8 = *(int **)(iVar7 + 0x1baa8);
  }
  local_c = *(int *)(*piVar8 + 0x13c0);
  cVar3 = FUN_009563b0();
  piVar8 = (int *)(DAT_00c7169c + 0x4b3d8);
  if ((*piVar8 != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (1 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *piVar8 >> 2))) {
    cVar3 = '\x01';
    local_8 = 0;
    do {
      iVar6 = *piVar8;
      if ((uint)(piVar8[1] - iVar6 >> 2) <= local_8) {
        FUN_00a112c0(0x10,"Out of bounds\n");
        iVar6 = *piVar8;
      }
      piVar8 = *(int **)(iVar6 + local_8 * 4);
      if ((piVar8 == (int *)0x0) || (iVar6 = FUN_004253d0(), iVar6 == 0)) {
        cVar3 = '\0';
      }
      else {
        cVar4 = (**(code **)(*piVar8 + 0x30))(0x12);
        iVar6 = FUN_004253d0();
        if (cVar4 == '\0') {
          cVar3 = '\0';
          if ((*(char *)(iVar6 + 0x26d8) != '\0') && (*(int *)(iVar6 + 0x26dc) == 0x14)) {
            *(undefined1 *)(iVar6 + 0x26d8) = 0;
            *(undefined4 *)(iVar6 + 0x26dc) = 0x3c;
            *(undefined4 *)(iVar6 + 0x26e0) = 0;
            *(undefined4 *)(iVar6 + 0x26e4) = 0;
          }
        }
        else {
          FUN_00425ac0(8,iVar6);
          *(undefined1 *)(iVar6 + 0x26d8) = 1;
          *(undefined4 *)(iVar6 + 0x26e4) = 0;
          if (*(int *)(iVar6 + 0x26dc) != 0x14) {
            piVar8 = (int *)(iVar6 + 0x2af4);
            *(undefined4 *)(iVar6 + 0x26dc) = 0x14;
            *(undefined4 *)(iVar6 + 0x26e0) = 0;
            if (0xf < *(uint *)(iVar6 + 0x2b08)) {
              piVar8 = (int *)*piVar8;
            }
            FUN_0040a380(piVar8,0);
            if (*(char *)(iVar6 + 0x2909) != '\0') {
              FUN_00409030();
              FUN_00409030();
            }
          }
        }
      }
      local_8 = local_8 + 1;
      piVar8 = (int *)(DAT_00c7169c + 0x4b3d8);
    } while (local_8 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *piVar8 >> 2));
  }
  if (cVar3 == '\0') {
    *(undefined1 *)(iVar7 + 0x265c4) = 0;
  }
  else if (*(int *)(iVar7 + 0x265bc) != 6) {
    *(char *)(iVar7 + 0x265c4) = *(char *)(iVar7 + 0x265c4) + '\x01';
  }
  if ((((local_c == 9) || (local_c == 0x1e)) && (local_10 == 0)) ||
     ((*(int *)(iVar7 + 0x26630) != 0 || (*(byte *)(iVar7 + 0x265c4) < 0x10)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (cVar3 == '\0') {
    if (*(int *)(iVar7 + 0x265bc) == 6) {
      *(undefined4 *)(iVar7 + 0x265b8) = 0x3e088889;
      *(undefined4 *)(iVar7 + 0x265bc) = 0;
    }
  }
  else if ((bVar2) && (*(int *)(iVar7 + 0x265bc) != 6)) {
    FUN_00a0f550(0xff000000);
    *(undefined4 *)(iVar7 + 0x265b8) = 0x3d088889;
    *(undefined4 *)(iVar7 + 0x265bc) = 6;
    *(undefined4 *)(iVar7 + 0x265a4) = local_38;
    *(undefined4 *)(iVar7 + 0x265a8) = local_34;
    *(undefined4 *)(iVar7 + 0x265ac) = local_30;
    *(undefined4 *)(iVar7 + 0x265b0) = *(undefined4 *)(iVar7 + 0x265b0);
    *(undefined4 *)(iVar7 + 0x265b4) = 0;
    *(undefined1 *)(iVar7 + 0x265c4) = 0;
    *(float *)(iVar7 + 0x265b0) = *(float *)(iVar7 + 0x265b0) + 0.033333335;
  }
  FUN_0068b260();
  if (*(int *)(iVar7 + 0x68d78) == 0) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) goto LAB_006fa894;
  }
  else {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      return;
    }
    if ((*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) & 0xfffffffcU) == 4) {
      return;
    }
LAB_006fa894:
    FUN_008d1f20();
  }
  if (*(char *)(iVar7 + 0x25954) != '\0') {
    uVar5 = 0xffffffff;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar6 = FUN_0090b070();
      if (*(int *)(iVar6 + 0x378) == 0) {
        uVar5 = 0xdeadbeef;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x378) + 0xc);
      }
    }
    if ((DAT_00c71678 == 0) || (*(int *)(DAT_00c71678 + 0x26630) == 0)) {
      local_10 = 0xe;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar5,FUN_00a209e0,&local_10,0,0);
      if (cVar3 == '\0') {
        local_c = 0xf;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar5,FUN_00a209e0,&local_c,0,0);
        if (cVar3 == '\0') goto LAB_006fa9cc;
      }
      FUN_0091c870();
    }
    else {
      local_10 = 0xe;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar5,FUN_00a209e0,&local_10,0,0);
      if (cVar3 != '\0') {
        if (*(char *)(iVar7 + 0x25954) != '\0') {
          iVar6 = *(int *)(iVar7 + 0x25ec0);
          iVar9 = *(int *)(iVar7 + 0x25ebc);
          if (iVar9 != iVar6) {
            do {
              FUN_0040d040();
              iVar9 = iVar9 + 0x38;
            } while (iVar9 != iVar6);
            iVar9 = *(int *)(iVar7 + 0x25ebc);
          }
          *(int *)(iVar7 + 0x25ec0) = iVar9;
          *(undefined1 *)(iVar7 + 0x25954) = 0;
        }
        FUN_006f9f20(*(undefined4 *)(iVar7 + 0x25ec8));
      }
    }
LAB_006fa9cc:
    iVar6 = DAT_00c7169c;
    if (*(int *)(DAT_00c71678 + 0x26630) == 0) {
      iVar9 = FUN_0091cb10();
      *(bool *)(iVar6 + 0x4aba0) = iVar9 == 0;
    }
    else {
      *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
      *(undefined4 *)(iVar6 + 0x4aa64) = 0x42c00000;
      *(undefined4 *)(iVar6 + 0x4ab9c) = 6;
      *(undefined1 *)(iVar6 + 0x4aba0) = 1;
    }
    if (*(char *)(iVar7 + 0x25954) != '\0') {
      return;
    }
  }
  cVar3 = FUN_009c3990();
  if (cVar3 == '\0') {
    if (*(int *)(iVar7 + 0x1d520) == 0) goto LAB_006fac27;
    uVar5 = 0xffffffff;
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (iVar6 = FUN_0090b070(), iVar6 != 0)) {
      if (*(int *)(iVar6 + 0x378) == 0) {
        uVar5 = 0xdeadbeef;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x378) + 0xc);
      }
    }
    cVar3 = FUN_009561e0(0xe,uVar5,0,0);
    if (cVar3 == '\0') {
      cVar3 = FUN_009561e0(0xf,uVar5,0,0);
      iVar6 = DAT_00c7169c;
      if (cVar3 != '\0') {
        if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
          FUN_00a0f550(0xff000000);
          iVar9 = DAT_00c71678;
          uVar5 = *(undefined4 *)(DAT_00c71678 + 0x265b0);
          *(undefined4 *)(DAT_00c71678 + 0x265b8) = 0x3da3d70a;
          *(undefined4 *)(iVar9 + 0x265bc) = 2;
          *(undefined4 *)(iVar9 + 0x265a4) = local_38;
          *(undefined4 *)(iVar9 + 0x265a8) = local_34;
          *(undefined4 *)(iVar9 + 0x265ac) = local_30;
          *(undefined4 *)(iVar9 + 0x265b0) = uVar5;
          *(undefined4 *)(iVar9 + 0x265b4) = 0;
          *(float *)(iVar9 + 0x265b0) = *(float *)(iVar9 + 0x265b0) + 0.08;
          *(undefined4 *)(iVar6 + 0x4aa68) = 0x42c00000;
          *(undefined4 *)(iVar6 + 0x4ab98) = 0x42c00000;
        }
        else {
          FUN_0091c870();
        }
      }
    }
    else if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      FUN_00954b40();
      FUN_00a0f550(0xff000000);
      iVar6 = DAT_00c71678;
      uVar5 = *(undefined4 *)(DAT_00c71678 + 0x265b0);
      *(undefined4 *)(DAT_00c71678 + 0x265b8) = 0x3da3d70a;
      *(undefined4 *)(iVar6 + 0x265bc) = 5;
      *(undefined4 *)(iVar6 + 0x265a4) = local_38;
      *(undefined4 *)(iVar6 + 0x265a8) = local_34;
      *(undefined4 *)(iVar6 + 0x265ac) = local_30;
      *(undefined4 *)(iVar6 + 0x265b0) = uVar5;
      *(undefined4 *)(iVar6 + 0x265b4) = 0;
      *(float *)(iVar6 + 0x265b0) = *(float *)(iVar6 + 0x265b0) + 0.08;
      iVar6 = DAT_00c7169c;
      *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
      *(undefined4 *)(iVar6 + 0x4ab98) = 0x42c00000;
    }
    else {
      FUN_0091c870();
    }
  }
  if (*(int *)(iVar7 + 0x1d520) != 0) {
    return;
  }
LAB_006fac27:
  FUN_008576c0();
  if (*(int *)(iVar7 + 0x1d654) == 0) {
    cVar3 = FUN_009561e0(0xe,0xffffffff,0,0);
    if (*(int *)(iVar7 + 0x1b83c) == 2) {
      if (*(int *)(iVar7 + 0x1ba74) == 0) {
        return;
      }
      if (cVar3 == '\0') {
        return;
      }
      if (*(int *)(iVar7 + 0x1b8a8) == 0) {
        return;
      }
      *(undefined1 *)(iVar7 + 0x1b8b8) = 0;
    }
    if (*(int *)(iVar7 + 0x1b83c) == 0) {
      if ((*(int *)(iVar7 + 0x267ac) != 0) && (*(char *)(iVar7 + 0x267bc) != '\0')) {
        FUN_00837fe0();
        return;
      }
      if ((((*(float *)(iVar7 + 0x26598) <= 0.0) && (*(int *)(iVar7 + 0x1ba78) == 0)) &&
          (*(int *)(iVar7 + 0x1d520) == 0)) &&
         ((*(char *)(iVar7 + 0x25954) == '\0' && (*(int *)(iVar7 + 0x1d654) == 0)))) {
        FUN_009b5d20();
        cVar3 = FUN_009b7650();
        if (cVar3 != '\0') {
          return;
        }
        FUN_008ef990();
      }
      if (*(int *)(iVar7 + 0x23a74) == 0) {
        iVar7 = DAT_00c7169c + 0x4b434;
        if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
          iVar7 = DAT_00c7169c + 0x14;
        }
        if ((*(char *)(iVar7 + 0x2b9) != '\0') ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
            ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))
            ))) {
          local_10 = 0x1f;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_10,0,0);
          if (cVar3 != '\0') {
            *(bool *)(DAT_00c7169c + 0x2a3f8) = *(char *)(DAT_00c7169c + 0x2a3f8) == '\0';
          }
        }
      }
      FUN_009bac40();
    }
  }
  return;
}

