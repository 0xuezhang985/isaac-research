/* Static decompiler output; not original source. Address 0x005593c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_005593c0(void)

{
  int *piVar1;
  float fVar2;
  void *pvVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float in_ECX;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char local_110 [4];
  float *local_10c;
  uint local_104;
  float local_100;
  float local_fc;
  undefined1 local_f8 [4];
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined1 local_d0 [44];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar3 = ExceptionList;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4cf0;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar4;
  if (*(int *)((int)in_ECX + 0xb74) == 3) {
    iVar10 = *(int *)((int)in_ECX + 0xb7c);
    if ((((int)DAT_00c71678[0x9985] < 2) || (*(int *)(iVar10 + 0x28) != 1)) &&
       (pfVar5 = (float *)(*(int *)(iVar10 + 0x28) - 10), (float *)0x3dd < pfVar5)) {
      return pfVar5;
    }
    uVar4 = *(uint *)((int)in_ECX + 0x168) & 0x20000000;
    if (uVar4 == 0) {
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar5 = (float *)CONCAT31((int3)(uVar4 >> 8),1);
    }
    if (((*(uint *)(iVar10 + 0x168) & 0x20000000) != 0) != SUB41(pfVar5,0)) {
      return pfVar5;
    }
    *(undefined4 *)((int)in_ECX + 0xb80) = 0;
    return pfVar5;
  }
  fVar11 = *(float *)((int)in_ECX + 0xba0);
  pfVar5 = (float *)((int)in_ECX + 0xba0);
  ExceptionList = &local_1c;
  if (0 < (int)fVar11) {
    fVar11 = (float)((int)fVar11 -
                    ((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0)));
    *pfVar5 = fVar11;
  }
  pfVar6 = (float *)0x0;
  if ((*(uint *)((int)in_ECX + 0x168) & 0x1000a00) != 0) {
    local_d4 = 1.4013e-44;
    pfVar6 = &local_d4;
    if (9 < (int)fVar11) {
      pfVar6 = pfVar5;
    }
    pfVar6 = (float *)*pfVar6;
    *pfVar5 = (float)pfVar6;
  }
  iVar10 = *(int *)((int)in_ECX + 0xb64);
  if (iVar10 == 0) {
    FUN_005591c0(uVar4);
    iVar10 = *(int *)((int)in_ECX + 0xbec);
    iVar8 = 0;
    if (iVar10 != 0) {
      local_d8 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar10 + 0x340);
      local_d4 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar10 + 0x33c);
      fVar14 = local_d8 * local_d8 + local_d4 * local_d4;
      FUN_00435a50();
      fVar12 = local_d8;
      fVar11 = local_d4;
      if (0.0 < fVar14) {
        fVar14 = (*(float *)(iVar10 + 0x370) + 40.0) / fVar14;
        fVar12 = local_d8 * fVar14;
        fVar11 = local_d4 * fVar14;
      }
      fVar14 = *(float *)(iVar10 + 0x340);
      *(float *)((int)in_ECX + 0x33c) = fVar11 + *(float *)(iVar10 + 0x33c);
      *(float *)((int)in_ECX + 0x340) = fVar12 + fVar14;
      iVar8 = *(int *)((int)in_ECX + 0xbec);
    }
    *(undefined4 *)((int)in_ECX + 0xba4) = 0x28;
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0xf18) = 4;
    *(undefined4 *)((int)in_ECX + 0x184) = 0;
    *(uint *)((int)in_ECX + 0x16c) = *(uint *)((int)in_ECX + 0x16c) | 0x2000;
    *(uint *)((int)in_ECX + 0xbc0) = (uint)(iVar8 != 0);
    *(undefined4 *)((int)in_ECX + 0x168) = *(undefined4 *)((int)in_ECX + 0x168);
    uVar4 = DAT_00c798e4;
    pfVar5 = (float *)FUN_0040b220(3);
    fVar11 = 1.4013e-45;
    if ((uVar4 & 4) == 0) {
      fVar11 = 8.40779e-45;
    }
    pfVar5[0x1e] = 0.0;
    pfVar5[0x1f] = fVar11;
    pfVar5[0x20] = 1.4013e-45;
    pfVar5[0x21] = 1.4013e-45;
    pfVar5[0x22] = 1.4013e-45;
    ExceptionList = local_1c;
    return pfVar5;
  }
  if ((iVar10 != 3) && (iVar10 != 8)) {
    ExceptionList = pvVar3;
    return pfVar6;
  }
  pcVar7 = "Fly";
  if (iVar10 != 3) {
    pcVar7 = "Attack";
  }
  FUN_0040a380(pcVar7,0);
  iVar10 = *(int *)((int)in_ECX + 0xbec);
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.9;
  if (iVar10 == 0) {
    FUN_005591c0(uVar4);
    iVar10 = *(int *)((int)in_ECX + 0xbec);
    *(uint *)((int)in_ECX + 0xbc0) = (uint)(iVar10 != 0);
    if (iVar10 == 0) {
      iVar8 = FUN_006be840();
      if (*(int *)((int)in_ECX + 0xbec) != 0) {
        local_d4 = (float)((int)in_ECX + 0xbec);
        FUN_004cf210(&local_d4);
      }
      *(int *)((int)in_ECX + 0xbec) = iVar8;
      iVar10 = 0;
      if (iVar8 != 0) {
        FUN_004cdcf0((int *)((int)in_ECX + 0xbec));
        iVar10 = *(int *)((int)in_ECX + 0xbec);
      }
      pfVar6 = (float *)((int)in_ECX + 0x380);
      local_d4 = *(float *)((int)in_ECX + 900) * 0.5;
      pfVar5 = &local_d4;
      if (*pfVar6 <= local_d4) {
        pfVar5 = pfVar6;
      }
      pfVar5 = (float *)*pfVar5;
      *pfVar6 = (float)pfVar5;
      if (iVar10 == 0) goto LAB_00559bd3;
    }
  }
  local_d4 = *(float *)(iVar10 + 0x370) + 20.0;
  local_dc = *(float *)(iVar10 + 0x38c) - *(float *)((int)in_ECX + 0x33c);
  local_e0 = *(float *)(iVar10 + 0x390) - *(float *)((int)in_ECX + 0x340);
  if (*(int *)((int)in_ECX + 0xbc0) != 0) {
    *(float *)((int)in_ECX + 0x360) =
         *(float *)((int)in_ECX + 0x360) - *(float *)((int)in_ECX + 0xbb0);
    *(float *)((int)in_ECX + 0x364) =
         *(float *)((int)in_ECX + 0x364) - *(float *)((int)in_ECX + 0xbb4);
  }
  fVar11 = local_e0 * local_e0 + local_dc * local_dc;
  FUN_00435a50();
  local_e4 = fVar11;
  if (fVar11 == 0.0) {
    local_e4 = 0.1;
  }
  local_dc = local_dc / local_e4;
  local_e0 = local_e0 / local_e4;
  fVar11 = 1.5707964;
  FUN_0041d540();
  fVar12 = 1.5707964;
  local_d8 = fVar11;
  FUN_0041d520();
  piVar1 = (int *)((int)in_ECX + 0xbec);
  fVar11 = (local_e4 - local_d4) * 0.05;
  local_e8 = local_d8 * local_dc - fVar12 * local_e0;
  local_100 = *(float *)((int)in_ECX + 0x364);
  local_d8 = local_d8 * local_e0 + fVar12 * local_dc;
  local_fc = *(float *)((int)in_ECX + 0x360);
  if (fVar11 <= -2.0) {
    fVar11 = -2.0;
  }
  local_e4 = (local_e4 - local_d4) / 300.0;
  if (2.0 <= fVar11) {
    fVar11 = 2.0;
  }
  local_f4 = fVar11 * local_dc * 0.5;
  local_ec = fVar11 * local_e0 * 0.5;
  fVar11 = 6.0 - (local_100 * local_d8 + local_fc * local_e8);
  if (local_e4 <= 0.0) {
    local_e4 = 0.0;
  }
  if (fVar11 <= 0.0) {
    fVar11 = 0.0;
  }
  if (3.0 <= fVar11) {
    fVar11 = 3.0;
  }
  local_e8 = local_e8 * fVar11;
  local_d8 = local_d8 * fVar11;
  if (1.0 <= local_e4) {
    local_e4 = 1.0;
  }
  if (*(int *)((int)in_ECX + 0xbc0) == 0) {
    fVar11 = 1.0 - local_e4;
    iVar10 = 0;
  }
  else {
    fVar11 = local_e0 * local_d4;
    local_e0 = (*(float *)(*piVar1 + 0x33c) - local_dc * local_d4) - *(float *)((int)in_ECX + 0x33c)
    ;
    local_dc = (*(float *)(*piVar1 + 0x340) - fVar11) - *(float *)((int)in_ECX + 0x340);
    fVar11 = local_e0 * local_e0 + local_dc * local_dc;
    FUN_00435a50();
    fVar12 = local_e0;
    fVar14 = local_dc;
    if ((15.0 < fVar11) && (0.0 < fVar11)) {
      fVar12 = local_e0 * (15.0 / fVar11);
      fVar14 = local_dc * (15.0 / fVar11);
    }
    fVar2 = *(float *)((int)in_ECX + 0x39c);
    fVar11 = 1.0 - local_e4;
    fVar13 = 1.0 - fVar11 * 0.5;
    if (fVar2 != 1.0) {
      fVar13 = fVar13 / ((fVar2 + fVar13) - fVar2 * fVar13);
    }
    *(float *)((int)in_ECX + 0x360) = local_fc + (fVar12 - local_fc) * (1.0 - fVar13);
    *(float *)((int)in_ECX + 0x364) = local_100 + (fVar14 - local_100) * (1.0 - fVar13);
    iVar10 = *(int *)((int)in_ECX + 0xbc0);
  }
  fVar12 = (local_f4 + local_e8) * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x360)
  ;
  fVar14 = (local_ec + local_d8) * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x364)
  ;
  *(float *)((int)in_ECX + 0x360) = fVar12;
  *(float *)((int)in_ECX + 0x364) = fVar14;
  if (iVar10 == 0) {
    *(undefined4 *)((int)in_ECX + 0xbb0) = DAT_00c7b640;
    *(undefined4 *)((int)in_ECX + 0xbb4) = DAT_00c7b644;
  }
  else {
    fVar2 = *(float *)(*piVar1 + 0x364);
    *(float *)((int)in_ECX + 0x360) = fVar12 + fVar11 * *(float *)(*piVar1 + 0x360);
    *(float *)((int)in_ECX + 0x364) = fVar11 * fVar2 + fVar14;
    fVar12 = *(float *)(*piVar1 + 0x364);
    *(float *)((int)in_ECX + 0xbb0) = fVar11 * *(float *)(*piVar1 + 0x360);
    *(float *)((int)in_ECX + 0xbb4) = fVar11 * fVar12;
  }
  pfVar5 = (float *)FUN_0041a790(local_110,(int)in_ECX + 0x33c,8);
  uVar4 = 0;
  if (local_104 != 0) {
    do {
      fVar11 = local_10c[uVar4];
      pfVar5 = local_10c;
      if (fVar11 != 0.0) {
        if (((int)DAT_00c71678[0x9985] < 2) ||
           (iVar10 = 1, pfVar5 = DAT_00c71678, *(int *)((int)fVar11 + 0x28) != 1)) {
          iVar10 = *(int *)((int)fVar11 + 0x28);
          pfVar5 = (float *)(iVar10 - 10);
          if ((float *)0x3dd < pfVar5) goto LAB_00559b9b;
        }
        if ((fVar11 != in_ECX) && (iVar10 == *(int *)((int)in_ECX + 0x28))) {
          uVar9 = *(uint *)((int)in_ECX + 0x168) & 0x20000000;
          if (uVar9 == 0) {
            pfVar5 = (float *)0x0;
          }
          else {
            pfVar5 = (float *)CONCAT31((int3)(uVar9 >> 8),1);
          }
          if ((((*(uint *)((int)fVar11 + 0x168) & 0x20000000) != 0) == SUB41(pfVar5,0)) &&
             (pfVar5 = *(float **)((int)fVar11 + 0xbec), pfVar5 == *(float **)((int)in_ECX + 0xbec))
             ) {
            local_f4 = *(float *)((int)in_ECX + 0x340) - *(float *)((int)fVar11 + 0x340);
            local_ec = *(float *)((int)in_ECX + 0x33c) - *(float *)((int)fVar11 + 0x33c);
            fVar11 = local_f4 * local_f4 + local_ec * local_ec;
            pfVar5 = (float *)FUN_00435a50();
            if (0.0 < fVar11) {
              fVar12 = fVar11 * 0.1 + 10.0;
              *(float *)((int)in_ECX + 0x360) =
                   ((local_ec / fVar11) / fVar12) * 10.0 * *(float *)((int)in_ECX + 0x39c) +
                   *(float *)((int)in_ECX + 0x360);
              *(float *)((int)in_ECX + 0x364) =
                   ((local_f4 / fVar11) / fVar12) * 10.0 * *(float *)((int)in_ECX + 0x39c) +
                   *(float *)((int)in_ECX + 0x364);
            }
          }
        }
      }
LAB_00559b9b:
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_104);
  }
  if (local_110[0] == '\0') {
    local_14 = 0;
    pfVar5 = (float *)FUN_00a648b0(0,0);
    local_14 = 0xffffffff;
  }
LAB_00559bd3:
  if (*(int *)((int)in_ECX + 0xb64) == 3) {
    uVar4 = FUN_006eef60();
    pfVar5 = (float *)(uVar4 / 9);
    if (((uVar4 % 9 == 0) && (*(int *)((int)in_ECX + 0xba0) < 1)) &&
       (pfVar5 = (float *)FUN_006bec40(local_f8,0),
       fVar11 = *(float *)((int)in_ECX + 0x33c) - *pfVar5,
       fVar12 = *(float *)((int)in_ECX + 0x340) - pfVar5[1],
       fVar12 * fVar12 + fVar11 * fVar11 < 57600.0)) {
      *(undefined4 *)((int)in_ECX + 0xb64) = 8;
      pfVar5 = (float *)FUN_0040a380("Attack",0);
      ExceptionList = local_1c;
      return pfVar5;
    }
  }
  if (*(int *)((int)in_ECX + 0xb64) == 8) {
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      pfVar5 = (float *)FUN_0040add0(&DAT_00b6166c);
      if ((char)pfVar5 != '\0') {
        local_d4 = 6.60012e-43;
        FUN_00956780();
        pfVar5 = (float *)FUN_0092dc30(local_d4,0x3f800000,2,0,0x3f800000,0);
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        pfVar5 = (float *)FUN_0040add0("Shoot");
        if ((char)pfVar5 != '\0') {
          local_d4 = 2.14399e-43;
          FUN_00956780();
          FUN_0092dc30(local_d4,0x3f800000,2,0,0x3f800000,0);
          iVar10 = FUN_006be840();
          FUN_0043ef30();
          local_d4 = (*(float *)(iVar10 + 0x33c) + *(float *)(iVar10 + 0x360)) -
                     *(float *)((int)in_ECX + 0x33c);
          local_d8 = (*(float *)(iVar10 + 0x340) + *(float *)(iVar10 + 0x364)) -
                     *(float *)((int)in_ECX + 0x340);
          fVar11 = local_d4 * local_d4 + local_d8 * local_d8;
          FUN_00435a50();
          local_f0 = local_d4;
          local_ec = local_d8;
          if (0.0 < fVar11) {
            local_f0 = local_d4 * (1.0 / fVar11);
            local_ec = local_d8 * (1.0 / fVar11);
          }
          local_ec = local_ec * 10.0;
          local_f0 = local_f0 * 10.0;
          local_7c = DAT_00c33cd8;
          local_a4 = _DAT_00c33cb0;
          uStack_a0 = uRam00c33cb4;
          uStack_9c = uRam00c33cb8;
          uStack_98 = uRam00c33cbc;
          local_3c = 4;
          local_94 = _DAT_00c33cc0;
          uStack_90 = uRam00c33cc4;
          uStack_8c = uRam00c33cc8;
          uStack_88 = uRam00c33ccc;
          local_84 = DAT_00c33cd0;
          local_78 = 0x2000;
          local_74 = 0;
          pfVar5 = (float *)FUN_006cb2e0((int)in_ECX + 0x33c,&local_f0,0,local_d0);
        }
        if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
          ExceptionList = local_1c;
          return pfVar5;
        }
      }
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0xba0) = 0x2d;
  }
  ExceptionList = local_1c;
  return pfVar5;
}

