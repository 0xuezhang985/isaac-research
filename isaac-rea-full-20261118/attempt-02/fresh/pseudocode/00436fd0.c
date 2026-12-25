/* Static decompiler output; not original source. Address 0x00436fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00436fd0(void)

{
  undefined4 *puVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float in_ECX;
  float10 fVar11;
  undefined4 in_XMM0_Da;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  float afStack_74 [2];
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  float fStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = &stack0xfffffffc;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00af21fd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_64 = in_ECX;
  iStack_8c = FUN_004362a0(local_24);
  fVar12 = *(float *)((int)in_ECX + 0x30);
  afStack_74[0] = fVar12;
  if (0x11f < (uint)fVar12) {
    if ((uint)fVar12 < 0x222) {
      if (fVar12 == 7.63708e-43) {
        afStack_74[0] = (float)FUN_006eef60();
        fStack_84 = *(float *)((int)in_ECX + 0x410);
        fStack_90 = (float)FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,0,0,0,0);
        uVar6 = *(uint *)((int)in_ECX + 0x3dc);
        if (uVar6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar6 = *(uint *)((int)in_ECX + 0x3dc);
          if (uVar6 == 0) {
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
        }
        uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar6;
        uVar8 = 0xe3;
        uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar6;
        *(uint *)((int)in_ECX + 0x3dc) = uVar6;
        if (uVar6 == (uVar6 / 3) * 3) {
          uVar8 = 0x115;
        }
        piVar7 = (int *)FUN_00428b20(uVar8,0,fStack_90,&DAT_00c7b640,fStack_84,0,afStack_74[0]);
        if ((piVar7 == (int *)0x0) ||
           (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (piVar7[10] != 1)) &&
            (0x3dd < piVar7[10] - 10U)))) {
          piVar7 = (int *)0x0;
        }
        uVar17 = 0;
        uVar15 = 0;
        uVar14 = 0xffffffff;
        uVar8 = FUN_00435c70(0xffffffff,0,0);
        FUN_006ad870(uVar8,uVar14,uVar15,uVar17);
        (**(code **)(*piVar7 + 0xc))();
        FUN_00436220(0);
        fVar12 = (float)piVar7[0xe1] + (float)piVar7[0xe1];
        fStack_68 = 3.71344e-43;
        piVar7[0xe1] = (int)fVar12;
        piVar7[0xe0] = (int)fVar12;
        FUN_00956780();
        fVar12 = fStack_68;
        goto code_r0x00437295;
      }
      switch(fVar12) {
      case 4.03574e-43:
        afStack_74[0] = *(float *)((int)in_ECX + 0x410);
        pfVar5 = (float *)FUN_0067f070((int)&uStack_30 + 4);
        iVar9 = FUN_006eef60();
        fVar12 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 80.0 + 40.0;
        fStack_84 = fVar12 * pfVar5[1] + *(float *)((int)uStack_64 + 0x340);
        fStack_88 = fVar12 * *pfVar5 + *(float *)((int)uStack_64 + 0x33c);
        uVar8 = FUN_00813520(&fStack_94,&fStack_88,0x42200000,0,0,0);
        in_ECX = uStack_64;
        FUN_007bf640((int)uStack_64 + 0x33c,uVar8);
        break;
      case 4.06377e-43:
        fVar11 = (float10)FUN_007e9080();
        afStack_74[0] = (float)fVar11;
        if (afStack_74[0] < 0.25) {
          FUN_00a112c0(1,"Spawn heart!");
          uVar8 = FUN_007e90f0();
          uVar14 = FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,0,0,0,0);
          iVar9 = FUN_00428b20(5,10,uVar14,&DAT_00c7b640,in_ECX,2,uVar8);
          *(undefined4 *)(iVar9 + 0x544) = 0x14;
        }
        break;
      case 4.1058e-43:
        fVar12 = (float)FUN_00436260();
        fStack_84 = fVar12;
        iVar9 = FUN_004360f0();
        fStack_68 = 0.0;
        afStack_74[0] =
             (float)(iVar9 + -1) * *(float *)((int)fVar12 + 8) + *(float *)((int)fVar12 + 4);
        do {
          piVar7 = (int *)FUN_0096f310(1,(int)in_ECX + 0x33c,(float)(int)fStack_68 * 90.0,0x14,
                                       (int)in_ECX + 0x34c);
          *(undefined1 *)(piVar7 + 0x139) = 1;
          (**(code **)(*piVar7 + 0x40))(afStack_74[0] * *(float *)((int)fStack_84 + 0x18));
          piVar7[0x138] = 0x3f000000;
          FUN_0097fc10();
          (**(code **)(*piVar7 + 0xc))();
          fStack_68 = (float)((int)fStack_68 + 1);
        } while ((int)fStack_68 < 4);
        break;
      case 4.13383e-43:
        iVar9 = FUN_007e9020(10);
        if (iVar9 == 0) {
          uVar8 = FUN_007e90f0();
          uVar14 = 0;
LAB_0043785e:
          uVar14 = FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,uVar14,0,0,0);
          FUN_00428b20(5,0x14,uVar14,&DAT_00c7b640,in_ECX,0,uVar8);
        }
        break;
      case 4.87652e-43:
        FUN_0041af60(&uStack_80,3,0xffffffff,0xffffffff,1,0);
        fVar12 = 0.0;
        uStack_14 = 2;
        if (afStack_74[0] != 0.0) {
          do {
            if (*(int *)(*(int *)(uStack_7c + (int)fVar12 * 4) + 0x410) ==
                *(int *)((int)in_ECX + 0x410)) {
              FUN_0062c8d0();
            }
            fVar12 = (float)((int)fVar12 + 1);
          } while ((uint)fVar12 < (uint)afStack_74[0]);
        }
        uVar8 = FUN_007e90f0();
        uVar14 = FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,0,0,0,0);
        FUN_00428b20(5,0x46,uVar14,&DAT_00c7b640,in_ECX,0,uVar8);
        uStack_14 = 0xffffffff;
        FUN_004175b0();
        break;
      case 4.89053e-43:
        iVar9 = FUN_007e9020(2);
        if (iVar9 == 0) {
          uVar8 = FUN_007e90f0();
          uVar14 = 0x42200000;
          goto LAB_0043785e;
        }
        break;
      case 4.91856e-43:
        uVar8 = FUN_00407170();
        iVar9 = (int)in_ECX + 0x33c;
        FUN_00703be0(iVar9,0x43200000,*(undefined4 *)((int)in_ECX + 0x410),0x3f000000,0,uVar8);
        FUN_00704360(iVar9,0x43480000,*(undefined4 *)((int)in_ECX + 0x410),0,0);
        FUN_0041a790(&uStack_34,iVar9,8);
        fVar12 = 0.0;
        uStack_14 = 0;
        if (fStack_28 != 0.0) {
          do {
            afStack_74[0] = *(float *)((int)uStack_30 + (int)fVar12 * 4);
            cVar4 = FUN_006ac560(0);
            if (cVar4 != '\0') {
              FUN_00431310(*(undefined4 *)((int)in_ECX + 0x410));
              FUN_006ad3c0(&uStack_5c,0xffffffce,0);
            }
            fVar12 = (float)((int)fVar12 + 1);
          } while ((uint)fVar12 < (uint)fStack_28);
        }
        uStack_14 = 0xffffffff;
        FUN_004175b0();
        break;
      case 4.93257e-43:
        if (DAT_00c7e83c == '\0') {
          DAT_00c7e83c = 1;
          FUN_0041af60(&uStack_34,3,0xce,0x160,0,0);
          uStack_14 = 1;
          fStack_68 = 0.0;
          if (fStack_28 != 0.0) {
            iVar9 = (int)uStack_30;
            do {
              piVar7 = *(int **)(iVar9 + (int)fStack_68 * 4);
              if (*(char *)((int)piVar7 + 0x173) == '\0') {
                uStack_5c = 0;
                uStack_58 = 0;
                uStack_48 = DAT_00c7b644;
                uStack_40 = DAT_00c7b644;
                uStack_54 = 0;
                uStack_50 = 0;
                uStack_4c = DAT_00c7b640;
                uStack_44 = DAT_00c7b640;
                uStack_3c = 0;
                uStack_38 = 0;
                (**(code **)(*piVar7 + 0x24))(&uStack_5c);
              }
              fStack_68 = (float)((int)fStack_68 + 1);
              in_ECX = uStack_64;
            } while ((uint)fStack_68 < (uint)fStack_28);
          }
          DAT_00c7e83c = '\0';
          uStack_14 = 0xffffffff;
          FUN_004175b0();
        }
        break;
      case 5.36697e-43:
        FUN_005b39d0((int)&uStack_64 + 2,0x17f,9,0xffffffff,0);
        iVar9 = FUN_006eef60();
        uStack_64 = 0.0;
        fStack_84 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                    2.3283064e-10 * 360.0 - 180.0;
        do {
          fStack_68 = *(float *)(*(int *)((int)in_ECX + 0x410) + 0x1464) * 10.0;
          fVar12 = (uStack_64 + fStack_84) * 0.017453292;
          afStack_74[0] = fVar12;
          FUN_0041d540();
          fStack_94 = fVar12 * fStack_68;
          fVar12 = afStack_74[0];
          FUN_0041d520();
          fStack_90 = fVar12 * fStack_68;
          iVar9 = FUN_00790af0((int)in_ECX + 0x33c,fStack_94,fStack_90,6,0,0x3f800000);
          uVar8 = *(undefined4 *)((int)in_ECX + 0x33c);
          *(undefined4 *)(iVar9 + 0x338) = *(undefined4 *)((int)in_ECX + 0x340);
          uStack_64 = uStack_64 + 60.0;
          *(undefined4 *)(iVar9 + 0x334) = uVar8;
        } while (uStack_64 < 360.0);
        break;
      case 5.54914e-43:
        if (*(int *)((int)in_ECX + 0x3bc) != 0) {
          iVar9 = *(int *)(*(int *)((int)in_ECX + 0x3bc) + 0x30);
          FUN_0074a280(iVar9,*(undefined4 *)(DAT_00c71678 + 0x1837c + iVar9 * 0xc),0);
        }
        break;
      case 5.89947e-43:
        FUN_00703f90((int)in_ECX + 0x33c,0x42a00000,in_ECX);
        break;
      case 6.12367e-43:
        FUN_005b39d0((int)&uStack_64 + 2,0x1b5,9,0xffffffff,0);
        fVar12 = *(float *)((int)in_ECX + 0x30);
        goto code_r0x00437e10;
      case 6.69821e-43:
        FUN_007ea260(0x5a);
        break;
      case 6.71222e-43:
        uVar6 = FUN_006eef60();
        if ((uVar6 & 3) == 0) {
          uVar8 = FUN_007e90f0();
          uVar14 = FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,0,0,0,0);
          FUN_00428b20(5,0x15e,uVar14,&DAT_00c7b640,in_ECX,0,uVar8);
        }
        break;
      case 6.76827e-43:
        uVar8 = FUN_006eef60();
        uVar14 = FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,0,0,0,0);
        FUN_00428b20(4,0x12,uVar14,&DAT_00c7b640,in_ECX,0,uVar8);
        break;
      case 6.78228e-43:
        uVar8 = FUN_006eef60();
        iVar9 = FUN_00428b20(1000,0x3d,(int)in_ECX + 0x33c,&DAT_00c7b640,
                             *(undefined4 *)((int)in_ECX + 0x410),0,uVar8);
        fStack_84 = *(float *)((int)in_ECX + 0x410);
        if (*(int *)(iVar9 + 0x3bc) != 0) {
          afStack_74[0] = (float)(iVar9 + 0x3bc);
          FUN_004cf210(afStack_74);
        }
        *(float *)(iVar9 + 0x3bc) = fStack_84;
        if (fStack_84 != 0.0) {
          FUN_004cdcf0((float *)(iVar9 + 0x3bc));
        }
        *(undefined4 *)(iVar9 + 0x454) = *(undefined4 *)((int)in_ECX + 0x370);
        *(undefined4 *)(iVar9 + 0x458) = 0x42b40000;
        *(undefined4 *)(iVar9 + 0x45c) = 10;
        *(undefined4 *)(iVar9 + 0x460) = 10;
      case 4.11982e-43:
        FUN_00704360((int)in_ECX + 0x33c,0x42a00000,*(undefined4 *)((int)in_ECX + 0x410),1,1);
        break;
      case 6.7963e-43:
        if (DAT_00c7e83d == '\0') {
          DAT_00c7e83d = 1;
          iVar9 = FUN_007e9020(2);
          if (iVar9 == 0) {
            FUN_0041af60(&uStack_34,3,0xce,0xffffffff,0,0);
            fVar12 = 0.0;
            uStack_14 = 3;
            if (fStack_28 != 0.0) {
              do {
                if (*(char *)(*(int *)((int)uStack_30 + (int)fVar12 * 4) + 0x173) == '\0') {
                  uStack_78 = *(uint *)(*(int *)((int)in_ECX + 0x410) + 0x33c);
                  afStack_74[0] = *(float *)(*(int *)((int)in_ECX + 0x410) + 0x340);
                  FUN_005c93b0(*(undefined4 *)(*(int *)((int)uStack_30 + (int)fVar12 * 4) + 0x30),
                               &uStack_78,0,0);
                }
                fVar12 = (float)((int)fVar12 + 1);
              } while ((uint)fVar12 < (uint)fStack_28);
            }
          }
          else {
            FUN_0041af60(&uStack_34,3,0xce,0xffffffff,0,0);
            uStack_14 = 4;
            if (fStack_28 != 0.0) {
              fVar12 = 0.0;
              do {
                uStack_5c = 0;
                uStack_58 = 0;
                uStack_54 = 0;
                uStack_48 = DAT_00c7b644;
                uStack_40 = DAT_00c7b644;
                uStack_50 = 0;
                uStack_4c = DAT_00c7b640;
                uStack_44 = DAT_00c7b640;
                uStack_3c = 0;
                uStack_38 = 0;
                (**(code **)(**(int **)((int)uStack_30 + (int)fVar12 * 4) + 0x24))(&uStack_5c);
                fVar12 = (float)((int)fVar12 + 1);
                in_ECX = uStack_64;
              } while ((uint)fVar12 < (uint)fStack_28);
            }
          }
          uStack_14 = 0xffffffff;
          FUN_004175b0();
          DAT_00c7e83d = '\0';
        }
        break;
      case 7.32879e-43:
        uVar8 = FUN_007e90f0();
        uVar14 = FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,0,0,0,0);
        FUN_00428b20(5,0,uVar14,&DAT_00c7b640,in_ECX,4,uVar8);
      }
    }
    else {
      switch(fVar12) {
      case 9.18439e-41:
      case 9.18453e-41:
      case 9.18467e-41:
      case 9.18481e-41:
code_r0x00437e10:
        FUN_0043d7f0((int)fVar12 + -1);
        *(undefined4 *)((int)in_ECX + 0x380) = *(undefined4 *)((int)in_ECX + 900);
        ExceptionList = local_1c;
        return 0;
      }
    }
    goto LAB_004372a0;
  }
  if (fVar12 == 4.02173e-43) {
    FUN_007d7c30((int)in_ECX + 0x33c);
    goto LAB_004372a0;
  }
  switch(fVar12) {
  case 4.90454e-44:
    FUN_005b39d0((int)&uStack_64 + 2,0x23,9,0xffffffff,0);
    break;
  case 5.1848e-44:
  case 9.10844e-44:
    fStack_90 = (float)FUN_007e90f0();
    fStack_84 = *(float *)((int)in_ECX + 0x410);
    FUN_007e90f0();
    pfVar5 = (float *)FUN_0067f0d0();
    fVar11 = (float10)FUN_007e9080();
    in_ECX = uStack_64;
    fStack_6c = (float)((float10)2.0 + fVar11 * (float10)2.0);
    fStack_68 = fStack_6c * pfVar5[1];
    fStack_6c = fStack_6c * *pfVar5;
    uVar8 = 0;
    if (afStack_74[0] == 9.10844e-44) {
      uVar8 = 3;
    }
    piVar7 = (int *)FUN_00428b20(4,uVar8,(int)uStack_64 + 0x33c,&fStack_6c,fStack_84,0,fStack_90);
    FUN_00780560(&uStack_80,0);
    if (*(int *)((int)in_ECX + 0x30) == 0x25) {
      uStack_7c = uStack_7c | DAT_00c34ba4;
      uStack_78 = uStack_78 | DAT_00c34ba8;
      uStack_80 = uStack_80 | DAT_00c34ba0;
      afStack_74[0] = (float)((uint)afStack_74[0] | DAT_00c34bac);
    }
    *(undefined1 *)((int)piVar7 + 0x463) = 1;
    piVar7[0x10e] = uStack_80;
    piVar7[0x10f] = uStack_7c;
    piVar7[0x110] = uStack_78;
    piVar7[0x111] = (int)afStack_74[0];
    if (*(int *)((int)in_ECX + 0x30) == 0x25) {
      piVar7[0x10d] = 0x3f266666;
      piVar7[0x113] = 0x3f400000;
      iVar9 = FUN_006eef60();
      piVar7[0xd3] = 0;
      piVar7[0xd4] = -0x3fc00000;
      piVar7[0x107] =
           (int)(-3.0 - (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                        2.3283064e-10 * 5.0);
    }
    piVar7[0x5a] = piVar7[0x5a] | 0x4000000;
    piVar7[0x5b] = piVar7[0x5b];
    (**(code **)(*piVar7 + 0xc))();
    break;
  case 5.60519e-44:
    iVar9 = *(int *)((int)in_ECX + 0x410);
    uStack_64 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar9 + 0x33c);
    fStack_68 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar9 + 0x340);
    fVar12 = uStack_64 * uStack_64 + fStack_68 * fStack_68;
    FUN_00435a50();
    fStack_88 = uStack_64;
    fStack_84 = fStack_68;
    if (fVar12 < 70.0) {
      fStack_88 = uStack_64 * (70.0 / fVar12);
      fStack_84 = fStack_68 * (70.0 / fVar12);
    }
    uVar8 = FUN_00407170();
    fStack_88 = fStack_88 + *(float *)(iVar9 + 0x33c);
    fStack_84 = fStack_84 + *(float *)(iVar9 + 0x340);
    FUN_00700060(&fStack_88,0x41f00000,0,0,0,0,uVar8,in_ECX,0x3f400000,1,4,0,0);
    break;
  case 9.24857e-44:
    if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
        0x109) {
      uStack_34 = 0;
    }
    else {
      uStack_34 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x108);
    }
    fStack_28 = 0.0;
    uStack_30 = 0x5a00000000;
    FUN_00930220(&uStack_34,1,1);
    iVar9 = DAT_00c7169c;
    FUN_007ea2d0();
    *(undefined4 *)(iVar9 + 0x2a2d4) = in_XMM0_Da;
    break;
  case 1.09301e-43:
    FUN_009302e0(0x20e,1,1);
    uVar8 = FUN_006eef60();
    piVar7 = (int *)FUN_00428b20(3,0x7a,(int)in_ECX + 0x33c,&DAT_00c7b640,
                                 *(undefined4 *)((int)in_ECX + 0x410),0,uVar8);
    if ((piVar7 == (int *)0x0) || (piVar7[10] != 3)) {
      piVar7 = (int *)0x0;
    }
    (**(code **)(*piVar7 + 0xc))();
    FUN_00763570();
    uStack_64 = 3.71344e-43;
    FUN_00956780();
    fVar12 = uStack_64;
code_r0x00437295:
    FUN_0092dc30(fVar12,0x3f800000,2,0,0x3f800000,0);
    break;
  case 1.1911e-43:
    uVar14 = FUN_007e90f0();
    uVar8 = FUN_00734180(uVar14,0x19,0,10,1);
    uVar16 = 0;
    uVar17 = 0;
    uVar15 = 1;
    goto LAB_004372ff;
  case 1.42932e-43:
    uVar8 = FUN_007e90f0();
    uVar14 = FUN_00813520((int)&uStack_30 + 4,(int)in_ECX + 0x33c,0x42200000,0,0,0);
    FUN_00428b20(5,0x46,uVar14,&DAT_00c7b640,in_ECX,0,uVar8);
    if (*(int *)((int)in_ECX + 0xd7c) == 6) {
      FUN_006c2750((int)in_ECX + 0x33c,0,DAT_00c7b640,DAT_00c7b644,0,0xc1f00000);
    }
    break;
  case 1.55544e-43:
    uVar8 = FUN_00407170();
    FUN_00703be0((int)in_ECX + 0x33cU,0x42aa0000,in_ECX,0x3f800000,0,uVar8);
    FUN_00704360((int)in_ECX + 0x33cU,0x42f00000,*(undefined4 *)((int)in_ECX + 0x410),0,0);
    break;
  case 2.03188e-43:
    iVar9 = FUN_007599d0(1,(int)in_ECX + 0x33c,0);
    if (iVar9 != 0) {
      iVar9 = __RTDynamicCast(iVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar9 + 0xd88) = 0xf;
      pfVar5 = (float *)FUN_0067f070((int)&uStack_30 + 4);
      iVar10 = FUN_006eef60();
      fVar13 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10;
      fVar12 = pfVar5[1];
      fVar2 = *pfVar5;
      *(undefined4 *)(iVar9 + 0x188) = 0;
      *(float *)(iVar9 + 0x364) = fVar13 * fVar12 * 5.0;
      *(float *)(iVar9 + 0x360) = fVar13 * fVar2 * 5.0;
      in_ECX = uStack_64;
    }
    break;
  case 3.68541e-43:
    uVar14 = FUN_007e90f0();
    uVar8 = FUN_00734180(uVar14,0,1,0,1);
    uVar16 = 1;
    uVar17 = 1;
    uVar15 = 0;
LAB_004372ff:
    fStack_28 = 9.80909e-45;
    uStack_30 = 0x900000005;
    uStack_34 = uVar14;
    uVar8 = FUN_00865340(&uStack_34,uVar8,uVar15,uVar17,uVar16);
    uVar14 = FUN_007e90f0();
    uVar15 = FUN_00813520((int)&uStack_30 + 4,(int)uStack_64 + 0x33c,0x42200000,0,0,0);
    in_ECX = uStack_64;
    FUN_00428b20(5,300,uVar15,&DAT_00c7b640,uStack_64,uVar8,uVar14);
  }
LAB_004372a0:
  fVar12 = *(float *)((int)in_ECX + 0xf20);
  if ((fVar12 == 6.86636e-43) || (fVar12 == 7.21669e-43)) {
    iVar9 = *(int *)((int)in_ECX + 0x410);
    pfVar5 = *(float **)(iVar9 + 0x1de0);
    afStack_74[0] = fVar12;
    if (pfVar5 == *(float **)(iVar9 + 0x1de4)) {
      FUN_0042c920(pfVar5,afStack_74);
    }
    else {
      *pfVar5 = fVar12;
      *(int *)(iVar9 + 0x1de0) = *(int *)(iVar9 + 0x1de0) + 4;
    }
  }
  uVar8 = FUN_006eef60();
  iVar9 = FUN_00428b20(1000,0xf,(int)in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar8);
  *(undefined4 *)(iVar9 + 0x34c) = 0;
  puVar1 = (undefined4 *)(iVar9 + 0xf0);
  *(undefined4 *)(iVar9 + 0x350) = 0xc0c00000;
  if (0.0 < *(float *)(iStack_8c + 0x110) || *(float *)(iStack_8c + 0x110) == 0.0) {
    if (puVar1 != (undefined4 *)(iStack_8c + 0x104)) {
      uVar8 = *(undefined4 *)(iStack_8c + 0x108);
      uVar14 = *(undefined4 *)(iStack_8c + 0x10c);
      uVar15 = *(undefined4 *)(iStack_8c + 0x110);
      *puVar1 = *(undefined4 *)(iStack_8c + 0x104);
      *(undefined4 *)(iVar9 + 0xf4) = uVar8;
      *(undefined4 *)(iVar9 + 0xf8) = uVar14;
      *(undefined4 *)(iVar9 + 0xfc) = uVar15;
      uVar8 = *(undefined4 *)(iStack_8c + 0x118);
      uVar14 = *(undefined4 *)(iStack_8c + 0x11c);
      uVar15 = *(undefined4 *)(iStack_8c + 0x120);
      *(undefined4 *)(iVar9 + 0x100) = *(undefined4 *)(iStack_8c + 0x114);
      *(undefined4 *)(iVar9 + 0x104) = uVar8;
      *(undefined4 *)(iVar9 + 0x108) = uVar14;
      *(undefined4 *)(iVar9 + 0x10c) = uVar15;
      *(undefined8 *)(iVar9 + 0x110) = *(undefined8 *)(iStack_8c + 0x124);
      uStack_98 = *(undefined4 *)(iStack_8c + 300);
      goto LAB_00438335;
    }
  }
  else {
    FUN_00407170();
    iVar10 = FUN_0040b220(1);
    uStack_b0 = *(undefined4 *)(iVar10 + 0x48);
    uStack_ac = *(undefined4 *)(iVar10 + 0x4c);
    uStack_a8 = *(undefined4 *)(iVar10 + 0x50);
    uStack_a4 = *(undefined4 *)(iVar10 + 0x54);
    if (puVar1 != &uStack_c0) {
      *puVar1 = uStack_c0;
      *(undefined4 *)(iVar9 + 0xf4) = uStack_bc;
      *(undefined4 *)(iVar9 + 0xf8) = uStack_b8;
      *(undefined4 *)(iVar9 + 0xfc) = uStack_b4;
      *(undefined4 *)(iVar9 + 0x100) = uStack_b0;
      *(undefined4 *)(iVar9 + 0x104) = uStack_ac;
      *(undefined4 *)(iVar9 + 0x108) = uStack_a8;
      *(undefined4 *)(iVar9 + 0x10c) = uStack_a4;
      *(undefined8 *)(iVar9 + 0x110) = uStack_a0;
LAB_00438335:
      *(undefined4 *)(iVar9 + 0x118) = uStack_98;
    }
  }
  uVar8 = FUN_006eef60();
  iVar9 = FUN_00428b20(1000,0xc,(int)in_ECX + 0x33c,&DAT_00c7b640,0,1,uVar8);
  *(undefined4 *)(iVar9 + 0x34c) = 0;
  puVar1 = (undefined4 *)(iVar9 + 0xf0);
  *(undefined4 *)(iVar9 + 0x350) = 0xc0c00000;
  if (0.0 < *(float *)(iStack_8c + 0x13c) || *(float *)(iStack_8c + 0x13c) == 0.0) {
    if (puVar1 == (undefined4 *)(iStack_8c + 0x130)) goto LAB_0043842f;
    uVar8 = *(undefined4 *)(iStack_8c + 0x134);
    uVar14 = *(undefined4 *)(iStack_8c + 0x138);
    uVar15 = *(undefined4 *)(iStack_8c + 0x13c);
    *puVar1 = *(undefined4 *)(iStack_8c + 0x130);
    *(undefined4 *)(iVar9 + 0xf4) = uVar8;
    *(undefined4 *)(iVar9 + 0xf8) = uVar14;
    *(undefined4 *)(iVar9 + 0xfc) = uVar15;
    uVar8 = *(undefined4 *)(iStack_8c + 0x144);
    uVar14 = *(undefined4 *)(iStack_8c + 0x148);
    uVar15 = *(undefined4 *)(iStack_8c + 0x14c);
    *(undefined4 *)(iVar9 + 0x100) = *(undefined4 *)(iStack_8c + 0x140);
    *(undefined4 *)(iVar9 + 0x104) = uVar8;
    *(undefined4 *)(iVar9 + 0x108) = uVar14;
    *(undefined4 *)(iVar9 + 0x10c) = uVar15;
    *(undefined8 *)(iVar9 + 0x110) = *(undefined8 *)(iStack_8c + 0x150);
    uStack_c4 = *(undefined4 *)(iStack_8c + 0x158);
  }
  else {
    FUN_00407170();
    iVar10 = FUN_0040b220(0);
    uStack_dc = *(undefined4 *)(iVar10 + 0x48);
    uStack_d8 = *(undefined4 *)(iVar10 + 0x4c);
    uStack_d4 = *(undefined4 *)(iVar10 + 0x50);
    uStack_d0 = *(undefined4 *)(iVar10 + 0x54);
    if (puVar1 == &uStack_ec) goto LAB_0043842f;
    *puVar1 = uStack_ec;
    *(undefined4 *)(iVar9 + 0xf4) = uStack_e8;
    *(undefined4 *)(iVar9 + 0xf8) = uStack_e4;
    *(undefined4 *)(iVar9 + 0xfc) = uStack_e0;
    *(undefined4 *)(iVar9 + 0x100) = uStack_dc;
    *(undefined4 *)(iVar9 + 0x104) = uStack_d8;
    *(undefined4 *)(iVar9 + 0x108) = uStack_d4;
    *(undefined4 *)(iVar9 + 0x10c) = uStack_d0;
    *(undefined8 *)(iVar9 + 0x110) = uStack_cc;
  }
  *(undefined4 *)(iVar9 + 0x118) = uStack_c4;
LAB_0043842f:
  iStack_8c = 0x105;
  FUN_00956780();
  FUN_0092dc30(iStack_8c,0x3f800000,2,0,0x3f800000,0);
  ExceptionList = local_1c;
  return 1;
}

