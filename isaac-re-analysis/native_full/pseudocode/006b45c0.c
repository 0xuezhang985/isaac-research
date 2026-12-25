/* Static decompiler output; not original source. Address 0x006b45c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006b45c0(void)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *in_ECX;
  int *unaff_EDI;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined1 auStack_98 [4];
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_98;
  if ((((in_ECX[0x5b] & 0x40000U) != 0) && (cVar3 = (**(code **)(*in_ECX + 0x4c))(), cVar3 == '\0'))
     && (*(char *)(in_ECX[0xcc] + 0x2c) == '\0')) {
    iVar4 = FUN_006eef60();
    iStack_94 = 0x1f0;
    piStack_90 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 0.2 + 0.9);
    FUN_00956780();
    FUN_0092dc30(iStack_94,0x3f800000,2,0,piStack_90,0);
    uStack_38 = 0x3f4ccccd;
    uStack_34 = 0x3f4ccccd;
    uStack_30 = 0x3f4ccccd;
    fStack_2c = 1.0;
    uStack_18 = 0x3e99999a;
    uStack_28 = 0x3f800000;
    uStack_24 = 0x3f800000;
    uStack_20 = 0x3f800000;
    uStack_1c = 0x3f000000;
    uStack_14 = 0x3f000000;
    uStack_10 = 0x3f4ccccd;
    iVar4 = FUN_006eef60();
    piStack_90 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                        2.3283064e-10);
    uVar5 = FUN_006eef60();
    FUN_00703330(in_ECX + 0xcf,0x23,(uVar5 & 3) + 3,(float)piStack_90 + (float)piStack_90 + 3.0,
                 &uStack_38,0x47c35000,0);
    return;
  }
  if ((in_ECX[0x5b] & 0x20000U) != 0) {
    iVar4 = FUN_006eef60();
    iStack_94 = 0x1f2;
    piStack_90 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 0.2 + 0.9);
    FUN_00956780();
    FUN_0092dc30(iStack_94,0x3f800000,2,0,piStack_90,0);
    iStack_94 = 0x89;
    FUN_00956780();
    FUN_0092dc30(iStack_94,0x3f800000,2,0,0x3f800000,0);
    uStack_38 = 0x3f4ccccd;
    uStack_34 = 0x3f4ccccd;
    uStack_30 = 0x3f4ccccd;
    fStack_2c = 1.0;
    uStack_18 = 0x3e99999a;
    uStack_28 = 0x3f800000;
    uStack_24 = 0x3f800000;
    uStack_20 = 0x3f800000;
    uStack_1c = 0x3f000000;
    uStack_14 = 0x3f000000;
    uStack_10 = 0x3f4ccccd;
    uVar5 = FUN_006eef60();
    FUN_00703330(in_ECX + 0xcf,4,*(int *)(in_ECX[0xcc] + 0x5c) + uVar5 % 3,0x40a00000,&uStack_38,
                 0x47c35000,0);
    return;
  }
  iVar4 = in_ECX[10];
  if ((iVar4 == 0x33e) && (in_ECX[0xb] == 10)) {
    iStack_94 = 500;
LAB_006b4a8f:
    FUN_00956780();
    uVar9 = 0x3f800000;
LAB_006b4abc:
    FUN_0092dc30(iStack_94,uVar9,2,0,0x3f800000,0);
  }
  else {
    if ((*(uint *)(in_ECX[0xcc] + 0x60) >> 0xb & 1) != 0) {
      iStack_94 = 0x1f8;
      goto LAB_006b4a8f;
    }
    if ((0 < in_ECX[0x86]) || ((*(uint *)(in_ECX[0xcc] + 0x60) & 0x180) != 0)) {
      iStack_94 = 0x89;
      goto LAB_006b4a8f;
    }
    cVar3 = FUN_006ac530();
    if ((cVar3 != '\0') && (in_ECX[0x319] == 0xc)) {
      iStack_94 = 0x1e;
      goto LAB_006b4a8f;
    }
    uVar5 = *(uint *)(in_ECX[0xcc] + 0x60);
    if ((uVar5 >> 9 & 1) != 0) {
      iStack_94 = 0xcf;
      FUN_00956780();
      uVar9 = 0x3fe66666;
      goto LAB_006b4abc;
    }
    if ((uVar5 >> 10 & 1) != 0) {
      iStack_94 = 0x1b;
      goto LAB_006b4a8f;
    }
    if ((uVar5 >> 0xd & 1) != 0) {
      iStack_94 = 0x8d;
      goto LAB_006b4a8f;
    }
    if ((uVar5 >> 4 & 1) != 0) {
      if (((((*(char *)((int)in_ECX + 0x173) == '\0') || (*(char *)(in_ECX[0xcc] + 0x2c) == '\0'))
           || (iVar4 == 0x2e)) ||
          (((iVar4 == 0x2f || (iVar4 == 0x30)) ||
           ((iVar4 == 0x31 || ((iVar4 == 0x32 || (iVar4 == 0x33)))))))) || (iVar4 == 0x34))
      goto LAB_006b4a23;
      iStack_94 = 0x8d;
      goto LAB_006b4a8f;
    }
    cVar3 = FUN_00417430(0,0x800000);
    if (((cVar3 != '\0') && (0 < *(int *)(in_ECX[0xcc] + 0x5c))) &&
       ((*(uint *)(in_ECX[0xcc] + 0x60) & 1) != 0)) {
LAB_006b4a23:
      iStack_94 = 0x1c;
      FUN_00956780();
      uVar9 = 0x3fa00000;
      goto LAB_006b4abc;
    }
    FUN_006b6470(0x1e,2,0,0x3f800000);
  }
  if ((in_ECX[10] == 0x3d) && (in_ECX[0xb] == 5)) {
    iStack_94 = 0x1ec;
    FUN_00956780();
    FUN_0092dc30(iStack_94,0x3f800000,2,0,0x3f800000,0);
    uVar9 = FUN_006eef60();
    piVar6 = (int *)FUN_006fe410(1000,0x79,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9,0);
    uStack_18 = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    uStack_30 = 0;
    fStack_2c = 1.0;
    piStack_90 = piVar6;
    (**(code **)(*piVar6 + 0x3c))(&uStack_38,0xffffffff,0xff,0,1);
    fVar7 = DAT_00c3793c;
    fVar8 = DAT_00c37940 * 0.75;
    piVar6[0x117] = 3;
    piVar6[0x118] = 3;
    piVar6[0x3a] = (int)fVar8;
    piVar6[0x114] = 3;
    piVar6[0x39] = (int)(fVar7 * 0.75);
    piVar6[0xd3] = 0;
    piVar6[0xd4] = -0x3ee00000;
    if (piVar6[0x1f] != 0) {
      FUN_00408e00();
    }
    uVar5 = DAT_00c798e4;
    iVar4 = FUN_0040b220(0);
    uVar9 = 1;
    if ((uVar5 & 4) == 0) {
      uVar9 = 6;
    }
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = uVar9;
    *(undefined4 *)(iVar4 + 0x80) = 1;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 1;
  }
  iStack_94 = *(int *)(in_ECX[0xcc] + 0x5c);
  if (iStack_94 < 1) {
    fStack_78 = (float)in_ECX[0x5a];
    uVar5 = in_ECX[0x5b];
LAB_006b4d1e:
    piStack_90 = (int *)(uVar5 & 0x800000);
    if (piStack_90 == (int *)0x0) goto LAB_006b4cca;
    iStack_94 = iStack_94 * 2;
LAB_006b4d45:
    uVar5 = *(uint *)(in_ECX[0xcc] + 0x60);
  }
  else {
    uVar5 = in_ECX[0x5b];
    if ((uVar5 & 0x800) == 0) {
      fStack_78 = (float)in_ECX[0x5a];
      goto LAB_006b4d1e;
    }
    iVar4 = (int)(iStack_94 + (iStack_94 >> 0x1f & 3U)) >> 2;
    iStack_94 = 1;
    if (1 < iVar4) {
      iStack_94 = iVar4;
    }
    if ((in_ECX[0x5b] & 0x800000U) != 0) goto LAB_006b4d45;
LAB_006b4cca:
    fStack_7c = 0.0;
    fStack_80 = 0.0;
    uVar5 = *(uint *)(in_ECX[0xcc] + 0x60);
    if ((uVar5 >> 0xd & 1) == 0) goto LAB_006b523c;
  }
  iVar4 = iStack_94;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  if ((uVar5 >> 0xd & 1) == 0) {
    uStack_84 = 0x40000000;
    if (8 < iStack_94) {
      uVar9 = 6;
      goto LAB_006b4d65;
    }
  }
  else {
    uStack_84 = 0x40800000;
    uVar9 = 0x18;
LAB_006b4d65:
    FUN_00703670(uVar9);
  }
  iVar1 = in_ECX[2];
  if (iVar1 != in_ECX[3]) {
    piStack_8c = (int *)((float)in_ECX[0xd0] - *(float *)(iVar1 + 0x24));
    fStack_88 = (float)in_ECX[0xcf] - *(float *)(iVar1 + 0x20);
    fVar7 = (float)piStack_8c * (float)piStack_8c + fStack_88 * fStack_88;
    FUN_00435a50();
    fStack_80 = fStack_88;
    piVar6 = piStack_8c;
    if (0.0 < fVar7) {
      fStack_80 = fStack_88 * (1.0 / fVar7);
      piVar6 = (int *)((float)piStack_8c * (1.0 / fVar7));
    }
    fStack_80 = fStack_80 * 16.0;
    fStack_7c = (float)piVar6 * 16.0;
  }
  if ((6 < iVar4) && ((*(byte *)(in_ECX[0xcc] + 0x60) & 1) != 0)) {
    fStack_88 = (float)(iVar4 / 2);
    if (fStack_88 == 0.0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_006eef60();
      uVar5 = uVar5 % (uint)fStack_88;
    }
    fStack_88 = (float)((int)fStack_88 + uVar5);
    uStack_3c = 0;
    uStack_4c = 0x3f1e9e9f;
    uStack_48 = 0x3d30b0b1;
    uStack_44 = 0x3d70f0f1;
    uStack_40 = 0x3f800000;
    FUN_004e46d0(&uStack_4c);
    if (0 < (int)fStack_88) {
      do {
        iVar4 = FUN_006eef60();
        fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        piStack_8c = (int *)(fVar7 + fVar7);
        iVar4 = FUN_006eef60();
        piStack_90 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                             2.3283064e-10 * 10.0);
        piVar6 = piStack_8c;
        FUN_0041d540();
        fStack_70 = (float)piVar6 * (float)piStack_90;
        piVar6 = piStack_8c;
        fStack_68 = fStack_70;
        FUN_0041d520();
        fStack_6c = (float)piVar6 * (float)piStack_90;
        fStack_64 = fStack_6c;
        uVar9 = FUN_006eef60();
        iVar4 = FUN_006eef60();
        fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        piStack_90 = (int *)(fVar7 + fVar7);
        iVar4 = FUN_006eef60();
        piStack_8c = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                             2.3283064e-10 * 20.0);
        piVar6 = piStack_90;
        FUN_0041d540();
        fStack_78 = (float)piVar6 * (float)piStack_8c + (float)in_ECX[0xcf];
        piVar6 = piStack_90;
        FUN_0041d520();
        fStack_74 = (float)piVar6 * (float)piStack_8c + (float)in_ECX[0xd0];
        piVar6 = (int *)FUN_006fe410(1000,0x3b,&fStack_78,&fStack_68,in_ECX,0,uVar9,0);
        piStack_90 = (int *)0x3f800000;
        if (((float)piVar6[0xd0] - (float)in_ECX[0xd0]) * -fStack_70 +
            ((float)piVar6[0xcf] - (float)in_ECX[0xcf]) * fStack_6c < 0.0) {
          piStack_90 = (int *)&DAT_bf800000;
        }
        piStack_8c = piVar6;
        iVar4 = FUN_006eef60();
        piVar6[0x11d] =
             (int)(((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 + 2.0) * (float)piStack_90);
        pcVar2 = *(code **)(*piVar6 + 0x3c);
        iVar4 = FUN_006eef60();
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_38 = uStack_60;
        uStack_34 = uStack_5c;
        uStack_30 = uStack_58;
        fStack_2c = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 0.25 + 0.1) * fStack_54;
        (*pcVar2)(&uStack_38,0xffffffff,0xff,0,1);
        if ((*(uint *)(in_ECX[0xcc] + 0x60) >> 0xd & 1) == 0) {
          uVar5 = FUN_006eef60();
          iVar4 = uVar5 % 0xf + 0xf;
          unaff_EDI[0x117] = iVar4;
          unaff_EDI[0x118] = iVar4;
        }
        else {
          iVar4 = FUN_006eef60();
          fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
          ;
          fVar8 = fVar7 + fVar7 + 2.0;
          fVar7 = fVar8 * DAT_00c3793c;
          unaff_EDI[0x3a] = (int)(fVar8 * DAT_00c37940);
          unaff_EDI[0x39] = (int)fVar7;
          uVar5 = FUN_006eef60();
          iVar4 = uVar5 % 0x1e + 0x14;
          unaff_EDI[0x117] = iVar4;
          unaff_EDI[0x118] = iVar4;
          unaff_EDI[0xd8] = (int)((float)unaff_EDI[0xd8] * 4.0);
          unaff_EDI[0xd9] = (int)((float)unaff_EDI[0xd9] * 4.0);
        }
        (**(code **)(*unaff_EDI + 0xc))();
        fStack_88 = (float)((int)fStack_88 + -1);
      } while (fStack_88 != 0.0);
      fStack_88 = 0.0;
    }
  }
LAB_006b523c:
  FUN_006b31b0(in_ECX[0xcc] + 0x60);
  if (((in_ECX[10] != 4) && (in_ECX[10] != 5)) && ((in_ECX[0x5a] & 0x10000U) == 0)) {
    uVar9 = FUN_006eef60();
    piVar6 = (int *)FUN_006fe410(1000,7,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9,0);
    (**(code **)(*piVar6 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
    cVar3 = FUN_00665c60(0x17);
    if (cVar3 != '\0') {
      piVar6[0x39] = 0x40000000;
      piVar6[0x3a] = 0x40000000;
    }
    (**(code **)(*piVar6 + 0xc))();
  }
  return;
}

