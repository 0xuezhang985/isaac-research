/* Static decompiler output; not original source. Address 0x005ab4d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005ab4d0(void)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 *local_120;
  int *piStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  int *local_10c;
  undefined4 uStack_108;
  int *piStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float fStack_ec;
  float fStack_e8;
  undefined4 auStack_e4 [8];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [4];
  float fStack_b4;
  undefined4 uStack_24;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_120;
  local_120 = (undefined1 *)0x3f800000;
  uVar10 = *(uint *)(in_ECX + 0xb64);
  if (0x68 < uVar10) {
    local_120 = (undefined1 *)0x3fc00000;
  }
  iVar5 = *(int *)(in_ECX + 0x3bc);
  piVar9 = (int *)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  local_10c = piVar9;
  if ((iVar5 == 0) && (uVar10 != 0x6d)) {
    FUN_005ab3e0();
    uVar10 = *(uint *)(in_ECX + 0xb64);
    iVar5 = *(int *)(in_ECX + 0x3bc);
  }
  switch(uVar10) {
  case 0:
    FUN_006d81c0();
    local_120 = (undefined1 *)0x2;
    do {
      uVar8 = FUN_006eef60();
      iVar5 = FUN_006fe410(1000,0xa6,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar8,0);
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bc = 0;
      if ((undefined4 *)(iVar5 + 0xf0) != auStack_e4) {
        *(undefined4 *)(iVar5 + 0x100) = 0;
        *(undefined4 *)(iVar5 + 0x104) = 0;
        *(undefined4 *)(iVar5 + 0x108) = 0;
        *(undefined4 *)(iVar5 + 0x10c) = 0;
        *(undefined8 *)(iVar5 + 0x110) = 0;
        *(undefined4 *)(iVar5 + 0xf0) = 0x3f800000;
        *(undefined4 *)(iVar5 + 0xf4) = 0x3e4ccccd;
        *(undefined4 *)(iVar5 + 0xf8) = 0;
        *(undefined4 *)(iVar5 + 0xfc) = 0x3f4ccccd;
        *(undefined4 *)(iVar5 + 0x118) = 0;
      }
      fVar11 = DAT_00c37940;
      fVar12 = DAT_00c3793c * 0.5;
      *(undefined4 *)(iVar5 + 0x454) = 0x3df5c28f;
      *(undefined4 *)(iVar5 + 0x458) = 0x3df5c28f;
      *(float *)(iVar5 + 0xe4) = fVar12;
      *(float *)(iVar5 + 0xe8) = fVar11 * 0.5;
      if (*(int *)(iVar5 + 0x3bc) != 0) {
        local_10c = (int *)(iVar5 + 0x3bc);
        FUN_004cf210(&local_10c);
      }
      *(int *)(iVar5 + 0x3bc) = in_ECX;
      FUN_004cdcf0((int *)(iVar5 + 0x3bc));
      local_10c = (int *)0x0;
      FUN_004b6a90(&local_10c);
      local_f4 = (float)(*(int *)(in_ECX + 0xc00) + *(int *)(in_ECX + 0xbfc));
      uVar10 = (int)local_f4 - 1U & 3;
      iVar2 = *(int *)(*(int *)(in_ECX + 0xbf4) +
                      ((int)local_f4 - 1U >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
      piStack_11c = (int *)(iVar2 + uVar10 * 4);
      if (*(int *)(iVar2 + uVar10 * 4) != 0) {
        local_10c = piStack_11c;
        FUN_004cf210(&local_10c);
      }
      *piStack_11c = iVar5;
      FUN_004cdcf0(piStack_11c);
      uVar10 = DAT_00c798e4;
      local_120 = local_120 + -1;
    } while (local_120 != (undefined1 *)0x0);
    iVar5 = FUN_0040b220(1);
    fStack_114 = 0.0;
    fStack_110 = 1.0;
    uVar8 = 1;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    if ((uVar10 & 4) == 0) {
      uVar8 = 6;
    }
    *(undefined4 *)(iVar5 + 0x7c) = uVar8;
    *(undefined4 *)(iVar5 + 0x80) = 1;
    *(undefined4 *)(iVar5 + 0x84) = 1;
    *(undefined4 *)(iVar5 + 0x88) = 1;
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x11;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0xb64) = 100;
    *(undefined4 *)(in_ECX + 0x410) = 0x3c;
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    FUN_005aafd0(&fStack_114);
    break;
  case 100:
    iVar5 = FUN_006be840();
    fStack_114 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fStack_110 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
    FUN_00a10030(&piStack_11c);
    if (*(int *)(in_ECX + 0xba0) < -0x59) {
      uVar10 = FUN_006eef60();
      if (uVar10 % 0x28 == 0) {
        uVar10 = FUN_006eef60();
        *(uint *)(in_ECX + 0xba0) = uVar10 % 0x3c + 0x1e;
        *(int **)(in_ECX + 0x334) = piStack_11c;
        *(float *)(in_ECX + 0x338) = fStack_118;
      }
    }
    else {
      *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + -1;
    }
    if (*(int *)(in_ECX + 0xba0) < 1) {
      *(float *)(in_ECX + 0x360) =
           (float)piStack_11c * 1.5 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           fStack_118 * 1.5 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    }
    else {
      pfVar7 = (float *)(in_ECX + 0x334);
      iVar5 = FUN_006eef60();
      fVar11 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
               2.5 + 1.5;
      *(float *)(in_ECX + 0x360) =
           fVar11 * *pfVar7 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0x338) * fVar11 * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x364);
      *pfVar7 = (float)piStack_11c * 0.05 + *pfVar7;
      *(float *)(in_ECX + 0x338) = fStack_118 * 0.05 + *(float *)(in_ECX + 0x338);
      FUN_00a0ffc0();
      piVar9 = local_10c;
    }
    FUN_005aafd0(&piStack_11c);
    FUN_005ab0b0(*(undefined4 *)(in_ECX + 0xbc0));
    if (0 < *(int *)(in_ECX + 0x410)) {
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) - (int)piVar9;
    }
    pfVar7 = (float *)FUN_0067f170();
    if ((((0.9 < fStack_118 * pfVar7[1] + (float)piStack_11c * *pfVar7) &&
         (uVar10 = FUN_006eef60(), uVar10 % 0x28 == 0)) && (*(int *)(in_ECX + 0x410) < 1)) &&
       (*(int *)(in_ECX + 0xba0) < 1)) {
      FUN_0096fd60(&fStack_114,(float *)(in_ECX + 0x33c),&piStack_11c,&DAT_00c7b640,0,0x41a00000);
      fVar11 = *(float *)(in_ECX + 0x340) - fStack_110;
      fVar12 = *(float *)(in_ECX + 0x33c) - fStack_114;
      fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
      FUN_00435a50();
      if (200.0 < fVar11) {
        *(undefined4 *)(in_ECX + 0x334) = piStack_11c;
        *(float *)(in_ECX + 0x338) = fStack_118;
        uVar15 = 0;
        *(undefined4 *)(in_ECX + 0xb64) = 0x65;
        *(undefined4 *)(*(int *)(in_ECX + 0x3bc) + 0xb64) = 0x65;
        uVar8 = FUN_005aaf60("ChargeBegin%s",(undefined4 *)(in_ECX + 0x334));
        FUN_0040a380(uVar8,uVar15);
      }
    }
    FUN_005aae10();
    break;
  case 0x65:
    FUN_005aae10();
    iVar5 = FUN_0040a780();
    if ((6 < iVar5) && (*(int *)(in_ECX + 0x410) < 1)) {
      iVar5 = FUN_006be840();
      fVar11 = *(float *)(in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
      fVar12 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar5 + 0x33c);
      fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
      FUN_00435a50();
      fStack_110 = (fVar11 * 0.18 * *(float *)(iVar5 + 0x364) + *(float *)(iVar5 + 0x340)) -
                   *(float *)(in_ECX + 0x340);
      fStack_114 = (fVar11 * 0.18 * *(float *)(iVar5 + 0x360) + *(float *)(iVar5 + 0x33c)) -
                   *(float *)(in_ECX + 0x33c);
      FUN_00a10030(&local_10c);
      *(int **)(in_ECX + 0x334) = local_10c;
      *(undefined4 *)(in_ECX + 0x338) = uStack_108;
      *(undefined4 *)(in_ECX + 0x410) = 1;
    }
    cVar3 = FUN_0040b030("Charge");
    if (cVar3 != '\0') {
      if (*(int *)(in_ECX + 0x7c) == 0) {
        local_120 = &DAT_bf800000;
      }
      else {
        local_120 = *(undefined1 **)(in_ECX + 0x88);
      }
      uVar15 = 0;
      uVar8 = FUN_005aaf60("ChargeBegin%s",in_ECX + 0x334);
      FUN_0040a380(uVar8,uVar15);
      if (*(int *)(in_ECX + 0x7c) != 0) {
        FUN_00408e00();
      }
      FUN_006d6ba0(0x73,0x3f800000,10,0,0x3f800000);
      FUN_0092dc30(0x1f7,0x3f4ccccd,2,1,0x3f800000,0);
      *(undefined4 *)(in_ECX + 0xb64) = 0x66;
    }
    break;
  case 0x66:
    FUN_005aae10();
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      uVar15 = 0;
      uVar8 = FUN_005aaf60("ChargeLoop%s",in_ECX + 0x334);
      FUN_0040a380(uVar8,uVar15);
    }
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) * 7.0 + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) * 7.0 + *(float *)(in_ECX + 0x364);
    if (*(char *)(in_ECX + 400) == '\0') break;
    pfVar7 = (float *)FUN_00a10030(&local_f8);
    fVar12 = *(float *)(in_ECX + 0x1a0);
    fVar11 = *(float *)(in_ECX + 0x19c);
    if (0.5 <= ABS(fVar12 * pfVar7[1] + fVar11 * *pfVar7)) {
      uVar15 = 0;
      uVar8 = FUN_005aaf60("ChargeHit%s",(float *)(in_ECX + 0x334));
      FUN_0040a380(uVar8,uVar15);
      FUN_006d6ba0(0x34,0x3f800000,10,0,0x3f800000);
      FUN_0092e230(0x1f7);
      FUN_00703670(0xf);
      *(undefined4 *)(in_ECX + 0xb64) = 0x67;
      fStack_114 = *(float *)(in_ECX + 0x19c) * -1.0;
      fStack_110 = *(float *)(in_ECX + 0x1a0) * -1.0;
      FUN_005a7010();
      FUN_0043ef30();
      fStack_b4 = fStack_b4 - 10.0;
      uStack_24 = 9;
      uVar10 = FUN_006eef60();
      FUN_006ccdd0((uVar10 & 3) + 10,&DAT_00c7b640,0,auStack_b8);
      break;
    }
    fVar13 = *(float *)(in_ECX + 0x194) * fVar11 + *(float *)(in_ECX + 0x198) * fVar12;
    fVar13 = fVar13 + fVar13;
    fVar11 = *(float *)(in_ECX + 0x194) - fVar11 * fVar13;
    fVar14 = *(float *)(in_ECX + 0x198) - fVar12 * fVar13;
    goto LAB_005abd18;
  case 0x67:
    FUN_005aae10();
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) break;
    FUN_005aafd0(in_ECX + 0x334);
    FUN_005ab0b0(*(undefined4 *)(in_ECX + 0xbc0));
    *(undefined4 *)(*(int *)(in_ECX + 0x3bc) + 0xb64) = 0x66;
    goto LAB_005ac89d;
  case 0x68:
  case 0x69:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.1;
    FUN_0040a380("Transition",0);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Break");
      if (cVar3 != '\0') {
        local_120 = *(undefined1 **)(in_ECX + 0x370);
        uVar10 = FUN_006eef60();
        local_120 = (undefined1 *)((float)local_120 * 0.5);
        local_10c = (int *)((uVar10 & 3) + 10);
        do {
          uVar8 = FUN_006eef60();
          iVar5 = FUN_006eef60();
          fVar11 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piStack_104 = (int *)(fVar11 + fVar11);
          iVar5 = FUN_006eef60();
          piStack_11c = (int *)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                                2.3283064e-10 * 6.0 + 2.0);
          piVar9 = piStack_104;
          FUN_0041d540();
          fStack_114 = (float)piVar9 * (float)piStack_11c;
          piVar9 = piStack_104;
          FUN_0041d520();
          fStack_110 = (float)piVar9 * (float)piStack_11c;
          iVar5 = FUN_006eef60();
          fVar11 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar9 = (int *)(fVar11 + fVar11);
          piStack_11c = piVar9;
          FUN_0041d540();
          fStack_100 = (float)piVar9 * (float)local_120 + *(float *)(in_ECX + 0x33c);
          piVar9 = piStack_11c;
          FUN_0041d520();
          fStack_fc = (float)piVar9 * (float)local_120 + *(float *)(in_ECX + 0x340);
          piVar9 = (int *)FUN_006fe410(1000,0xa3,&fStack_100,&fStack_114,0,0,uVar8,0);
          (**(code **)(*piVar9 + 0xc))();
          local_10c = (int *)((int)local_10c + -1);
        } while (local_10c != (int *)0x0);
        FUN_006d6ba0(0x1f8,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0xb64) = 0x69;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) break;
    }
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xffffffee;
    *(undefined1 *)(in_ECX + 0x3b0) = 0;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0xb64) = 0x6a;
    *(undefined4 *)(in_ECX + 0xbc4) = 0;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    break;
  case 0x6a:
    pfVar7 = (float *)(in_ECX + 0x334);
    cVar3 = FUN_00a10600(&DAT_00c7b640);
    if (cVar3 == '\0') {
      if ((float)local_120 <=
          *(float *)(in_ECX + 0x338) * *(float *)(in_ECX + 0x364) +
          *pfVar7 * *(float *)(in_ECX + 0x360)) {
        *(undefined4 *)(in_ECX + 0xbc4) = 0;
      }
      else {
        puVar4 = (undefined1 *)(*(int *)(in_ECX + 0xbc4) + (int)local_10c);
        *(undefined1 **)(in_ECX + 0xbc4) = puVar4;
        if (4 < (int)puVar4) {
          *pfVar7 = DAT_00c7b640;
          *(float *)(in_ECX + 0x338) = DAT_00c7b644;
        }
      }
      *(float *)(in_ECX + 0x360) = *pfVar7 * 1.5 * (float)local_120 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0x338) * 1.5 * (float)local_120 + *(float *)(in_ECX + 0x364);
    }
    else {
      FUN_007e5340((float)local_120 * 0.8,0);
    }
    FUN_005aae10();
    FUN_005aafd0(&DAT_00c7b640);
    FUN_005ab0b0(*(undefined4 *)(in_ECX + 0xbc0));
    uVar10 = FUN_006eef60();
    if (uVar10 % 10 == 0) {
      iVar5 = FUN_006be840();
      fVar11 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
      fVar12 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
      fStack_100 = fVar11;
      fStack_fc = fVar12;
      FUN_0067f170();
      fStack_100 = fVar11;
      fStack_fc = fVar12;
      pfVar6 = (float *)FUN_00a10030(&local_f8);
      if (0.9 < fStack_110 * pfVar6[1] + fStack_114 * *pfVar6) {
        *pfVar7 = fStack_114;
        *(float *)(in_ECX + 0x338) = fStack_110;
      }
    }
    break;
  case 0x6b:
LAB_005ac292:
    FUN_005aae10();
    fStack_100 = *(float *)(in_ECX + 0x33c) - *(float *)(*(int *)(in_ECX + 0x3bc) + 0x33c);
    fStack_fc = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340);
    FUN_005aafd0(&fStack_100);
    goto LAB_005ac2d7;
  case 0x6c:
    FUN_005ab0b0(*(undefined4 *)(in_ECX + 0xbc0));
    cVar3 = FUN_0040b030("Break");
    if (cVar3 != '\0') {
      FUN_0067f1d0();
      piVar9 = (int *)0x3fc90fdb;
      FUN_0041d540();
      fVar11 = 1.5707964;
      local_10c = piVar9;
      FUN_0041d520();
      fVar12 = 15.0;
      if (fStack_110 == 0.0) {
        fVar12 = 10.0;
      }
      fStack_100 = 0.0;
      piStack_11c = (int *)(fVar12 * ((float)local_10c * fStack_114 - fVar11 * fStack_110));
      fStack_fc = -58.0;
      piStack_104 = (int *)(fVar12 * (fVar11 * fStack_114 + (float)local_10c * fStack_110));
      fStack_ec = (float)piStack_11c + *(float *)(in_ECX + 0x33c);
      fStack_e8 = (float)piStack_104 + *(float *)(in_ECX + 0x340);
      fVar11 = fStack_110;
      FUN_00499d60();
      local_120 = (undefined1 *)(fVar11 * 57.295776);
      local_10c = (int *)FUN_0096f310(1,&fStack_ec,local_120,0x14,&fStack_100);
      iVar5 = 0;
      if (0.0 <= fStack_110) {
        iVar5 = 0x447a0000;
      }
      local_10c[0xd6] = iVar5;
      *(undefined1 *)(local_10c + 0x130) = 1;
      local_10c[0x131] = 0;
      local_10c[0x132] = 0x41200000;
      local_10c[0x133] = 0x40000000;
      (**(code **)(*local_10c + 0xc))();
      local_f8 = *(float *)(in_ECX + 0x33c) - (float)piStack_11c;
      local_f4 = *(float *)(in_ECX + 0x340) - (float)piStack_104;
      fStack_100 = 0.0;
      fStack_fc = -58.0;
      piVar9 = (int *)FUN_0096f310(1,&local_f8,local_120,0x14,&fStack_100);
      iVar5 = 0;
      if (0.0 <= fStack_110) {
        iVar5 = 0x447a0000;
      }
      piVar9[0xd6] = iVar5;
      *(undefined1 *)(piVar9 + 0x130) = 1;
      piVar9[0x131] = 0;
      piVar9[0x132] = -0x3ee00000;
      piVar9[0x133] = -0x40000000;
      (**(code **)(*piVar9 + 0xc))();
      local_120 = (undefined1 *)FUN_0060af00(0,0);
      piStack_104 = (int *)(local_120 + 0x3c0);
      if (*(int *)(local_120 + 0x3c0) != 0) {
        piStack_11c = piStack_104;
        FUN_004cf210(&piStack_11c);
      }
      *piStack_104 = (int)local_10c;
      FUN_004cdcf0(piStack_104);
      piStack_104 = (int *)(local_120 + 0x3c4);
      if (*piStack_104 != 0) {
        piStack_11c = piStack_104;
        FUN_004cf210(&piStack_11c);
      }
      *piStack_104 = (int)piVar9;
      FUN_004cdcf0(piStack_104);
      local_120 = (undefined1 *)FUN_0060af00(0,0);
      piStack_104 = (int *)(local_120 + 0x3c0);
      if (*(int *)(local_120 + 0x3c0) != 0) {
        piStack_11c = piStack_104;
        FUN_004cf210(&piStack_11c);
      }
      *piStack_104 = (int)local_10c;
      FUN_004cdcf0(piStack_104);
      piStack_11c = (int *)(local_120 + 0x3c4);
      if (*piStack_11c != 0) {
        local_10c = piStack_11c;
        FUN_004cf210(&local_10c);
      }
      *piStack_11c = (int)piVar9;
      FUN_004cdcf0(piStack_11c);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 0x6a;
    }
    break;
  case 0x6d:
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0xbec) != 0)) &&
       (*(int *)(*(int *)(iVar5 + 0xbec) + 0x3c4) == in_ECX)) goto LAB_005ac292;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.5;
LAB_005ac2d7:
    FUN_005ab0b0(*(undefined4 *)(in_ECX + 0xbc0));
    break;
  case 0x6e:
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) * 5.0 + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) * 5.0 + *(float *)(in_ECX + 0x364);
    if (*(char *)(in_ECX + 400) == '\0') break;
    pfVar7 = (float *)FUN_00a10030(&local_f8);
    fVar11 = *(float *)(in_ECX + 0x1a0);
    fVar12 = *(float *)(in_ECX + 0x19c);
    if (0.5 <= ABS(fVar11 * pfVar7[1] + fVar12 * *pfVar7)) {
      uVar15 = 0;
      uVar8 = FUN_005aaf60("Charge2Hit%s",(float *)(in_ECX + 0x334));
      FUN_0040a380(uVar8,uVar15);
      FUN_006d6ba0(0x34,0x3f800000,10,0,0x3f800000);
      FUN_00703670(0xf);
      *(undefined4 *)(in_ECX + 0xb64) = 0x6f;
      local_f8 = *(float *)(in_ECX + 0x19c) * -1.0;
      local_f4 = *(float *)(in_ECX + 0x1a0) * -1.0;
      FUN_005a7010();
      FUN_0043ef30();
      local_f8 = 10.0;
      local_f4 = 8.0;
      FUN_006cb2e0(in_ECX + 0x33c,&local_f8,9,auStack_b8);
      uStack_24 = 9;
      uVar8 = FUN_00407170();
      FUN_004071f0(uVar8);
      fStack_b4 = fStack_b4 - 10.0;
      uVar10 = FUN_006eef60();
      FUN_006ccdd0((uVar10 & 3) + 10,&DAT_00c7b640,0,auStack_b8);
      break;
    }
    fVar13 = *(float *)(in_ECX + 0x194) * fVar12 + *(float *)(in_ECX + 0x198) * fVar11;
    fVar13 = fVar13 + fVar13;
    fVar14 = *(float *)(in_ECX + 0x198) - fVar13 * fVar11;
    fVar11 = *(float *)(in_ECX + 0x194) - fVar13 * fVar12;
LAB_005abd18:
    *(float *)(in_ECX + 0x360) = fVar11;
    *(float *)(in_ECX + 0x364) = fVar14;
    break;
  case 0x6f:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) break;
    *(undefined4 *)(in_ECX + 0xb64) = 0x6a;
    FUN_005aafd0(in_ECX + 0x334);
    FUN_005ab0b0(*(undefined4 *)(in_ECX + 0xbc0));
LAB_005ac89d:
    uVar10 = FUN_006eef60();
    *(uint *)(in_ECX + 0x410) = uVar10 % 0x3c + 0x1e;
  }
  if ((*(char *)(in_ECX + 0x3b0) == '\0') &&
     (fVar11 = *(float *)(in_ECX + 0x380), fVar11 - *(float *)(in_ECX + 0x14) <= 0.0)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
    if (*(int *)(in_ECX + 0xb64) == 0x6a) {
      FUN_005ab3e0();
    }
    else {
      if (0.1 <= fVar11) {
        fVar11 = 0.1;
      }
      *(float *)(in_ECX + 0x380) = fVar11;
    }
  }
  if ((*(int *)(in_ECX + 0x3bc) != 0) && (*(char *)(*(int *)(in_ECX + 0x3bc) + 0x173) != '\0')) {
    FUN_005ab3e0();
  }
  fVar11 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
           *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
  FUN_00435a50();
  local_10c = (int *)(fVar11 * *(float *)(in_ECX + 0x36c));
  uVar10 = 0;
  do {
    uVar1 = uVar10 + *(int *)(in_ECX + 0xbfc);
    if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                         (uVar1 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4) + (uVar1 & 3) * 4) != 0)
    {
      FUN_006b6af0(&local_f8,(&PTR_s_LeftEye_00b62944)[uVar10]);
      if ((local_f8 == DAT_00c7b640) && (local_f4 == DAT_00c7b644)) {
        uVar1 = uVar10 + *(int *)(in_ECX + 0xbfc);
        *(undefined4 *)
         (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                           (uVar1 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4) + (uVar1 & 3) * 4) +
         0xfc) = 0;
      }
      else {
        fVar11 = ((float)local_10c - 10.0) / 15.0;
        uVar1 = uVar10 + *(int *)(in_ECX + 0xbfc);
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
        if (1.0 <= fVar11) {
          fVar11 = 1.0;
        }
        *(float *)(*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                    (uVar1 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4) +
                           (uVar1 & 3) * 4) + 0xfc) = fVar11;
      }
      fVar11 = *(float *)(in_ECX + 0x340);
      uVar1 = uVar10 + *(int *)(in_ECX + 0xbfc);
      iVar5 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                               (uVar1 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4) + (uVar1 & 3) * 4);
      *(float *)(iVar5 + 0x33c) = local_f8 + *(float *)(in_ECX + 0x33c);
      *(float *)(iVar5 + 0x340) = local_f4 + fVar11;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 2);
  return;
}

