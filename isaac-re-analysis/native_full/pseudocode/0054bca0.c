/* Static decompiler output; not original source. Address 0x0054bca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0054bca0(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  float in_ECX;
  char *pcVar9;
  uint uVar10;
  float fVar11;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8 [8];
  int local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  bool local_c1;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_ec = in_ECX;
  iVar3 = FUN_009be530(DAT_00c71678 + 0x1baa8,*(undefined4 *)((int)in_ECX + 0x3ec));
  if ((iVar3 != 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
    FUN_00431310(iVar3);
    FUN_006ad870(&uStack_120,0xffffffff,1,0);
  }
  local_f0 = FUN_006be840();
  uVar10 = *(uint *)((int)in_ECX + 0x168);
  local_cc = *(float *)((int)in_ECX + 0x16c);
  if ((((uVar10 & 0x100) == 0) && (*(int *)((int)in_ECX + 0xf38) == 0)) &&
     (*(int *)((int)in_ECX + 0x2c) != 6)) {
    local_c1 = false;
    if (*(int *)(local_f0 + 0x28) == 1) {
      fVar4 = 0.0;
      uVar10 = 0;
      local_d4 = 0.0;
      local_d8 = (int *)(local_f0 + 0x1588);
      do {
        uVar1 = local_d8[-2];
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar1) goto LAB_0054bde5;
        }
        else {
          if ((int)uVar1 < 0) {
            if (((int)uVar1 < 0) &&
               (local_e8 = *(float *)(DAT_00c71678 + 0x67758),
               (int)~uVar1 < *(int *)(DAT_00c71678 + 0x6775c) - (int)local_e8 >> 2)) {
              iVar3 = **(int **)((int)local_e8 + ~uVar1 * 4);
            }
            else {
              iVar3 = 0;
            }
          }
          else {
LAB_0054bde5:
            fVar4 = local_d4;
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar1) goto LAB_0054be66;
            iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar1 * 4);
          }
          fVar4 = local_d4;
          if ((iVar3 != 0) && (iVar3 = FUN_00791320(uVar10), fVar4 = local_d4, 0 < iVar3)) {
            iVar3 = FUN_00791530(uVar10);
            if (iVar3 == 1) {
              local_d4 = (float)((int)local_d4 + 1);
              fVar4 = local_d4;
            }
            else {
              local_d4 = (float)((int)local_d4 + *local_d8);
              fVar4 = local_d4;
            }
          }
        }
LAB_0054be66:
        uVar10 = uVar10 + 1;
        local_d8 = local_d8 + 8;
      } while (uVar10 < 4);
      local_c1 = 0 < (int)fVar4;
      uVar10 = *(uint *)((int)local_ec + 0x168);
      local_cc = *(float *)((int)local_ec + 0x16c);
      in_ECX = local_ec;
    }
  }
  else {
    local_c1 = true;
  }
  if (((uVar10 & 0x20000000) == 0) && (iVar3 = FUN_009be080(9,DAT_00c71678 + 0x1baa8,1), iVar3 != 0)
     ) {
    local_c1 = false;
LAB_0054becf:
    pcVar9 = "FlyLit";
    if (*(int *)((int)in_ECX + 0xba0) < 1) {
      pcVar9 = "Fly";
    }
  }
  else {
    if (local_c1 == false) goto LAB_0054becf;
    pcVar9 = "Dash";
  }
  fVar4 = (float)((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0));
  local_e8 = fVar4;
  switch(*(undefined4 *)((int)in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0xbb0) = DAT_00c7b640;
    *(undefined4 *)((int)in_ECX + 0xbb4) = DAT_00c7b644;
    uVar10 = FUN_006eef60();
    *(uint *)((int)in_ECX + 0xbc0) = uVar10 % 0x3c + 10;
    uVar10 = FUN_006eef60();
    *(undefined4 *)((int)in_ECX + 0xba0) = 0;
    *(undefined4 *)((int)in_ECX + 0x188) = 2;
    *(uint *)((int)in_ECX + 0xbc4) = (uVar10 & 1) * 2 + -1;
    if (*(int *)((int)in_ECX + 0x2c) == 5) {
      local_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_118 = 0x3f19999a;
      local_104 = 0x3f333333;
      local_100 = 0x3f333333;
      local_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      local_fc = 0;
      FUN_004071f0(&local_124);
    }
    break;
  case 3:
    FUN_0040a380(pcVar9,0);
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.85;
    iVar3 = FUN_006ac760();
    if (iVar3 != 0) {
      *(float *)((int)in_ECX + 0x360) =
           *(float *)((int)in_ECX + 0x360) -
           *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0xbb0);
      *(float *)((int)in_ECX + 0x364) =
           *(float *)((int)in_ECX + 0x364) -
           *(float *)((int)in_ECX + 0xbb4) * *(float *)((int)in_ECX + 0x39c);
      pfVar5 = (float *)FUN_0067f070(&local_d0);
      iVar3 = FUN_006eef60();
      fVar4 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              5.0 + 1.0;
      fVar11 = fVar4 * pfVar5[1];
      fVar4 = fVar4 * *pfVar5;
      *(float *)((int)in_ECX + 0xbb4) = fVar11;
      *(float *)((int)in_ECX + 0xbb0) = fVar4;
      *(float *)((int)in_ECX + 0x364) =
           *(float *)((int)in_ECX + 0x39c) * fVar11 + *(float *)((int)in_ECX + 0x364);
      *(float *)((int)in_ECX + 0x360) =
           *(float *)((int)in_ECX + 0x39c) * fVar4 + *(float *)((int)in_ECX + 0x360);
      fVar4 = local_e8;
    }
    iVar3 = local_f0;
    fVar11 = (float)((int)fVar4 * 2);
    if (local_c1 == false) {
      fVar11 = fVar4;
    }
    *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) - (int)fVar11;
    if (*(int *)((int)in_ECX + 0xbc0) < 1) {
      if (local_c1 == false) {
        fVar4 = *(float *)((int)in_ECX + 0x340) - *(float *)(local_f0 + 0x340);
        fVar11 = *(float *)((int)in_ECX + 0x33c) - *(float *)(local_f0 + 0x33c);
        fVar4 = fVar4 * fVar4 + fVar11 * fVar11;
        FUN_00435a50();
        if ((100.0 <= fVar4) || (uVar10 = FUN_006eef60(), uVar10 % 3 == 0)) {
          pfVar5 = (float *)FUN_0067f070(local_f8);
          iVar3 = FUN_006eef60();
          fVar4 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                  * 30.0 + 30.0;
          fVar11 = fVar4 * pfVar5[1];
          fVar4 = fVar4 * *pfVar5;
          *(float *)((int)in_ECX + 0xbb4) = fVar11;
          *(float *)((int)in_ECX + 0xbb0) = fVar4;
          *(float *)((int)in_ECX + 0x334) = fVar4 + *(float *)((int)in_ECX + 0x33c);
          *(float *)((int)in_ECX + 0x338) = fVar11 + *(float *)((int)in_ECX + 0x340);
          FUN_00a0ffc0();
        }
        else {
          local_d0 = *(float *)(iVar3 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
          local_cc = *(float *)(iVar3 + 0x340) - *(float *)((int)in_ECX + 0x340);
          pfVar5 = (float *)FUN_00a10030(local_f8);
          fVar11 = (float)*(int *)((int)in_ECX + 0xbc4) * 60.0 * 0.017453292;
          local_e0 = fVar11;
          FUN_0041d540();
          fVar4 = local_e0;
          local_dc = fVar11;
          FUN_0041d520();
          local_cc = *(float *)((int)in_ECX + 0x340) -
                     (local_dc * pfVar5[1] + fVar4 * *pfVar5) * 60.0;
          local_d0 = *(float *)((int)in_ECX + 0x33c) -
                     (local_dc * *pfVar5 - fVar4 * pfVar5[1]) * 60.0;
          FUN_00812f50(&local_e4,&local_d0,0x41000000,0x41000000,0x41000000);
          *(float *)((int)in_ECX + 0x334) = local_e4;
          *(float *)((int)in_ECX + 0x338) = local_e0;
          local_d0 = *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
          local_cc = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
          puVar7 = (undefined4 *)FUN_00a10030(local_f8);
          *(undefined4 *)((int)in_ECX + 0xbb0) = *puVar7;
          *(undefined4 *)((int)in_ECX + 0xbb4) = puVar7[1];
        }
        uVar10 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0xbc0) = uVar10 % 0x18 + 6;
        *(undefined4 *)((int)in_ECX + 0x410) = 6;
        *(int *)((int)in_ECX + 0xbc4) = -*(int *)((int)in_ECX + 0xbc4);
        *(undefined4 *)((int)in_ECX + 0xb64) = 4;
        *(bool *)((int)in_ECX + 0x148) =
             *(float *)((int)in_ECX + 0x334) <= *(float *)((int)in_ECX + 0x33c) &&
             *(float *)((int)in_ECX + 0x33c) != *(float *)((int)in_ECX + 0x334);
        *(float *)((int)in_ECX + 0x360) =
             *(float *)((int)in_ECX + 0xbb0) * 4.0 * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x360);
        *(float *)((int)in_ECX + 0x364) =
             *(float *)((int)in_ECX + 0xbb4) * 4.0 * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x364);
      }
      else {
        FUN_006bec40(&local_d0,0);
        local_e0 = *(float *)((int)in_ECX + 0x340) - local_cc;
        local_e4 = *(float *)((int)in_ECX + 0x33c) - local_d0;
        local_e8 = local_d0;
        fVar4 = local_e0 * local_e0 + local_e4 * local_e4;
        local_d8 = (int *)local_e4;
        local_d4 = local_e0;
        FUN_00435a50();
        local_ec = fVar4;
        pfVar6 = (float *)FUN_00a10030(local_f8);
        iVar3 = FUN_006eef60();
        local_e0 = local_ec * 0.4;
        local_dc = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 30.0 + 20.0;
        pfVar5 = &local_dc;
        if (local_dc <= local_ec * 0.4) {
          pfVar5 = &local_e0;
        }
        local_d8 = (int *)((float)local_d8 - *pfVar5 * *pfVar6);
        local_d4 = local_d4 - *pfVar5 * pfVar6[1];
        fVar4 = (float)*(int *)((int)in_ECX + 0xbc4) * 75.0 * 0.017453292;
        local_e0 = fVar4;
        FUN_0041d540();
        local_dc = fVar4;
        FUN_0041d520();
        local_e4 = (local_dc * (float)local_d8 - local_e0 * local_d4) + local_e8;
        local_e0 = local_dc * local_d4 + local_e0 * (float)local_d8 + local_cc;
        cVar2 = FUN_00417430(0x1000a00,0);
        if (((cVar2 != '\0') || (80.0 <= local_ec)) || (uVar10 = FUN_006eef60(), (uVar10 & 1) != 0))
        {
          FUN_00812f50(&local_d0,&local_e4,0x41000000,0x41000000,0x41000000);
          *(float *)((int)in_ECX + 0x334) = local_d0;
          *(float *)((int)in_ECX + 0x338) = local_cc;
          local_d0 = *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
          local_cc = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
          puVar7 = (undefined4 *)FUN_00a10030(local_f8);
          uVar8 = 6;
          *(undefined4 *)((int)in_ECX + 0xbb0) = *puVar7;
          *(undefined4 *)((int)in_ECX + 0xbb4) = puVar7[1];
          uVar10 = FUN_006eef60();
          iVar3 = uVar10 % 0x14 + 5;
        }
        else {
          local_e8 = *(float *)(local_f0 + 0x360) * local_ec * 0.025 + *(float *)(local_f0 + 0x33c);
          fVar4 = local_e8 - *(float *)((int)in_ECX + 0x33c);
          fVar11 = (*(float *)(local_f0 + 0x364) * local_ec * 0.025 + *(float *)(local_f0 + 0x340))
                   - *(float *)((int)in_ECX + 0x340);
          local_d0 = fVar4 + fVar4 + *(float *)((int)in_ECX + 0x33c);
          local_cc = fVar11 + fVar11 + *(float *)((int)in_ECX + 0x340);
          *(float *)((int)in_ECX + 0x334) = local_d0;
          *(float *)((int)in_ECX + 0x338) = local_cc;
          local_d0 = local_d0 - *(float *)((int)in_ECX + 0x33c);
          local_cc = local_cc - *(float *)((int)in_ECX + 0x340);
          puVar7 = (undefined4 *)FUN_00a10030(local_f8);
          uVar8 = 8;
          *(undefined4 *)((int)in_ECX + 0xbb0) = *puVar7;
          *(undefined4 *)((int)in_ECX + 0xbb4) = puVar7[1];
          uVar10 = FUN_006eef60();
          iVar3 = uVar10 % 0x32 + 0x1e;
        }
        *(int *)((int)in_ECX + 0xbc0) = iVar3;
        *(undefined4 *)((int)in_ECX + 0x410) = uVar8;
        *(int *)((int)in_ECX + 0xbc4) = -*(int *)((int)in_ECX + 0xbc4);
        *(undefined4 *)((int)in_ECX + 0xb64) = 8;
        *(bool *)((int)in_ECX + 0x148) = local_e8 < *(float *)((int)in_ECX + 0x33c);
        *(float *)((int)in_ECX + 0x360) =
             *(float *)((int)in_ECX + 0xbb0) * 8.0 * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x360);
        *(float *)((int)in_ECX + 0x364) =
             *(float *)((int)in_ECX + 0xbb4) * 8.0 * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x364);
      }
    }
    break;
  case 4:
    FUN_0040a380(pcVar9,0);
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.85;
    local_e0 = (*(float *)((int)in_ECX + 0xbb0) + *(float *)((int)in_ECX + 0xbb0)) *
               *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x360);
    local_dc = (*(float *)((int)in_ECX + 0xbb4) + *(float *)((int)in_ECX + 0xbb4)) *
               *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x364);
    *(float *)((int)in_ECX + 0x360) = local_e0;
    *(float *)((int)in_ECX + 0x364) = local_dc;
    fVar11 = local_e0 * local_e0 + local_dc * local_dc;
    FUN_00435a50();
    if ((12.0 < fVar11) && (0.0 < fVar11)) {
      *(float *)((int)in_ECX + 0x364) = (12.0 / fVar11) * local_dc;
      *(float *)((int)in_ECX + 0x360) = (12.0 / fVar11) * local_e0;
    }
    iVar3 = *(int *)((int)in_ECX + 0x410) - (int)fVar4;
    *(int *)((int)in_ECX + 0x410) = iVar3;
    if ((0.0 <= (*(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340)) *
                *(float *)((int)in_ECX + 0xbb4) +
                (*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c)) *
                *(float *)((int)in_ECX + 0xbb0)) && (0 < iVar3)) break;
    fVar4 = -*(float *)((int)in_ECX + 0xbb0);
    fVar11 = -*(float *)((int)in_ECX + 0xbb4);
    *(float *)((int)in_ECX + 0x360) =
         (fVar4 + fVar4) * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) =
         (fVar11 + fVar11) * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x364);
    goto LAB_0054cbfb;
  case 6:
  case 8:
    FUN_0040a380(pcVar9,0);
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.85;
    local_dc = *(float *)((int)in_ECX + 0xbb4) * 8.0 * *(float *)((int)in_ECX + 0x39c) +
               *(float *)((int)in_ECX + 0x364);
    local_e0 = *(float *)((int)in_ECX + 0xbb0) * 8.0 * *(float *)((int)in_ECX + 0x39c) +
               *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) = local_dc;
    *(float *)((int)in_ECX + 0x360) = local_e0;
    fVar11 = local_dc * local_dc + local_e0 * local_e0;
    FUN_00435a50();
    if ((20.0 < fVar11) && (0.0 < fVar11)) {
      *(float *)((int)in_ECX + 0x364) = (20.0 / fVar11) * local_dc;
      *(float *)((int)in_ECX + 0x360) = (20.0 / fVar11) * local_e0;
    }
    if (*(char *)((int)in_ECX + 400) != '\0') {
      fVar11 = *(float *)((int)in_ECX + 0xbb4) * -*(float *)((int)in_ECX + 0x1a0) +
               *(float *)((int)in_ECX + 0xbb0) * -*(float *)((int)in_ECX + 0x19c);
      fVar11 = fVar11 + fVar11;
      *(float *)((int)in_ECX + 0xbb4) =
           *(float *)((int)in_ECX + 0xbb4) - fVar11 * -*(float *)((int)in_ECX + 0x1a0);
      *(float *)((int)in_ECX + 0xbb0) =
           *(float *)((int)in_ECX + 0xbb0) - fVar11 * -*(float *)((int)in_ECX + 0x19c);
    }
    iVar3 = *(int *)((int)in_ECX + 0x410) + (int)fVar4 * -2;
    *(int *)((int)in_ECX + 0x410) = iVar3;
    if ((0.0 <= (*(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340)) *
                *(float *)((int)in_ECX + 0xbb4) +
                (*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c)) *
                *(float *)((int)in_ECX + 0xbb0)) && (0 < iVar3)) break;
    *(float *)((int)in_ECX + 0x360) =
         *(float *)((int)in_ECX + 0x360) -
         *(float *)((int)in_ECX + 0xbb0) * 8.0 * *(float *)((int)in_ECX + 0x39c);
    *(float *)((int)in_ECX + 0x364) =
         *(float *)((int)in_ECX + 0x364) -
         *(float *)((int)in_ECX + 0xbb4) * 8.0 * *(float *)((int)in_ECX + 0x39c);
LAB_0054cbfb:
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0xbb0) = DAT_00c7b640;
    *(undefined4 *)((int)in_ECX + 0xbb4) = DAT_00c7b644;
  }
  if (((*(char *)((int)in_ECX + 0x173) != '\0') && (*(int *)((int)in_ECX + 0x2c) == 6)) &&
     ((*(uint *)((int)in_ECX + 0x168) & 0x1000000) == 0)) {
    FUN_0043ef30();
    uVar8 = FUN_0043ef30();
    local_d0 = 10.0;
    local_cc = 0.0;
    FUN_006cb2e0((int)in_ECX + 0x33c,&local_d0,6,uVar8);
  }
  return;
}

