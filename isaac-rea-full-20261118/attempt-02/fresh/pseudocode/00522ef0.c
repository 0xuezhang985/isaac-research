/* Static decompiler output; not original source. Address 0x00522ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00522ef0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_68 [4];
  undefined4 *local_64;
  float local_60;
  float local_5c;
  undefined4 *local_58;
  float local_54;
  float local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  float local_44;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_c;
  
  iVar8 = DAT_00c71678;
  local_c = DAT_00bf93b4 ^ (uint)auStack_68;
  if (*(int *)(in_ECX + 0x2c) != 2) {
    fVar14 = *(float *)(in_ECX + 0x33c);
    iVar3 = (int)((fVar14 - 40.0) / 40.0 + 0.5);
    if ((((iVar3 < 0) || (iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar2 <= iVar3))
        || (iVar10 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5), iVar10 < 0)) ||
       (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar10)) {
      local_5c = -NAN;
    }
    else {
      local_5c = (float)(iVar2 * iVar10 + iVar3);
    }
    if (*(int *)(in_ECX + 0xb64) == 0) {
      *(float *)(in_ECX + 0x334) = fVar14;
      *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(undefined4 *)(in_ECX + 0xbb0) = 0;
      if (*(int *)(in_ECX + 0x2c) == 0) {
        cVar1 = FUN_0040a5d0("Eye Open",1);
        if (cVar1 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        cVar1 = FUN_0040a5d0("Rotate",1);
        if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
           (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
          *(undefined1 *)(in_ECX + 0x8c) = 0;
        }
      }
      iVar8 = DAT_00c71678;
      local_28 = *(undefined4 *)(in_ECX + 0x33c);
      local_24 = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(in_ECX + 0x354) = 0xfffff448;
      local_58 = *(undefined4 **)(iVar8 + 0x18300);
      local_38 = *(undefined4 *)(in_ECX + 0x28);
      local_34 = *(undefined4 *)(in_ECX + 0x2c);
      local_30 = *(undefined4 *)(in_ECX + 0x34);
      local_2c = *(undefined4 *)(in_ECX + 0x38);
      local_20 = *(undefined4 *)(in_ECX + 0x360);
      local_1c = *(undefined4 *)(in_ECX + 0x364);
      if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 2;
      }
      if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 4;
      }
      local_18 = uVar9 | uVar11 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
      if (0x1bf < (uint)local_5c) {
        return;
      }
      if ((int *)local_58[(int)local_5c + 9] == (int *)0x0) {
        return;
      }
      (**(code **)(*(int *)local_58[(int)local_5c + 9] + 0x14))(0,&local_38);
      return;
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - fVar14;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
    if (((uint)local_5c < 0x1c0) &&
       (*(int *)(*(int *)(iVar8 + 0x18300) + 0x76c + (int)local_5c * 4) < 0x3b7)) {
      *(undefined4 *)(*(int *)(iVar8 + 0x18300) + 0x76c + (int)local_5c * 4) = 900;
    }
    if (*(int *)(in_ECX + 0xb64) == 4) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        pfVar4 = (float *)FUN_006bec40(local_40,0);
        local_58 = (undefined4 *)(*(float *)(in_ECX + 0x33c) - *pfVar4);
        local_4c = (undefined4 *)(*(float *)(in_ECX + 0x340) - pfVar4[1]);
        iVar8 = FUN_006be840();
        local_50 = (float)local_4c - (*(float *)(iVar8 + 0x364) + *(float *)(iVar8 + 0x364));
        if (local_50 == 0.0) {
          local_50 = 0.001;
        }
        iVar3 = *(int *)(in_ECX + 0x2c) + 1;
        fVar14 = (float)local_4c * (float)local_4c + (float)local_58 * (float)local_58;
        local_5c = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 3.0 + 3.0;
        local_58 = (undefined4 *)
                   ((float)local_58 - (*(float *)(iVar8 + 0x360) + *(float *)(iVar8 + 0x360)));
        FUN_00435a50();
        local_5c = local_5c - fVar14 / 330.0;
        fVar14 = local_50;
        FUN_00499d60();
        for (fVar14 = (fVar14 * 57.295776 - *(float *)(in_ECX + 0xbb0)) + 180.0; 180.0 < fVar14;
            fVar14 = fVar14 - 360.0) {
        }
        for (; fVar14 < -180.0; fVar14 = fVar14 + 360.0) {
        }
        fVar15 = local_5c;
        if ((fVar14 <= local_5c) && (fVar15 = -local_5c, -local_5c <= fVar14)) {
          fVar15 = fVar14;
        }
        fVar14 = local_5c * 0.5;
        local_5c = fVar15;
        if ((((ABS(fVar15) < fVar14) && (uVar11 = FUN_006eef60(), uVar11 % 10 == 0)) &&
            (cVar1 = FUN_00417430(0x200,0), cVar1 == '\0')) &&
           ((cVar1 = FUN_00417430(0x1000800,0), cVar1 == '\0' &&
            (cVar1 = FUN_00944a40((float *)(in_ECX + 0x33c)), cVar1 != '\0')))) {
          if (*(int *)(in_ECX + 0x2c) == 0) {
            FUN_0040a380("Shoot",0);
          }
          else {
            FUN_0040a940("ShootOverlay",0);
          }
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          if (*(int *)(in_ECX + 0x2c) == 0) {
            iVar8 = FUN_0040b220(1);
            local_64 = (undefined4 *)(*(float *)(iVar8 + 0x40) * 2.5);
            local_60 = *(float *)(iVar8 + 0x44) * 2.5;
          }
          else {
            pfVar4 = (float *)FUN_0040b1d0("PupilPos");
            local_64 = (undefined4 *)(*pfVar4 + 0.0);
            local_60 = pfVar4[1] - 8.0;
          }
          uVar5 = FUN_004238f0(0x3f4ccccd);
          puVar12 = (undefined4 *)(*(float *)(in_ECX + 0xbb0) * 0.017453292);
          local_58 = puVar12;
          FUN_0041d540();
          puVar13 = local_58;
          local_4c = puVar12;
          FUN_0041d520();
          local_48 = puVar13;
          FUN_0060b890(&local_4c,0xf,uVar5,0x40800000);
        }
        *(float *)(in_ECX + 0xbb0) = local_5c + *(float *)(in_ECX + 0xbb0);
      }
      else {
        FUN_006d85a0(&local_64);
        if (((float)local_64 != (float)DAT_00c7b640) || (local_60 != (float)DAT_00c7b644)) {
          iVar8 = *(int *)(in_ECX + 0x2c) + 1;
          local_58 = (undefined4 *)
                     ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 3.0 + 3.0
                     );
          FUN_00499d60();
          uVar5 = *(undefined4 *)(in_ECX + 0xbb0);
          FUN_00682a50();
          *(undefined4 *)(in_ECX + 0xbb0) = uVar5;
        }
        cVar1 = FUN_006d8260(9);
        if ((cVar1 != '\0') && (cVar1 = FUN_00417430(0x1000a00,0), cVar1 == '\0')) {
          if (*(int *)(in_ECX + 0x2c) == 0) {
            FUN_0040a380("Shoot",0);
          }
          else {
            FUN_0040a940("ShootOverlay",0);
          }
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
      }
      if (*(int *)(in_ECX + 0x2c) == 0) {
        local_50 = *(float *)(in_ECX + 0xbb0) * 0.017453292;
        iVar8 = FUN_0040b220(1);
        fVar14 = local_50;
        FUN_0041d540();
        *(float *)(iVar8 + 0x40) = fVar14 * 6.0;
        fVar14 = local_50;
        FUN_0041d520();
        *(float *)(iVar8 + 0x44) = fVar14 * 6.0;
      }
      else {
        FUN_00682740();
        if (*(int *)(in_ECX + 0x7c) != 0) {
          FUN_00408e00();
        }
      }
      goto LAB_0052400c;
    }
    if (*(int *)(in_ECX + 0xb64) == 8) {
      if (*(int *)(in_ECX + 0x2c) == 0) {
        cVar1 = FUN_0040b030("Shoot");
      }
      else {
        cVar1 = FUN_0040add0("Shoot");
      }
      if (cVar1 != '\0') {
        local_64 = *(undefined4 **)(in_ECX + 0x33c);
        local_60 = *(float *)(in_ECX + 0x340);
        if (*(int *)(in_ECX + 0x2c) == 0) {
          iVar8 = FUN_0040b220(1);
          fVar14 = *(float *)(iVar8 + 0x44) * 2.5;
          local_64 = (undefined4 *)(*(float *)(iVar8 + 0x40) * 2.5 + (float)local_64);
          local_4c = DAT_00c7b640;
          local_48 = DAT_00c7b644;
          puVar13 = *(undefined4 **)(in_ECX + 0xbb0);
        }
        else {
          local_58 = *(undefined4 **)(in_ECX + 0xbb0);
          local_4c = (undefined4 *)0x0;
          local_48 = (undefined4 *)0xc1a00000;
          pfVar4 = (float *)FUN_0040b1d0("PupilPos");
          fVar14 = pfVar4[1] / 0.65 - -20.0;
          local_64 = (undefined4 *)((*pfVar4 / 0.65 - 0.0) + (float)local_64);
          puVar13 = local_58;
        }
        local_60 = fVar14 + local_60;
        uVar5 = 8;
        if (*(int *)(in_ECX + 0x2c) == 0) {
          uVar5 = 3;
        }
        piVar6 = (int *)FUN_0096f310(2 - (uint)(*(int *)(in_ECX + 0x2c) != 0),&local_64,puVar13,
                                     uVar5,&local_4c);
        piVar6[0xd6] = 0x453b8000;
        (**(code **)(*piVar6 + 0xc))();
      }
      if (*(int *)(in_ECX + 0x2c) != 0) {
        if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
          *(undefined4 *)(in_ECX + 0xb64) = 4;
          FUN_00408830(0);
        }
        goto LAB_0052400c;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0052400c;
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
    else if (((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) ||
            (*(undefined4 *)(in_ECX + 0xb64) = 4, *(int *)(in_ECX + 0x2c) != 0)) goto LAB_0052400c;
    FUN_0040a380("Eye Opened",0);
LAB_0052400c:
    if (*(int *)(in_ECX + 0x2c) != 1) {
      return;
    }
    if (*(char *)(in_ECX + 0xac) == '\0') {
      return;
    }
    local_58 = (undefined4 *)FUN_0040ace0("Deform");
    if (local_58 == (undefined4 *)0x0) {
      return;
    }
    if (*(char *)(local_58 + 3) == '\0') {
      return;
    }
    iVar8 = FUN_0040b220(0);
    puVar13 = local_58;
    *(undefined4 *)(iVar8 + 0x40) = *local_58;
    *(undefined4 *)(iVar8 + 0x44) = local_58[1];
    iVar8 = FUN_0040b220(0);
    *(undefined4 *)(iVar8 + 0x34) = puVar13[4];
    *(undefined4 *)(iVar8 + 0x38) = puVar13[5];
    puVar13 = puVar13 + 6;
    FUN_0040b220(0);
    FUN_004071f0(puVar13);
    return;
  }
  iVar8 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  if ((((iVar8 < 0) || (iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar3 <= iVar8))
      || (iVar2 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5), iVar2 < 0)) ||
     (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar2)) {
    uVar11 = 0xffffffff;
  }
  else {
    uVar11 = iVar3 * iVar2 + iVar8;
  }
  local_5c = (float)uVar11;
  if (*(int *)(in_ECX + 0xb64) == 0) {
LAB_00523589:
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    FUN_0040a380(&DAT_00b1bc54,0);
    local_28 = *(undefined4 *)(in_ECX + 0x33c);
    local_24 = *(undefined4 *)(in_ECX + 0x340);
    local_4c = *(undefined4 **)(DAT_00c71678 + 0x18300);
    local_38 = *(undefined4 *)(in_ECX + 0x28);
    local_34 = *(undefined4 *)(in_ECX + 0x2c);
    local_30 = *(undefined4 *)(in_ECX + 0x34);
    local_2c = *(undefined4 *)(in_ECX + 0x38);
    local_20 = *(undefined4 *)(in_ECX + 0x360);
    local_1c = *(undefined4 *)(in_ECX + 0x364);
    if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 2;
    }
    local_58 = (undefined4 *)(*(uint *)(in_ECX + 0x16c) & 0x400000);
    if (local_58 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 4;
    }
    local_18 = uVar7 | uVar9 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
    if ((uVar11 < 0x1c0) && ((int *)local_4c[uVar11 + 9] != (int *)0x0)) {
      (**(code **)(*(int *)local_4c[uVar11 + 9] + 0x14))(0,&local_38);
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar11 = FUN_006eef60();
      iVar8 = uVar11 % 0x3c + 0xf;
    }
    else {
      iVar8 = 0x1e;
    }
    *(int *)(in_ECX + 0xba0) = iVar8;
    iVar8 = FUN_0040b220(1);
    *(uint *)(iVar8 + 0x8c) = *(uint *)(iVar8 + 0x8c) | 1;
    iVar8 = FUN_0040b220(2);
    *(uint *)(iVar8 + 0x8c) = *(uint *)(iVar8 + 0x8c) | 1;
    return;
  }
  FUN_006d8b20(0);
  iVar8 = *(int *)(in_ECX + 0xb64);
  if (iVar8 == 0) goto LAB_00523589;
  if (iVar8 == 3) {
    *(int *)(in_ECX + 0xba0) =
         *(int *)(in_ECX + 0xba0) +
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
    if ((0 < *(int *)(in_ECX + 0xba0)) || (cVar1 = FUN_00417430(0x1000a00,0), cVar1 != '\0'))
    goto LAB_005234da;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      cVar1 = FUN_006d8260(9);
      if (cVar1 == '\0') goto LAB_005234da;
      FUN_006d8d30(local_40);
      cVar1 = FUN_00a10630(&DAT_00c7b640);
      if (cVar1 == '\0') goto LAB_005234da;
    }
    FUN_0040a380("Attack",0);
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    goto LAB_005234da;
  }
  if (iVar8 != 8) goto LAB_005234da;
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar1 = FUN_0040add0("Shoot"), cVar1 != '\0')) {
    FUN_006d6ba0(0x110,0x3f000000,2,0,0x3fc00000);
    iVar3 = FUN_006be840();
    iVar8 = *(int *)(in_ECX + 0xbc0);
    local_64 = *(undefined4 **)(iVar3 + 0x33c);
    local_60 = *(float *)(iVar3 + 0x340);
    if (iVar8 == 0) {
      local_64 = (undefined4 *)(*(float *)(iVar3 + 0x360) * 5.0 + (float)local_64);
      local_60 = *(float *)(iVar3 + 0x364) * 5.0 + local_60;
    }
    else if (iVar8 == 1) {
      local_44 = *(float *)(iVar3 + 0x360);
      local_58 = *(undefined4 **)(iVar3 + 0x364);
      pfVar4 = (float *)FUN_0067f070(local_40);
      local_50 = *pfVar4;
      local_4c = (undefined4 *)pfVar4[1];
      iVar8 = FUN_006eef60();
      fVar14 = (float)local_58 * 15.0;
      fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
      local_64 = (undefined4 *)(local_50 * 100.0 * fVar15 + local_44 * 15.0 + (float)local_64);
      fVar16 = (float)local_4c * 100.0;
LAB_005232b5:
      local_60 = fVar16 * fVar15 + fVar14 + local_60;
    }
    else if (iVar8 == 2) {
      local_4c = *(undefined4 **)(iVar3 + 0x360);
      local_50 = *(float *)(iVar3 + 0x364);
      pfVar4 = (float *)FUN_0067f070(local_40);
      local_58 = (undefined4 *)*pfVar4;
      local_44 = pfVar4[1];
      iVar8 = FUN_006eef60();
      fVar14 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
      local_64 = (undefined4 *)
                 ((float)local_58 * 70.0 * fVar14 + (float)local_4c * 20.0 + (float)local_64);
      local_60 = local_44 * 70.0 * fVar14 + local_50 * 20.0 + local_60;
    }
    else if (iVar8 == 3) {
      local_4c = *(undefined4 **)(iVar3 + 0x360);
      local_50 = *(float *)(iVar3 + 0x364);
      pfVar4 = (float *)FUN_0067f070(local_40);
      local_58 = (undefined4 *)*pfVar4;
      local_44 = pfVar4[1];
      iVar8 = FUN_006eef60();
      fVar14 = local_50 * 30.0;
      fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
      local_64 = (undefined4 *)
                 ((float)local_58 * 50.0 * fVar15 + (float)local_4c * 30.0 + (float)local_64);
      fVar16 = local_44 * 50.0;
      goto LAB_005232b5;
    }
    FUN_00812f50(&local_58,&local_64,0x41a00000,0x41a00000,0x41a00000);
    local_64 = local_58;
    local_60 = local_54;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar4 = (float *)FUN_006d8d30(local_40);
      local_64 = (undefined4 *)*pfVar4;
      local_60 = pfVar4[1];
    }
    uVar5 = FUN_00812c90(&local_64);
    FUN_004565e0(uVar5,900);
    uVar5 = FUN_006eef60();
    piVar6 = (int *)FUN_006fe410(1000,0x13,&local_64,&DAT_00c7b640,in_ECX,2,uVar5,0);
    local_58 = (undefined4 *)((uint)DAT_00c3793c ^ 0x80000000);
    local_54 = -DAT_00c37940;
    FUN_006ac2a0(0x41200000,local_58,local_54,0xffffffff);
    (**(code **)(*piVar6 + 0x40))(0x40e00000);
    (**(code **)(*piVar6 + 0xc))();
    *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) + 1;
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    FUN_0040a380(&DAT_00b1bc54,0);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar11 = FUN_006eef60();
      *(uint *)(in_ECX + 0xba0) = uVar11 % 0x3c + 0x3c;
    }
    else {
      *(undefined4 *)(in_ECX + 0xba0) = 0x3c;
    }
  }
LAB_005234da:
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + (int)(*(float *)(in_ECX + 0x14) * -10.0);
  }
  iVar8 = DAT_00c71678;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  if (((uint)local_5c < 0x1c0) &&
     (*(int *)(*(int *)(iVar8 + 0x18300) + 0x76c + (int)local_5c * 4) < 0x3b7)) {
    *(undefined4 *)(*(int *)(iVar8 + 0x18300) + 0x76c + (int)local_5c * 4) = 900;
    return;
  }
  return;
}

