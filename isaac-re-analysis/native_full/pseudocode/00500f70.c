/* Static decompiler output; not original source. Address 0x00500f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00500f70(void)

{
  float *pfVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int *in_ECX;
  float fVar10;
  code *pcVar11;
  float fVar12;
  code *pcVar13;
  undefined1 auStack_138 [4];
  code *pcStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  code *pcStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  uint uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [20];
  float fStack_c4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_44;
  undefined1 auStack_2c [32];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_138;
  local_130 = *(float *)(DAT_00c71678 + 0x18300);
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
  switch(in_ECX[0x2d9]) {
  case 0:
    iStack_104 = 0;
    iStack_100 = 0;
    iStack_fc = 0;
    iStack_f8 = 0x3f800000;
    in_ECX[0x104] = 0;
    in_ECX[0x2d9] = 3;
    iStack_f4 = 0;
    iStack_f0 = 0;
    iStack_ec = 0;
    iStack_e8 = 0;
    uStack_e4 = 0x3df0f0f1;
    piStack_e0 = (int *)0x3df0f0f1;
    uStack_dc = 0x3df0f0f1;
    FUN_004071f0(&iStack_104);
    break;
  case 3:
    FUN_00420a80(auStack_2c,"Idle%d",in_ECX[0xc] + 1);
    FUN_0040a380(auStack_2c,0);
    if (0 < in_ECX[0x104]) {
      in_ECX[0x104] = in_ECX[0x104] + -1;
    }
    uVar3 = FUN_006eef60();
    if (((uVar3 % 5 == 0) && (cVar2 = FUN_006ac710(5,in_ECX[8]), cVar2 != '\0')) &&
       (in_ECX[0x104] < 1)) {
      in_ECX[0x2f1] = 0;
      cVar2 = FUN_00417430(0x1000800,0);
      if (cVar2 == '\0') {
        cVar2 = FUN_00417430(0x200,0);
        if (cVar2 == '\0') {
          in_ECX[0x2d9] = 8;
        }
        else {
          in_ECX[0x2f0] = 0;
          in_ECX[0x2d9] = 6;
          FUN_00420a80(auStack_2c,"Slide%d",in_ECX[0xc] + 1);
          FUN_0040a380(auStack_2c,0);
          piVar4 = (int *)FUN_0067f070(&fStack_114);
          in_ECX[0xd8] = *piVar4;
          in_ECX[0xd9] = piVar4[1];
        }
      }
      else {
        in_ECX[0x2f0] = 0;
        in_ECX[0x2d9] = 6;
        FUN_00420a80(auStack_2c,"Slide%d",in_ECX[0xc] + 1);
        FUN_0040a380(auStack_2c,0);
        pfVar7 = (float *)FUN_006bec40(&fStack_114,0x3f800000);
        fVar12 = pfVar7[1];
        in_ECX[0xd8] = (int)(*pfVar7 - (float)in_ECX[0xcf]);
        in_ECX[0xd9] = (int)(fVar12 - (float)in_ECX[0xd0]);
      }
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
    break;
  case 4:
  case 6:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_00420a80(auStack_2c,"Slide%d",in_ECX[0xc] + 1);
    }
    FUN_0040a380(auStack_2c,0);
    iVar9 = in_ECX[0x2f0];
    in_ECX[0x2f0] = iVar9 + 1;
    if ((in_ECX[0x2f1] < 1) || (iVar9 + 1 < 0x1e)) {
      pcStack_134 = (code *)in_ECX[0xd8];
      pcStack_124 = (code *)in_ECX[0xd9];
      fVar12 = (float)pcStack_134 * (float)pcStack_134 + (float)pcStack_124 * (float)pcStack_124;
      FUN_00435a50();
      pcVar13 = pcStack_124;
      pcVar11 = pcStack_134;
      if (0.0 < fVar12) {
        pcVar13 = (code *)((float)pcStack_124 * (1.0 / fVar12));
        pcVar11 = (code *)((float)pcStack_134 * (1.0 / fVar12));
      }
      fVar12 = (float)in_ECX[0xdb];
      if (fVar12 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)pcVar13 * 0.7) / fVar12 +
                            (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)pcVar11 * 0.7) / fVar12 +
                            (float)in_ECX[0xd8]);
      }
    }
    else {
      fVar12 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      if (fVar12 < 1.0) {
        in_ECX[0x2d9] = 3;
      }
      else if (fVar12 < 9.0) {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      }
    }
    uVar3 = FUN_006eef60();
    if ((uVar3 & 1) == 0) {
      uStack_e4 = 0;
      iStack_f4 = 0;
      iStack_f0 = 0;
      iStack_ec = 0;
      iStack_e8 = 0;
      piStack_e0 = (int *)0x0;
      uStack_dc = 0;
      iStack_104 = 0x3f0c8c8d;
      iStack_100 = 0x3ef6f6f7;
      iStack_fc = 0x3ef6f6f7;
      iStack_f8 = 0x3f800000;
      FUN_0067f070(&fStack_12c);
      iVar9 = FUN_006eef60();
      fVar12 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10;
      pcStack_134 = (code *)(fVar12 + fVar12 + 1.0);
      iVar9 = FUN_006eef60();
      fVar12 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10;
      pcStack_124 = (code *)(fStack_12c * fVar12 * (float)in_ECX[0xdc] + (float)in_ECX[0xcf]);
      fStack_120 = fStack_128 * fVar12 * (float)in_ECX[0xdc] + (float)in_ECX[0xd0];
      uVar8 = FUN_006eef60();
      fStack_11c = fStack_12c * (float)pcStack_134;
      fStack_118 = fStack_128 * (float)pcStack_134;
      piVar4 = (int *)FUN_006fe410(1000,0x23,&pcStack_124,&fStack_11c,0,0,uVar8,0);
      piVar4[0xd3] = in_ECX[0xd3];
      piVar4[0xd4] = in_ECX[0xd4];
      (**(code **)(*piVar4 + 0x3c))(&iStack_104,0xffffffff,0xff,0,1);
      (**(code **)(*piVar4 + 0xc))();
    }
    if ((char)in_ECX[100] != '\0') {
      fStack_12c = (float)in_ECX[0x67] * (float)in_ECX[0xdc] +
                   (float)in_ECX[0x65] + (float)in_ECX[0xcf];
      fStack_128 = (float)in_ECX[0x66] + (float)in_ECX[0xd0] +
                   (float)in_ECX[0x68] * (float)in_ECX[0xdc];
      pcStack_134 = (code *)FUN_007f0780(fStack_12c,fStack_128);
      if (((in_ECX[0x2d9] != 6) &&
          (pfVar7 = (float *)FUN_00a10030(&fStack_114),
          0.5 < (float)in_ECX[0x68] * pfVar7[1] + (float)in_ECX[0x67] * *pfVar7)) &&
         ((pcStack_134 == (code *)0x3 || (pcStack_134 == (code *)&DAT_00000004)))) {
        pcStack_134 = (code *)0x34;
        FUN_00956780();
        FUN_0092dc30(pcStack_134,0x3f800000,0x1e,0,0x3f800000,0);
        FUN_00703670(0xc);
        piVar4 = (int *)FUN_00456620(&fStack_12c);
        if (piVar4 != (int *)0x0) {
          iStack_f4 = in_ECX[0xcf];
          iStack_f0 = in_ECX[0xd0];
          pcStack_134 = *(code **)(*piVar4 + 0x14);
          iStack_104 = in_ECX[10];
          iStack_fc = in_ECX[0xd];
          iStack_f8 = in_ECX[0xe];
          iStack_100 = in_ECX[0xb];
          iStack_ec = in_ECX[0xd8];
          iStack_e8 = in_ECX[0xd9];
          local_130 = (float)(uint)((in_ECX[0x5a] & 0x100U) != 0);
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 2;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 4;
          }
          uStack_e4 = uVar5 | uVar3 | (uint)local_130;
          piStack_e0 = in_ECX;
          (*pcStack_134)(0,&iStack_104);
        }
        iVar9 = FUN_006be840();
        fStack_12c = *(float *)(iVar9 + 0x33c);
        fStack_128 = *(float *)(iVar9 + 0x340);
        cVar2 = FUN_004567b0();
        if ((cVar2 == '\0') &&
           (uVar3 = 0, *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0
           )) {
          do {
            pcStack_124 = (code *)FUN_00417870(uVar3);
            pcStack_134 = (code *)(*(float *)(pcStack_124 + 0x340) - (float)in_ECX[0xd0]);
            local_130 = *(float *)(pcStack_124 + 0x33c) - (float)in_ECX[0xcf];
            fVar10 = (float)pcStack_134 * (float)pcStack_134 + local_130 * local_130;
            FUN_00435a50();
            fVar12 = local_130;
            pcVar13 = pcStack_134;
            if (0.0 < fVar10) {
              fVar12 = local_130 * (1.0 / fVar10);
              pcVar13 = (code *)((float)pcStack_134 * (1.0 / fVar10));
            }
            if (fVar10 < 90.0) {
              fStack_118 = (float)pcVar13 * 3.0;
              iStack_f0 = in_ECX[0xd0];
              fStack_11c = fVar12 * 3.0;
              pcStack_134 = *(code **)(*(int *)pcStack_124 + 0x54);
              iStack_f4 = in_ECX[0xcf];
              iStack_104 = in_ECX[10];
              iStack_100 = in_ECX[0xb];
              iStack_fc = in_ECX[0xd];
              iStack_f8 = in_ECX[0xe];
              iStack_ec = in_ECX[0xd8];
              iStack_e8 = in_ECX[0xd9];
              local_130 = (float)(uint)((in_ECX[0x5a] & 0x100U) != 0);
              if ((in_ECX[0x5a] & 0x20000000U) == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = 2;
              }
              if ((in_ECX[0x5b] & 0x400000U) == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = 4;
              }
              uStack_e4 = uVar6 | uVar5 | (uint)local_130;
              piStack_e0 = in_ECX;
              (*pcStack_134)(&iStack_104,&fStack_11c,0x40c00000);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                  *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
        }
        if (in_ECX[0xc] == 0) {
          in_ECX[0xc] = 1;
          FUN_0043ef30();
          uStack_44 = 9;
          fStack_12c = 10.0;
          fStack_128 = 0.0;
          FUN_006cb2e0(in_ECX + 0xcf,&fStack_12c,8,auStack_d8);
        }
        else if (in_ECX[0xc] == 1) {
          in_ECX[0xc] = 2;
          FUN_0043ef30();
          uStack_44 = 9;
          fStack_11c = 10.0;
          fStack_118 = 0.0;
          FUN_006cb2e0(in_ECX + 0xcf,&fStack_11c,8,auStack_d8);
          FUN_006ccdd0(6,&fStack_12c,0,auStack_d8);
        }
        else {
          uVar8 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar8);
          FUN_0043ef30();
          fStack_c4 = fStack_c4 * 1.2;
          uStack_44 = 9;
          uStack_80 = 0x10000;
          uStack_7c = 0;
          FUN_006ccdd0(8,&fStack_12c,0,auStack_d8);
          uVar3 = FUN_006eef60();
          local_130 = (float)((uVar3 & 1) + 2);
          do {
            fStack_11c = -(float)in_ECX[0x67];
            fStack_12c = -(float)in_ECX[0x68];
            iVar9 = FUN_006eef60();
            pcVar11 = (code *)(((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                                2.3283064e-10 - 0.5) * 120.0 * 0.017453292);
            pcStack_134 = pcVar11;
            FUN_0041d540();
            pcVar13 = pcStack_134;
            pcStack_124 = pcVar11;
            FUN_0041d520();
            fVar12 = (float)pcStack_124 * fStack_12c;
            fStack_12c = (float)pcStack_124 * fStack_11c - (float)pcVar13 * fStack_12c;
            pcStack_124 = (code *)(fVar12 + (float)pcVar13 * fStack_11c);
            fStack_114 = fStack_12c * 20.0 + (float)in_ECX[0xcf];
            fStack_110 = (float)pcStack_124 * 20.0 + (float)in_ECX[0xd0];
            iVar9 = FUN_006eef60();
            fVar12 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10;
            fStack_108 = fVar12 + fVar12 + 1.0;
            fStack_10c = fStack_12c * fStack_108;
            fStack_108 = (float)pcStack_124 * fStack_108;
            FUN_004f9920();
            local_130 = (float)((int)local_130 - 1);
          } while (local_130 != 0.0);
        }
        in_ECX[0x2d9] = 0x10;
      }
      in_ECX[0x2f1] = in_ECX[0x2f1] + 1;
    }
    if (4 < in_ECX[0x2f1]) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    }
    break;
  case 8:
    FUN_00420a80(auStack_2c,"Attack%d",in_ECX[0xc] + 1);
    FUN_0040a380(auStack_2c,0);
    if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0("Slide"), cVar2 != '\0')) {
      iVar9 = FUN_006be840();
      fStack_114 = *(float *)(iVar9 + 0x33c) - (float)in_ECX[0xcf];
      fStack_110 = *(float *)(iVar9 + 0x340) - (float)in_ECX[0xd0];
      pfVar7 = (float *)FUN_00a10030(&fStack_10c);
      fVar12 = (float)in_ECX[0xdb];
      fVar10 = *pfVar7;
      if (fVar12 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * pfVar7[1] * 20.0) / fVar12 + (float)in_ECX[0xd9]
                            );
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar10 * 20.0) / fVar12 + (float)in_ECX[0xd8]);
      }
      FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f8ccccd);
      in_ECX[0x2f0] = 0;
      in_ECX[0x2d9] = 4;
    }
    break;
  case 0x10:
    FUN_00420a80(auStack_2c,"Hit%d",in_ECX[0xc] + 1);
    FUN_0040a380(auStack_2c,0);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x104] = 0x3c;
      in_ECX[0x2d9] = 3;
    }
  }
  pfVar1 = (float *)in_ECX[3];
  for (pfVar7 = (float *)in_ECX[2]; pfVar7 != pfVar1; pfVar7 = pfVar7 + 0xe) {
    if (((uint)pfVar7[2] & 0x1000004) != 0) {
      in_ECX[5] = (int)((float)in_ECX[5] - *pfVar7);
      fVar12 = *pfVar7;
      *pfVar7 = fVar12 * 2.5;
      in_ECX[5] = (int)(fVar12 * 2.5 + (float)in_ECX[5]);
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    uVar8 = FUN_006eef60();
    iVar9 = FUN_006fe410(0xd9,0,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8,0);
    fVar12 = *(float *)(iVar9 + 900) + *(float *)(iVar9 + 900);
    *(float *)(iVar9 + 900) = fVar12;
    *(float *)(iVar9 + 0x380) = fVar12;
  }
  if (in_ECX[0x2d9] != 0x10) {
    *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
  }
  return;
}

