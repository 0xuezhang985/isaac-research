/* Static decompiler output; not original source. Address 0x0078e1f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0078e1f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  code **ppcVar8;
  int *piVar9;
  code *pcVar10;
  int *in_ECX;
  float fVar11;
  float fVar12;
  int *piVar13;
  int *piVar14;
  int *piStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  float fVar15;
  code *pcStack_d0;
  float fStack_cc;
  byte bStack_c5;
  undefined1 *puStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined1 auStack_90 [4];
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [16];
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&pcStack_d0;
  uStack_dc = param_2;
  piStack_e0 = param_1;
  piStack_e4 = in_ECX;
  iVar2 = FUN_00864300();
  if (iVar2 == 1) {
    return 1;
  }
  if (iVar2 == -1) {
    return 0;
  }
  piVar9 = param_1 + 10;
  if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*piVar9 != 1)) && (0x3dd < *piVar9 - 10U)) ||
     ((((param_1[0x5b] & 0x20000U) == 0 || (cVar1 = FUN_00417430(0,0x8000), cVar1 != '\0')) ||
      ((float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9] <=
       0.001)))) goto LAB_0078e48c;
  fStack_bc = (float)param_1[0xcf] - (float)in_ECX[0xcf];
  fStack_b8 = (float)param_1[0xd0] - (float)in_ECX[0xd0];
  FUN_00a0ffc0();
  FUN_00a10030(&pcStack_d0);
  puStack_c4 = (undefined1 *)((float)pcStack_d0 + fStack_bc);
  fStack_c0 = fStack_cc + fStack_b8;
  pfVar3 = (float *)FUN_00a10030(&fStack_8c);
  fStack_bc = *pfVar3 * 18.0;
  fStack_b8 = pfVar3[1] * 18.0;
  if (in_ECX == (int *)0x0) {
    iStack_b4 = 0;
    iStack_b0 = 0;
    iStack_ac = 0;
    iStack_a8 = 0;
    iStack_a4 = DAT_00c7b640;
    iStack_a0 = DAT_00c7b644;
    iStack_9c = DAT_00c7b640;
    iStack_98 = DAT_00c7b644;
LAB_0078e417:
    uStack_94 = 0;
    if (in_ECX != (int *)0x0) goto LAB_0078e41d;
    uStack_94 = 0;
LAB_0078e439:
    puStack_c4 = (undefined1 *)0x0;
    if (in_ECX != (int *)0x0) goto LAB_0078e445;
LAB_0078e45e:
    uVar4 = 0;
  }
  else {
    iStack_b4 = in_ECX[10];
    iStack_a4 = in_ECX[0xcf];
    iStack_a0 = in_ECX[0xd0];
    iStack_b0 = in_ECX[0xb];
    iStack_ac = in_ECX[0xd];
    iStack_a8 = in_ECX[0xe];
    iStack_9c = in_ECX[0xd8];
    iStack_98 = in_ECX[0xd9];
    if ((in_ECX[0x5a] & 0x100U) == 0) goto LAB_0078e417;
    uStack_94 = 1;
LAB_0078e41d:
    if ((in_ECX[0x5a] & 0x20000000U) == 0) goto LAB_0078e439;
    puStack_c4 = (undefined1 *)0x2;
LAB_0078e445:
    if ((in_ECX[0x5b] & 0x400000U) == 0) goto LAB_0078e45e;
    uVar4 = 4;
  }
  uStack_94 = uVar4 | (uint)puStack_c4 | uStack_94;
  FUN_006b7a80(&iStack_b4,&fStack_bc,200,1);
LAB_0078e48c:
  if (((in_ECX[0x4f0] == 0x16) && (cVar1 = FUN_006ac560(0), cVar1 != '\0')) &&
     ((in_ECX[0x7be] < 3 && (cVar1 = FUN_00417430(0x20000000,0), cVar1 == '\0')))) {
    pcStack_d0 = (code *)in_ECX[0x55f];
    uVar4 = FUN_006eef60(0);
    FUN_007bf6c0(auStack_84,10,((float)pcStack_d0 + (float)pcStack_d0) / (float)in_ECX[0x51c],
                 (uVar4 & 1) * 2 + -1);
    uVar5 = FUN_006eef60();
    pcStack_d0 = (code *)in_ECX[0xcf];
    fStack_cc = (float)in_ECX[0xd0];
    piVar6 = (int *)FUN_006fe410(8,1,&pcStack_d0,&DAT_00c7b640,in_ECX,4,uVar5,0);
    piVar13 = piVar6 + 0xef;
    if (piVar6[0xef] != 0) {
      piStack_e4 = piVar13;
      FUN_004cf210(&piStack_e4);
    }
    *piVar13 = (int)in_ECX;
    FUN_004cdcf0(piVar13);
    piVar6[0xcd] = 0x40c00000;
    piVar6[0xce] = 0;
    piStack_e4 = (int *)((float)param_1[0xcf] - (float)in_ECX[0xcf]);
    piStack_e0 = (int *)((float)param_1[0xd0] - (float)in_ECX[0xd0]);
    iVar2 = FUN_0067f170();
    fVar15 = *(float *)(iVar2 + 4);
    FUN_00499d60();
    piVar14 = (int *)0x0;
    piVar13 = (int *)0xff;
    piVar6[0xd3] = 0;
    piVar6[0xd4] = -0x3ea00000;
    piVar6[0x10e] = (int)(fVar15 * 57.295776);
    (**(code **)(*piVar6 + 0x3c))(auStack_90,0xffffffff,0xff,0,1);
    piVar14[0x39] = in_ECX[0x39];
    piVar14[0x3a] = in_ECX[0x3a];
    piVar14[0x104] = iStack_74;
    piVar14[0x105] = iStack_70;
    piVar14[0x106] = iStack_6c;
    piVar14[0x107] = iStack_68;
    (**(code **)(*piVar14 + 0x40))(uStack_64);
    piVar13[0x5b] = piVar13[0x5b] | 4;
    piVar13[0x5a] = piVar13[0x5a];
    FUN_009680d0();
    (**(code **)(*piVar13 + 0xc))();
    in_ECX[0x7be] = 9;
  }
  cVar1 = FUN_009305f0(0x271);
  if (cVar1 != '\0') {
    cVar1 = FUN_006ac530();
    if ((cVar1 == '\0') || (cVar1 = FUN_00417430(0x20000000,0), cVar1 != '\0')) {
      if (*piVar9 == 6) {
        cVar1 = FUN_00431640(param_1);
        if (cVar1 == '\0') {
          uVar5 = FUN_006b62b0();
          FUN_00431570(uVar5);
          iStack_a4 = in_ECX[0xcf];
          iStack_a0 = in_ECX[0xd0];
          pcStack_d0 = *(code **)(*param_1 + 0x20);
          iStack_b4 = in_ECX[10];
          iStack_b0 = in_ECX[0xb];
          iStack_ac = in_ECX[0xd];
          iStack_a8 = in_ECX[0xe];
          iStack_9c = in_ECX[0xd8];
          iStack_98 = in_ECX[0xd9];
          puStack_c4 = (undefined1 *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 2;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          uStack_94 = uVar7 | uVar4 | (uint)puStack_c4;
          (*pcStack_d0)(0x42a00000,0x1000004,0,&iStack_b4,0x1e);
        }
      }
      else if ((*piVar9 == 5) && (cVar1 = FUN_00431640(param_1), cVar1 == '\0')) {
        uVar5 = FUN_006b62b0();
        FUN_00431570(uVar5);
        iStack_a4 = in_ECX[0xcf];
        iStack_a0 = in_ECX[0xd0];
        pcStack_d0 = *(code **)(*param_1 + 0x20);
        iStack_b4 = in_ECX[10];
        iStack_b0 = in_ECX[0xb];
        iStack_ac = in_ECX[0xd];
        iStack_a8 = in_ECX[0xe];
        iStack_9c = in_ECX[0xd8];
        iStack_98 = in_ECX[0xd9];
        puStack_c4 = (undefined1 *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
        if ((in_ECX[0x5a] & 0x20000000U) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 2;
        }
        if ((in_ECX[0x5b] & 0x400000U) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 4;
        }
        uStack_94 = uVar7 | uVar4 | (uint)puStack_c4;
        (*pcStack_d0)(0x42a00000,0x1000004,0,&iStack_b4,0x1e);
      }
    }
    else {
      cVar1 = FUN_00431640(param_1);
      if (cVar1 == '\0') {
        uVar5 = FUN_006b62b0();
        FUN_00431570(uVar5);
        if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
          uVar5 = 0x42a00000;
        }
        else {
          uVar5 = 0x41200000;
        }
        iStack_a4 = in_ECX[0xcf];
        iStack_a0 = in_ECX[0xd0];
        pcStack_d0 = *(code **)(*param_1 + 0x20);
        iStack_b4 = in_ECX[10];
        iStack_b0 = in_ECX[0xb];
        iStack_ac = in_ECX[0xd];
        iStack_a8 = in_ECX[0xe];
        iStack_9c = in_ECX[0xd8];
        iStack_98 = in_ECX[0xd9];
        puStack_c4 = (undefined1 *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
        if ((in_ECX[0x5a] & 0x20000000U) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 2;
        }
        if ((in_ECX[0x5b] & 0x400000U) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 4;
        }
        uStack_94 = uVar7 | uVar4 | (uint)puStack_c4;
        (*pcStack_d0)(uVar5,0x1000000,0,&iStack_b4,0x1e);
      }
    }
  }
  if (((in_ECX[0x4f0] == 0x28) && (*piVar9 == 1)) && (param_1[0x4f0] == 0x23)) {
    cVar1 = FUN_00417430(0,0x6000000);
    if (cVar1 != '\0') {
      return 1;
    }
    if (**(char **)(DAT_00c71678 + 0x18300) == '\0') {
      return 1;
    }
    if (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) < 2
       ) {
      return 1;
    }
    FUN_007d2170(param_1);
  }
  if (in_ECX[0x7cb] < 3) {
    if (in_ECX[0x7cb] == 1) {
      puStack_c4 = (undefined1 *)*piVar9;
      if (puStack_c4 == &DAT_00000009) {
        return 1;
      }
      cVar1 = FUN_006ac530();
      if ((cVar1 != '\0') || (puStack_c4 == &DAT_00000004)) {
        if (puStack_c4 == (undefined1 *)0x21) {
          iStack_a4 = in_ECX[0xcf];
          iStack_a0 = in_ECX[0xd0];
          pcStack_d0 = *(code **)(*param_1 + 0x20);
          iStack_b4 = in_ECX[10];
          iStack_b0 = in_ECX[0xb];
          iStack_ac = in_ECX[0xd];
          iStack_a8 = in_ECX[0xe];
          iStack_9c = in_ECX[0xd8];
          iStack_98 = in_ECX[0xd9];
          puStack_c4 = (undefined1 *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 2;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          uStack_94 = uVar7 | uVar4 | (uint)puStack_c4;
          (*pcStack_d0)(0x447a0000,0,0,&iStack_b4,0x1e);
        }
        else {
          cVar1 = FUN_007d2170(param_1);
          if (cVar1 != '\0') {
            in_ECX[0x580] = 0x2c5;
            in_ECX[0x7cc] = 0x3c;
            in_ECX[0x7cb] = 2;
            puStack_c4 = (undefined1 *)0x407;
            FUN_00956780();
            FUN_0092dc30(puStack_c4,0x3f800000,2,0,0x3f800000,0);
            iVar2 = FUN_006eef60();
            FUN_006b6470(0xf9,2,0,(float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)])
                                  * 2.3283064e-10 * 0.2 + 0.9);
            return 1;
          }
        }
      }
    }
  }
  else {
    cVar1 = FUN_006ac530();
    if ((cVar1 != '\0') || (*piVar9 == 9)) {
      return 1;
    }
  }
  puStack_c4 = (undefined1 *)((uint)puStack_c4 & 0xffffff00);
  cVar1 = FUN_006ac560(0);
  if (cVar1 != '\0') {
    fVar15 = 0.0;
    bStack_c5 = 0 < in_ECX[0x622];
    cVar1 = FUN_009305f0(0x2ca);
    puStack_c4 = (undefined1 *)(uint)bStack_c5;
    if (cVar1 != '\0') {
      puStack_c4 = (undefined1 *)0x1;
    }
    if ((*piVar9 == 1) && (*(int *)(DAT_00c71678 + 0x26614) == 4)) {
      iVar2 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x54))();
      fVar15 = (float)iVar2;
      cVar1 = FUN_009305f0(0x5d);
      if (cVar1 != '\0') {
        iStack_b4 = in_ECX[10];
        iStack_a4 = in_ECX[0xcf];
        iStack_a0 = in_ECX[0xd0];
        iStack_b0 = in_ECX[0xb];
        iStack_ac = in_ECX[0xd];
        iStack_a8 = in_ECX[0xe];
        iStack_9c = in_ECX[0xd8];
        iStack_98 = in_ECX[0xd9];
        pcStack_d0 = (code *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
        if ((in_ECX[0x5a] & 0x20000000U) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 2;
        }
        if ((in_ECX[0x5b] & 0x400000U) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 4;
        }
        uStack_94 = uVar7 | uVar4 | (uint)pcStack_d0;
        FUN_006ae0a0(&iStack_b4,0xffffffc4,0);
      }
    }
    cVar1 = FUN_009305f0(0x4d);
    if (((((cVar1 != '\0') || (cVar1 = FUN_009305f0(0x5d), cVar1 != '\0')) ||
         (cVar1 = FUN_009305f0(0x53), cVar1 != '\0')) ||
        ((cVar1 = FUN_009305f0(299), cVar1 != '\0' &&
         (iVar2 = FUN_00930980(299), *(int *)(iVar2 + 8) != 0)))) && (in_ECX[0xbb3] == 0)) {
      fVar15 = fVar15 + 20.0;
      if ((float)param_1[0xe0] <= 40.0) {
        fVar15 = fVar15 + 20.0;
      }
      if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*piVar9 == 1)) {
        fVar15 = 15.0;
        in_ECX[0xbb3] = 0x1e;
      }
    }
    cVar1 = FUN_007706e0(0x1e,0);
    if (cVar1 != '\0') {
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        fVar11 = 12.0;
      }
      else {
        fVar11 = 2.0;
      }
      fVar15 = fVar11 + fVar15;
    }
    cVar1 = FUN_007706e0(0xd,0);
    if (cVar1 != '\0') {
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        fVar11 = 12.0;
      }
      else {
        fVar11 = 1.0;
      }
      fVar15 = fVar11 + fVar15;
    }
    cVar1 = FUN_007706e0(0x189,0);
    if (cVar1 != '\0') {
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        fVar11 = 12.0;
      }
      else {
        fVar11 = 1.0;
      }
      fVar15 = fVar11 + fVar15;
    }
    cVar1 = FUN_007706e0(0x114,0);
    if (cVar1 != '\0') {
      fVar15 = (float)in_ECX[0x55f] + (float)in_ECX[0x55f] + fVar15;
    }
    cVar1 = FUN_007706e0(0xca,0);
    if (cVar1 != '\0') {
      iStack_a4 = in_ECX[0xcf];
      uVar5 = 0x5a;
      iStack_a0 = in_ECX[0xd0];
      iStack_b4 = in_ECX[10];
      iStack_9c = in_ECX[0xd8];
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        uVar5 = 0x2d;
      }
      iStack_b0 = in_ECX[0xb];
      iStack_ac = in_ECX[0xd];
      iStack_a8 = in_ECX[0xe];
      iStack_98 = in_ECX[0xd9];
      pcStack_d0 = (code *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      if ((in_ECX[0x5b] & 0x400000U) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      uStack_94 = uVar7 | uVar4 | (uint)pcStack_d0;
      FUN_006adf40(&iStack_b4,uVar5,0);
      fVar15 = (float)in_ECX[0x4da] * 0.2 + 3.5 + fVar15;
    }
    if ((in_ECX[0xb] == 1) && (in_ECX[0x6bb] == 0xc)) {
      fVar15 = fVar15 + 10.0;
    }
    cVar1 = FUN_007706e0(0x1f7,0);
    if (cVar1 != '\0') {
      fVar15 = fVar15 + 3.5;
    }
    bStack_c5 = FUN_009305f0(0x146);
    if (bStack_c5 != '\0') {
      fVar15 = fVar15 + 3.5;
    }
    cVar1 = FUN_007706e0(300,0);
    if ((cVar1 != '\0') || (iVar2 = FUN_007c7960(), iVar2 == 300)) {
      fVar11 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      if (4.0 < fVar11) {
        if (in_ECX[0x4ef] < 1) {
          in_ECX[0x5b] = in_ECX[0x5b] | 0x10;
          in_ECX[0x5a] = in_ECX[0x5a];
        }
        pcStack_d0 = (code *)0x2;
        ppcVar8 = &pcStack_d0;
        if (1 < in_ECX[0x4ef]) {
          ppcVar8 = (code **)(in_ECX + 0x4ef);
        }
        in_ECX[0x4ef] = (int)*ppcVar8;
        if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
          fVar11 = 25.0;
        }
        else {
          fVar11 = 10.0;
        }
        fVar15 = fVar11 + fVar15;
        in_ECX[0xdf] = 0x447a0000;
      }
    }
    cVar1 = FUN_00930680(0x3b);
    if (cVar1 != '\0') {
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        fVar11 = 40.0;
      }
      else {
        fVar11 = 15.0;
      }
      fVar15 = fVar11 + fVar15;
    }
    cVar1 = FUN_00417430(0,0x4000000);
    if (cVar1 != '\0') {
      fVar15 = fVar15 * 3.0 + 5.0;
    }
    if (0.0 < fVar15) {
      iStack_a4 = in_ECX[0xcf];
      iStack_a0 = in_ECX[0xd0];
      iStack_b4 = in_ECX[10];
      iStack_b0 = in_ECX[0xb];
      iStack_ac = in_ECX[0xd];
      iStack_a8 = in_ECX[0xe];
      iStack_9c = in_ECX[0xd8];
      iStack_98 = in_ECX[0xd9];
      pcStack_d0 = (code *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      if ((in_ECX[0x5b] & 0x400000U) == 0) {
        uStack_94 = 0;
      }
      else {
        uStack_94 = 4;
      }
      uStack_94 = uVar4 | (uint)pcStack_d0 | uStack_94;
      cVar1 = (**(code **)(*param_1 + 0x20))(fVar15,0x40,0,&iStack_b4,0xf);
      if ((cVar1 != '\0') && (bStack_c5 != '\0')) {
        iVar2 = FUN_004360f0();
        fStack_cc = (float)param_1[0xd0] - (float)in_ECX[0xd0];
        fStack_bc = (float)iVar2 * 2.1 + 15.0;
        pcStack_d0 = (code *)((float)param_1[0xcf] - (float)in_ECX[0xcf]);
        pfVar3 = (float *)FUN_00a10100(&fStack_8c,in_ECX[0xdc]);
        fStack_88 = (float)in_ECX[0xd0] + pfVar3[1];
        fStack_8c = (float)in_ECX[0xcf] + *pfVar3;
        cVar1 = FUN_007706e0(0x3b,0);
        if (cVar1 == '\0') {
          uVar5 = FUN_006eef60();
          piVar9 = (int *)FUN_006fe410(1000,0x13,&fStack_8c,&DAT_00c7b640,in_ECX,0,uVar5,0);
          pcVar10 = (code *)(piVar9 + 0xef);
          if (piVar9[0xef] != 0) {
            pcStack_d0 = pcVar10;
            FUN_004cf210(&pcStack_d0);
          }
          *(int **)pcVar10 = in_ECX;
          FUN_004cdcf0(pcVar10);
          (**(code **)(*piVar9 + 0x40))(fStack_bc);
          fStack_bc = -DAT_00c3793c;
          fStack_b8 = -DAT_00c37940;
          FUN_006ac2a0(0x42a00000,fStack_bc,fStack_b8,0xffffffff);
          piVar9[0xc] = 1;
        }
        if (in_ECX[0x4ef] < 1) {
          in_ECX[0x5b] = in_ECX[0x5b] | 0x10;
          in_ECX[0x5a] = in_ECX[0x5a];
        }
        fStack_bc = 2.10195e-44;
        pfVar3 = &fStack_bc;
        if (0xe < in_ECX[0x4ef]) {
          pfVar3 = (float *)(in_ECX + 0x4ef);
        }
        in_ECX[0x4ef] = (int)*pfVar3;
      }
    }
  }
  cVar1 = FUN_006b5b90(0);
  if (((cVar1 != '\0') &&
      (((cVar1 = FUN_007706e0(0xd,0), cVar1 != '\0' || (cVar1 = FUN_009305f0(0xd), cVar1 != '\0'))
       || (cVar1 = FUN_007706e0(0x189,0), cVar1 != '\0')))) &&
     ((cVar1 = FUN_00417430(1,0), cVar1 == '\0' &&
      (cVar1 = FUN_00417430(0x20000000,0), cVar1 == '\0')))) {
    cVar1 = FUN_007706e0(0x189,0);
    if (cVar1 != '\0') {
      param_1[0x5a] = param_1[0x5a] | 0x800000;
      param_1[0x5b] = param_1[0x5b];
    }
    fVar15 = (float)in_ECX[0x4d1];
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      fVar11 = (float)in_ECX[0x4d1] * 0.125 * 0.1;
      fVar15 = 1.0;
      if (1.0 <= fVar11) {
        fVar15 = fVar11;
      }
    }
    param_1[0x8e] = 0;
    fStack_bc = fVar15 * 0.05 * fVar15 + 2.0;
    FUN_006a8a20();
    iStack_b4 = in_ECX[10];
    iStack_a4 = in_ECX[0xcf];
    iStack_a0 = in_ECX[0xd0];
    iStack_b0 = in_ECX[0xb];
    iStack_ac = in_ECX[0xd];
    iStack_a8 = in_ECX[0xe];
    iStack_9c = in_ECX[0xd8];
    iStack_98 = in_ECX[0xd9];
    pcStack_d0 = (code *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
    if ((in_ECX[0x5a] & 0x20000000U) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    if ((in_ECX[0x5b] & 0x400000U) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 4;
    }
    uStack_94 = uVar7 | uVar4 | (uint)pcStack_d0;
    FUN_006ad500(&iStack_b4,0x3c,fStack_bc,0);
  }
  if (((in_ECX[0x4f0] == 0x23) && ((char)puStack_c4 == '\0')) &&
     ((cVar1 = FUN_006ac530(), cVar1 != '\0' &&
      ((cVar1 = FUN_00417430(0,0x4000000), cVar1 != '\0' &&
       (cVar1 = FUN_00417430(0x20000000,0), cVar1 == '\0')))))) {
    in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.5);
    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.5);
  }
  cVar1 = FUN_006ac530();
  if (((cVar1 != '\0') && (cVar1 = FUN_00417430(0x100,0), cVar1 == '\0')) &&
     (cVar1 = FUN_009305f0(0x251), cVar1 != '\0')) {
    FUN_009304a0(0x251,0xffffffff);
    fStack_8c = (float)in_ECX[0xcf] - (float)param_1[0xcf];
    fStack_88 = (float)in_ECX[0xd0] - (float)param_1[0xd0];
    pfVar3 = (float *)FUN_00a10030(&fStack_bc);
    fVar12 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
    FUN_00435a50();
    fVar15 = *pfVar3;
    fVar11 = pfVar3[1];
    in_ECX[0x7a5] = -1;
    in_ECX[0xd8] = (int)(fVar12 * fVar15);
    in_ECX[0xd9] = (int)(fVar12 * fVar11);
    FUN_007c8240();
  }
  return (uint)puStack_c4 & 0xff;
}

