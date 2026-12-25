/* Static decompiler output; not original source. Address 0x00700061 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00700061(undefined4 param_1,int *param_2,float param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,undefined4 *param_8,int param_9,float param_10,
                 undefined4 param_11,int param_12,int param_13,undefined4 param_14)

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
  float fStack_f8;
  float fStack_f4;
  int *local_f0;
  float local_ec;
  float *pfStack_e8;
  int *local_e4;
  int *piStack_e0;
  float fStack_dc;
  int local_d8;
  int *local_d4;
  uint local_d0;
  uint uStack_cc;
  uint uStack_c8;
  undefined4 *local_c4;
  int aiStack_b0 [5];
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_4;
  
  local_4 = DAT_00bf93b4 ^ (uint)&fStack_f8;
  local_d4 = param_2;
  local_c4 = param_8;
  local_d8 = param_9;
  local_ec = 75.0;
  if (param_3 < 175.0) {
    if (140.0 < param_3) {
      local_ec = 90.0;
    }
  }
  else {
    local_ec = 105.0;
  }
  local_d0 = in_ECX;
  if (param_9 != 0) {
    local_e4 = (int *)(param_7 & DAT_00c347dc);
    if (((param_4 & DAT_00c347d0) != 0 || (param_5 & DAT_00c347d4) != 0) ||
       ((param_6 & DAT_00c347d8) != 0 || local_e4 != (int *)0x0)) {
      local_ec = 130.0;
      uVar2 = FUN_006eef60();
      local_f0 = (int *)FUN_006fe410(1000,0x77,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar2,0);
      local_f0[0x108] = (int)FUN_007008b0;
      local_f0[0x109] = 2;
      local_f0[0x10a] = 3;
      local_f0[0xcf] = *param_2;
      local_f0[0xd0] = param_2[1];
      (**(code **)(*local_f0 + 0x40))(param_3 * 0.33);
      local_f0[0x10c] = param_12;
      local_f0[0x11e] = (int)(param_10 * 130.0);
      local_f0[0x10d] = param_13;
      if ((char)param_11 != '\0') {
        local_f0[0x5a] = local_f0[0x5a] | 0x400000;
        local_f0[0x5b] = local_f0[0x5b];
      }
      piStack_e0 = local_f0 + 0xef;
      if (*piStack_e0 != 0) {
        local_e4 = piStack_e0;
        FUN_004cf210(&local_e4);
      }
      *piStack_e0 = param_9;
      FUN_004cdcf0(piStack_e0);
      if ((char)param_14 != '\0') {
        local_f0[0x5b] = local_f0[0x5b] | 0x400;
        local_f0[0x5a] = local_f0[0x5a];
      }
    }
  }
  local_f0 = (int *)(param_7 & DAT_00c3459c);
  local_e4 = (int *)0x3f400000;
  if (((param_4 & DAT_00c34590) != 0 || (param_5 & DAT_00c34594) != 0) ||
     ((param_6 & DAT_00c34598) != 0 || local_f0 != (int *)0x0)) {
    param_3 = param_3 * 0.75;
  }
  piStack_e0 = (int *)((local_ec / 75.0) * param_10);
  if ((param_9 == 0) || ((*(int *)(param_9 + 0x28) != 1 && (iVar3 = FUN_006a9140(), iVar3 == 0)))) {
    iVar3 = FUN_009bea80(0x3f);
    if (iVar3 == 2) {
      piStack_e0 = (int *)((float)piStack_e0 * 0.75);
    }
    else if (2 < iVar3) {
      piStack_e0 = (int *)((float)piStack_e0 * 0.5);
    }
  }
  local_ec = local_ec * param_10;
  FUN_006ff2a0(param_2,param_3,local_ec,param_11,param_9,param_4,param_5,param_6,param_7,param_12,
               param_13,param_14);
  FUN_00703190(param_2,0);
  uVar2 = FUN_006eef60();
  local_f0 = (int *)FUN_006fe410(1000,1,param_2,&DAT_00c7b640,param_9,0,uVar2,0);
  puVar1 = local_c4;
  piVar10 = (int *)0x1;
  (**(code **)(*local_f0 + 0x3c))(local_c4,0xffffffff,0xff,0);
  piStack_e0 = (int *)(param_6 & DAT_00c34bd8);
  if (((param_4 & DAT_00c34bd0) != 0 || (param_5 & DAT_00c34bd4) != 0) ||
     (piStack_e0 != (int *)0x0 || (param_7 & DAT_00c34bdc) != 0)) {
    local_d4 = (int *)*puVar1;
    local_d0 = puVar1[1];
    uStack_cc = puVar1[2];
    uStack_c8 = puVar1[3];
    local_c4 = (undefined4 *)0x0;
    FUN_00a0f550(0xffffffff);
    ppiVar4 = &local_d4;
    uVar6 = 0xc;
    piVar5 = aiStack_b0;
    do {
      if (*ppiVar4 != (int *)*piVar5) goto LAB_00700468;
      ppiVar4 = ppiVar4 + 1;
      piVar5 = piVar5 + 1;
      bVar7 = 3 < uVar6;
      uVar6 = uVar6 - 4;
    } while (bVar7);
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_9c = 0x3ecccccd;
    uStack_98 = 0x3f7851ec;
    uStack_94 = 0x3f000000;
    uStack_90 = 0x3f800000;
    (**(code **)(*piVar10 + 0x3c))(&uStack_9c,0xffffffff,0xff,0,1);
  }
LAB_00700468:
  fVar9 = local_ec;
  if (((param_4 & DAT_00c34560) != 0 || (param_5 & DAT_00c34564) != 0) ||
     ((param_6 & DAT_00c34568) != 0 || (param_7 & DAT_00c3456c) != 0)) {
    uStack_50 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_70 = 0x3ee2e2e4;
    uStack_6c = 0x3e949495;
    uStack_68 = 0x3d888889;
    uStack_64 = 0x3f800000;
    uStack_4c = 0;
    uStack_48 = 0;
    (**(code **)(*piVar10 + 0x3c))(&uStack_70,0xffffffff,0xff,0,1);
  }
  fVar8 = fStack_f4 * DAT_00c3793c;
  piVar10[0x3a] = (int)(fStack_f4 * DAT_00c37940);
  piVar10[0x39] = (int)fVar8;
  if (((fVar9 == 0.0) || (*(int *)((int)fVar9 + 0x28) != 4)) || (*(int *)((int)fVar9 + 0x2c) != 0xf)
     ) {
    if (((param_4 & DAT_00c347d0) != 0 || (param_5 & DAT_00c347d4) != 0) ||
       ((param_6 & DAT_00c347d8) != 0 || (param_7 & DAT_00c347dc) != 0)) {
      fVar8 = param_10 * DAT_00c3793c;
      piVar10[0x3a] = (int)(param_10 * DAT_00c37940 + param_10 * DAT_00c37940);
      piVar10[0x39] = (int)(fVar8 + fVar8);
    }
  }
  else {
    uStack_24 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_44 = 0x3f800000;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0x3f800000;
    (**(code **)(*piVar10 + 0x3c))(&uStack_44,0xffffffff,0xff,0,1);
  }
  if (((*(int *)(DAT_00c71678 + 0x2663c) == 0xc) && (fVar9 != 0.0)) &&
     ((*(int *)((int)fVar9 + 0x28) == 4 && (*(char *)((int)fVar9 + 0x448) != '\0')))) {
    uVar2 = FUN_006eef60();
    piVar10 = (int *)FUN_006fe410(1000,0x68,pfStack_e8,&DAT_00c7b640,0,1,uVar2,0);
    *(undefined1 *)((int)piVar10 + 0x173) = 1;
    (**(code **)(*piVar10 + 0xc))();
  }
  if (((param_4 & DAT_00c34590) != 0 || (param_5 & DAT_00c34594) != 0) ||
     ((param_6 & DAT_00c34598) != 0 || (param_7 & DAT_00c3459c) != 0)) {
    local_d4 = (int *)(~(DAT_00c34620 | DAT_00c34990 | DAT_00c34b90 | DAT_00c34560 | DAT_00c34590) &
                      param_4);
    local_d0 = ~(DAT_00c34624 | DAT_00c34994 | DAT_00c34b94 | DAT_00c34564 | DAT_00c34594) & param_5
    ;
    uStack_cc = ~(DAT_00c34628 | DAT_00c34998 | DAT_00c34b98 | DAT_00c34568 | DAT_00c34598) &
                param_6;
    uStack_c8 = ~(DAT_00c3462c | DAT_00c3499c | DAT_00c34b9c | DAT_00c3456c | DAT_00c3459c) &
                param_7;
    if ((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
       (iVar3 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 4))(), iVar3 == 3)) {
      fStack_f8 = 0.45;
    }
    iVar3 = 1;
    do {
      uVar6 = 0;
      fVar9 = (float)iVar3;
      do {
        piStack_e0 = (int *)(param_10 * *(float *)((int)&DAT_00c5d01c + uVar6) * fVar9 + *pfStack_e8
                            );
        fStack_dc = param_10 * *(float *)((int)&DAT_00c5d020 + uVar6) * fVar9 + pfStack_e8[1];
        FUN_00812f50(&fStack_f4,&piStack_e0,0,0,0);
        if ((fStack_f4 == (float)piStack_e0) && ((float)local_f0 == fStack_dc)) {
          FUN_00700060(&piStack_e0,param_3,local_d4,local_d0,uStack_cc,uStack_c8,local_d8,local_ec,
                       fStack_f8 * param_10,1,4,0,0);
        }
        uVar6 = uVar6 + 8;
      } while (uVar6 < 0x20);
      iVar3 = iVar3 + 1;
      fVar9 = local_ec;
    } while (iVar3 < 3);
  }
  FUN_007009a0(pfStack_e8,unaff_EDI,param_4,param_5,param_6,param_7,fVar9,param_10);
  FUN_008207a0();
  return;
}

