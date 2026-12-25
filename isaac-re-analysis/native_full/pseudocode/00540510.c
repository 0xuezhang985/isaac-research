/* Static decompiler output; not original source. Address 0x00540510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00540510(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char local_108 [4];
  int local_104;
  uint local_fc;
  float local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4880;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x34c) = 0;
    *(undefined4 *)(in_ECX + 0x350) = 0xc1f00000;
  }
  else {
    local_24 = uVar3;
    FUN_006bec40(&local_ec,0);
    pfVar4 = (float *)(in_ECX + 0x33c);
    local_f0 = local_ec - *pfVar4;
    local_e0 = local_e8 - *(float *)(in_ECX + 0x340);
    local_dc = local_f0;
    local_d8 = local_e0;
    if (*(int *)(in_ECX + 0xb64) == 4) {
      FUN_0040a380(&DAT_00b1bc54,0);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        fVar7 = local_e0 * _DAT_00c5c850 + local_f0 * _DAT_00c5c84c;
        fVar9 = -50.0;
        if (-50.0 < fVar7) {
          fVar9 = fVar7;
        }
        fVar8 = local_e0 * _DAT_00c5c858 + local_f0 * _DAT_00c5c854;
        fVar7 = fVar9;
        if (fVar9 < fVar8) {
          fVar7 = fVar8;
        }
        uVar3 = (uint)(fVar9 < fVar8);
        fVar9 = local_e0 * DAT_00c5c860 + local_f0 * DAT_00c5c85c;
        if (fVar7 < fVar9) {
          uVar3 = 2;
          fVar7 = fVar9;
        }
        if (fVar7 < local_e0 * DAT_00c5c868 + local_f0 * DAT_00c5c864) {
          uVar3 = 3;
        }
        fVar9 = *(float *)(&DAT_00c5c84c + uVar3 * 8) * local_f0 +
                *(float *)(&DAT_00c5c850 + uVar3 * 8) * local_e0;
        local_d4 = -(*(float *)(&DAT_00c5c84c + uVar3 * 8) * fVar9);
        local_d8 = -(*(float *)(&DAT_00c5c850 + uVar3 * 8) * fVar9);
        if ((((*(int *)(in_ECX + 0xba0) == 0) && (uVar3 = FUN_006eef60(), uVar3 % 0xf == 0)) &&
            (fVar9 = (local_ec + local_d4) - *pfVar4,
            fVar7 = (local_e8 + local_d8) - *(float *)(in_ECX + 0x340),
            fVar7 * fVar7 + fVar9 * fVar9 < 1600.0)) &&
           (local_f0 * local_f0 + local_e0 * local_e0 < 562500.0)) {
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          *(undefined4 *)(in_ECX + 0xba0) = 0x1e;
        }
        local_d4 = (local_ec + local_d4 * 0.8) - *pfVar4;
        local_d8 = (local_e8 + local_d8 * 0.8) - *(float *)(in_ECX + 0x340);
        fVar8 = local_d4 * local_d4 + local_d8 * local_d8;
        FUN_00435a50();
        fVar7 = local_d4;
        fVar9 = local_d8;
        if (0.0 < fVar8) {
          fVar7 = (0.45 / fVar8) * local_d4;
          fVar9 = (0.45 / fVar8) * local_d8;
        }
        *(float *)(in_ECX + 0x360) = fVar7 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360)
        ;
        *(float *)(in_ECX + 0x364) = fVar9 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364)
        ;
        FUN_0041a790(local_108,pfVar4,4);
        local_14 = 0;
        if (local_fc != 0) {
          iVar5 = 0;
          uVar3 = 0;
          local_f4 = 0;
          local_f0 = local_f0 * local_f0 + local_e0 * local_e0;
          if (local_f0 <= 0.0) {
            local_f0 = 0.0;
          }
          if (10000.0 <= local_f0) {
            local_f0 = 10000.0;
          }
          local_f0 = local_f0 / 10000.0;
          local_f8 = DAT_00c7b640;
          local_e0 = DAT_00c7b644;
          if (local_fc != 0) {
            do {
              iVar1 = *(int *)(local_104 + uVar3 * 4);
              fVar9 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar1 + 0x33c);
              fVar7 = *(float *)(in_ECX + 0x340) - *(float *)(iVar1 + 0x340);
              local_d8 = *(float *)(iVar1 + 0x364);
              if (0.0 < *(float *)(iVar1 + 0x360) * fVar9 + local_d8 * fVar7) {
                local_e8 = 1.0 - (fVar7 * fVar7 + fVar9 * fVar9) / 10000.0;
                local_d4 = -*(float *)(iVar1 + 0x360);
                if (local_d4 * fVar7 + local_d8 * fVar9 < 0.0) {
                  local_d8 = -local_d8;
                  local_d4 = -local_d4;
                }
                fVar8 = local_d4 * local_d4 + local_d8 * local_d8;
                FUN_00435a50();
                fVar7 = local_d4;
                fVar9 = local_d8;
                if (0.0 < fVar8) {
                  fVar8 = (local_e8 * 0.5 * local_f0) / fVar8;
                  fVar7 = local_d4 * fVar8;
                  fVar9 = local_d8 * fVar8;
                }
                local_f8 = fVar9 + local_f8;
                local_e0 = fVar7 + local_e0;
                iVar5 = local_f4 + 1;
                local_f4 = iVar5;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < local_fc);
            if (0 < iVar5) {
              if ((*(char *)(in_ECX + 400) == '\0') ||
                 (uVar3 = FUN_006eef60(), iVar5 = local_f4, (uVar3 & 1) != 0)) {
                *(float *)(in_ECX + 0x360) =
                     (local_f8 / (float)iVar5) * *(float *)(in_ECX + 0x39c) +
                     *(float *)(in_ECX + 0x360);
                *(float *)(in_ECX + 0x364) =
                     (local_e0 / (float)iVar5) * *(float *)(in_ECX + 0x39c) +
                     *(float *)(in_ECX + 0x364);
              }
              else {
                fVar9 = -(local_f8 / (float)local_f4);
                fVar7 = -(local_e0 / (float)local_f4);
                *(float *)(in_ECX + 0x360) =
                     (fVar9 + fVar9) * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
                *(float *)(in_ECX + 0x364) =
                     (fVar7 + fVar7) * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
              }
            }
          }
        }
        if (local_108[0] == '\0') {
          local_14 = 1;
          FUN_00a648b0(0,0);
        }
      }
      else {
        pfVar4 = (float *)FUN_006d82d0(&local_ec);
        fVar9 = pfVar4[1];
        *(float *)(in_ECX + 0x360) =
             *pfVar4 * 0.45 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             fVar9 * 0.45 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
        if ((*(int *)(in_ECX + 0xba0) == 0) && (cVar2 = FUN_006cae60(0,7), cVar2 != '\0')) {
          FUN_006d9050(1);
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          *(undefined4 *)(in_ECX + 0xba0) = 0x1e;
        }
      }
    }
    else if (*(int *)(in_ECX + 0xb64) == 8) {
      FUN_0040a380("Shooting",0);
      FUN_006d9050(0);
      if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar2 = FUN_0040add0("Shoot"), cVar2 != '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        pfVar6 = (float *)(in_ECX + 0xf20);
        if ((*pfVar6 == DAT_00c7b640) && (*(float *)(in_ECX + 0xf24) == DAT_00c7b644)) {
          pfVar6 = &local_dc;
        }
        local_d4 = *pfVar6;
        local_d8 = pfVar6[1];
        local_e8 = (float)FUN_0043ef30(uVar3);
        fVar9 = local_d8 * local_d8 + local_d4 * local_d4;
        FUN_00435a50();
        if (fVar9 <= 0.0) {
          local_e4 = local_d4;
          local_e0 = local_d8;
        }
        else {
          local_e0 = (10.0 / fVar9) * local_d8;
          local_e4 = (10.0 / fVar9) * local_d4;
        }
        FUN_006cb2e0(pfVar4,&local_e4,0,local_e8);
        FUN_006d6ba0(0x92,0x3f800000,2,0,0x3f800000);
      }
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    if (0 < *(int *)(in_ECX + 0xba0)) {
      *(int *)(in_ECX + 0xba0) =
           ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
           *(int *)(in_ECX + 0xba0);
    }
  }
  ExceptionList = local_1c;
  return;
}

