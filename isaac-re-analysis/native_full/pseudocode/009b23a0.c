/* Static decompiler output; not original source. Address 0x009b23a0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_009b23a0(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  float local_34;
  float local_30 [7];
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e44d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*in_ECX == 1) || (local_11 = '\0', *in_ECX == 2)) {
    local_11 = '\x01';
  }
  if ((char)in_ECX[0x96] != '\0') {
    if (DAT_00c72a20 != (int *)0x0) {
      FUN_00988ba0();
    }
    if (DAT_00c7169c != 0.0) {
      FUN_00954690();
    }
    iVar9 = DAT_00c71678;
    if (DAT_00c71678 != 0) {
      FUN_009a27d0();
      FUN_00407f10();
      *(undefined1 *)(iVar9 + 0x268a8) = 0;
      FUN_00407f10();
    }
    iVar9 = DAT_00c71690;
    if (DAT_00c7169c != 0.0) {
      FUN_00a112c0(1,"Lua is resetting!\n");
      FUN_0086e520();
      FUN_008604c0(*(undefined1 *)(iVar9 + 0x1c));
      FUN_008f5960();
      FUN_008f61d0();
    }
    FUN_0040e910();
    FUN_0040e470();
    if (DAT_00c7169c != 0.0) {
      FUN_00954760(extraout_ECX);
    }
    if (DAT_00c72a20 != (int *)0x0) {
      FUN_00988d80();
    }
    if (DAT_00c7169c != 0.0) {
      FUN_00954710();
    }
    if (DAT_00c71678 != 0) {
      FUN_006f3c00();
    }
    if (DAT_00c7169c != 0.0) {
      FUN_008f4a30();
      FUN_00953f10();
      FUN_008f30d0();
      FUN_008f86c0();
    }
    if (DAT_00c72a20 != (int *)0x0) {
      FUN_00948fc0();
    }
    uVar8 = DAT_00c72a20[1] - *DAT_00c72a20 >> 2;
    if ((1 < uVar8) && (*(int *)(*DAT_00c72a20 + -8 + uVar8 * 4) == in_ECX[0x97])) {
      FUN_00924d10();
      iVar9 = DAT_00c72a20[1];
      if (1 < (uint)(iVar9 - *DAT_00c72a20 >> 2)) {
        iVar9 = iVar9 + -4;
        DAT_00c72a20[1] = iVar9;
      }
      FUN_0098aa30(*(undefined4 *)(iVar9 + -4),0);
      *(undefined1 *)(in_ECX + 0x96) = 0;
      ExceptionList = local_10;
      return;
    }
    FUN_0098aa30(in_ECX[0x97],0);
    *(undefined1 *)(in_ECX + 0x96) = 0;
    ExceptionList = local_10;
    return;
  }
  if (((*(byte *)((int)DAT_00c7169c + 0x4abbc) & 1) == 0) &&
     (*(char *)((int)in_ECX + 0x12d) != '\0')) {
    FUN_00409030(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_00409030();
  }
  fVar12 = DAT_00c7169c;
  if (local_11 == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    if ((char)in_ECX[1] != '\0') {
      local_30[4] = (float)in_ECX[7];
      local_30[6] = local_30[4] - (float)in_ECX[5];
      local_30[5] = (float)in_ECX[8] - (float)in_ECX[6];
      fVar13 = local_30[6] * local_30[6] + local_30[5] * local_30[5];
      FUN_00435a50();
      if (1.0 < fVar13) {
        fVar15 = local_30[5];
        fVar14 = local_30[6];
        if (0.0 < fVar13) {
          fVar14 = local_30[6] * (1.0 / fVar13);
          fVar15 = local_30[5] * (1.0 / fVar13);
        }
        local_30[4] = 1.0;
        local_30[5] = fVar13 * 0.1;
        pfVar5 = local_30 + 4;
        if (1.0 <= fVar13 * 0.1) {
          pfVar5 = local_30 + 5;
        }
        fVar13 = *pfVar5;
        in_ECX[5] = (int)(fVar14 * *pfVar5 + (float)in_ECX[5]);
        in_ECX[6] = (int)(fVar15 * fVar13 + (float)in_ECX[6]);
      }
      else {
        in_ECX[5] = (int)local_30[4];
        in_ECX[6] = in_ECX[8];
        *(undefined1 *)(in_ECX + 1) = 0;
      }
    }
    if (*(int *)((int)fVar12 + 0x4b3d8) == *(int *)((int)fVar12 + 0x4b3dc)) {
      iVar9 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
      uVar3 = *(undefined4 *)(iVar9 + 0x1618);
    }
    else {
      uVar3 = FUN_0090aeb0();
    }
  }
  local_30[4] = 1.96182e-44;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a209e0,local_30 + 4,0,0);
  fVar12 = DAT_00c7169c;
  iVar9 = DAT_00c71678;
  if (cVar2 == '\0') {
    local_30[6] = 3.08286e-44;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_30 + 6,0,0);
    if (cVar2 != '\0') {
      uVar8 = in_ECX[0x95];
      uVar3 = 10;
      if ((uVar8 == 0) || ((fVar12 = DAT_00c7169c, 0x31 < uVar8 && (uVar8 % 10 == 0)))) {
        piVar11 = in_ECX + 2;
        *piVar11 = *piVar11 + -1;
        iVar9 = in_ECX[2];
        if (*piVar11 < 0) {
          iVar9 = (in_ECX[0xa0] - in_ECX[0x9f] >> 2) + -1;
          in_ECX[2] = iVar9;
        }
        if (local_11 == '\0') {
          if (*in_ECX == 3) {
            uVar3 = 0x14;
          }
          FUN_0098af10(uVar3,iVar9,in_ECX[0xa0] - in_ECX[0x9f] >> 2);
          fVar12 = DAT_00c7169c;
        }
        else {
          FUN_009b5250(iVar9);
          fVar12 = DAT_00c7169c;
        }
      }
      goto switchD_009b2b40_caseD_a;
    }
    local_30[3] = 3.22299e-44;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_30 + 3,0,0);
    if (cVar2 != '\0') {
      uVar8 = in_ECX[0x95];
      if ((uVar8 == 0) || ((fVar12 = DAT_00c7169c, 0x31 < uVar8 && (uVar8 % 10 == 0)))) {
        in_ECX[2] = in_ECX[2] + 1;
        iVar9 = in_ECX[0x9f];
        iVar10 = in_ECX[2];
        if (in_ECX[0xa0] - iVar9 >> 2 <= iVar10) {
          in_ECX[2] = 0;
          iVar10 = 0;
        }
        piVar11 = DAT_00c72a20;
        if (local_11 == '\0') {
          iVar4 = in_ECX[0xa0];
          iVar1 = *in_ECX;
          if (iVar1 == 3) {
            DAT_00c72a20[0x3dea] = -0x3b574000;
          }
          else {
            DAT_00c72a20[0x3dd6] = -0x3b790000;
          }
          if (3 < iVar10) {
            iVar4 = (iVar4 - iVar9 >> 2) + -4;
            local_30[5] = 8.88423e-41;
            iVar9 = 0xf758;
            if (iVar1 == 3) {
              iVar9 = 0xf7a8;
            }
            if (iVar4 < iVar10) {
              iVar10 = iVar4;
            }
            *(float *)(iVar9 + (int)piVar11) =
                 *(float *)(iVar9 + (int)piVar11) - (float)(iVar10 + -3) * 20.0;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          fVar12 = DAT_00c7169c;
        }
        else {
          in_ECX[8] = 0;
          if (3 < iVar10) {
            iVar9 = (in_ECX[0xa0] - iVar9 >> 2) + -4;
            if (iVar9 < iVar10) {
              iVar10 = iVar9;
            }
            in_ECX[8] = (int)(0.0 - (float)(iVar10 + -3) * 20.0);
          }
          *(undefined1 *)(in_ECX + 1) = 1;
          fVar12 = DAT_00c7169c;
        }
      }
      goto switchD_009b2b40_caseD_a;
    }
    local_30[2] = 2.8026e-44;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_30 + 2,0,0);
    if (cVar2 == '\0') {
      local_30[1] = 2.94273e-44;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_30 + 1,0,0);
      if (cVar2 == '\0') {
        local_34 = 2.10195e-44;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a209e0,&local_34,0,0);
        fVar12 = DAT_00c7169c;
        if (cVar2 != '\0') {
          if (*(int *)((int)DAT_00c7169c + 0x4a920) == in_ECX[0x9e]) {
            FUN_00924d10();
            fVar12 = DAT_00c7169c;
            if (local_11 == '\0') {
              FUN_0098aec0();
              fVar12 = DAT_00c7169c;
            }
          }
          else {
            *(undefined1 *)(in_ECX + 0x96) = 1;
            iVar9 = FUN_0098aef0();
            in_ECX[0x97] = iVar9;
          }
        }
        goto switchD_009b2b40_caseD_a;
      }
      uVar8 = in_ECX[0x94];
      fVar12 = DAT_00c7169c;
      if ((uVar8 != 0) &&
         ((uVar8 < 0x32 ||
          ((uVar8 % 10 != 0 &&
           ((*(int *)(in_ECX[0x9f] + in_ECX[2] * 4) != 8 || ((*(byte *)(in_ECX + 0x94) & 1) != 0))))
          )))) goto switchD_009b2b40_caseD_a;
      iVar10 = 1;
    }
    else {
      uVar8 = in_ECX[0x93];
      fVar12 = DAT_00c7169c;
      if ((uVar8 != 0) &&
         ((uVar8 < 0x32 ||
          ((uVar8 % 10 != 0 &&
           ((*(int *)(in_ECX[0x9f] + in_ECX[2] * 4) != 8 || ((*(byte *)(in_ECX + 0x93) & 1) != 0))))
          )))) goto switchD_009b2b40_caseD_a;
      iVar10 = -1;
    }
  }
  else {
    iVar10 = 0;
    iVar4 = *(int *)(in_ECX[0x9f] + in_ECX[2] * 4);
    if (iVar4 == 0) {
      if (*(int *)((int)DAT_00c7169c + 0x4a920) == in_ECX[0x9e]) {
        FUN_0098ae20(0xb,in_ECX[2]);
        iVar10 = 0;
        fVar12 = DAT_00c7169c;
      }
      else {
        *(undefined1 *)(in_ECX + 0x96) = 1;
        iVar10 = 0;
        in_ECX[0x97] = 0xb;
      }
    }
    else if (iVar4 == 1) {
      local_30[5] = DAT_00c7169c;
      iVar10 = *(int *)(DAT_00c71678 + 0x1baac);
      piVar11 = *(int **)(DAT_00c71678 + 0x1baa8);
      uVar8 = *(uint *)(DAT_00c71678 + 0x24a20);
      if (iVar10 - (int)piVar11 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar10 = *(int *)(iVar9 + 0x1baac);
        piVar11 = *(int **)(iVar9 + 0x1baa8);
      }
      if (uVar8 < (uint)(iVar10 - (int)piVar11 >> 2)) {
        piVar11 = piVar11 + uVar8;
      }
      FUN_00a20390(&local_40,*(undefined4 *)(*piVar11 + 0x1618));
      local_8 = 0;
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 0x54))(0xe);
      }
      fVar12 = local_30[5];
      if (*(int *)((int)local_30[5] + 0x4b3d8) == *(int *)((int)local_30[5] + 0x4b3dc)) {
        FUN_00417870(*(undefined4 *)(iVar9 + 0x24a20));
        FUN_007a6450(0xffffffff,1);
      }
      else {
        FUN_0090af30(0xffffffff);
      }
      *(undefined1 *)((int)fVar12 + 0x4abd0) = 1;
      local_8 = 1;
      if (((local_3c != (int *)0x0) && (cVar2 = (**(code **)(*local_3c + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(&local_40);
      }
      local_8 = 0xffffffff;
      iVar10 = 0;
      fVar12 = DAT_00c7169c;
    }
  }
  switch(*(undefined4 *)(in_ECX[0x9f] + in_ECX[2] * 4)) {
  case 2:
    local_30[5] = 0.0;
    local_30[0] = (float)iVar10 * 0.1 + *(float *)((int)fVar12 + 0x2a358);
    local_34 = 1.0;
    pfVar5 = local_30;
    if (local_30[0] <= 0.0) {
      pfVar5 = local_30 + 5;
    }
    pfVar6 = &local_34;
    if (*pfVar5 <= 1.0 && *pfVar5 != 1.0) {
      pfVar6 = pfVar5;
    }
    *(float *)((int)fVar12 + 0x2a358) = *pfVar6;
    FUN_0092e430();
    goto LAB_009b2c21;
  case 3:
    if (*(char *)((int)fVar12 + 0x2a2e4) == '\0') {
      local_30[5] = 0.0;
    }
    else {
      local_30[5] = *(float *)((int)fVar12 + 0x2a354);
    }
    local_30[0] = 0.0;
    local_30[5] = (float)iVar10 * 0.1 + local_30[5];
    pfVar5 = local_30 + 5;
    if (local_30[5] <= 0.0) {
      pfVar5 = local_30;
    }
    fVar13 = *pfVar5;
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    FUN_00925c00(fVar13);
    break;
  case 4:
  case 5:
    local_30[0] = 0.0;
    local_30[5] = 1.0;
    local_34 = (float)iVar10 * 0.1 + *(float *)((int)fVar12 + 0x2a35c);
    pfVar5 = &local_34;
    if (local_34 <= 0.0) {
      pfVar5 = local_30;
    }
    pfVar6 = local_30 + 5;
    if (*pfVar5 <= 1.0 && *pfVar5 != 1.0) {
      pfVar6 = pfVar5;
    }
    *(float *)((int)fVar12 + 0x2a35c) = *pfVar6;
    goto LAB_009b2c21;
  case 6:
    FUN_00925c60(*(char *)((int)fVar12 + 0x2a360) == '\0');
    fVar12 = DAT_00c7169c;
    break;
  case 7:
    *(bool *)((int)fVar12 + 0x2a361) = *(char *)((int)fVar12 + 0x2a361) == '\0';
    break;
  case 8:
    fVar13 = (float)iVar10 * 0.01 + *(float *)((int)fVar12 + 0x2a364);
    if (fVar13 <= 0.5) {
      fVar13 = 0.5;
    }
    if (1.5 <= fVar13) {
      fVar13 = 1.5;
    }
    *(float *)((int)fVar12 + 0x2a364) = fVar13;
    break;
  case 9:
    uVar8 = *(int *)((int)fVar12 + 0x2a378) + iVar10;
    if ((int)uVar8 < 0) {
      uVar8 = 2;
    }
    *(uint *)((int)fVar12 + 0x2a378) = -(uint)(uVar8 < 3) & uVar8;
    break;
  case 0xb:
    iVar4 = *(int *)((int)fVar12 + 0x2a380) + iVar10;
    iVar9 = iVar4 + 1;
    if (iVar10 != 0) {
      iVar9 = iVar4;
    }
    if (iVar9 < 3) {
      if (iVar9 < 1) {
        iVar9 = 2;
      }
      *(int *)((int)fVar12 + 0x2a380) = iVar9;
    }
    else {
      *(undefined4 *)((int)fVar12 + 0x2a380) = 1;
    }
    break;
  case 0xc:
    *(int *)((int)fVar12 + 0x2a384) = (*(int *)((int)fVar12 + 0x2a384) + iVar10 + 3) % 3;
    if (local_11 != '\0') {
      FUN_009a8970(1,0);
      fVar12 = DAT_00c7169c;
    }
    break;
  case 0xd:
    local_30[0] = 0.0;
    local_30[5] = 1.0;
    local_34 = (float)iVar10 * 0.1 + *(float *)((int)fVar12 + 0x2a388);
    pfVar5 = &local_34;
    if (local_34 <= 0.0) {
      pfVar5 = local_30;
    }
    pfVar6 = local_30 + 5;
    if (*pfVar5 <= 1.0 && *pfVar5 != 1.0) {
      pfVar6 = pfVar5;
    }
    *(float *)((int)fVar12 + 0x2a388) = *pfVar6;
LAB_009b2c21:
    local_30[5] = 3.32108e-43;
    FUN_00956780();
    FUN_0092dc30(local_30[5],0x3f800000,0,0,0x3f800000,0);
    fVar12 = DAT_00c7169c;
    break;
  case 0xe:
    *(bool *)((int)fVar12 + 0x2a37c) = *(char *)((int)fVar12 + 0x2a37c) == '\0';
    break;
  case 0xf:
    *(bool *)((int)fVar12 + 0x2a38e) = *(char *)((int)fVar12 + 0x2a38e) == '\0';
    break;
  case 0x10:
    *(bool *)((int)fVar12 + 0x2a38f) = *(char *)((int)fVar12 + 0x2a38f) == '\0';
    break;
  case 0x11:
    *(bool *)((int)fVar12 + 0x2a390) = *(char *)((int)fVar12 + 0x2a390) == '\0';
    break;
  case 0x12:
    *(bool *)((int)fVar12 + 0x2a391) = *(char *)((int)fVar12 + 0x2a391) == '\0';
    break;
  case 0x13:
    iVar10 = *(int *)((int)fVar12 + 0x2a394) + iVar10;
    if (iVar10 < 1) {
      *(undefined4 *)((int)fVar12 + 0x2a394) = 1;
    }
    else {
      if (2 < iVar10) {
        iVar10 = 2;
      }
      *(int *)((int)fVar12 + 0x2a394) = iVar10;
    }
    break;
  case 0x14:
    uVar8 = *(int *)((int)fVar12 + 0x2a3d4) + iVar10;
    if ((int)uVar8 < 0) {
      uVar8 = 1;
    }
    *(uint *)((int)fVar12 + 0x2a3d4) = -(uint)(uVar8 < 2) & uVar8;
    break;
  case 0x15:
    uVar8 = *(int *)((int)fVar12 + 0x2a3dc) + iVar10;
    if ((int)uVar8 < 0) {
      uVar8 = 3;
    }
    uVar7 = 0;
    if (uVar8 < 4) {
      uVar7 = uVar8;
    }
    *(uint *)((int)fVar12 + 0x2a3dc) = uVar7;
    break;
  case 0x16:
    *(bool *)((int)fVar12 + 0x2a3e0) = *(char *)((int)fVar12 + 0x2a3e0) == '\0';
    break;
  case 0x17:
    *(bool *)((int)fVar12 + 0x2a3ec) = *(char *)((int)fVar12 + 0x2a3ec) == '\0';
    break;
  case 0x18:
    FUN_00923fa0(*(int *)((int)fVar12 + 0x2a3e4) + iVar10);
    break;
  case 0x19:
    FUN_00923fd0(*(int *)((int)fVar12 + 0x2a3e8) + iVar10);
    break;
  case 0x1a:
    iVar10 = *(int *)((int)fVar12 + 0x2a3f0) + iVar10;
    if (iVar10 < 0) {
      *(undefined4 *)((int)fVar12 + 0x2a3f0) = 3;
    }
    else {
      if (3 < iVar10) {
        iVar10 = 0;
      }
      *(int *)((int)fVar12 + 0x2a3f0) = iVar10;
    }
    break;
  case 0x1b:
    FUN_00925bc0(*(int *)((int)fVar12 + 0x2a3f4) + iVar10);
    break;
  case 0x1c:
    *(bool *)((int)fVar12 + 0x2a3f8) = *(char *)((int)fVar12 + 0x2a3f8) == '\0';
  }
switchD_009b2b40_caseD_a:
  if ((*in_ECX == 1) || (*in_ECX == 2)) {
    if (*(int *)((int)fVar12 + 0x4b3d8) == *(int *)((int)fVar12 + 0x4b3dc)) {
      iVar9 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
      uVar3 = *(undefined4 *)(iVar9 + 0x1618);
    }
    else {
      uVar3 = FUN_0090aeb0();
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  local_34 = 2.8026e-44;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,&local_34,0,0);
  if (cVar2 == '\0') {
    in_ECX[0x93] = 0;
  }
  else {
    in_ECX[0x93] = in_ECX[0x93] + 1;
  }
  local_34 = 2.94273e-44;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,&local_34,0,0);
  if (cVar2 == '\0') {
    in_ECX[0x94] = 0;
  }
  else {
    in_ECX[0x94] = in_ECX[0x94] + 1;
  }
  local_34 = 3.08286e-44;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,&local_34,0,0);
  if (cVar2 == '\0') {
    local_38 = 0x17;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,&local_38,0,0);
    if (cVar2 == '\0') {
      in_ECX[0x95] = 0;
      ExceptionList = local_10;
      return;
    }
  }
  in_ECX[0x95] = in_ECX[0x95] + 1;
  ExceptionList = local_10;
  return;
}

