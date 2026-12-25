/* Static decompiler output; not original source. Address 0x004ddf00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004ddf00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  char local_6c [4];
  int local_68;
  undefined1 local_64 [4];
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float *local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  byte local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3a80;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar10 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(in_ECX + 0xb74) == 3) {
    uVar4 = *(uint *)(in_ECX + 0xb7c);
    if (*(int *)(uVar4 + 0x28) != 0x35d) {
      return uVar4;
    }
    bVar13 = (*(uint *)(in_ECX + 0x168) & 0x20000000) != 0;
    uVar5 = (uint)bVar13;
    if (((*(uint *)(uVar4 + 0x168) & 0x20000000) != 0) != bVar13) {
      return uVar5;
    }
    *(undefined4 *)(in_ECX + 0xb80) = 0;
    return uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xb64);
  ExceptionList = &local_1c;
  local_28 = iVar10;
  if (uVar5 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    uVar2 = uRam00c34e8c;
    uVar1 = uRam00c34e88;
    uVar6 = uRam00c34e84;
    if ((undefined4 *)(in_ECX + 0x1e4) != (undefined4 *)&DAT_00c34e80) {
      *(undefined4 *)(in_ECX + 0x1e4) = _DAT_00c34e80;
      *(undefined4 *)(in_ECX + 0x1e8) = uVar6;
      *(undefined4 *)(in_ECX + 0x1ec) = uVar1;
      *(undefined4 *)(in_ECX + 0x1f0) = uVar2;
      uVar2 = uRam00c34e9c;
      uVar1 = uRam00c34e98;
      uVar6 = uRam00c34e94;
      *(undefined4 *)(in_ECX + 500) = _DAT_00c34e90;
      *(undefined4 *)(in_ECX + 0x1f8) = uVar6;
      *(undefined4 *)(in_ECX + 0x1fc) = uVar1;
      *(undefined4 *)(in_ECX + 0x200) = uVar2;
      *(undefined8 *)(in_ECX + 0x204) = DAT_00c34ea0;
      uVar5 = DAT_00c34ea8;
      *(uint *)(in_ECX + 0x20c) = DAT_00c34ea8;
    }
    *(undefined4 *)(in_ECX + 0xf18) = 4;
    puStack_20 = &stack0xfffffffc;
  }
  else if (uVar5 == 3) {
    FUN_0040a380(&DAT_00b1bc54,0);
    *(int *)(in_ECX + 0xbc4) =
         *(int *)(in_ECX + 0xbc4) +
         ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
    local_54 = *(float *)(in_ECX + 0x334);
    local_50 = *(float *)(in_ECX + 0x338);
    if ((local_54 == DAT_00c7b640) && (local_50 == DAT_00c7b644)) {
      iVar9 = FUN_006be840();
      local_54 = *(float *)(iVar9 + 0x33c);
      local_50 = *(float *)(iVar9 + 0x340);
    }
    FUN_007e33c0(&local_54,0x3f19999a,0,1);
    if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644)
       ) {
      fVar14 = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
      fVar15 = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
      fVar14 = fVar14 * fVar14 + fVar15 * fVar15;
      FUN_00435a50();
      if (fVar14 < 10.0) {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        FUN_0040a380("Attack",0);
      }
    }
    bVar13 = 0.0 < *(float *)(in_ECX + 0x360);
    uVar5 = (uint)bVar13;
    *(bool *)(in_ECX + 0x148) = bVar13;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  }
  else {
    puStack_20 = &stack0xfffffffc;
    if (uVar5 == 8) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
      puStack_20 = &stack0xfffffffc;
      if ((*(int *)(in_ECX + 0x7c) != 0) &&
         (puStack_20 = &stack0xfffffffc, cVar3 = FUN_0040add0("Sound"), cVar3 != '\0')) {
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0x184) = 5;
      }
      uVar5 = in_ECX + 0x78;
      if (*(int *)(in_ECX + 0x7c) != 0) {
        uVar5 = FUN_0040add0("Shoot");
        if ((char)uVar5 != '\0') {
          uVar5 = FUN_007f0780(*(undefined4 *)(in_ECX + 0x33c),*(undefined4 *)(in_ECX + 0x340));
          if (uVar5 == 0) {
            uVar6 = FUN_006eef60();
            piVar7 = (int *)FUN_00428b20(0x35d,0,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
            piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
            piVar7[0x5b] = piVar7[0x5b];
            uVar5 = (**(code **)(*piVar7 + 0xc))();
          }
          *(undefined4 *)(in_ECX + 0x184) = 3;
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004de2cd;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      *(undefined4 *)(in_ECX + 0xbc4) = 0;
      *(undefined4 *)(in_ECX + 0x184) = 3;
    }
  }
LAB_004de2cd:
  if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))
  {
    uVar5 = uVar5 & 0xff;
    if ((*(int *)(in_ECX + 0xb64) != 3) || (*(int *)(in_ECX + 0xbc4) < 0x5b)) goto LAB_004de654;
    uVar8 = FUN_006eef60(uVar4);
    uVar5 = uVar8 / 10;
    if (uVar8 % 10 != 0) goto LAB_004de654;
  }
  iVar9 = FUN_006be840();
  local_4c = *(float *)(iVar9 + 0x33c);
  local_50 = *(float *)(iVar9 + 0x340);
  FUN_0041af60(local_6c,0x35d,0xffffffff,0xffffffff,0,0);
  local_21 = local_60 < 10;
  if (local_6c[0] == '\0') {
    local_14 = 0;
    FUN_00a648b0(0,0);
    local_14 = 0xffffffff;
  }
  uVar5 = (uint)local_21;
  if (local_21 != 0) {
    local_3c = 1.4013e-44;
    local_38 = (float *)0x0;
    local_30 = 0.0;
    local_40 = 0.0;
    do {
      iVar10 = FUN_006eef60();
      local_2c = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
      local_2c = local_2c + local_2c;
      iVar10 = FUN_006eef60();
      local_34 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 120.0 + 80.0;
      fVar14 = local_2c;
      FUN_0041d540();
      local_44 = fVar14 * local_34;
      fVar14 = local_2c;
      FUN_0041d520();
      local_5c = local_44 + *(float *)(in_ECX + 0x33c);
      local_58 = fVar14 * local_34 + *(float *)(in_ECX + 0x340);
      local_44 = (float)(int)((local_5c - 40.0) / 40.0 + 0.5);
      iVar9 = (int)((local_58 - 120.0) / 40.0 + 0.5);
      if (((((int)local_44 < 0) || (*(int *)(local_28 + 0xc) <= (int)local_44)) || (iVar9 < 0)) ||
         (*(int *)(local_28 + 0x10) <= iVar9)) {
        iVar10 = -1;
      }
      else {
        iVar10 = iVar9 * *(int *)(local_28 + 0xc) + (int)local_44;
      }
      uVar8 = FUN_007f0800(iVar10);
      iVar10 = local_28;
      if (uVar8 == 0) {
        if ((((int)local_44 < 0) || (iVar10 = *(int *)(local_28 + 0xc), iVar10 <= (int)local_44)) ||
           ((iVar9 < 0 || (*(int *)(local_28 + 0x10) <= iVar9)))) {
          iVar10 = *(int *)(local_28 + 0xc);
          iVar9 = -1;
        }
        else {
          iVar9 = iVar9 * iVar10 + (int)local_44;
        }
        local_5c = (float)(iVar9 % iVar10) * 40.0 + 40.0;
        local_58 = (float)(iVar9 / iVar10) * 40.0 + 120.0;
        fVar14 = (local_50 - local_58) * (local_50 - local_58) +
                 (local_4c - local_5c) * (local_4c - local_5c);
        local_34 = local_5c;
        local_2c = local_58;
        uVar8 = FUN_00435a50();
        iVar10 = local_28;
        local_44 = fVar14;
        if ((float)local_38 < fVar14) {
          uVar8 = FUN_0041a790(local_6c,&local_5c,8);
          uVar5 = 0;
          if (local_60 != 0) {
            do {
              uVar8 = *(uint *)(local_68 + uVar5 * 4);
              if (*(int *)(uVar8 + 0x184) == 5) goto LAB_004de5e2;
              uVar5 = uVar5 + 1;
            } while (uVar5 < local_60);
          }
          local_38 = (float *)local_44;
          local_40 = local_34;
          local_30 = local_2c;
LAB_004de5e2:
          if (local_6c[0] == '\0') {
            local_14 = 1;
            uVar8 = FUN_00a648b0(0,0);
            local_14 = 0xffffffff;
          }
        }
      }
      local_3c = (float)((int)local_3c + -1);
    } while (local_3c != 0.0);
    local_3c = 0.0;
    if ((local_40 != DAT_00c7b640) || (uVar5 = uVar8 & 0xff, local_30 != DAT_00c7b644)) {
      uVar5 = uVar8 & 0xff;
      *(float *)(in_ECX + 0x334) = local_40;
      *(float *)(in_ECX + 0x338) = local_30;
      *(undefined4 *)(in_ECX + 0xbc4) = 0;
    }
  }
LAB_004de654:
  if (*(char *)(in_ECX + 0x173) != '\0') {
    local_38 = (float *)(in_ECX + 0x33c);
    local_34 = 4.2039e-45;
    do {
      iVar9 = FUN_006eef60(uVar4);
      local_40 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
      local_40 = local_40 + local_40;
      iVar9 = FUN_006eef60();
      local_3c = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10;
      local_50 = *local_38;
      fVar14 = local_40;
      FUN_0041d540();
      local_48 = fVar14 * local_3c * 80.0 + *(float *)(in_ECX + 0x33c);
      local_4c = *(float *)(in_ECX + 0x340);
      fVar14 = local_40;
      local_30 = local_48;
      FUN_0041d520();
      local_44 = fVar14 * local_3c * 80.0 + *(float *)(in_ECX + 0x340);
      iVar9 = (int)((local_30 - 40.0) / 40.0 + 0.5);
      iVar12 = (int)((local_44 - 120.0) / 40.0 + 0.5);
      if ((((iVar9 < 0) || (*(int *)(iVar10 + 0xc) <= iVar9)) || (iVar12 < 0)) ||
         (*(int *)(iVar10 + 0x10) <= iVar12)) {
        iVar9 = -1;
      }
      else {
        iVar9 = *(int *)(iVar10 + 0xc) * iVar12 + iVar9;
      }
      local_2c = local_44;
      iVar9 = FUN_007f0800(iVar9);
      fVar15 = local_4c;
      fVar14 = local_50;
      if (0 < iVar9) {
        pfVar11 = (float *)FUN_0081e520(local_64,&local_48,0x42800000);
        iVar10 = FUN_006eef60();
        local_2c = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 38.0 - 19.0;
        iVar10 = FUN_006eef60();
        local_2c = local_2c + pfVar11[1];
        local_30 = ((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                    2.3283064e-10 * 38.0 - 19.0) + *pfVar11;
        iVar10 = local_28;
        fVar15 = *(float *)(in_ECX + 0x340);
        fVar14 = *local_38;
        local_48 = local_30;
        local_44 = local_2c;
      }
      local_30 = local_30 - fVar14;
      local_2c = local_2c - fVar15;
      fVar14 = local_30 * local_30 + local_2c * local_2c;
      FUN_00435a50();
      if (0.0 < fVar14) {
        local_30 = local_30 * (1.0 / fVar14);
        local_2c = local_2c * (1.0 / fVar14);
      }
      iVar9 = FUN_006eef60();
      local_50 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 15.0 - 30.0;
      iVar9 = FUN_006eef60();
      fVar14 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
               15.0;
      local_58 = fVar14 * local_2c + *(float *)(in_ECX + 0x340);
      local_5c = fVar14 * local_30 + *(float *)(in_ECX + 0x33c);
      FUN_004d8910(&local_48);
      local_34 = (float)((int)local_34 + -1);
    } while (local_34 != 0.0);
    iVar10 = FUN_006eef60();
    local_50 = -10.0 - (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10 * 60.0;
    uVar4 = FUN_006eef60();
    uVar6 = FUN_006eef60();
    piVar7 = (int *)FUN_00428b20(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,(uVar4 & 1) + 3,uVar6);
    uVar5 = (**(code **)(*piVar7 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
    piVar7[0x37] = 0;
    piVar7[0x38] = (int)local_50;
    piVar7[0xd6] = 0x41200000;
  }
  ExceptionList = local_1c;
  return uVar5;
}

