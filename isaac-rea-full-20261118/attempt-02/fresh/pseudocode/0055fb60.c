/* Static decompiler output; not original source. Address 0x0055fb60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0055fb60(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  double dVar10;
  undefined1 local_e4 [4];
  int local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  char local_c5;
  float local_c4;
  undefined1 local_c0 [12];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_2c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  fVar6 = (*(float *)(in_ECX + 0xbb0) + 90.0) * 0.017453292;
  local_d8 = fVar6;
  FUN_0041d540();
  local_dc = fVar6;
  FUN_0041d520();
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
  local_e0 = FUN_006b9bb0();
  if ((((iVar2 == 0x1f) || (iVar2 == 6)) || (local_e0 == 0x1b)) ||
     (local_c5 = '\0', local_e0 == 0x1c)) {
    local_c5 = '\x01';
  }
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    if (*(int *)(in_ECX + 8) != *(int *)(in_ECX + 0xc)) {
      local_cc = *(float *)(in_ECX + 0x33c) - *(float *)(*(int *)(in_ECX + 0xc) + -0x18);
      local_c4 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0xc) + -0x14);
      fVar7 = local_cc * local_cc + local_c4 * local_c4;
      FUN_00435a50();
      fVar6 = local_cc;
      if (0.0 < fVar7) {
        local_c4 = local_c4 * (1.0 / fVar7);
        fVar6 = local_cc * (1.0 / fVar7);
      }
      *(float *)(in_ECX + 0x360) = fVar6;
      *(float *)(in_ECX + 0x364) = local_c4;
    }
    local_c4 = *(float *)(in_ECX + 0x364);
    fVar6 = *(float *)(in_ECX + 0x360);
    if (fVar6 * fVar6 + local_c4 * local_c4 < 1e-06) {
      iVar2 = FUN_006eef60();
      fVar6 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar6 = fVar6 + fVar6;
      local_c4 = fVar6;
      FUN_0041d540();
      local_cc = fVar6;
      FUN_0041d520();
      *(float *)(in_ECX + 0x360) = local_cc;
      *(float *)(in_ECX + 0x364) = local_c4;
      fVar6 = local_cc;
    }
    fVar6 = local_c4 * local_c4 + fVar6 * fVar6;
    FUN_00435a50();
    if ((fVar6 < 8.0) && (0.0 < fVar6)) {
      *(float *)(in_ECX + 0x360) = (8.0 / fVar6) * *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = local_c4 * (8.0 / fVar6);
    }
    *(undefined4 *)(in_ECX + 0x410) = 0xf;
  }
  iVar2 = *(int *)(in_ECX + 0xb64);
  if (iVar2 != 0) {
    if (iVar2 == 0x10) {
      FUN_0040a380("AppearEnd",0);
      if (((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) ||
         (0.0 < *(float *)(in_ECX + 0x14))) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        return;
      }
    }
    else if (iVar2 == 3) {
      fVar6 = *(float *)(in_ECX + 0xbb0) - 180.0;
      if (360.0 < ABS(fVar6)) {
        FUN_00499d20();
      }
      if (fVar6 <= 180.0) {
        if (fVar6 < -180.0) {
          fVar6 = fVar6 + 360.0;
        }
      }
      else {
        fVar6 = fVar6 - 360.0;
      }
      local_c4 = ((fVar6 + 180.0) * 12.0) / 360.0;
      dVar10 = floor((double)local_c4);
      local_c4 = (float)dVar10;
      iVar2 = (int)dVar10;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      FUN_0040a380((&PTR_s_Shake00_00b618d8)[iVar2 % 0xc],0);
      if ((0.0 < *(float *)(in_ECX + 0x14)) && (uVar3 = FUN_006eef60(), uVar3 % 3 == 0)) {
        if (*(int *)(in_ECX + 0x2c) == 1) {
          uVar8 = 0x3f59999a;
        }
        else {
          uVar8 = 0x3f800000;
        }
        FUN_006d6ba0(0x92,0x3f800000,10,0,uVar8);
      }
      if ((*(int *)(in_ECX + 0x2c) == 1) && (*(int *)(in_ECX + 0x410) < 1)) {
        pfVar4 = (float *)FUN_006bec40(local_e4,0);
        local_c4 = *pfVar4 - *(float *)(in_ECX + 0x33c);
        local_cc = pfVar4[1] - *(float *)(in_ECX + 0x340);
        if (*(int *)(in_ECX + 0xf1c) != -1) {
          pfVar4 = (float *)FUN_006d82d0();
          local_c4 = *pfVar4;
          local_cc = pfVar4[1];
        }
        fVar6 = local_c4 * local_c4 + local_cc * local_cc;
        FUN_00435a50();
        if (0.0 < fVar6) {
          fVar7 = *(float *)(in_ECX + 0x36c);
          fVar9 = local_cc * (0.2 / fVar6);
          if (fVar7 != 0.0) {
            *(float *)(in_ECX + 0x364) =
                 (*(float *)(in_ECX + 0x39c) * fVar9) / fVar7 + *(float *)(in_ECX + 0x364);
            *(float *)(in_ECX + 0x360) =
                 (*(float *)(in_ECX + 0x39c) * local_c4 * (0.2 / fVar6)) / fVar7 +
                 *(float *)(in_ECX + 0x360);
          }
          fVar6 = local_d8 + fVar9 * 0.4;
          FUN_00499d60();
          *(float *)(in_ECX + 0xbb0) = fVar6 * 57.295776 - 90.0;
        }
        fVar6 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        FUN_00435a50();
        if (8.0 < fVar6) {
          *(undefined4 *)(in_ECX + 0x410) = 0xf;
        }
        fVar6 = *(float *)(in_ECX + 0x36c) * 0.9;
      }
      else {
        if ((*(int *)(in_ECX + 0xf1c) != -1) &&
           ((FUN_006d82d0(), local_d4 != DAT_00c7b640 || (local_d0 != DAT_00c7b644)))) {
          fVar6 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                  *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
          FUN_00435a50();
          local_c4 = fVar6 / 0.97;
          if (local_c4 <= 1.0) {
            local_c4 = 1.0;
          }
          local_cc = local_d4 * 0.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
          local_d0 = local_d0 * 0.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
          *(float *)(in_ECX + 0x360) = local_cc;
          *(float *)(in_ECX + 0x364) = local_d0;
          fVar6 = local_d0 * local_d0 + local_cc * local_cc;
          FUN_00435a50();
          if ((local_c4 < fVar6) && (0.0 < fVar6)) {
            *(float *)(in_ECX + 0x360) = local_cc * (local_c4 / fVar6);
            *(float *)(in_ECX + 0x364) = local_d0 * (local_c4 / fVar6);
          }
        }
        local_d0 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360);
        fVar6 = *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) + local_d0;
        FUN_00435a50();
        fVar6 = fVar6 + fVar6;
        if (*(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0) {
          fVar6 = fVar6 * -1.0;
        }
        fVar6 = fVar6 + *(float *)(in_ECX + 0xbb0);
        if (360.0 < ABS(fVar6)) {
          FUN_00499d20();
        }
        if (fVar6 <= 180.0) {
          if (fVar6 < -180.0) {
            fVar6 = fVar6 + 360.0;
          }
        }
        else {
          fVar6 = fVar6 - 360.0;
        }
        *(float *)(in_ECX + 0xbb0) = fVar6;
        fVar6 = *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) + local_d0;
        FUN_00435a50();
        if (1.0 <= fVar6) {
          *(undefined4 *)(in_ECX + 0x410) = 0xf;
        }
        else if (0 < *(int *)(in_ECX + 0x410)) {
          *(int *)(in_ECX + 0x410) =
               ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
               *(int *)(in_ECX + 0x410);
        }
        if (fVar6 <= 0.01) {
          iVar2 = 0;
        }
        else {
          if (*(int *)(in_ECX + 0x2c) == 1) {
            fVar7 = 5.0;
          }
          else {
            fVar7 = 20.0;
          }
          iVar5 = 1;
          if (1 < (int)(fVar7 / fVar6)) {
            iVar5 = (int)(fVar7 / fVar6);
          }
          iVar2 = *(int *)(in_ECX + 0xbc0);
          if ((int)((float)iVar5 + (float)iVar5) < iVar2) {
            FUN_0043ef30();
            if (local_c5 != '\0') {
              local_2c = (local_e0 != 0x1c) + 3;
            }
            local_b0 = 0x3f333333;
            if (*(int *)(in_ECX + 0x2c) == 1) {
              local_b4 = 0xbdcccccd;
              local_ac = 0x3fb33333;
            }
            local_d4 = local_dc;
            local_d0 = local_d8;
            FUN_00a0ffc0();
            local_d4 = local_d4 * 10.0;
            local_d0 = local_d0 * 10.0;
            FUN_006cb2e0(in_ECX + 0x33c,&local_d4,0,local_c0);
            FUN_006d6ba0(0x99,0x3f800000,2,0,0x3f800000);
            *(undefined4 *)(in_ECX + 0xbc0) = 0;
            iVar2 = 0;
          }
          iVar2 = iVar2 + 1;
        }
        *(int *)(in_ECX + 0xbc0) = iVar2;
        fVar6 = *(float *)(in_ECX + 0x36c) * 0.97;
      }
      *(float *)(in_ECX + 0x36c) = fVar6;
      if (local_c5 == '\0') {
        fVar6 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        FUN_00435a50();
        if ((2.0 < fVar6) && (cVar1 = FUN_006ac710(7,0), cVar1 != '\0')) {
          FUN_006eef60();
          FUN_006b64d0();
        }
      }
    }
    return;
  }
  *(undefined4 *)(in_ECX + 0x184) = 6;
  *(undefined4 *)(in_ECX + 0xb64) = 0x10;
  *(undefined4 *)(in_ECX + 0xbb0) = 0;
  return;
}

