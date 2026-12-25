/* Static decompiler output; not original source. Address 0x00a0e630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a0e630(float *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  float *pfVar9;
  int *extraout_EDX;
  float fVar10;
  undefined1 *puVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_98 [8];
  float *local_90;
  float *local_8c;
  undefined1 *local_88;
  undefined1 *local_84;
  float *local_80;
  float local_7c;
  float fStack_78;
  float fStack_74;
  undefined1 *local_70;
  undefined4 uStack_6c;
  float *pfStack_68;
  undefined1 *puStack_64;
  float *pfStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  float local_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_98;
  local_90 = param_1;
  FUN_009f3540(param_1,param_2,param_3);
  fVar10 = *(float *)(in_ECX + 4);
  local_7c = fVar10;
  if (fVar10 == 0.0) {
LAB_00a0e69d:
    fVar17 = 0.0;
    if ((fVar10 == 0.0) || (*(int *)((int)fVar10 + 0x28) != 1)) {
LAB_00a0e6af:
      local_7c = 0.0;
      if (fVar10 == 0.0) {
        local_48[0] = 1.0;
        local_7c = 0.0;
        goto LAB_00a0e6d5;
      }
    }
    local_48[0] = *(float *)((int)fVar10 + 0x39c);
  }
  else {
    if (*(int *)((int)fVar10 + 0x28) != 1) {
      if (*(int *)((int)fVar10 + 0x28) != 3) goto LAB_00a0e69d;
      fVar17 = *(float *)((int)fVar10 + 0x410);
      goto LAB_00a0e6af;
    }
    local_48[0] = *(float *)((int)fVar10 + 0x39c);
    fVar17 = fVar10;
  }
LAB_00a0e6d5:
  fVar10 = local_7c;
  if (fVar17 != 0.0) {
    FUN_007706e0(0x18a,0);
  }
  iVar7 = *(int *)(in_ECX + 4);
  local_70 = (undefined1 *)*local_90;
  local_80 = (float *)local_90[1];
  if (((float)local_70 == DAT_00c7b640) && ((float)local_80 == DAT_00c7b644)) {
    local_70 = *(undefined1 **)(in_ECX + 0x20);
    local_80 = *(float **)(in_ECX + 0x24);
  }
  local_88 = local_70;
  local_84 = (undefined1 *)local_80;
  if (((float)local_70 == DAT_00c7b640) && ((float)local_80 == DAT_00c7b644)) {
    pfVar12 = local_80;
    if (fVar10 == 0.0) {
      if (*(int *)(iVar7 + 0x28) == 3) {
        switch(*(undefined4 *)(iVar7 + 0xd58)) {
        case 0:
          goto LAB_00a0e785;
        case 1:
          goto LAB_00a0e7a6;
        case 2:
          goto LAB_00a0e798;
        case 3:
          goto LAB_00a0e7ce;
        }
      }
    }
    else {
      switch(*(undefined4 *)((int)fVar10 + 0x1628)) {
      case 0:
LAB_00a0e785:
        local_88 = &DAT_bf800000;
        break;
      case 1:
LAB_00a0e7a6:
        local_84 = &DAT_bf800000;
        pfVar12 = (float *)&DAT_bf800000;
        break;
      case 2:
LAB_00a0e798:
        local_88 = (undefined1 *)0x3f800000;
        break;
      case 3:
LAB_00a0e7ce:
        local_84 = (undefined1 *)0x3f800000;
        pfVar12 = (float *)(undefined1 *)0x3f800000;
      }
    }
  }
  else {
    fVar10 = (float)local_70 * (float)local_70 + (float)local_80 * (float)local_80;
    FUN_00435a50();
    iVar7 = *(int *)(in_ECX + 4);
    pfVar12 = local_80;
    if (0.0 < fVar10) {
      local_84 = (undefined1 *)((1.0 / fVar10) * (float)local_80);
      local_88 = (undefined1 *)((1.0 / fVar10) * (float)local_70);
      pfVar12 = (float *)local_84;
    }
  }
  local_8c = (float *)0x0;
  if ((iVar7 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
    cVar6 = FUN_007706e0(0x3b,0);
    local_8c = (float *)(uint)(cVar6 != '\0');
    pfVar12 = (float *)local_84;
  }
  piVar1 = *(int **)(in_ECX + 0x4c);
  pfVar9 = (float *)(in_ECX + 0x4c);
  if (((piVar1 == (int *)0x0) ||
      (((float *)piVar1[0xc] != local_8c &&
       ((**(code **)(*piVar1 + 0x28))(), pfVar12 = (float *)local_84, *(int *)(in_ECX + 0x4c) == 0))
      )) && ((char)param_3 == '\0')) {
    local_90 = (float *)FUN_006eef60();
    iVar7 = *(int *)(in_ECX + 4);
    if (iVar7 == 0) {
      fStack_78 = DAT_00c7b640;
      fStack_74 = DAT_00c7b644;
    }
    else {
      fStack_78 = *(float *)(iVar7 + 0x33c);
      fStack_74 = *(float *)(iVar7 + 0x340);
    }
    local_8c = (float *)FUN_006fe410(1000,0xb2,&fStack_78,&DAT_00c7b640,iVar7,local_8c,local_90,0);
    fVar10 = *pfVar9;
    if ((float *)fVar10 != local_8c) {
      if (fVar10 != 0.0) {
        local_90 = pfVar9;
        FUN_004cf210(&local_90);
      }
      *pfVar9 = (float)local_8c;
      fVar10 = 0.0;
      if (local_8c != (float *)0x0) {
        FUN_004cdcf0(pfVar9);
        fVar10 = *(float *)(in_ECX + 0x4c);
      }
    }
    local_70 = *(undefined1 **)(in_ECX + 4);
    local_8c = (float *)((int)fVar10 + 0x3bc);
    if (*local_8c != 0.0) {
      local_90 = local_8c;
      FUN_004cf210(&local_90);
    }
    *local_8c = (float)local_70;
    if (local_70 != (undefined1 *)0x0) {
      FUN_004cdcf0(local_8c);
    }
    *(undefined4 *)((int)*pfVar9 + 0x450) = 0xfffffffc;
    fVar10 = *pfVar9;
    *(undefined4 *)((int)fVar10 + 0x34c) = 0;
    *(undefined4 *)((int)fVar10 + 0x350) = 0xc1700000;
    iVar7 = __RTDynamicCast(*(undefined4 *)(in_ECX + 4),0,
                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
    if (((iVar7 != 0) && (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) &&
       (cVar6 = FUN_0090b100(*(undefined4 *)(iVar7 + 0x1618)), cVar6 == '\0')) {
      fVar10 = *pfVar9;
      uStack_40 = *(undefined4 *)((int)fVar10 + 0xf0);
      uStack_3c = *(undefined4 *)((int)fVar10 + 0xf4);
      uStack_38 = *(undefined4 *)((int)fVar10 + 0xf8);
      fVar16 = *(float *)((int)fVar10 + 0xfc);
      uStack_30 = *(undefined4 *)((int)fVar10 + 0x100);
      uStack_2c = *(undefined4 *)((int)fVar10 + 0x104);
      uStack_28 = *(undefined4 *)((int)fVar10 + 0x108);
      uStack_24 = *(undefined4 *)((int)fVar10 + 0x10c);
      fVar17 = *(float *)((int)fVar10 + 0x110);
      uStack_1c = *(undefined4 *)((int)fVar10 + 0x114);
      uStack_18 = *(undefined4 *)((int)fVar10 + 0x118);
      fStack_34 = fVar16;
      fStack_20 = fVar17;
      FUN_00925df0();
      fStack_34 = fVar17 * fVar16;
      (**(code **)(*extraout_EDX + 0x3c))(&uStack_40,0xffffffff,0xff,0,1);
    }
    puVar11 = local_84;
    FUN_00499d60();
    fVar10 = (float)puVar11 * 57.295776;
    if (0.0 < fVar10) {
      fVar10 = fVar10 + 90.0;
    }
    else {
      fVar10 = fVar10 - 90.0;
    }
    *(float *)((int)*pfVar9 + 0xec) = fVar10;
    (**(code **)(*(int *)*pfVar9 + 0xc))();
    pfVar12 = (float *)local_84;
  }
  if (*pfVar9 == 0.0) {
    return;
  }
  FUN_00499d60();
  *(float *)((int)*pfVar9 + 0x474) = (float)pfVar12 * 57.295776;
  iVar7 = *(int *)(in_ECX + 0x50);
  if (iVar7 != 0) {
    uVar8 = *(undefined4 *)((int)*pfVar9 + 0x340);
    *(undefined4 *)(iVar7 + 0x33c) = *(undefined4 *)((int)*pfVar9 + 0x33c);
    *(undefined4 *)(iVar7 + 0x340) = uVar8;
    iVar7 = *(int *)(in_ECX + 0x50);
    pfVar12 = *(float **)(iVar7 + 0x41c);
    local_90 = pfVar12;
    FUN_006828b0();
    *(float **)(iVar7 + 0x418) = pfVar12;
    *(float **)(iVar7 + 0x41c) = pfVar12;
    *(float **)(iVar7 + 0x420) = local_90;
    *(float *)(iVar7 + 0xec) = (float)pfVar12 - 90.0;
  }
  if ((char)param_3 != '\0') {
    return;
  }
  iVar7 = *(int *)(in_ECX + 0x4c);
  iVar2 = *(int *)(iVar7 + 0x450);
  if (iVar2 < 0) goto LAB_00a0f3a4;
  if ((((char)param_2 != '\0') && (*(float *)(in_ECX + 0x44) <= 0.0)) &&
     ((local_7c != 0.0 &&
      ((0 < *(int *)((int)local_7c + 0x1dd0) || (0 < *(int *)((int)local_7c + 0x1da8))))))) {
    if ((iVar2 == 3) || (iVar2 == 4)) {
      *(undefined4 *)(iVar7 + 0x450) = 3;
    }
    else if (iVar2 == 0) {
      *(undefined4 *)(iVar7 + 0x450) = 1;
      FUN_009f3bd0(&fStack_78);
      local_8c = (float *)0x216;
      FUN_00956780();
      FUN_0092dc30(local_8c,0x3fcccccd,1,0,0x3f800000,0);
    }
    iVar7 = *(int *)(*(int *)(in_ECX + 0x4c) + 0x450);
    if ((iVar7 == 2) || (iVar7 == 3)) {
      if (*(int *)((int)local_7c + 0x1dd0) < 1) {
        if (0 < *(int *)((int)local_7c + 0x1da8)) {
          FUN_007d2ad0(0xffffffff);
          *(undefined4 *)(in_ECX + 0x44) = 0x41c80000;
        }
      }
      else {
        FUN_007d3480(0xffffffff);
        *(undefined4 *)(in_ECX + 0x44) = 0x41700000;
      }
      if ((0.0 < *(float *)(in_ECX + 0x44)) && (cVar6 = FUN_007706e0(0x248,0), cVar6 != '\0')) {
        uVar19 = 0;
        uVar18 = 0;
        uVar8 = FUN_009f3bd0(&fStack_78);
        FUN_005c93b0(0x280,uVar8,uVar18,uVar19);
      }
    }
  }
  iVar7 = *(int *)(in_ECX + 0x4c);
  iVar2 = *(int *)(iVar7 + 0x450);
  if (*(float *)(in_ECX + 0x44) <= 0.0) {
    if ((iVar2 == 2) || (iVar2 == 3)) {
      FUN_009f3bd0(&fStack_78);
      local_90 = (float *)0x218;
      FUN_00956780();
      FUN_0092dc30(local_90,0x3fcccccd,1,0,0x3f800000,0);
      *(undefined4 *)(in_ECX + 0x48) = 0;
      *(float *)(in_ECX + 0x20) = DAT_00c7b640;
      *(float *)(in_ECX + 0x24) = DAT_00c7b644;
      FUN_0092e230(0x216);
      *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x450) = 4;
    }
    goto LAB_00a0f3a4;
  }
  if ((iVar2 != 2) && (iVar2 != 3)) goto LAB_00a0f3a4;
  puVar11 = (undefined1 *)(local_48[0] / 90.0 + *(float *)(in_ECX + 0x48));
  local_70 = (undefined1 *)0x3f800000;
  if ((float)puVar11 <= 1.0) {
    local_70 = puVar11;
  }
  *(undefined1 **)(in_ECX + 0x48) = local_70;
  FUN_009f3bd0(&fStack_78);
  pfVar12 = (float *)(*(float *)(iVar7 + 0xec) * 0.017453292);
  local_90 = pfVar12;
  FUN_0041d540();
  local_8c = pfVar12;
  FUN_0041d520();
  fVar10 = (float)local_70 * 6.0 + 6.0;
  local_70 = (undefined1 *)(fVar10 * (float)local_90);
  pfStack_60 = (float *)(fVar10 * (float)local_8c);
  iVar7 = FUN_006eef60();
  pfVar12 = (float *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 16.0 - 8.0) * 0.017453292);
  pfStack_68 = pfVar12;
  FUN_0041d540();
  local_80 = pfVar12;
  FUN_0041d520();
  fVar10 = local_7c;
  iVar7 = *(int *)(in_ECX + 4);
  fVar17 = (float)local_80 * (float)pfStack_60;
  local_80 = (float *)((float)local_80 * (float)local_70 + (float)pfStack_68 * (float)pfStack_60);
  pfStack_68 = (float *)(fVar17 - (float)pfStack_68 * (float)local_70);
  fVar16 = (float)local_8c * -0.4 * local_48[0];
  fStack_78 = (float)local_8c + (float)local_8c + fStack_78;
  fVar17 = (float)local_90 * -0.4 * local_48[0];
  fStack_74 = (float)local_90 + (float)local_90 + fStack_74;
  *(float *)(iVar7 + 0x364) = *(float *)(iVar7 + 0x39c) * fVar17 + *(float *)(iVar7 + 0x364);
  *(float *)(iVar7 + 0x360) = *(float *)(iVar7 + 0x39c) * fVar16 + *(float *)(iVar7 + 0x360);
  if (((local_7c != 0.0) && (iVar7 = *(int *)((int)local_7c + 0x1e68), iVar7 != 0)) &&
     (fVar13 = *(float *)(*(int *)(in_ECX + 4) + 0x33c) - *(float *)(iVar7 + 0x33c),
     fVar15 = *(float *)(*(int *)(in_ECX + 4) + 0x340) - *(float *)(iVar7 + 0x340),
     fVar15 * fVar15 + fVar13 * fVar13 < 6400.0)) {
    *(float *)(iVar7 + 0x364) = fVar17 * *(float *)(iVar7 + 0x39c) + *(float *)(iVar7 + 0x364);
    *(float *)(iVar7 + 0x360) = *(float *)(iVar7 + 0x39c) * fVar16 + *(float *)(iVar7 + 0x360);
  }
  puStack_64 = (undefined1 *)local_80;
  pfStack_60 = pfStack_68;
  pfVar12 = (float *)FUN_009f5890(local_48,&pfStack_68);
  pfStack_68 = (float *)((float)pfStack_60 + *pfVar12);
  puStack_64 = (undefined1 *)((float)local_80 + pfVar12[1]);
  if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x30) == 1) {
    fVar10 = *(float *)(in_ECX + 0x48);
    iVar7 = FUN_004360f0();
    pfVar12 = (float *)(in_ECX + 0x50);
    pfVar9 = (float *)*pfVar12;
    local_48[0] = ((float)iVar7 * 0.3 + 2.8) * 1.5 * (fVar10 * 0.19999999 + 0.8);
    if (pfVar9 == (float *)0x0) {
      iVar7 = *(int *)(in_ECX + 0x4c);
      local_70 = *(undefined1 **)(iVar7 + 0x33c);
      uStack_6c = *(undefined4 *)(iVar7 + 0x340);
      uStack_5c = 0xc1700000;
      pfVar14 = local_90;
      pfStack_60 = pfVar9;
      FUN_00499d60(8,&pfStack_60,iVar7,0);
      pfStack_68 = (float *)FUN_0096f310(1,&local_70,(float)pfVar14 * 57.295776);
      pfVar9 = (float *)*pfVar12;
      if (pfVar9 != pfStack_68) {
        if (pfVar9 != (float *)0x0) {
          pfStack_60 = pfVar12;
          FUN_004cf210(&pfStack_60);
        }
        *pfVar12 = (float)pfStack_68;
        pfVar9 = (float *)0x0;
        if (pfStack_68 != (float *)0x0) {
          FUN_004cdcf0(pfVar12);
          pfVar9 = *(float **)(in_ECX + 0x50);
        }
      }
      pfVar9[0xd] = 1.4013e-45;
      *(undefined4 *)((int)*pfVar12 + 0x38) = 0;
      (**(code **)(*(int *)*pfVar12 + 0x40))(local_48[0]);
      uVar5 = DAT_00c34c6c;
      uVar4 = DAT_00c34c68;
      uVar3 = DAT_00c34c64;
      fVar10 = *pfVar12;
      *(uint *)((int)fVar10 + 0x428) = DAT_00c34c60;
      *(uint *)((int)fVar10 + 0x42c) = uVar3;
      *(uint *)((int)fVar10 + 0x430) = uVar4;
      *(uint *)((int)fVar10 + 0x434) = uVar5;
      (**(code **)(*(int *)*pfVar12 + 0xc))();
      pfVar9 = (float *)*pfVar12;
      if (pfVar9 == (float *)0x0) goto LAB_00a0f2ba;
    }
    (**(code **)((int)*pfVar9 + 0x40))(local_48[0]);
    uVar5 = DAT_00c34c6c;
    uVar4 = DAT_00c34c68;
    uVar3 = DAT_00c34c64;
    fVar10 = *pfVar12;
    *(uint *)((int)fVar10 + 0x428) = DAT_00c34c60;
    *(uint *)((int)fVar10 + 0x42c) = uVar3;
    *(uint *)((int)fVar10 + 0x430) = uVar4;
    *(uint *)((int)fVar10 + 0x434) = uVar5;
    *(undefined4 *)((int)*pfVar12 + 0x458) = 8;
    uVar8 = *(undefined4 *)((int)*pfVar12 + 0x41c);
    FUN_006828b0();
    FUN_0096ce90(uVar8);
    iVar7 = *(int *)(in_ECX + 0x50);
    fVar10 = *(float *)(iVar7 + 0x41c) * 0.017453292;
    FUN_0041d520();
    if (fVar10 <= -0.5) {
      *(undefined4 *)(iVar7 + 0x358) = 0xc1200000;
    }
    else {
      *(undefined4 *)(iVar7 + 0x358) = 0x453b8000;
    }
  }
  else {
    uVar8 = FUN_006eef60();
    local_90 = (float *)FUN_006fe410(2,0x2e,&fStack_78,&pfStack_68,fVar10,0,uVar8,0);
    pfStack_68 = local_90 + 0xef;
    if (local_90[0xef] != 0.0) {
      pfStack_60 = pfStack_68;
      FUN_004cf210(&pfStack_60);
    }
    *pfStack_68 = fVar10;
    if (fVar10 != 0.0) {
      FUN_004cdcf0(pfStack_68);
    }
    pfVar12 = local_90;
    FUN_00676150(DAT_00c34b50,DAT_00c34b54,DAT_00c34b58,DAT_00c34b5c);
    pfVar12[0x208] = 160.0;
    iVar7 = FUN_007e9020(8);
    if (iVar7 == 0) {
      pfStack_60 = (float *)((uint)pfVar12[0x10a] | DAT_00c34c60);
      uStack_5c = (uint)pfVar12[0x10b] | DAT_00c34c64;
      uStack_58 = (uint)pfVar12[0x10c] | DAT_00c34c68;
      uStack_54 = (uint)pfVar12[0x10d] | DAT_00c34c6c;
      FUN_00676150(pfStack_60,uStack_5c,uStack_58,uStack_54);
    }
    fVar10 = *(float *)(in_ECX + 0x48);
    iVar7 = FUN_004360f0();
    pfVar12[0xdf] = 0.0;
    pfStack_60 = (float *)(((float)iVar7 * 0.3 + 2.3) * (fVar10 * 0.19999999 + 0.8));
    fVar10 = *(float *)(in_ECX + 0x48) * 0.40000004 + 0.7;
    if (fVar10 <= 0.01) {
      fVar10 = 0.01;
    }
    pfVar12[0x109] = fVar10;
    pfVar12[0x108] = fVar10;
    FUN_00677780();
    (**(code **)((int)*pfVar12 + 0x40))(pfStack_60);
    pfVar12[0x106] = 0.1;
    (**(code **)((int)*pfVar12 + 0xc))();
  }
LAB_00a0f2ba:
  FUN_00703670(3);
  FUN_009f7930(&local_88,1);
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) - 1.0;
  *(undefined1 **)(in_ECX + 0x20) = local_88;
  *(undefined1 **)(in_ECX + 0x24) = local_84;
LAB_00a0f3a4:
  iVar7 = *(int *)(in_ECX + 0x4c);
  *(undefined4 *)(iVar7 + 0x478) = *(undefined4 *)(in_ECX + 0x48);
  iVar2 = *(int *)(*(int *)(in_ECX + 0x4c) + 0x450);
  if (((iVar2 == 2) || (iVar2 == 3)) || (*(int *)(in_ECX + 0x50) != 0)) {
    FUN_009f56c0(4,iVar7);
  }
  return;
}

