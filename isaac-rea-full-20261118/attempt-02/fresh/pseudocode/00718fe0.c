/* Static decompiler output; not original source. Address 0x00718fe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00718fe0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50 [7];
  float local_34 [4];
  undefined4 local_24;
  int iStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcb3d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = *(int *)(in_ECX + 4);
  iVar11 = DAT_00c71678;
  local_5c = in_ECX;
  local_14 = uVar2;
  if ((iVar3 != 4) && (iVar3 != 0x16)) {
    if ((*(uint *)(DAT_00c71678 + 0x1839c) & 0x2000) == 0) {
      iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x768);
    }
    else {
      iVar8 = -1;
    }
    if (((iVar8 != *(int *)(in_ECX + 0x24)) || (iVar3 == 3)) || (iVar3 == 0x18)) goto LAB_0071926c;
  }
  if (*(int *)(in_ECX + 0xc) == 2) goto LAB_0071926c;
  local_50[2] = 0.0;
  local_50[3] = 0.0;
  cVar1 = FUN_0044bfb0(0x3e);
  if (cVar1 != '\0') {
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      FUN_0090b0e0();
      local_50[3] = 0.0;
      cVar1 = FUN_00771550(0x3e,0);
      if (cVar1 == '\0') goto LAB_007191ab;
    }
    iVar11 = 300;
    iVar3 = FUN_009bea80(0x3e);
    if (2 < iVar3) {
      iVar11 = 0x96;
    }
    if (**(char **)(DAT_00c71678 + 0x18300) == '\0') {
      iVar3 = -1;
    }
    else {
      iVar3 = *(int *)(DAT_00c71678 + 0x264f8) -
              *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0);
    }
    local_50[1] = (float)(iVar3 % iVar11);
    local_50[3] = 0.0;
    if ((int)local_50[1] < 0xb) {
      if (local_50[1] == 0.0) {
        local_50[3] = 1.42092e-42;
        FUN_00956780();
        FUN_0092dc30(local_50[3],0x3f800000,2,0,0x3f800000,0);
      }
      uVar9 = (int)((int)local_50[1] - 5U) >> 0x1f;
      local_50[2] = 1.0 - (float)(int)(((int)local_50[1] - 5U ^ uVar9) - uVar9) / 5.0;
      local_50[3] = local_50[2];
    }
  }
LAB_007191ab:
  iVar11 = DAT_00c71678;
  iVar3 = FUN_00930980(0x11f);
  fVar12 = local_50[3];
  if (iVar3 != 0) {
    local_50[0] = 1.0;
    local_50[1] = (float)*(int *)(iVar3 + 8) / 30.0;
    pfVar7 = local_50 + 1;
    if (1.0 <= local_50[1]) {
      pfVar7 = local_50;
    }
    pfVar4 = local_50 + 2;
    if (local_50[3] < *pfVar7) {
      pfVar4 = pfVar7;
    }
    fVar12 = *pfVar4;
  }
  if (fVar12 <= 0.0) {
    if (*(float *)(in_ECX + 0x108) == 0.0) goto LAB_0071926c;
    puVar5 = (undefined4 *)FUN_00407170();
  }
  else {
    local_70 = fVar12 * 0.3;
    puVar5 = &local_90;
    local_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    local_90 = 0x3f800000;
    uStack_8c = 0x3f800000;
    uStack_88 = 0x3f800000;
    uStack_84 = 0x3f800000;
    local_6c = local_70;
    local_68 = local_70;
  }
  FUN_004073d0(puVar5);
LAB_0071926c:
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030(uVar2);
    FUN_00409030();
    iVar11 = DAT_00c71678;
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = *(int *)(in_ECX + 0x18);
    if (iVar3 != 0) {
      if (iVar3 == 10) {
        *(undefined4 *)(in_ECX + 0x18) = 1;
        uVar6 = FUN_006eef60();
        iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_58 = (float)(*(int *)(local_5c + 0x24) % iVar3) * 40.0 + 40.0;
        local_54 = (float)(*(int *)(local_5c + 0x24) / iVar3) * 40.0 + 120.0;
        FUN_00428b20(1000,0xf,&local_58,&DAT_00c7b640,0,0,uVar6);
        in_ECX = local_5c;
        uVar14 = FUN_00435c70();
        (*(code *)((ulonglong)uVar14 >> 0x20))(1,(int)uVar14);
        iVar11 = DAT_00c71678;
      }
      else if (10 < iVar3) {
        *(int *)(in_ECX + 0x18) = iVar3 + -1;
      }
    }
    if ((*(int *)(iVar11 + 0x264f8) % 0xf == 0) &&
       (uVar2 = FUN_006eef60(), iVar11 = DAT_00c71678, uVar2 % 100 == 0)) {
      iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
      iVar3 = 0;
      if (0 < iVar8) {
        iVar3 = iVar8;
      }
      if (0 < iVar3) {
        uVar6 = FUN_006eef60();
        local_50[3] = (float)FUN_009be140(0x2cd,uVar6,0);
        iVar11 = DAT_00c71678;
        if (local_50[3] != 0.0) {
          FUN_00709df0(&local_64);
          iVar11 = DAT_00c71678;
          uVar2 = 0;
          local_34[0] = -26.0;
          local_34[1] = 0.0;
          local_34[2] = 26.0;
          local_34[3] = 0.0;
          local_24 = 0;
          iStack_20 = -0x3e300000;
          uStack_1c = 0;
          uStack_18 = 0x41d00000;
          local_58 = DAT_00c7b640;
          local_54 = DAT_00c7b644;
          local_50[2] = 1e+06;
          do {
            local_50[0] = local_64 + local_34[uVar2 * 2];
            local_50[1] = local_60 + local_34[uVar2 * 2 + 1];
            iVar3 = *(int *)(iVar11 + 0x18300);
            iVar10 = (int)((local_50[0] - 40.0) / 40.0 + 0.5);
            iVar8 = (int)((local_50[1] - 120.0) / 40.0 + 0.5);
            if ((((iVar10 < 0) || (*(int *)(iVar3 + 0xc) <= iVar10)) || (iVar8 < 0)) ||
               (*(int *)(iVar3 + 0x10) <= iVar8)) {
              iVar10 = -1;
            }
            else {
              iVar10 = iVar8 * *(int *)(iVar3 + 0xc) + iVar10;
            }
            iVar3 = FUN_007f0800(iVar10);
            if ((iVar3 == 0) &&
               (fVar12 = *(float *)((int)local_50[3] + 0x33c) - local_50[0],
               fVar13 = *(float *)((int)local_50[3] + 0x340) - local_50[1],
               fVar12 = fVar13 * fVar13 + fVar12 * fVar12, fVar12 < local_50[2])) {
              local_50[2] = fVar12;
              local_58 = local_50[0];
              local_54 = local_50[1];
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < 4);
          in_ECX = local_5c;
          if ((local_58 != DAT_00c7b640) || (local_54 != DAT_00c7b644)) {
            FUN_007bf5f0(&local_58);
            iVar11 = DAT_00c71678;
          }
        }
      }
    }
  }
  else if ((iVar3 == 3) &&
          (iVar3 = *(int *)(in_ECX + 400), *(int *)(in_ECX + 400) = iVar3 + -1, iVar3 < 1)) {
    uVar14 = FUN_00435c70();
    (*(code *)((ulonglong)uVar14 >> 0x20))(0,(int)uVar14);
    iVar11 = DAT_00c71678;
  }
  FUN_00718f80();
  if ((*(int *)(in_ECX + 0xc) == 1) && (*(int *)(in_ECX + 4) == 0x19)) {
    iVar3 = FUN_00740bc0(*(undefined4 *)(iVar11 + 0x18304),*(undefined4 *)(iVar11 + 0x1830c));
    if (((*(uint *)(iVar3 + 0x44) >> 1 & 1) == 0) && (cVar1 = FUN_0044bfb0(0x97), cVar1 == '\0')) {
      iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      local_64 = (float)(*(int *)(in_ECX + 0x24) % iVar3) * 40.0 + 40.0;
      local_60 = (float)(*(int *)(in_ECX + 0x24) / iVar3) * 40.0 + 120.0;
      local_50[0] = local_64;
      local_50[1] = local_60;
      FUN_0041a790(&local_24,&local_64,0xffffffff);
      local_8 = 0;
      local_50[2] = 0.0;
      if (uStack_18 != 0) {
        do {
          iVar3 = *(int *)(iStack_20 + (int)local_50[2] * 4);
          if (*(int *)(iVar3 + 0x188) != 0) {
            if ((*(int *)(iVar3 + 0x28) == 1) || (*(int *)(iVar3 + 0x28) == 3)) {
              fVar12 = 21.0;
            }
            else {
              fVar12 = 25.0;
            }
            uVar2 = 0;
            pfVar7 = *(float **)(iVar3 + 0x178);
            uVar9 = *(int *)(iVar3 + 0x17c) - (int)pfVar7 >> 3;
            if (uVar9 != 0) {
              do {
                if ((ABS((*(float *)(iVar3 + 0x33c) + *pfVar7) - local_50[0]) <= fVar12) &&
                   (ABS((*(float *)(iVar3 + 0x340) + pfVar7[1]) - local_50[1]) <= fVar12)) {
                  FUN_00709fb0(iVar3,1,0,0,1);
                  break;
                }
                uVar2 = uVar2 + 1;
                pfVar7 = pfVar7 + 2;
              } while (uVar2 < uVar9);
            }
          }
          local_50[2] = (float)((int)local_50[2] + 1);
        } while ((uint)local_50[2] < uStack_18);
      }
      if ((char)local_24 == '\0') {
        local_8 = 1;
        FUN_00a648b0(0,0);
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xc) = 4;
      FUN_0040ccd0("spiked_retracted",0x10);
      FUN_0040ccd0("rubble",6);
      FUN_0071aa90();
    }
  }
  *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0xc);
  ExceptionList = local_10;
  return;
}

