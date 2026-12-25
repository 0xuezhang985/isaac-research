/* Static decompiler output; not original source. Address 0x0063e180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0063e180(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  float *pfVar9;
  int *in_ECX;
  int *piVar10;
  undefined4 extraout_ECX;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  undefined1 *puVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  ulonglong uVar19;
  undefined1 auStack_c0 [4];
  int *piStack_bc;
  float fStack_b8;
  float fStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int *local_a8;
  int *piStack_a4;
  float fStack_a0;
  int *piStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  int *piStack_8c;
  float fStack_88;
  float fStack_84;
  uint uStack_80;
  int iStack_7c;
  int *local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  int iStack_4c;
  float afStack_48 [15];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_c0;
  local_78 = in_ECX;
  if (DAT_00c71678[0x993e] - in_ECX[0xca] == 1) {
    local_a8 = (int *)DAT_00c71678[0x60c0];
    uVar12 = 0;
    if (local_a8[0x499] != 0) {
      do {
        iVar6 = *(int *)(local_a8[0x497] + uVar12 * 4);
        if (((((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 3)) &&
             (*(int *)(iVar6 + 0x410) == in_ECX[0x104])) &&
            ((in_ECX[10] == 3 && (*(int *)(iVar6 + 0x2c) == 0xce)))) &&
           ((*(int *)(iVar6 + 0x30) == 0x28a && (piVar10 = (int *)(iVar6 + 0x3c4), *piVar10 == 0))))
        {
          *piVar10 = (int)in_ECX;
          FUN_004cdcf0(piVar10);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)local_a8[0x499]);
    }
  }
  switch(in_ECX[0x362]) {
  case 0:
    in_ECX[0x362] = 3;
    return;
  case 3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x62] = 4;
      in_ECX[0x61] = 3;
      in_ECX[0x362] = 4;
      in_ECX[0x353] = -1;
      (**(code **)(*in_ECX + 0x40))(0x41400000);
      return;
    }
    break;
  case 4:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_0040a380(&DAT_00b1d2cc,0);
    if (in_ECX[0x1f] != 0) {
      cVar5 = FUN_0040add0("Shoot");
      if (cVar5 != '\0') {
        FUN_00615030(0x447a0000,1,5,&DAT_00c7b640,0x41700000);
        iVar6 = in_ECX[0xf1];
        if (iVar6 == 0) {
          fStack_a0 = *(float *)(in_ECX[0x104] + 0x33c);
          fStack_b4 = *(float *)(in_ECX[0x104] + 0x340);
        }
        else {
          fVar17 = (float)in_ECX[0xd0] - *(float *)(iVar6 + 0x340);
          fVar18 = (float)in_ECX[0xcf] - *(float *)(iVar6 + 0x33c);
          fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
          FUN_00435a50();
          fStack_b4 = fVar17 * 0.1 * *(float *)(iVar6 + 0x364) + *(float *)(iVar6 + 0x340);
          fStack_a0 = fVar17 * 0.1 * *(float *)(iVar6 + 0x360) + *(float *)(iVar6 + 0x33c);
        }
        fStack_a0 = fStack_a0 - (float)in_ECX[0xcf];
        fStack_b4 = fStack_b4 - (float)in_ECX[0xd0];
        fVar14 = fStack_a0 * fStack_a0 + fStack_b4 * fStack_b4;
        FUN_00435a50();
        fVar17 = fStack_b4;
        fVar18 = fStack_a0;
        if (0.0 < fVar14) {
          fVar17 = fStack_b4 * (1.0 / fVar14);
          fVar18 = fStack_a0 * (1.0 / fVar14);
        }
        in_ECX[0xcd] = (int)(fVar18 * 4.0);
        in_ECX[0xce] = (int)(fVar17 * 4.0);
        in_ECX[0x353] = 0;
        *(bool *)(in_ECX + 0x52) = fVar18 * 4.0 < 0.0;
      }
      if (in_ECX[0x1f] != 0) {
        cVar5 = FUN_0040add0("Sound");
        if (cVar5 != '\0') {
          *(undefined1 *)(in_ECX + 0x52) = 0;
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
          iVar6 = in_ECX[0x353];
          if (iVar6 < 0) {
            return;
          }
          if (iVar6 < 0x169) {
            if ((char)in_ECX[0x52] == '\0') {
              piStack_bc = (int *)(90.0 - (float)iVar6);
            }
            else {
              piStack_bc = (int *)((float)iVar6 + 90.0);
            }
            uVar7 = FUN_006eef60();
            piVar10 = (int *)((float)piStack_bc * 0.017453292);
            piStack_bc = piVar10;
            FUN_0041d540();
            fStack_98 = (float)piVar10 * 7.0;
            piVar10 = piStack_bc;
            FUN_0041d520();
            fStack_94 = (float)piVar10 * 7.0;
            piVar10 = (int *)FUN_006fe410(2,1,in_ECX + 0xcf,&fStack_98,in_ECX,0,uVar7,0);
            piVar10[0x106] = (int)((float)piVar10[0x106] - 0.099);
            (**(code **)(*piVar10 + 0x40))(0x40600000);
            FUN_0064bb70(piVar10);
          }
          in_ECX[0xd8] = (int)((float)in_ECX[0xd8] + (float)in_ECX[0xcd]);
          in_ECX[0xd9] = (int)((float)in_ECX[0xce] + (float)in_ECX[0xd9]);
          in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 0.93);
          in_ECX[0xce] = (int)((float)in_ECX[0xce] * 0.93);
          in_ECX[0x353] = in_ECX[0x353] + 0x1e;
          return;
        }
      }
    }
    in_ECX[0x362] = 5;
    in_ECX[0x353] = -1;
    in_ECX[0xcd] = (int)DAT_00c7b640;
    in_ECX[0xce] = (int)DAT_00c7b644;
    return;
  case 5:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
    FUN_0040a380(&DAT_00b1d2ec,0);
    in_ECX[0x61] = 3;
    if ((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040add0(&DAT_00b1d560), cVar5 != '\0')) {
      FUN_00615030(0x447a0000,1,5,&DAT_00c7b640,0x41700000);
      iVar6 = in_ECX[0xf1];
      if (iVar6 != 0) {
        fStack_b4 = (float)in_ECX[0xcf];
        fStack_a0 = (float)in_ECX[0xd0];
        fVar18 = fStack_b4 - *(float *)(iVar6 + 0x33c);
        fVar17 = fStack_a0 - *(float *)(iVar6 + 0x340);
        fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
        FUN_00435a50();
        fStack_b8 = (fVar17 * 0.1 * *(float *)(iVar6 + 0x364) + *(float *)(iVar6 + 0x340)) -
                    fStack_a0;
        piStack_bc = (int *)((fVar17 * 0.1 * *(float *)(iVar6 + 0x360) + *(float *)(iVar6 + 0x33c))
                            - fStack_b4);
        fVar18 = fStack_b8 * fStack_b8 + (float)piStack_bc * (float)piStack_bc;
        FUN_00435a50();
        fVar17 = fStack_b8;
        piVar10 = piStack_bc;
        if ((120.0 < fVar18) && (0.0 < fVar18)) {
          fVar17 = fStack_b8 * (120.0 / fVar18);
          piVar10 = (int *)((float)piStack_bc * (120.0 / fVar18));
        }
        in_ECX[0xcd] = (int)(fStack_b4 + (float)piVar10);
        in_ECX[0xce] = (int)(fStack_a0 + fVar17);
      }
    }
    if (((float)in_ECX[0xcd] != DAT_00c7b640) || ((float)in_ECX[0xce] != DAT_00c7b644)) {
      in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * 0.2);
      in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.2);
    }
    if (in_ECX[0x1f] == 0) {
LAB_0063ead6:
      if (-1 < in_ECX[0x353]) {
        in_ECX[0x61] = 5;
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
      }
    }
    else {
      cVar5 = FUN_0040add0("Shoot");
      if (cVar5 != '\0') {
        FUN_00703670(5);
        fStack_b4 = 1.00893e-43;
        FUN_00956780();
        FUN_0092dc30(fStack_b4,0x3f800000,2,0,0x3f800000,0);
        in_ECX[0x353] = 0;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        uVar7 = FUN_006eef60();
        iVar6 = FUN_006fe410(1000,0x2e,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7,0);
        fStack_b8 = 0.0;
        *(undefined4 *)(iVar6 + 0xe4) = 0x3fc00000;
        *(undefined4 *)(iVar6 + 0xe8) = 0x3fc00000;
        *(undefined4 *)(iVar6 + 0x45c) = 0x96;
        *(undefined4 *)(iVar6 + 0x460) = 0x96;
        do {
          uVar7 = FUN_006eef60();
          piVar10 = (int *)((float)((double)(int)fStack_b8 +
                                   (double)(&DAT_00bacb00)[-((int)fStack_b8 >> 0x1f)]) * 360.0 *
                            0.125 * 0.017453292);
          local_a8 = piVar10;
          FUN_0041d540();
          fStack_98 = (float)piVar10 * 10.0;
          piVar10 = local_a8;
          FUN_0041d520();
          fStack_94 = (float)piVar10 * 10.0;
          piVar10 = (int *)FUN_006fe410(2,1,in_ECX + 0xcf,&fStack_98,in_ECX,0,uVar7,0);
          piVar10[0x106] = (int)((float)piVar10[0x106] - 0.099);
          (**(code **)(*piVar10 + 0x40))(0x40a00000);
          FUN_0064bb70(piVar10);
          fStack_b8 = (float)((int)fStack_b8 + 1);
        } while ((uint)fStack_b8 < 8);
        fStack_b8 = 0.0;
        do {
          uVar7 = FUN_006eef60();
          piVar10 = (int *)((((float)((double)(int)fStack_b8 +
                                     (double)(&DAT_00bacb00)[-((int)fStack_b8 >> 0x1f)]) * 360.0) /
                            14.0) * 0.017453292);
          local_a8 = piVar10;
          FUN_0041d540();
          fStack_98 = (float)piVar10 * 5.0;
          piVar10 = local_a8;
          FUN_0041d520();
          fStack_94 = (float)piVar10 * 5.0;
          piVar10 = (int *)FUN_006fe410(2,1,in_ECX + 0xcf,&fStack_98,in_ECX,0,uVar7,0);
          piVar10[0x106] = (int)((float)piVar10[0x106] - 0.099);
          (**(code **)(*piVar10 + 0x40))(0x40a00000);
          FUN_0064bb70(piVar10);
          fStack_b8 = (float)((int)fStack_b8 + 1);
        } while ((uint)fStack_b8 < 0xe);
      }
      if ((in_ECX[0x1f] == 0) || (cVar5 = FUN_0040add0("Sound"), cVar5 == '\0')) goto LAB_0063ead6;
      in_ECX[0x353] = -1;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x362] = 6;
      in_ECX[0x353] = -1;
      return;
    }
    break;
  case 6:
    if (in_ECX[0x353] == -1) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      FUN_0040a380(&DAT_00b1d2e4,0);
      if ((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
        uVar12 = FUN_006eef60();
        puVar15 = &DAT_bf800000;
        if ((uVar12 & 1) == 0) {
          puVar15 = (undefined1 *)0x3f800000;
        }
        in_ECX[0xcd] = (int)puVar15;
        in_ECX[0xce] = (int)&DAT_bf800000;
        *(bool *)(in_ECX + 0x52) = (float)puVar15 < 0.0;
        FUN_00a0ffc0();
        in_ECX[0x353] = 0;
      }
    }
    else if (in_ECX[0x353] == -2) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
      FUN_0040a380("Attack3End",0);
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x362] = 7;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        in_ECX[0x353] = -1;
        in_ECX[0x354] = 0;
      }
    }
    iVar6 = in_ECX[0x353];
    if (iVar6 < 0) {
      return;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("Attack3Loop",0);
      iVar6 = in_ECX[0x353];
    }
    in_ECX[0xdb] = 0x3f7ae148;
    in_ECX[0x353] = iVar6 + 1U;
    if ((iVar6 + 1U & 1) == 0) {
      uStack_74 = 0xb9;
      FUN_00956780();
      FUN_0092dc30(uStack_74,0x3f800000,2,0,0x3f800000,0);
      fStack_b8 = (float)in_ECX[0xcd];
      piStack_bc = (int *)in_ECX[0xce];
      iVar6 = FUN_006eef60();
      fVar17 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + 0.9;
      fStack_b8 = -fStack_b8 * 5.0 * fVar17;
      piStack_bc = (int *)(-(float)piStack_bc * 5.0 * fVar17);
      iVar6 = FUN_006eef60();
      piVar16 = (int *)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10 * 60.0 - 30.0) * 0.017453292);
      local_a8 = piVar16;
      FUN_0041d540();
      piVar10 = local_a8;
      piStack_ac = piVar16;
      FUN_0041d520();
      fStack_6c = (float)piStack_ac * fStack_b8 - (float)piVar10 * (float)piStack_bc;
      fStack_68 = (float)piStack_ac * (float)piStack_bc + (float)piVar10 * fStack_b8;
      fStack_98 = (float)in_ECX[0xcf] - (float)in_ECX[0xcd] * 12.0;
      fStack_94 = (float)in_ECX[0xd0] - 4.0;
      iVar6 = FUN_006eef60();
      fStack_b4 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
      ;
      uVar7 = FUN_006eef60();
      piVar10 = (int *)FUN_006fe410(2,1,&fStack_98,&fStack_6c,in_ECX,0,uVar7,0);
      piVar10[0x106] = (int)((float)piVar10[0x106] - 0.099);
      fVar17 = fStack_b4 * -4.0;
      FUN_0067af30();
      if (fVar17 <= 0.01) {
        fVar17 = 0.01;
      }
      piVar10[0x109] = (int)fVar17;
      piVar10[0x108] = (int)fVar17;
      FUN_00677780();
      FUN_00675fc0((float)piVar10[0x104] - 10.0);
      (**(code **)(*piVar10 + 0x40))(fStack_b4 + 3.0);
      FUN_0064bb70(piVar10);
      uStack_74 = FUN_006eef60();
      piStack_b0 = DAT_00c71678;
      local_a8 = (int *)0x0;
      piStack_a4 = (int *)&DAT_0000004f;
      piStack_bc = (int *)0x3e8;
      FUN_008646e0(&piStack_bc,&piStack_a4,&piStack_9c,&DAT_00c7b640,0,&local_a8,&uStack_74);
      if (DAT_00c71678[0x9985] < 2) {
LAB_0063f1f1:
        piStack_bc = piStack_a4;
      }
      else {
        piStack_b0 = (int *)DAT_00c71678[0x9988];
        fVar17 = (float)FUN_006eef60();
        piVar10 = piStack_a4;
        uStack_60 = 0x900000005;
        uStack_80 = 7;
        uStack_58 = 7;
        fStack_b4 = fVar17;
        if (fStack_b8 != 7.00649e-45) goto LAB_0063f1f1;
        if ((uint)fStack_a0 < 0x12d) {
          if (fStack_a0 == 4.2039e-43) {
            while ((piStack_bc = piStack_a4, piStack_a4 == (int *)0x0 ||
                   (cVar5 = (**(code **)(*piStack_b0 + 0x24))(piStack_a4), cVar5 != '\0'))) {
              if (fVar17 == 0.0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar12 = (uint)fVar17 >> ((byte)uStack_60 & 0x1f) ^ (uint)fVar17;
              uVar12 = uVar12 << ((byte)((ulonglong)uStack_60 >> 0x20) & 0x1f) ^ uVar12;
              fVar17 = (float)(uVar12 >> ((byte)uStack_80 & 0x1f) ^ uVar12);
              uVar7 = FUN_00734180(fVar17,0x19,10,10,1);
              afStack_48[1] = 7.00649e-45;
              afStack_48[2] = 1.26117e-44;
              afStack_48[3] = 9.80909e-45;
              afStack_48[0] = fVar17;
              piStack_a4 = (int *)FUN_00865340(afStack_48,uVar7,1,1,0);
            }
          }
          else {
            if (fStack_a0 == 9.80909e-44) {
              local_a8 = (int *)((uint)piStack_a4 >> 0xb);
              do {
                piStack_bc = piStack_a4;
                if (piStack_a4 != (int *)0x0) {
                  pcVar1 = *(code **)(*piStack_b0 + 0x28);
                  uVar7 = FUN_00734a80(piStack_a4,0);
                  cVar5 = (*pcVar1)(uVar7);
                  fVar17 = fStack_b4;
                  if (cVar5 == '\0') goto LAB_0063f1f9;
                }
                piStack_8c = DAT_00c71678 + 0x69d0;
                if (fVar17 == 0.0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                uVar12 = (uint)fVar17 >> ((byte)uStack_60 & 0x1f) ^ (uint)fVar17;
                uVar12 = uVar12 << ((byte)((ulonglong)uStack_60 >> 0x20) & 0x1f) ^ uVar12;
                fVar17 = (float)(uVar12 >> ((byte)uStack_80 & 0x1f) ^ uVar12);
                fStack_b4 = fVar17;
                uVar12 = FUN_00734900(fVar17);
                piStack_a4 = (int *)(uVar12 | ((uint)local_a8 & 1) << 0xb);
              } while( true );
            }
            if (fStack_a0 != 1.4013e-43) goto LAB_0063f1f1;
            piStack_bc = piStack_a4;
            if (piStack_a4 == (int *)0x19) {
LAB_0063f039:
              bVar13 = false;
            }
            else {
              piStack_8c = piStack_a4;
              FUN_004288a0(auStack_54,&piStack_8c);
              if (((*(char *)(iStack_4c + 0xd) == '\0') &&
                  (*(int *)(iStack_4c + 0x10) <= (int)piVar10)) && (iStack_4c != piStack_b0[8]))
              goto LAB_0063f039;
              bVar13 = true;
            }
            if ((piVar10 == (int *)0x0) || (bVar13)) {
              piStack_bc = (int *)(**(code **)(*piStack_b0 + 0x84))(0);
              piStack_a4 = piStack_bc;
            }
          }
        }
        else {
          if (fStack_a0 != 4.90454e-43) goto LAB_0063f1f1;
          while ((piStack_bc = piStack_a4, piStack_a4 == (int *)0x0 ||
                 (cVar5 = (**(code **)(*piStack_b0 + 0x2c))(piStack_a4), cVar5 != '\0'))) {
            piStack_a4 = (int *)FUN_00733ca0(0);
          }
        }
      }
LAB_0063f1f9:
      local_a8 = (int *)FUN_006f0090(fStack_b8,0);
      lVar2 = CONCAT44(piStack_ac,piStack_8c);
      if (local_a8 != (int *)0x0) {
        uVar19 = FUN_00a68490();
        piVar16 = local_a8;
        uStack_80 = (uint)(uVar19 >> 0x20);
        lVar2 = (uVar19 & 0xffffffff) * 0x431bde82;
        piStack_9c = (int *)((ulonglong)lVar2 >> 0x20);
        fStack_90 = (float)((ulonglong)uStack_80 * 0xd7b634db >> 0x20);
        uVar19 = (ulonglong)uStack_80 * 0xd7b634db + ((uVar19 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar11 = (uint)(uVar19 >> 0x20);
        lVar2 = lVar2 + (uVar19 & 0xffffffff);
        fStack_88 = (float)lVar2;
        uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
        lVar2 = (ulonglong)uStack_80 * 0x431bde82 +
                (ulonglong)CONCAT14(CARRY4(uVar11,uVar12),uVar11 + uVar12);
        local_a8[0xd] = 0;
        uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
        local_a8[0xe] = 0;
        piStack_b0 = (int *)((uint)lVar2 >> 0x12 | uVar12 * 0x4000);
        fStack_b4 = (float)(uVar12 >> 0x12);
        piVar10 = local_a8 + 0xf2;
        if (*piVar10 != 0) {
          piStack_9c = piVar10;
          FUN_004cf210(&piStack_9c);
        }
        iVar6 = *piVar16;
        *piVar10 = 0;
        piVar16[0xcf] = (int)fStack_98;
        piVar16[0xd0] = (int)fStack_94;
        piVar16[0xd8] = (int)DAT_00c7b640;
        piVar16[0xd9] = (int)DAT_00c7b644;
        (**(code **)(iVar6 + 4))(fStack_b8,fStack_a0,piStack_bc,uStack_70);
        piVar10 = piStack_ac;
        iVar6 = *(int *)(piStack_ac[0x60c0] + 0x1214);
        *(int *)(piStack_ac[0x60c0] + 0x1214) = iVar6 + 1;
        piVar16[8] = iVar6;
        FUN_00418500(piVar16);
        cVar5 = FUN_007078f0(piVar16);
        if (cVar5 != '\0') {
          FUN_007079c0(piVar16,extraout_ECX);
        }
        if ((*(char *)((int)piVar16 + 0x172) != '\0') && (piVar10[0x19dd6] != piVar10[0x19dd7])) {
          iStack_7c = piVar16[0xb];
          uStack_80 = piVar16[10];
          FUN_009e24a0(&piStack_ac,&uStack_80);
          if (piStack_ac == (int *)piVar10[0x19de0]) {
            fStack_88 = (float)piVar16[10];
            fStack_84 = -NAN;
            pfVar9 = (float *)FUN_009e24a0(&fStack_90,&fStack_88);
            piStack_ac = (int *)*pfVar9;
            if (piStack_ac == (int *)piVar10[0x19de0]) goto LAB_0063f472;
          }
          piVar10 = DAT_00c71678 + 0x6eaa;
          piStack_bc = (int *)0x0;
          if (DAT_00c71678[0x6eab] - *piVar10 >> 2 != 0) {
            do {
              if (piVar10[1] - *piVar10 >> 2 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              }
              FUN_009e0680(6,piVar16,&fStack_98,&DAT_00c7b640);
              piVar10 = DAT_00c71678 + 0x6eaa;
              piStack_bc = (int *)((int)piStack_bc + 1);
            } while (piStack_bc < (int *)(DAT_00c71678[0x6eab] - *piVar10 >> 2));
          }
        }
LAB_0063f472:
        uVar19 = FUN_00a68490();
        uVar12 = (uint)(uVar19 >> 0x20);
        lVar3 = (uVar19 & 0xffffffff) * 0x431bde82;
        fStack_90 = (float)((ulonglong)lVar3 >> 0x20);
        lVar4 = (ulonglong)uVar12 * 0xd7b634db;
        piStack_9c = (int *)((ulonglong)lVar4 >> 0x20);
        lVar2 = (ulonglong)uVar12 * 0x431bde82;
        uVar19 = lVar4 + ((uVar19 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar11 = (uint)(uVar19 >> 0x20);
        lVar3 = lVar3 + (uVar19 & 0xffffffff);
        fStack_88 = (float)lVar3;
        uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar12),uVar11 + uVar12);
        uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
        piVar10 = (int *)((uint)lVar3 >> 0x12 | uVar11 * 0x4000);
        uVar12 = (int)piVar10 - (int)piStack_b0;
        bVar13 = CARRY4(DAT_00c7b630,uVar12);
        DAT_00c7b630 = DAT_00c7b630 + uVar12;
        DAT_00c7b634 = DAT_00c7b634 +
                       (((uVar11 >> 0x12) - (int)fStack_b4) - (uint)(piVar10 < piStack_b0)) +
                       (uint)bVar13;
        in_ECX = local_78;
      }
      piVar10 = local_a8;
      piStack_ac = (int *)((ulonglong)lVar2 >> 0x20);
      piStack_8c = (int *)lVar2;
      iVar6 = FUN_006eef60();
      piVar10[0x3b] =
           (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                * 360.0);
      iVar6 = FUN_006eef60();
      afStack_48[0xc] = 0.54901963;
      afStack_48[0xd] = 0.043137256;
      afStack_48[0xe] = 0.058823533;
      fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               0.3 + 0.8;
      fVar17 = fVar18 * DAT_00c3793c;
      piVar10[0x3a] = (int)(fVar18 * DAT_00c37940);
      piVar10[0x39] = (int)fVar17;
      afStack_48[8] = 0.0;
      afStack_48[9] = 0.0;
      afStack_48[10] = 0.0;
      afStack_48[0xb] = 0.0;
      afStack_48[4] = 0.0;
      afStack_48[5] = 0.0;
      afStack_48[6] = 0.0;
      afStack_48[7] = 1.0;
      FUN_004073d0(afStack_48 + 4);
      piVar10[0xd3] = 0;
      piVar10[0xd4] = -0x3dfc0000;
      if ((float)in_ECX[0xce] <= 0.0 && (float)in_ECX[0xce] != 0.0) {
        piVar10[0xd6] = 0x41200000;
      }
    }
    if ((char)in_ECX[100] != '\0') {
      fVar17 = (float)in_ECX[0xcd];
      if (((0.0 < fVar17) && (0.2 < (float)in_ECX[0x67])) ||
         ((fVar17 < 0.0 && ((float)in_ECX[0x67] <= -0.2 && (float)in_ECX[0x67] != -0.2)))) {
        in_ECX[0xcd] = (int)-fVar17;
      }
      fVar17 = (float)in_ECX[0xce];
      if (((0.0 < fVar17) && (0.2 < (float)in_ECX[0x68])) ||
         ((fVar17 < 0.0 && ((float)in_ECX[0x68] <= -0.2 && (float)in_ECX[0x68] != -0.2)))) {
        in_ECX[0xce] = (int)-fVar17;
      }
      pfVar9 = (float *)(in_ECX + 0xd8);
      FUN_00a0ffc0();
      FUN_00615030(0x447a0000,1,5,&DAT_00c7b640,0x41700000);
      local_78 = (int *)in_ECX[0xf1];
      if (local_78 != (int *)0x0) {
        piStack_9c = (int *)local_78[0xcf];
        fStack_90 = (float)local_78[0xd0];
        fVar17 = ((float)in_ECX[0xd0] - fStack_90) * ((float)in_ECX[0xd0] - fStack_90) +
                 ((float)in_ECX[0xcf] - (float)piStack_9c) *
                 ((float)in_ECX[0xcf] - (float)piStack_9c);
        FUN_00435a50();
        fStack_88 = ((float)local_78[0xd8] * fVar17 * 0.1 + (float)piStack_9c) - (float)in_ECX[0xcf]
        ;
        fStack_84 = ((float)local_78[0xd9] * fVar17 * 0.1 + fStack_90) - (float)in_ECX[0xd0];
        FUN_00a10030(&fStack_6c);
        if (0.9 < fStack_68 * (float)in_ECX[0xd9] + fStack_6c * *pfVar9) {
          *pfVar9 = fStack_6c;
          in_ECX[0xd9] = (int)fStack_68;
        }
      }
      fVar17 = (float)in_ECX[0x65] * (float)in_ECX[0x65] + (float)in_ECX[0x66] * (float)in_ECX[0x66]
      ;
      FUN_00435a50();
      in_ECX[0xd9] = (int)(fVar17 * (float)in_ECX[0xd9]);
      *pfVar9 = fVar17 * *pfVar9;
    }
    pcVar8 = "Attack3Loop";
    if (0.0 < (float)in_ECX[0xce]) {
      pcVar8 = "Attack3BackLoop";
    }
    FUN_0040a380(pcVar8,0);
    *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xcd] < 0.0;
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 0.4 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 0.4 + (float)in_ECX[0xd9]);
    if ((0x78 < in_ECX[0x353]) && ((float)in_ECX[0xce] <= 0.0 && (float)in_ECX[0xce] != 0.0)) {
      *(undefined1 *)(in_ECX + 0x52) = 0;
      in_ECX[0x353] = -2;
      return;
    }
    break;
  case 7:
    FUN_0040a380("Leave",0);
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    if (in_ECX[0x353] == -2) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 0.75 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 0.75 + (float)in_ECX[0xd9]);
      fVar17 = (float)in_ECX[0xdb] * 0.98;
    }
    else {
      if ((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
        in_ECX[0x353] = -2;
        pfVar9 = (float *)FUN_00812d00(&fStack_88);
        fVar17 = *pfVar9;
        in_ECX[0xce] = 0;
        if (fVar17 < (float)in_ECX[0xcf] || fVar17 == (float)in_ECX[0xcf]) {
          in_ECX[0xcd] = 0x3f800000;
          *(undefined1 *)(in_ECX + 0x52) = 0;
        }
        else {
          in_ECX[0xcd] = (int)&DAT_bf800000;
          *(undefined1 *)(in_ECX + 0x52) = 1;
        }
      }
      fVar17 = (float)in_ECX[0xdb] * 0.8;
    }
    in_ECX[0xdb] = (int)fVar17;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  return;
}

