/* Static decompiler output; not original source. Address 0x0054fa80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0054fa80(void)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  int extraout_ECX_13;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 local_d8 [8];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  undefined1 auStack_b4 [40];
  undefined4 uStack_8c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  fVar7 = (float)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  iVar6 = in_ECX;
  local_b8 = fVar7;
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_104 = 0x3f000000;
    uStack_100 = 0x3dcccccd;
    uStack_fc = 0x3dcccccd;
    uStack_f8 = 0x3f800000;
    uStack_e0 = 0x3dcccccd;
    uStack_dc = 0x3dcccccd;
    uVar4 = FUN_004071f0(&uStack_104);
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      *(undefined4 *)(in_ECX + 0xbc4) = 5;
      return uVar4;
    }
    uVar4 = FUN_006eef60();
    *(uint *)(in_ECX + 0xbc4) = uVar4 % 10 + 5;
    return uVar4 / 10;
  default:
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x188) = 4;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    FUN_0040a380(&DAT_00b1d6fc,0);
    fStack_c8 = (float)FUN_006be840();
    FUN_006bec40(&fStack_d0,0);
    local_b8 = *(float *)(in_ECX + 0x33c);
    fStack_c4 = *(float *)(in_ECX + 0x340);
    fVar8 = local_b8 - fStack_d0;
    fVar9 = fStack_c4 - fStack_cc;
    fVar11 = fStack_d0;
    fVar12 = fStack_cc;
    if (fVar9 * fVar9 + fVar8 * fVar8 < 14400.0) {
      fStack_c0 = fVar8;
      fStack_bc = fVar9;
      pfVar3 = (float *)FUN_00a10100(local_d8,0x42f00000);
      fVar11 = fStack_d0 + *pfVar3;
      fVar12 = fStack_cc + pfVar3[1];
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if ((fVar11 != local_b8) || (fVar12 != fStack_c4)) {
        fStack_c0 = fVar11 - local_b8;
        fStack_bc = fVar12 - fStack_c4;
        pfVar3 = (float *)FUN_00a10030(local_d8);
        goto LAB_0054fcc5;
      }
    }
    else {
      pfVar3 = (float *)FUN_006d82d0(local_d8);
LAB_0054fcc5:
      fVar11 = *(float *)(in_ECX + 0x36c);
      fVar12 = *pfVar3;
      if (fVar11 != 0.0) {
        *(float *)(in_ECX + 0x364) =
             (pfVar3[1] * 0.33 * *(float *)(in_ECX + 0x39c)) / fVar11 + *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) =
             (fVar12 * 0.33 * *(float *)(in_ECX + 0x39c)) / fVar11 + *(float *)(in_ECX + 0x360);
      }
    }
    fVar11 = *(float *)(in_ECX + 0x340) - *(float *)((int)fStack_c8 + 0x340);
    fVar12 = *(float *)(in_ECX + 0x33c) - *(float *)((int)fStack_c8 + 0x33c);
    fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
    FUN_00435a50();
    iVar6 = extraout_ECX;
    fStack_c8 = fVar11;
    if (((*(uint *)(in_ECX + 0x168) & 0x1000a00) != 0) ||
       (iVar6 = extraout_ECX, 0 < *(int *)(in_ECX + 0xbc4))) break;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar2 = FUN_006be840();
      cVar1 = FUN_006d7d60(uVar2);
      iVar6 = extraout_ECX_03;
      if ((cVar1 == '\0') || (uVar4 = FUN_006eef60(), iVar6 = extraout_ECX_04, (uVar4 & 3) != 0))
      break;
      if (120.0 <= fStack_c8) {
        iVar6 = extraout_ECX_04;
        if (280.0 <= fStack_c8) break;
        goto LAB_0054fe8c;
      }
    }
    else {
      cVar1 = FUN_006d8d80();
      iVar6 = extraout_ECX_00;
      if ((cVar1 != '\0') &&
         (pfVar3 = (float *)FUN_006d8d30(local_d8), fVar11 = *(float *)(in_ECX + 0x340) - pfVar3[1],
         fVar12 = *(float *)(in_ECX + 0x33c) - *pfVar3, iVar6 = extraout_ECX_01,
         100.0 < fVar11 * fVar11 + fVar12 * fVar12)) {
LAB_0054fe8c:
        FUN_0040a380("DashStart",0);
        *(undefined4 *)(in_ECX + 0xb64) = 7;
        iVar6 = extraout_ECX_07;
        break;
      }
      if ((*(int *)(in_ECX + 0xf28) != 0) ||
         (cVar1 = FUN_006cae60(0,7), iVar6 = extraout_ECX_02, cVar1 == '\0')) break;
      FUN_006d9050(1);
    }
    FUN_0040a380("Attack",0);
    iVar6 = extraout_ECX_05;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      FUN_00408e00();
      iVar6 = extraout_ECX_06;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    break;
  case 7:
    fVar11 = *(float *)(in_ECX + 0x36c);
    *(undefined4 *)(in_ECX + 0x188) = 2;
    if (*(int *)(in_ECX + 0x7c) == 0) {
      *(float *)(in_ECX + 0x36c) = fVar11 * 0.7;
    }
    else {
      if (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0') {
        *(float *)(in_ECX + 0x36c) = fVar11 * 0.85;
        fVar11 = 1.5707964;
        fStack_c4 = *(float *)(in_ECX + 0xbb0) * 3.75 * *(float *)(in_ECX + 0x39c) +
                    *(float *)(in_ECX + 0x360);
        local_b8 = *(float *)(in_ECX + 0xbb4) * 3.75 * *(float *)(in_ECX + 0x39c) +
                   *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) = fStack_c4;
        *(float *)(in_ECX + 0x364) = local_b8;
        FUN_0041d540();
        fVar8 = 1.5707964;
        fStack_c8 = fVar11;
        FUN_0041d520();
        fVar11 = *(float *)(in_ECX + 0xbb0);
        fVar12 = *(float *)(in_ECX + 0xbb4);
        fVar10 = fVar11 * fStack_c8 - fVar12 * fVar8;
        fVar9 = fVar12 * fStack_c8 + fVar11 * fVar8;
        fVar8 = fVar12 * local_b8 + fVar11 * fStack_c4;
        fVar11 = fVar11 * fVar8;
        fVar12 = fVar12 * fVar8;
        *(float *)(in_ECX + 0x360) = fVar11;
        *(float *)(in_ECX + 0x364) = fVar12;
        fVar8 = (*(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338)) * fVar9 +
                (*(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x334)) * fVar10;
        *(float *)(in_ECX + 0x364) = fVar12 - fVar8 * fVar9;
        *(float *)(in_ECX + 0x360) = fVar11 - fVar8 * fVar10;
        iVar6 = extraout_ECX_08;
        if (20.0 <= (*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340)) *
                    *(float *)(in_ECX + 0xbb4) +
                    (*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c)) *
                    *(float *)(in_ECX + 0xbb0)) break;
        *(undefined4 *)(in_ECX + 0x188) = 4;
        if ((*(int *)(in_ECX + 0xf1c) == -1) || (cVar1 = FUN_006cae60(0,7), cVar1 != '\0')) {
          FUN_006d9050(1);
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          FUN_0040a380("Attack",0);
          iVar6 = extraout_ECX_10;
          break;
        }
        *(float *)(in_ECX + 0xbb0) = DAT_00c7b640;
        *(float *)(in_ECX + 0xbb4) = DAT_00c7b644;
        *(float *)(in_ECX + 0x334) = DAT_00c7b640;
        *(float *)(in_ECX + 0x338) = DAT_00c7b644;
        *(undefined4 *)(in_ECX + 0xbc4) = 0xf;
        goto LAB_005500dd;
      }
      *(float *)(in_ECX + 0x36c) = fVar11 * 0.7;
      if (*(char *)(in_ECX + 0x8c) != '\0') break;
    }
    iVar6 = FUN_006be840();
    fStack_c0 = *(float *)(iVar6 + 0x33c);
    fStack_bc = *(float *)(iVar6 + 0x340);
    *(float *)(in_ECX + 0x334) = fStack_c0;
    *(float *)(in_ECX + 0x338) = fStack_bc;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      puVar5 = (undefined4 *)FUN_006d8d30(local_d8);
      *(undefined4 *)(in_ECX + 0x334) = *puVar5;
      *(undefined4 *)(in_ECX + 0x338) = puVar5[1];
      FUN_006d8cf0();
      fStack_c0 = *(float *)(in_ECX + 0x334);
      fStack_bc = *(float *)(in_ECX + 0x338);
    }
    fStack_c0 = fStack_c0 - *(float *)(in_ECX + 0x33c);
    fStack_bc = fStack_bc - *(float *)(in_ECX + 0x340);
    puVar5 = (undefined4 *)FUN_00a10030(local_d8);
    *(undefined4 *)(in_ECX + 0xbb0) = *puVar5;
    *(undefined4 *)(in_ECX + 0xbb4) = puVar5[1];
    iVar6 = FUN_0067f260();
    FUN_0040a380((&PTR_s_DashHori_00b613cc)[iVar6],0);
    *(bool *)(in_ECX + 0x148) = iVar6 == 0;
    iVar6 = extraout_ECX_11;
    fVar7 = local_b8;
    break;
  case 8:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar3 = (float *)FUN_006d82d0(local_d8);
      fVar11 = *(float *)(in_ECX + 0x36c);
      fVar12 = pfVar3[1];
      if (fVar11 != 0.0) {
        *(float *)(in_ECX + 0x360) =
             (*pfVar3 * 0.1 * *(float *)(in_ECX + 0x39c)) / fVar11 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             (fVar12 * 0.1 * *(float *)(in_ECX + 0x39c)) / fVar11 + *(float *)(in_ECX + 0x364);
      }
    }
    FUN_006d9050(0);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar1 = FUN_0040add0("Shoot");
      iVar6 = extraout_ECX_12;
      if (cVar1 != '\0') {
        iVar6 = FUN_006be840();
        fStack_c0 = *(float *)(iVar6 + 0x33c) - *(float *)(in_ECX + 0x33c);
        fStack_bc = *(float *)(iVar6 + 0x340) - *(float *)(in_ECX + 0x340);
        FUN_00a10030(&fStack_d0);
        if ((*(int *)(in_ECX + 0xf1c) != -1) && (cVar1 = FUN_00a10630(&DAT_00c7b640), cVar1 != '\0')
           ) {
          pfVar3 = (float *)FUN_00a10030(local_d8);
          fStack_d0 = *pfVar3;
          fStack_cc = pfVar3[1];
        }
        *(bool *)(in_ECX + 0x148) = fStack_d0 < 0.0;
        fStack_c4 = fStack_d0;
        local_b8 = fStack_cc;
        FUN_006d6ba0(0x2c,0x3f59999a,2,0,0x3f666666);
        FUN_0043ef30();
        uStack_8c = 0x3f19999a;
        iVar6 = FUN_006d8240();
        if ((float)iVar6 <= 0.0) {
          fStack_bc = 8.0;
        }
        else {
          fStack_bc = 10.0;
        }
        fStack_c0 = fStack_bc * fStack_c4;
        fStack_d0 = fStack_c4 * 4.0 + *(float *)(in_ECX + 0x33c);
        fStack_bc = local_b8 * fStack_bc;
        fStack_cc = local_b8 * 4.0 + *(float *)(in_ECX + 0x340);
        FUN_006cb2e0(&fStack_d0,&fStack_c0,2,auStack_b4);
        iVar6 = extraout_ECX_13;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) break;
    }
    *(float *)(in_ECX + 0xbb0) = DAT_00c7b640;
    *(float *)(in_ECX + 0xbb4) = DAT_00c7b644;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar4 = FUN_006eef60();
      *(uint *)(in_ECX + 0xbc4) = uVar4 % 0x1e + 0xf;
    }
    else {
      *(undefined4 *)(in_ECX + 0xbc4) = 0xf;
    }
LAB_005500dd:
    FUN_0040a380(&DAT_00b1d6fc,0);
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    iVar6 = extraout_ECX_09;
  }
  if ((((*(int *)(in_ECX + 0xb64) == 4) || (*(int *)(in_ECX + 0x7c) == 0)) ||
      (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')) &&
     ((*(int *)(in_ECX + 0xf28) != 0 ||
      (((*(int *)(in_ECX + 0xf1c) != -1 &&
        (cVar1 = FUN_00956110(9,*(int *)(in_ECX + 0xf1c),in_ECX,iVar6), cVar1 != '\0')) &&
       ((pfVar3 = (float *)FUN_006d82d0(local_d8), *pfVar3 != DAT_00c7b640 ||
        (pfVar3[1] != DAT_00c7b644)))))))) {
    FUN_006d8b20(1);
  }
  uVar4 = *(uint *)(in_ECX + 0xbc4);
  if (0 < (int)uVar4) {
    uVar4 = uVar4 - (int)fVar7;
    *(uint *)(in_ECX + 0xbc4) = uVar4;
  }
  return uVar4;
}

