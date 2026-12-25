/* Static decompiler output; not original source. Address 0x00443e50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00443e50(void)

{
  code *pcVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int **ppiVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  int **ppiVar9;
  uint uVar10;
  char *pcVar11;
  int *in_ECX;
  int *piVar12;
  float fVar13;
  int *piVar14;
  float fVar15;
  char local_60 [4];
  int local_5c;
  undefined1 local_58 [4];
  int *local_54;
  int *local_50;
  float local_4c;
  float local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af23bd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  fVar15 = (float)in_ECX[0xe9];
  iVar6 = in_ECX[0x2dd];
  if ((iVar6 == 4) || (iVar6 == 2)) {
    if (((*(char *)((int)in_ECX + 0x173) == '\0') && (iVar6 == 4)) &&
       ((in_ECX[0xf2] == 0 || (*(char *)(in_ECX[0xf2] + 0x173) != '\0')))) {
      uVar7 = FUN_00435c70(local_14);
      (**(code **)(*in_ECX + 0x24))(uVar7);
    }
    else {
      iVar6 = in_ECX[0x2fb];
      if (iVar6 != 0) {
        fVar15 = (float)in_ECX[0xd4];
        fVar13 = (float)in_ECX[0xd0];
        *(float *)(iVar6 + 0x33c) = (float)in_ECX[0xcf] + (float)in_ECX[0xd3];
        *(float *)(iVar6 + 0x340) = fVar15 + fVar13;
        fVar15 = (float)in_ECX[0xe9] * 0.05;
        if (1.0 <= fVar15) {
          fVar15 = 1.0;
        }
        *(float *)(in_ECX[0x2fb] + 0xfc) = fVar15;
      }
    }
  }
  else {
    if (in_ECX[0x2d9] == 0) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0xf;
      cVar4 = FUN_0040a5d0("Rotate3",1);
      if (((cVar4 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
        *(undefined1 *)(in_ECX + 0x23) = 0;
      }
      iVar6 = in_ECX[0x1f];
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x30) != 0)) {
        FUN_006eef60();
        iVar6 = in_ECX[0x1f];
      }
      if (iVar6 != 0) {
        FUN_00408e00();
      }
      in_ECX[0x5a] = in_ECX[0x5a] | 0x44010001;
      in_ECX[0x5b] = in_ECX[0x5b] | 0x2400;
      in_ECX[0xd3] = 0;
      in_ECX[0xd4] = -0x3e700000;
      in_ECX[0x2ec] = in_ECX[0xcf];
      in_ECX[0x2ed] = in_ECX[0xd0];
      if (in_ECX[0xc] == 1) {
        in_ECX[0x3c6] = 10;
        uVar7 = FUN_006eef60();
        iVar6 = FUN_00428b20(1000,0xa6,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
        local_20 = 0;
        local_1c = 0;
        local_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        local_18 = 0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0x3f400000;
        FUN_004073d0(&local_40);
        fVar15 = DAT_00c3793c;
        piVar14 = (int *)(iVar6 + 0x3bc);
        fVar13 = DAT_00c37940 * 6.0;
        *(undefined4 *)(iVar6 + 0x454) = 0x3de147ae;
        *(undefined4 *)(iVar6 + 0x458) = 0x3de147ae;
        *(float *)(iVar6 + 0xe8) = fVar13;
        *(float *)(iVar6 + 0xe4) = fVar15 * 6.0;
        if (*piVar14 != 0) {
          local_54 = piVar14;
          FUN_004cf210(&local_54);
        }
        *piVar14 = (int)in_ECX;
        FUN_004cdcf0(piVar14);
        piVar14 = in_ECX + 0x2fb;
        if (in_ECX[0x2fb] != 0) {
          local_54 = piVar14;
          FUN_004cf210(&local_54);
        }
        *piVar14 = iVar6;
        FUN_004cdcf0(piVar14);
      }
    }
    else if (in_ECX[0x2d9] == 3) {
      if (in_ECX[0xc] == 1) {
        fVar13 = (float)in_ECX[0xce] * 0.017453292;
        local_44 = (int *)(fVar15 * fVar15 * 0.15 * 0.15);
        local_4c = fVar13;
        FUN_0041d540();
        local_48 = fVar13;
        FUN_0041d520();
        fVar15 = local_48 * 0.0;
        local_48 = (((float)in_ECX[0xcd] * local_48 - local_4c * 0.0) + (float)in_ECX[0x2ec]) -
                   (float)in_ECX[0xcf];
        local_4c = ((float)in_ECX[0xcd] * local_4c + fVar15 + (float)in_ECX[0x2ed]) -
                   (float)in_ECX[0xd0];
        fVar15 = local_4c * local_4c + local_48 * local_48;
        if (((float)local_44 * (float)local_44 < fVar15) && (FUN_00435a50(), 0.0 < fVar15)) {
          local_48 = ((float)local_44 / fVar15) * local_48;
          local_4c = local_4c * ((float)local_44 / fVar15);
        }
        fVar15 = (float)in_ECX[0xe7];
        ppiVar9 = (int **)(in_ECX + 0x2ee);
        local_50 = (int *)0x3f800000;
        piVar14 = (int *)(fVar15 * 0.1 + (float)*ppiVar9);
        *ppiVar9 = piVar14;
        local_44 = (int *)(fVar15 * (float)piVar14 + (float)in_ECX[0xcd]);
        in_ECX[0xcd] = (int)local_44;
        ppiVar5 = &local_50;
        if ((float)piVar14 < 1.0) {
          ppiVar5 = ppiVar9;
        }
        fVar15 = (float)*ppiVar5 * 8.0 * fVar15 + (float)in_ECX[0xce];
        FUN_00682740();
        in_ECX[0xce] = (int)fVar15;
        fVar15 = ((float)local_44 - 100.0) / 300.0;
        if (fVar15 <= 0.0) {
          fVar15 = 0.0;
        }
        if (1.0 <= fVar15) {
          fVar15 = 1.0;
        }
        local_44 = (int *)(fVar15 * 0.7 + 0.8);
        iVar6 = FUN_006ac760();
        if ((iVar6 != 0) && (10.0 < (float)in_ECX[0xe9])) {
          uVar7 = FUN_006eef60();
          piVar14 = (int *)FUN_00428b20(1000,0x3b,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
          fVar15 = (float)in_ECX[0xd9];
          piVar14[0xd8] = (int)((float)in_ECX[0xd8] * 0.2);
          piVar14[0xd9] = (int)(fVar15 * 0.2);
          pfVar8 = (float *)FUN_0067f070(local_58);
          iVar6 = FUN_006eef60();
          fVar15 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10;
          local_54 = (int *)(fVar15 * pfVar8[1]);
          local_50 = (int *)(fVar15 * *pfVar8);
          fVar13 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                   (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
          FUN_00435a50();
          fVar15 = (float)piVar14[0xdb];
          if (fVar15 != 0.0) {
            piVar14[0xd9] =
                 (int)(((float)piVar14[0xe7] * (float)local_54 * fVar13 * 0.4) / fVar15 +
                      (float)piVar14[0xd9]);
            piVar14[0xd8] =
                 (int)(((float)piVar14[0xe7] * (float)local_50 * fVar13 * 0.4) / fVar15 +
                      (float)piVar14[0xd8]);
          }
          piVar14[0xd3] = in_ECX[0xd3];
          piVar14[0xd4] = in_ECX[0xd4];
          local_50 = (int *)0x3f800000;
          piVar14[0x39] = (int)((float)local_44 + (float)local_44);
          piVar14[0x3a] = (int)((float)local_44 + (float)local_44);
          local_54 = (int *)((float)in_ECX[0xe9] / 30.0);
          pcVar1 = *(code **)(*piVar14 + 0x3c);
          local_44 = local_54;
          iVar6 = FUN_006eef60();
          ppiVar9 = &local_54;
          if (1.0 <= (float)local_44) {
            ppiVar9 = &local_50;
          }
          uVar7 = FUN_004238f0(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                                2.3283064e-10 * 0.2 + 0.1) * (float)*ppiVar9);
          (*pcVar1)(uVar7,0xffffffff,0xff,0,1);
          iVar6 = FUN_006eef60();
          piVar14[0x11d] =
               (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10 * 10.0 + 2.0);
          uVar10 = FUN_006eef60();
          iVar6 = uVar10 % 0x1e + 0x1e;
          piVar14[0x117] = iVar6;
          piVar14[0x118] = iVar6;
          (**(code **)(*piVar14 + 0xc))();
        }
        if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) &&
           (cVar4 = FUN_0040a5d0("Rotate3",1), cVar4 != '\0')) {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
        fVar15 = (float)in_ECX[0xcd];
        if (100.0 <= fVar15) {
          if (200.0 <= fVar15) {
            pcVar11 = "Rotate5";
            if (300.0 <= fVar15) {
              pcVar11 = "Rotate6";
            }
          }
          else {
            pcVar11 = "Rotate4";
          }
        }
        else {
          pcVar11 = "Rotate3";
        }
        FUN_0040a5d0(pcVar11,0);
        fVar13 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                 (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
        FUN_00435a50();
        fVar15 = fVar13 / 10.0;
        if (fVar13 / 10.0 <= 0.0) {
          fVar15 = 0.0;
        }
        if (1.0 <= fVar15) {
          fVar15 = 1.0;
        }
        in_ECX[0x53] = (int)fVar15;
        in_ECX[0xd9] = (int)local_4c;
        in_ECX[0xd8] = (int)local_48;
        if (30.0 < (float)in_ECX[0xe9]) {
          FUN_0041a790(local_60,in_ECX + 0xcf,8);
          local_8 = 0;
          piVar12 = (int *)0x0;
          piVar14 = local_54;
          if (local_54 != (int *)0x0) {
            do {
              piVar2 = *(int **)(local_5c + (int)piVar12 * 4);
              if (((piVar2 != (int *)0x0) &&
                  (((1 < *(int *)(DAT_00c71678 + 0x26614) && (iVar6 = 1, piVar2[10] == 1)) ||
                   (iVar6 = piVar2[10], iVar6 - 10U < 0x3de)))) &&
                 (*(char *)((int)piVar2 + 0x173) == '\0')) {
                if ((iVar6 == 0x3b7) && (piVar2[0xb] == 0x2a)) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
                if (bVar3) {
                  uStack_2c = DAT_00c7b640;
                  uStack_24 = DAT_00c7b640;
                  uStack_28 = DAT_00c7b644;
                  local_20 = DAT_00c7b644;
                  uStack_3c = 0;
                  uStack_38 = 0;
                  uStack_34 = 0;
                  local_30 = 0;
                  local_1c = 0;
                  local_18 = 0;
                  (**(code **)(*piVar2 + 0x24))(&uStack_3c);
                  piVar14 = local_54;
                }
              }
              piVar12 = (int *)((int)piVar12 + 1);
            } while (piVar12 < piVar14);
          }
          local_8 = 0xffffffff;
          if (local_60[0] == '\0') {
            local_8 = 1;
            FUN_00a648b0(0,0);
            local_8 = 0xffffffff;
          }
        }
      }
      else if (in_ECX[0x104] < 1) {
        fVar15 = (float)in_ECX[0xcd] * 0.2 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
        fVar13 = (float)in_ECX[0xce] * 0.2 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9];
        in_ECX[0xd8] = (int)fVar15;
        in_ECX[0xd9] = (int)fVar13;
        fVar15 = fVar15 * fVar15 + fVar13 * fVar13;
        FUN_00435a50();
        fVar15 = fVar15 / 10.0;
        if (fVar15 <= 0.0) {
          fVar15 = 0.0;
        }
        if (1.0 <= fVar15) {
          fVar15 = 1.0;
        }
        in_ECX[0x53] = (int)fVar15;
      }
      else {
        iVar6 = in_ECX[0x104] - ((int)fVar15 - (int)(float)in_ECX[0xe8]);
        in_ECX[0x104] = iVar6;
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
        if (iVar6 < 1) {
          FUN_0040a780();
          cVar4 = FUN_0040a5d0("Rotate3",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          if (in_ECX[0x1f] != 0) {
            FUN_00408e00();
          }
          in_ECX[0x53] = 0x3c23d70a;
          in_ECX[0xdb] = 0x3f800000;
        }
      }
    }
    if ((in_ECX[0xc] == 0) && (cVar4 = FUN_00813360(in_ECX + 0xcf,0xc3480000), cVar4 == '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
    if ((in_ECX[0xc] == 1) && (1000.0 < (float)in_ECX[0xcd])) {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  ExceptionList = local_10;
  return;
}

