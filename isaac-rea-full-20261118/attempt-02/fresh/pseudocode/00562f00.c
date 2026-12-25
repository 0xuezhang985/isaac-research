/* Static decompiler output; not original source. Address 0x00562f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00562f00(void)

{
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  int **ppiVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *in_ECX;
  int **ppiVar8;
  undefined4 extraout_EDX;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int *piVar13;
  undefined1 auStack_f8 [4];
  int *local_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [148];
  undefined4 uStack_24;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_f8;
  local_f4 = (int *)(&PTR_s_HeadWalk0_00b618b4)[(uint)in_ECX[0xfb] % 3];
  if ((in_ECX[0xb] == 1) && (in_ECX[0x27] == 0)) {
    cVar2 = FUN_0040a5d0("Reference",1);
    if ((cVar2 != '\0') && ((in_ECX[0x1f] != 0 && (FUN_00408e00(), in_ECX[0x1f] != 0)))) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    FUN_0040a940("WalkOverlay",0);
  }
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2d9] = 4;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    in_ECX[0x104] = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0x3f800000;
    uStack_c4 = 0x3e828283;
    uStack_c0 = 0x3e24a4a5;
    uStack_bc = 0x3e0c8c8d;
    FUN_004071f0(&uStack_e4);
    if (in_ECX[0xb] == 1) {
      FUN_0040a6e0("Reference",0);
      FUN_0040a940("WalkOverlay",0);
      in_ECX[0x2ec] = 0;
    }
    else {
      cVar2 = FUN_0040aaf0(extraout_EDX,1);
      if ((cVar2 != '\0') && (in_ECX[0x27] != 0)) {
        FUN_00408e00();
      }
      FUN_0040a6e0(&DAT_00b1dce4,0);
    }
    break;
  case 4:
    if (in_ECX[0xb] == 1) {
      FUN_0040a940("WalkOverlay",0);
    }
    else {
      FUN_0040a380(&DAT_00b1dce4,0);
      FUN_0040a940(local_f4,0);
      *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
      if (((char)in_ECX[0x2d0] != '\0') && (uVar7 = FUN_006eef60(), uVar7 % 6 == 0)) {
        FUN_006d6ba0(0xa7,0x3f800000,0x5a,0,0x3f800000);
      }
    }
    if ((in_ECX[0x5a] & 0x1000800U) == 0) {
      FUN_006bec40(&piStack_ec,0);
      piStack_f0 = (int *)in_ECX[0xd8];
      local_f4 = (int *)in_ECX[0xd9];
      if (in_ECX[0xb] == 1) {
        uVar5 = 0x3f47ae14;
      }
      else {
        uVar5 = 0x3ecccccd;
      }
      FUN_007e33c0(&piStack_ec,uVar5,900,1);
    }
    else {
      iVar9 = FUN_006be840();
      piStack_f0 = (int *)in_ECX[0xd8];
      local_f4 = (int *)in_ECX[0xd9];
      piStack_ec = *(int **)(iVar9 + 0x33c);
      uStack_e8 = *(undefined4 *)(iVar9 + 0x340);
      FUN_007e4940(&piStack_ec,0);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    }
    fVar11 = (float)in_ECX[0xd9] - (float)local_f4;
    if ((in_ECX[0xb] == 1) &&
       (((float)in_ECX[0xd8] - (float)piStack_f0 != DAT_00c7b640 || (fVar11 != DAT_00c7b644)))) {
      FUN_00499d60();
      in_ECX[0x2ec] = (int)(fVar11 * 57.295776 - 90.0);
    }
    break;
  case 8:
    fVar11 = (float)in_ECX[0xe7];
    fVar12 = 0.5;
    if (fVar11 != 1.0) {
      fVar12 = 0.5 / ((fVar11 + 0.5) - fVar11 * 0.5);
    }
    fVar11 = (float)in_ECX[0xd8];
    in_ECX[0xd8] = (int)(fVar11 + (1.0 - fVar12) * ((float)in_ECX[0x2ee] - fVar11));
    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] +
                        (1.0 - fVar12) * ((float)in_ECX[0x2ef] - (float)in_ECX[0xd9]));
    if ((char)in_ECX[100] == '\0') {
      fVar11 = (float)in_ECX[0x2ef];
    }
    else {
      local_f4 = (int *)0x48;
      FUN_00956780();
      FUN_0092dc30(local_f4,0x3f800000,2,0,0x3f800000,0);
      fVar11 = (float)in_ECX[0x66] * (float)in_ECX[0x68] + (float)in_ECX[0x65] * (float)in_ECX[0x67]
      ;
      in_ECX[0xd8] = (int)((float)in_ECX[0x65] - (float)in_ECX[0x67] * 1.8 * fVar11);
      in_ECX[0xd9] = (int)((float)in_ECX[0x66] - (float)in_ECX[0x68] * 1.8 * fVar11);
      pfVar3 = (float *)FUN_00a10030(&piStack_ec);
      fVar10 = (float)in_ECX[0x2ee] * (float)in_ECX[0x2ee] +
               (float)in_ECX[0x2ef] * (float)in_ECX[0x2ef];
      FUN_00435a50();
      fVar11 = fVar10 * pfVar3[1];
      fVar12 = *pfVar3;
      in_ECX[0x2ef] = (int)fVar11;
      in_ECX[0x2ee] = (int)(fVar10 * fVar12);
    }
    local_f4 = (int *)in_ECX[0x2ee];
    fVar12 = (float)local_f4 * (float)local_f4 + fVar11 * fVar11;
    FUN_00435a50();
    fVar11 = (float)in_ECX[0xe7];
    fVar12 = (fVar12 - 1.0) / 10.0;
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    if (1.0 <= fVar12) {
      fVar12 = 1.0;
    }
    fVar12 = fVar12 * 0.195 + 0.8;
    if (fVar11 != 1.0) {
      fVar12 = fVar12 / ((fVar12 + fVar11) - fVar12 * fVar11);
    }
    local_f4 = (int *)((float)local_f4 * fVar12);
    in_ECX[0x2ee] = (int)local_f4;
    in_ECX[0x2ef] = (int)(fVar12 * (float)in_ECX[0x2ef]);
    fVar11 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
    FUN_00435a50();
    fVar11 = fVar11 + (float)in_ECX[0x2ec];
    if (360.0 < ABS(fVar11)) {
      FUN_00499d20();
    }
    if (fVar11 <= 180.0) {
      if (fVar11 < -180.0) {
        fVar11 = fVar11 + 360.0;
      }
    }
    else {
      fVar11 = fVar11 - 360.0;
    }
    in_ECX[0x2ec] = (int)fVar11;
    fVar11 = (float)local_f4 * (float)local_f4 + (float)in_ECX[0x2ef] * (float)in_ECX[0x2ef];
    FUN_00435a50();
    if (fVar11 < 0.25) {
      in_ECX[0x2d9] = 4;
    }
    break;
  case 0x10:
    if (in_ECX[0x27] != 0) {
      FUN_00408830(0);
    }
    if (in_ECX[0xf0] == 0) {
      uVar5 = FUN_006eef60();
      piVar6 = (int *)FUN_006fe410(1000,0x9b,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar5,0);
      piVar6[0x11e] = 0x3bda740e;
      if (piVar6[0xef] != 0) {
        piStack_f0 = piVar6 + 0xef;
        FUN_004cf210(&piStack_f0);
      }
      piVar6[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar6 + 0xef);
      (**(code **)(*piVar6 + 0xc))();
      if (in_ECX[0xf0] != 0) {
        piStack_f0 = in_ECX + 0xf0;
        FUN_004cf210(&piStack_f0);
      }
      in_ECX[0xf0] = (int)piVar6;
      FUN_004cdcf0(in_ECX + 0xf0);
    }
    if (in_ECX[0x62] == 0) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        (**(code **)(*in_ECX + 0x28))();
        return;
      }
    }
    else {
      local_f4 = (int *)0x0;
      piStack_ec = (int *)0x5;
      piStack_f0 = (int *)(int)((((float)in_ECX[0xe1] - (float)in_ECX[0xe0]) * 6.0) /
                               (float)in_ECX[0xe1]);
      ppiVar8 = &piStack_f0;
      if ((int)piStack_f0 < 1) {
        ppiVar8 = &local_f4;
      }
      ppiVar4 = &piStack_ec;
      if ((int)*ppiVar8 < 5) {
        ppiVar4 = ppiVar8;
      }
      piVar6 = *ppiVar4;
      if (1 < (int)piVar6) {
        *(undefined1 *)(in_ECX + 0x30f) = 0;
      }
      if (4 < (int)piVar6) {
        in_ECX[0x57] = 0;
      }
      FUN_0040a380((&PTR_s_Spout0_00b618c0)[(int)piVar6],0);
      local_f4 = (int *)in_ECX[0xe1];
      piStack_ec = (int *)0x0;
      piStack_f0 = (int *)((float)in_ECX[0xe0] - (float)local_f4 / 150.0);
      pfVar3 = (float *)&piStack_ec;
      if (0.0 <= (float)piStack_f0) {
        pfVar3 = (float *)&piStack_f0;
      }
      piStack_f0 = (int *)*pfVar3;
      in_ECX[0xe0] = (int)piStack_f0;
      if (((float)piStack_f0 <= 0.0) || (*(char *)((int)in_ECX + 0x173) != '\0')) {
        in_ECX[0xe0] = 0x3a83126f;
        *(undefined1 *)((int)in_ECX + 0x173) = 0;
        FUN_0040a380(&DAT_00b61844,0);
        piStack_f0 = (int *)in_ECX[0xe0];
        local_f4 = (int *)in_ECX[0xe1];
        in_ECX[0x5a] = in_ECX[0x5a] | 0x10011;
        in_ECX[0x5b] = in_ECX[0x5b];
        in_ECX[0x62] = 0;
      }
      fVar11 = (float)in_ECX[0xe7] + (float)in_ECX[0x2ed];
      in_ECX[0x2ed] = (int)fVar11;
      if ((float)local_f4 == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
        fVar11 = (float)in_ECX[0x2ed];
      }
      fVar12 = ((float)piStack_f0 - 0.0) / ((float)local_f4 - 0.0);
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
      piStack_ec = (int *)(30.0 / (fVar12 * 13.0 + 2.0));
      if ((float)piStack_ec <= fVar11) {
        do {
          in_ECX[0x2ed] = (int)(fVar11 - (float)piStack_ec);
          FUN_0043ef30();
          uStack_24 = 3;
          iVar9 = FUN_006ccdd0(1,&DAT_00c7b640,0x41200000,auStack_b8);
          *(float *)(iVar9 + 0x360) = *(float *)(iVar9 + 0x360) * 0.5;
          *(float *)(iVar9 + 0x364) = *(float *)(iVar9 + 0x364) * 0.5;
          local_f4 = (int *)0x3f800000;
          if (in_ECX[0x319] == 0x12) {
            local_f4 = (int *)0x3fc00000;
          }
          else if (in_ECX[0x319] == 0x13) {
            local_f4 = (int *)0x3f000000;
          }
          piStack_f0 = (int *)0x99;
          FUN_00956780();
          FUN_0092dc30(piStack_f0,0x3f800000,2,0,local_f4,0);
          fVar11 = (float)in_ECX[0x2ed];
        } while ((float)piStack_ec <= fVar11);
      }
    }
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    if (0.0 < (float)in_ECX[5]) {
      in_ECX[5] = 0;
      pfVar1 = (float *)in_ECX[3];
      for (pfVar3 = (float *)in_ECX[2]; pfVar3 != pfVar1; pfVar3 = pfVar3 + 0xe) {
        fVar11 = *pfVar3;
        *pfVar3 = fVar11 * 0.1;
        in_ECX[5] = (int)(fVar11 * 0.1 + (float)in_ECX[5]);
      }
    }
  }
  iVar9 = 8;
  if (in_ECX[0x2d9] == 8) {
    iVar9 = 3;
  }
  if ((((in_ECX[0x5a] & 0x4000U) == 0) && (cVar2 = FUN_006fd350(), cVar2 == '\0')) &&
     ((*(int *)(DAT_00c71678 + 0x264f8) + in_ECX[8]) % iVar9 == 0)) {
    uVar5 = FUN_006eef60();
    piVar6 = (int *)FUN_006fe410(1000,0x5e,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar5,0);
    iVar9 = FUN_006eef60();
    fVar12 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
             0.25 + 0.75;
    fVar11 = fVar12 * DAT_00c3793c;
    piVar6[0x3a] = (int)(fVar12 * DAT_00c37940);
    piVar6[0x39] = (int)fVar11;
    (**(code **)(*piVar6 + 0xc))();
    uVar7 = FUN_006eef60();
    if (uVar7 % 3 == 0) {
      iVar9 = FUN_006eef60();
      piVar6 = (int *)FUN_006b64d0((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]
                                          ) * 2.3283064e-10 * 0.6 + 0.3);
      (**(code **)(*piVar6 + 0x3c))(&DAT_00c5c898,0xffffffff,0xff,0,1);
    }
  }
  iVar9 = in_ECX[0xb];
  if (iVar9 == 0) {
    if (((float)in_ECX[5] <= 0.0) || (in_ECX[2] == in_ECX[3])) goto LAB_00563c1e;
    local_f4 = (int *)((float)in_ECX[0xd0] - *(float *)(in_ECX[3] + -0x14));
    piStack_f0 = (int *)((float)in_ECX[0xcf] - *(float *)(in_ECX[3] + -0x18));
    fVar11 = (float)local_f4 * (float)local_f4 + (float)piStack_f0 * (float)piStack_f0;
    if (fVar11 <= 0.0001) goto LAB_00563c1e;
    FUN_00435a50();
    piVar13 = local_f4;
    piVar6 = piStack_f0;
    if (0.0 < fVar11) {
      piVar13 = (int *)((float)local_f4 * (1.0 / fVar11));
      piVar6 = (int *)((float)piStack_f0 * (1.0 / fVar11));
    }
    in_ECX[0x2ee] = (int)((float)piVar6 * 14.0);
    in_ECX[0x2ef] = (int)((float)piVar13 * 14.0);
    iVar9 = in_ECX[0xb];
  }
  if ((iVar9 == 1) && (piStack_f0 = (int *)FUN_0040ac70(1), piStack_f0 != (int *)0x0)) {
    iVar9 = FUN_0040b220(0);
    *(int *)(iVar9 + 0x40) = *piStack_f0;
    *(int *)(iVar9 + 0x44) = piStack_f0[1];
    iVar9 = FUN_0040b220(0);
    *(int *)(iVar9 + 0x34) = piStack_f0[4];
    *(int *)(iVar9 + 0x38) = piStack_f0[5];
    piStack_ec = (int *)piStack_f0[0x11];
    iVar9 = FUN_0040b220(0);
    *(int **)(iVar9 + 0x3c) = piStack_ec;
    if (in_ECX[0x1f] != 0) {
      FUN_00aefca0();
      FUN_00408e00();
    }
  }
LAB_00563c1e:
  if (((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0xb] == 0)) && (in_ECX[0x2d9] != 0x10)) {
    in_ECX[0xe0] = in_ECX[0xe1];
    in_ECX[0x2d9] = 0x10;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x62] = 2;
    uStack_e8 = 0;
    piStack_ec = (int *)0x0;
    in_ECX[0xdc] = (int)(*(float *)(in_ECX[0xcc] + 0x38) * 0.5);
    uVar5 = FUN_007e90f0();
    piVar6 = (int *)FUN_006fe410(in_ECX[10],in_ECX[0xb] + 1,in_ECX + 0xcf,&piStack_ec,in_ECX,0,uVar5
                                 ,0);
    if (*(char *)((int)in_ECX + 0xc63) != '\0') {
      FUN_006c0f30(piVar6[10],piVar6[0xb],piVar6[0xc],in_ECX[0x319]);
    }
    piVar6[0x5a] = piVar6[0x5a] & 0xfffffffb;
    piVar6[0x5b] = piVar6[0x5b];
    (**(code **)(*piVar6 + 0xc))();
    piVar6[0x2d9] = 8;
    piVar6[0x2ee] = in_ECX[0x2ee];
    piVar6[0x2ef] = in_ECX[0x2ef];
    piVar6[0xd8] = in_ECX[0x2ee];
    piVar6[0xd9] = in_ECX[0x2ef];
    FUN_0040a940("FallOverlay",0);
    FUN_006d88b0(piVar6);
  }
  return;
}

