/* Static decompiler output; not original source. Address 0x00700060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00700060(int *param_1,float param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 undefined4 *param_7,int param_8,float param_9,undefined4 param_10,int param_11,
                 int param_12,undefined4 param_13)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_ECX;
  int **ppiVar4;
  int *piVar5;
  undefined4 unaff_EDI;
  uint uVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  float fStack_108;
  float fStack_104;
  int *piStack_100;
  float fStack_fc;
  float *pfStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  float fStack_ec;
  int iStack_e8;
  int *piStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined4 *puStack_d4;
  int aiStack_c0 [5];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_14;
  
  uStack_14 = DAT_00bf93b4 ^ (uint)&fStack_108;
  piStack_e4 = param_1;
  puStack_d4 = param_7;
  iStack_e8 = param_8;
  fStack_fc = 75.0;
  if (param_2 < 175.0) {
    if (140.0 < param_2) {
      fStack_fc = 90.0;
    }
  }
  else {
    fStack_fc = 105.0;
  }
  uStack_e0 = in_ECX;
  if (param_8 != 0) {
    piStack_f4 = (int *)(param_6 & DAT_00c347dc);
    if (((param_3 & DAT_00c347d0) != 0 || (param_4 & DAT_00c347d4) != 0) ||
       ((param_5 & DAT_00c347d8) != 0 || piStack_f4 != (int *)0x0)) {
      fStack_fc = 130.0;
      uVar2 = FUN_006eef60();
      piStack_100 = (int *)FUN_006fe410(1000,0x77,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar2,0);
      piStack_100[0x108] = (int)FUN_007008b0;
      piStack_100[0x109] = 2;
      piStack_100[0x10a] = 3;
      piStack_100[0xcf] = *param_1;
      piStack_100[0xd0] = param_1[1];
      (**(code **)(*piStack_100 + 0x40))(param_2 * 0.33);
      piStack_100[0x10c] = param_11;
      piStack_100[0x11e] = (int)(param_9 * 130.0);
      piStack_100[0x10d] = param_12;
      if ((char)param_10 != '\0') {
        piStack_100[0x5a] = piStack_100[0x5a] | 0x400000;
        piStack_100[0x5b] = piStack_100[0x5b];
      }
      piStack_f0 = piStack_100 + 0xef;
      if (*piStack_f0 != 0) {
        piStack_f4 = piStack_f0;
        FUN_004cf210(&piStack_f4);
      }
      *piStack_f0 = param_8;
      FUN_004cdcf0(piStack_f0);
      if ((char)param_13 != '\0') {
        piStack_100[0x5b] = piStack_100[0x5b] | 0x400;
        piStack_100[0x5a] = piStack_100[0x5a];
      }
    }
  }
  piStack_100 = (int *)(param_6 & DAT_00c3459c);
  piStack_f4 = (int *)0x3f400000;
  if (((param_3 & DAT_00c34590) != 0 || (param_4 & DAT_00c34594) != 0) ||
     ((param_5 & DAT_00c34598) != 0 || piStack_100 != (int *)0x0)) {
    param_2 = param_2 * 0.75;
  }
  piStack_f0 = (int *)((fStack_fc / 75.0) * param_9);
  if ((param_8 == 0) || ((*(int *)(param_8 + 0x28) != 1 && (iVar3 = FUN_006a9140(), iVar3 == 0)))) {
    iVar3 = FUN_009bea80(0x3f);
    if (iVar3 == 2) {
      piStack_f0 = (int *)((float)piStack_f0 * 0.75);
    }
    else if (2 < iVar3) {
      piStack_f0 = (int *)((float)piStack_f0 * 0.5);
    }
  }
  fStack_fc = fStack_fc * param_9;
  FUN_006ff2a0(param_1,param_2,fStack_fc,param_10,param_8,param_3,param_4,param_5,param_6,param_11,
               param_12,param_13);
  FUN_00703190(param_1,0);
  uVar2 = FUN_006eef60();
  piStack_100 = (int *)FUN_006fe410(1000,1,param_1,&DAT_00c7b640,param_8,0,uVar2,0);
  puVar1 = puStack_d4;
  piVar10 = (int *)0x1;
  (**(code **)(*piStack_100 + 0x3c))(puStack_d4,0xffffffff,0xff,0);
  piStack_f0 = (int *)(param_5 & DAT_00c34bd8);
  if (((param_3 & DAT_00c34bd0) != 0 || (param_4 & DAT_00c34bd4) != 0) ||
     (piStack_f0 != (int *)0x0 || (param_6 & DAT_00c34bdc) != 0)) {
    piStack_e4 = (int *)*puVar1;
    uStack_e0 = puVar1[1];
    uStack_dc = puVar1[2];
    uStack_d8 = puVar1[3];
    puStack_d4 = (undefined4 *)0x0;
    FUN_00a0f550(0xffffffff);
    ppiVar4 = &piStack_e4;
    uVar6 = 0xc;
    piVar5 = aiStack_c0;
    do {
      if (*ppiVar4 != (int *)*piVar5) goto LAB_00700468;
      ppiVar4 = ppiVar4 + 1;
      piVar5 = piVar5 + 1;
      bVar7 = 3 < uVar6;
      uVar6 = uVar6 - 4;
    } while (bVar7);
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_ac = 0x3ecccccd;
    uStack_a8 = 0x3f7851ec;
    uStack_a4 = 0x3f000000;
    uStack_a0 = 0x3f800000;
    (**(code **)(*piVar10 + 0x3c))(&uStack_ac,0xffffffff,0xff,0,1);
  }
LAB_00700468:
  fVar9 = fStack_fc;
  if (((param_3 & DAT_00c34560) != 0 || (param_4 & DAT_00c34564) != 0) ||
     ((param_5 & DAT_00c34568) != 0 || (param_6 & DAT_00c3456c) != 0)) {
    uStack_60 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_80 = 0x3ee2e2e4;
    uStack_7c = 0x3e949495;
    uStack_78 = 0x3d888889;
    uStack_74 = 0x3f800000;
    uStack_5c = 0;
    uStack_58 = 0;
    (**(code **)(*piVar10 + 0x3c))(&uStack_80,0xffffffff,0xff,0,1);
  }
  fVar8 = fStack_104 * DAT_00c3793c;
  piVar10[0x3a] = (int)(fStack_104 * DAT_00c37940);
  piVar10[0x39] = (int)fVar8;
  if (((fVar9 == 0.0) || (*(int *)((int)fVar9 + 0x28) != 4)) || (*(int *)((int)fVar9 + 0x2c) != 0xf)
     ) {
    if (((param_3 & DAT_00c347d0) != 0 || (param_4 & DAT_00c347d4) != 0) ||
       ((param_5 & DAT_00c347d8) != 0 || (param_6 & DAT_00c347dc) != 0)) {
      fVar8 = param_9 * DAT_00c3793c;
      piVar10[0x3a] = (int)(param_9 * DAT_00c37940 + param_9 * DAT_00c37940);
      piVar10[0x39] = (int)(fVar8 + fVar8);
    }
  }
  else {
    uStack_34 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_54 = 0x3f800000;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0x3f800000;
    (**(code **)(*piVar10 + 0x3c))(&uStack_54,0xffffffff,0xff,0,1);
  }
  if (((*(int *)(DAT_00c71678 + 0x2663c) == 0xc) && (fVar9 != 0.0)) &&
     ((*(int *)((int)fVar9 + 0x28) == 4 && (*(char *)((int)fVar9 + 0x448) != '\0')))) {
    uVar2 = FUN_006eef60();
    piVar10 = (int *)FUN_006fe410(1000,0x68,pfStack_f8,&DAT_00c7b640,0,1,uVar2,0);
    *(undefined1 *)((int)piVar10 + 0x173) = 1;
    (**(code **)(*piVar10 + 0xc))();
  }
  if (((param_3 & DAT_00c34590) != 0 || (param_4 & DAT_00c34594) != 0) ||
     ((param_5 & DAT_00c34598) != 0 || (param_6 & DAT_00c3459c) != 0)) {
    piStack_e4 = (int *)(~(DAT_00c34620 | DAT_00c34990 | DAT_00c34b90 | DAT_00c34560 | DAT_00c34590)
                        & param_3);
    uStack_e0 = ~(DAT_00c34624 | DAT_00c34994 | DAT_00c34b94 | DAT_00c34564 | DAT_00c34594) &
                param_4;
    uStack_dc = ~(DAT_00c34628 | DAT_00c34998 | DAT_00c34b98 | DAT_00c34568 | DAT_00c34598) &
                param_5;
    uStack_d8 = ~(DAT_00c3462c | DAT_00c3499c | DAT_00c34b9c | DAT_00c3456c | DAT_00c3459c) &
                param_6;
    if ((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
       (iVar3 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 4))(), iVar3 == 3)) {
      fStack_108 = 0.45;
    }
    iVar3 = 1;
    do {
      uVar6 = 0;
      fVar9 = (float)iVar3;
      do {
        piStack_f0 = (int *)(param_9 * *(float *)((int)&DAT_00c5d01c + uVar6) * fVar9 + *pfStack_f8)
        ;
        fStack_ec = param_9 * *(float *)((int)&DAT_00c5d020 + uVar6) * fVar9 + pfStack_f8[1];
        FUN_00812f50(&fStack_104,&piStack_f0,0,0,0);
        if ((fStack_104 == (float)piStack_f0) && ((float)piStack_100 == fStack_ec)) {
          FUN_00700060(&piStack_f0,param_2,piStack_e4,uStack_e0,uStack_dc,uStack_d8,iStack_e8,
                       fStack_fc,fStack_108 * param_9,1,4,0,0);
        }
        uVar6 = uVar6 + 8;
      } while (uVar6 < 0x20);
      iVar3 = iVar3 + 1;
      fVar9 = fStack_fc;
    } while (iVar3 < 3);
  }
  FUN_007009a0(pfStack_f8,unaff_EDI,param_3,param_4,param_5,param_6,fVar9,param_9);
  FUN_008207a0();
  return;
}

