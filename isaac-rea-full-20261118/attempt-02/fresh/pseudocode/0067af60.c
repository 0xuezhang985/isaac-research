/* Static decompiler output; not original source. Address 0x0067af60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067af60(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float **ppfVar10;
  float *in_EDX;
  float fVar11;
  float *pfVar12;
  float fVar13;
  code *pcVar14;
  float fVar15;
  undefined8 uVar16;
  int *in_stack_00000014;
  float in_stack_00000018;
  undefined4 in_stack_fffffe20;
  undefined4 in_stack_fffffe24;
  undefined4 in_stack_fffffe28;
  undefined4 in_stack_fffffe2c;
  undefined4 in_stack_fffffe30;
  undefined4 in_stack_fffffe34;
  undefined4 in_stack_fffffe38;
  undefined4 in_stack_fffffe3c;
  undefined4 in_stack_fffffe40;
  int **ppiVar17;
  undefined4 in_stack_fffffe44;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 local_15c;
  float local_158;
  undefined1 local_12c [16];
  int *local_11c;
  float local_108;
  float local_104;
  float local_100;
  float *local_fc [3];
  int *local_f0;
  int *local_ec;
  float local_e8;
  int *local_e4;
  float *local_e0;
  int *local_dc;
  float local_d8;
  int *local_d4;
  undefined8 local_d0;
  undefined1 local_c8 [4];
  int *local_c4;
  float local_c0;
  float local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  code *local_ac;
  undefined1 local_a8 [104];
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
  puStack_c = &LAB_00af7a50;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_b0 = in_stack_00000014;
  local_11c = in_ECX;
  local_e0 = in_EDX;
  local_14 = uVar4;
  if (in_ECX == (int *)0x0) {
LAB_0067afce:
    if ((in_stack_00000014 == (int *)0x0) ||
       (local_dc = (int *)in_stack_00000014[0xf2], local_dc == (int *)0x0)) goto LAB_0067afe2;
  }
  else {
    if (in_stack_00000014 != (int *)0x0) {
      FUN_00431310(in_stack_00000014);
      cVar3 = FUN_006acd10(&uStack_3c);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return;
      }
      goto LAB_0067afce;
    }
LAB_0067afe2:
    local_dc = in_stack_00000014;
  }
  local_108 = *local_e0;
  fVar11 = local_e0[1];
  local_104 = fVar11;
  if (in_stack_00000014 == (int *)0x0) {
    local_b4 = (int *)((float)in_ECX[0xcf] - *local_e0);
    local_d4 = (int *)((float)in_ECX[0xd0] - fVar11);
    fVar11 = (float)local_b4 * (float)local_b4 + (float)local_d4 * (float)local_d4;
    FUN_00435a50(uVar4);
    if (0.0 < fVar11) {
      local_b4 = (int *)((1.0 / fVar11) * (float)local_b4);
      local_d4 = (int *)((float)local_d4 * (1.0 / fVar11));
    }
  }
  else {
    iVar8 = in_stack_00000014[10];
    if (iVar8 == 8) {
      uVar16 = FUN_00966650();
      iVar8 = (int)uVar16;
      if (iVar8 == 0) {
        local_b4 = (int *)((float)in_ECX[0xcf] - *(float *)((ulonglong)uVar16 >> 0x20));
        local_d4 = (int *)((float)in_ECX[0xd0] - fVar11);
        fVar11 = (float)local_b4 * (float)local_b4;
        fVar13 = (float)local_d4 * (float)local_d4;
      }
      else {
        local_b4 = (int *)((float)in_ECX[0xcf] - *(float *)(iVar8 + 0x33c));
        local_d4 = (int *)((float)in_ECX[0xd0] - *(float *)(iVar8 + 0x340));
        fVar13 = (float)local_b4 * (float)local_b4;
        fVar11 = (float)local_d4 * (float)local_d4;
      }
      fVar11 = fVar11 + fVar13;
      FUN_00435a50(uVar4);
      if (0.0 < fVar11) {
        local_b4 = (int *)((1.0 / fVar11) * (float)local_b4);
        local_d4 = (int *)((float)local_d4 * (1.0 / fVar11));
      }
    }
    else if (iVar8 == 2) {
      fVar11 = (float)in_stack_00000014[0xd8] * (float)in_stack_00000014[0xd8] +
               (float)in_stack_00000014[0xd9] * (float)in_stack_00000014[0xd9];
      FUN_00435a50(uVar4);
      if (0.02 <= fVar11) {
        local_f0 = (int *)in_stack_00000014[0xd8];
        local_ec = (int *)in_stack_00000014[0xd9];
        puVar9 = (undefined4 *)FUN_00a10030(&local_c0);
        local_d4 = (int *)puVar9[1];
        local_b4 = (int *)*puVar9;
      }
      else {
        puVar9 = (undefined4 *)FUN_0067f070(&local_c0);
        local_d4 = (int *)puVar9[1];
        local_b4 = (int *)*puVar9;
      }
    }
    else if (iVar8 == 7) {
      cVar3 = FUN_00435f50();
      if (cVar3 == '\0') {
        piVar5 = (int *)((float)in_stack_00000014[0x107] * 0.017453292);
        local_ac = (code *)piVar5;
        FUN_0041d520();
        pcVar14 = local_ac;
        local_d4 = piVar5;
        FUN_0041d540();
        local_108 = (float)in_ECX[0xcf] - (float)pcVar14 * (float)in_ECX[0xdc];
        local_104 = (float)in_ECX[0xd0] - (float)in_ECX[0xdc] * (float)local_d4;
        local_b4 = (int *)pcVar14;
      }
      else {
        local_f0 = (int *)in_stack_00000014[0xd8];
        local_ec = (int *)in_stack_00000014[0xd9];
        puVar9 = (undefined4 *)FUN_00a10030(&local_c0);
        local_b4 = (int *)*puVar9;
        local_d4 = (int *)puVar9[1];
        local_f0 = (int *)((float)in_ECX[0xcf] - *local_e0);
        local_ec = (int *)((float)in_ECX[0xd0] - local_e0[1]);
        pfVar7 = (float *)FUN_00a10030(&local_c0);
        local_108 = (float)in_ECX[0xcf] - (float)in_ECX[0xdc] * *pfVar7;
        local_104 = (float)in_ECX[0xd0] - (float)in_ECX[0xdc] * pfVar7[1];
      }
    }
    else {
      local_f0 = (int *)((float)in_ECX[0xcf] - (float)in_stack_00000014[0xcf]);
      local_ec = (int *)((float)in_ECX[0xd0] - (float)in_stack_00000014[0xd0]);
      puVar9 = (undefined4 *)FUN_00a10030(&local_c0);
      local_b4 = (int *)*puVar9;
      local_d4 = (int *)puVar9[1];
    }
    if ((in_stack_00000014[10] == 2) &&
       ((piVar5 = (int *)FUN_00417170(&DAT_00c34bc0), *piVar5 != 0 || piVar5[1] != 0 ||
        (piVar5[2] != 0 || piVar5[3] != 0)))) goto LAB_0067cba7;
  }
  cVar3 = FUN_006ac560(0);
  if (cVar3 != '\0') {
    piVar5 = (int *)FUN_00417170(&DAT_00c34c30);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      piVar5 = (int *)FUN_00417170(&DAT_00c34ad0);
      if ((*piVar5 == 0 && piVar5[1] == 0) && (piVar5[2] == 0 && piVar5[3] == 0)) {
        FUN_00431310(in_stack_00000014);
        uVar21 = 0;
        in_stack_fffffe30 = 0;
        in_stack_fffffe34 = 0;
        in_stack_fffffe38 = 0;
        in_stack_fffffe3c = 0;
        in_stack_fffffe20 = 0x3f800000;
        in_stack_fffffe24 = 0x3f800000;
        in_stack_fffffe28 = 0x3fa66666;
        in_stack_fffffe2c = 0x3f800000;
        in_stack_fffffe40 = 0x3e20a0a1;
        in_stack_fffffe44 = 0x3e20a0a1;
        uVar19 = 0x3e20a0a1;
      }
      else {
        uVar19 = 0x67b497;
        FUN_00431310(in_stack_00000014);
        uVar21 = 0;
        FUN_00435a80();
      }
      FUN_006ad750(&uStack_3c,0x3c,0x3f666666,in_stack_fffffe20,in_stack_fffffe24,in_stack_fffffe28,
                   in_stack_fffffe2c,in_stack_fffffe30,in_stack_fffffe34,in_stack_fffffe38,
                   in_stack_fffffe3c,in_stack_fffffe40,in_stack_fffffe44,uVar19,uVar21);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34bd0);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      uVar19 = 0x28;
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        uVar19 = 0x3c;
      }
      FUN_00431310(local_b0);
      FUN_006ad500(&uStack_3c,uVar19,0,0);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34be0);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      iVar8 = *(int *)(DAT_00c71678 + 0x26614);
      FUN_00431310(local_b0);
      uVar19 = 0xffffffd3;
      if (iVar8 < 2) {
        uVar19 = 0xffffffce;
      }
      FUN_006ad3c0(&uStack_3c,uVar19,0);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34c10);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      FUN_00431310(local_b0);
      FUN_006ad870(&uStack_3c,0x96,0,0);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34bf0);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      uVar4 = FUN_006eef60();
      FUN_00431310(local_b0);
      FUN_006add70(&uStack_3c,uVar4 % 0x1e + 0x96,0);
    }
    piVar6 = (int *)FUN_00417170(&DAT_00c34a60);
    piVar5 = local_b0;
    if ((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) {
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (in_ECX[10] != 1)) {
        cVar3 = (**(code **)(*in_ECX + 0x4c))();
        piVar5 = local_b0;
        if (cVar3 == '\0') {
          FUN_00431310(local_b0);
          FUN_006add70(&uStack_3c,0xfa0a1f01,0);
        }
        else {
          FUN_00431310(local_b0);
          FUN_006add70(&uStack_3c,0xfffffed4,0);
        }
      }
      else {
        FUN_00431310(local_b0);
        FUN_006add70(&uStack_3c,0xffffff10,0);
      }
    }
    piVar6 = (int *)FUN_00417170(&DAT_00c34c20);
    if ((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) {
      FUN_00431310(piVar5);
      FUN_006ae0a0(&uStack_3c,0xffffff6a,0);
    }
    piVar6 = (int *)FUN_00417170(&DAT_00c34c00);
    if ((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) {
      local_ac = (code *)0x28;
      if ((piVar5 != (int *)0x0) &&
         ((piVar5[10] == 1000 && (local_ac = (code *)(int *)0x28, piVar5[0xb] == 0x93)))) {
        local_ac = (code *)&DAT_00000050;
      }
      FUN_00431310(piVar5);
      FUN_006ae280(&uStack_3c,local_ac,0,0);
    }
    piVar6 = (int *)FUN_00417170(&DAT_00c34a20);
    if ((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) {
      FUN_00431310(piVar5);
      FUN_006adf40(&uStack_3c,0x5a,0);
    }
    piVar6 = (int *)FUN_00417170(&DAT_00c34700);
    if ((((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) &&
        (((**(code **)(*in_ECX + 0x58))(&local_f0), (float)local_f0 != DAT_00c7b640 ||
         ((float)local_ec != DAT_00c7b644)))) &&
       (0.0 < (float)local_d4 * (float)local_ec + (float)local_b4 * (float)local_f0)) {
      local_ac = *(code **)(*in_ECX + 0x20);
      FUN_00431310(piVar5);
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        local_d0 = 0;
        local_d0._4_4_ = (float *)0x0;
        uVar19 = local_d0._4_4_;
      }
      else {
        uVar19 = 8;
      }
      (*local_ac)(in_stack_00000018,0,uVar19,&uStack_3c,0x1e);
      FUN_00431310(piVar5);
      FUN_006ae420(&uStack_3c,0xffffff6a,extraout_ECX);
      local_ac = (code *)0x4d;
      FUN_00956780();
      FUN_0092dc30(local_ac,0x3f333333,8,0,0x3f800000,0);
      uVar19 = FUN_006eef60();
      local_ac = (code *)((float)local_b4 * -4.0);
      local_e4 = (int *)((float)local_d4 * -4.0);
      pfVar7 = (float *)FUN_0067f070(&local_c0);
      local_d0 = CONCAT44((float)local_e4 + pfVar7[1],(float)local_ac + *pfVar7);
      local_100 = (float)in_ECX[0xcf] - (float)in_ECX[0xdc] * (float)local_b4 * 0.5;
      local_fc[0] = (float *)((float)in_ECX[0xd0] - (float)in_ECX[0xdc] * (float)local_d4 * 0.5);
      piVar5 = (int *)FUN_00428b20(1000,2,&local_100,&local_d0,0,2,uVar19);
      (**(code **)(*piVar5 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
      piVar5[0xd3] = 0;
      piVar5[0xd4] = -0x3e900000;
      iVar8 = FUN_006eef60();
      piVar5[0x11d] =
           (int)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                * 360.0);
      (**(code **)(*piVar5 + 0xc))();
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c349d0);
    in_stack_00000014 = local_b0;
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      FUN_00431310(local_b0);
      FUN_006b7280(&uStack_3c,0x96,extraout_ECX_00);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c349c0);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      FUN_00431310(in_stack_00000014);
      FUN_006b7560(&uStack_3c,0xb4,extraout_ECX_01);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c349e0);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      FUN_00431310(in_stack_00000014);
      FUN_006b79d0(&uStack_3c,10);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c349f0);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      local_f0 = (int *)((float)local_b4 * 26.0);
      local_ec = (int *)((float)local_d4 * 26.0);
      iVar8 = FUN_006eef60();
      local_ac = (code *)0x1de;
      local_e4 = (int *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 0.1 + 0.95);
      FUN_00956780();
      FUN_0092dc30(local_ac,0x3f800000,8,0,local_e4,0);
      in_stack_00000014 = local_b0;
      FUN_00431310(local_b0);
      FUN_006b7a80(&uStack_3c,&local_f0,0xe,1);
      FUN_00431310(in_stack_00000014);
      FUN_006add70(&uStack_3c,0x3c,0);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34a90);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x800000;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34a80);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      FUN_00431310(in_stack_00000014);
      FUN_006b5c10(&uStack_3c,0xffffff6a,0,0);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34aa0);
    if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) ||
       (((piVar5 = (int *)FUN_00417170(&DAT_00c34a70), *piVar5 != 0 || piVar5[1] != 0 ||
         (piVar5[2] != 0 || piVar5[3] != 0)) && (uVar4 = FUN_006eef60(), uVar4 % 0x14 == 0)))) {
      iVar8 = FUN_007f0780(local_108,local_104);
      if (iVar8 == 0) {
        uVar19 = FUN_006eef60();
        iVar8 = FUN_006eef60();
        piVar5 = (int *)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 * 40.0 + 160.0) * 0.017453292);
        local_e4 = piVar5;
        FUN_0041d540();
        local_ac = (code *)piVar5;
        FUN_0041d520();
        fVar11 = (float)local_b4 * (float)local_e4;
        local_e4 = (int *)((float)local_b4 * (float)local_ac - (float)local_d4 * (float)local_e4);
        local_b4 = (int *)(fVar11 + (float)local_d4 * (float)local_ac);
        iVar8 = FUN_006eef60();
        ppiVar17 = &local_f0;
        pfVar7 = &local_108;
        fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 4.0 + 2.0;
        local_f0 = (int *)((float)local_e4 * fVar11);
        local_ec = (int *)((float)local_b4 * fVar11);
      }
      else {
        uVar19 = FUN_006eef60();
        pfVar7 = (float *)FUN_00813520(&local_c0,&local_108,0x42200000,0,0,0);
        ppiVar17 = (int **)&DAT_00c7b640;
      }
      FUN_00428b20(5,0x14,pfVar7,ppiVar17,0,1,uVar19);
      in_stack_00000014 = local_b0;
    }
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34a10);
  if (((((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
       (cVar3 = FUN_006b5b90(0), cVar3 != '\0')) &&
      ((cVar3 = (**(code **)(*in_ECX + 0x4c))(), cVar3 == '\0' &&
       (*(char *)(in_ECX[0xcc] + 0x2c) == '\0')))) && (in_ECX[10] != 1)) {
    pcVar14 = *(code **)(*in_ECX + 0x24);
    FUN_00431310(local_b0);
    (*pcVar14)(&uStack_3c);
    local_b4 = (int *)0x0;
    if ((local_b0 != (int *)0x0) &&
       ((local_b4 = (int *)FUN_006a89d0(), local_b4 == (int *)0x0 || (local_b4[10] != 1)))) {
      local_b4 = (int *)0x0;
    }
    iVar8 = FUN_006eef60();
    piVar5 = local_b4;
    local_d4 = (int *)0x0;
    local_d0 = CONCAT44(0x3c23d70a,(float)local_d0);
    local_e4 = (int *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                      2.3283064e-10);
    do {
      FUN_005cd690();
      if (piVar5 != (int *)0x0) {
        uVar4 = FUN_006eef60();
        uVar19 = FUN_007bf6c0(local_a8,1,0x3f800000,(uVar4 & 1) * 2 + -1,local_dc);
        FUN_006075a0(uVar19);
      }
      local_fc[0] = (float *)FUN_006eef60();
      piVar6 = (int *)(((float)(int)local_d4 / 10.0 + (float)local_e4) * 360.0 * 0.017453292);
      local_ac = (code *)piVar6;
      FUN_0041d520();
      local_b4 = piVar6;
      FUN_0041d540();
      fVar11 = (float)local_b4 * (float)local_b4 + (float)local_ac * (float)local_ac;
      FUN_00435a50();
      if (fVar11 <= 0.0) {
        local_f0 = (int *)local_ac;
        local_ec = local_b4;
      }
      else {
        local_ec = (int *)((float)local_b4 * (10.0 / fVar11));
        local_f0 = (int *)((10.0 / fVar11) * (float)local_ac);
      }
      local_c0 = (float)in_ECX[0xcf];
      local_bc = (float)in_ECX[0xd0];
      local_b4 = (int *)FUN_00428b20(2,1,&local_c0,&local_f0,local_dc,0,local_fc[0]);
      local_fc[0] = (float *)(local_158 * 1.355);
      ppfVar10 = local_fc;
      if (local_158 * 1.355 <= 0.01) {
        ppfVar10 = (float **)((int)&local_d0 + 4);
      }
      pfVar7 = *ppfVar10;
      local_b4[0x109] = (int)pfVar7;
      local_b4[0x108] = (int)pfVar7;
      FUN_00677780();
      uVar19 = FUN_00592200(local_12c);
      puVar9 = (undefined4 *)FUN_00417170(uVar19);
      FUN_00676150(*puVar9,puVar9[1],puVar9[2],puVar9[3]);
      (**(code **)(*local_b4 + 0x40))(local_15c);
      local_40 = 0x3f59999a;
      uStack_3c = 0x3f59999a;
      uStack_38 = 0x3f59999a;
      uStack_34 = 0x3f800000;
      local_30 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_28 = 0x3f800000;
      uStack_24 = 0x3f800000;
      local_20 = 0xbe4ccccd;
      local_1c = 0xbe4ccccd;
      local_18 = 0xbe4ccccd;
      (**(code **)(*local_b4 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      *(undefined1 *)(local_b4 + 0x1fa) = 0;
      piVar6 = (int *)FUN_00417170(&DAT_00c345e0);
      if ((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) {
        local_b4[0x106] = 0x40400000;
        local_b4[0x105] = (int)(-15.0 - (float)local_b4[0x105]);
      }
      local_d4 = (int *)((int)local_d4 + 1);
      in_stack_00000014 = local_b0;
    } while ((int)local_d4 < 10);
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34a00);
  if ((((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
      (cVar3 = FUN_006b5b90(0), cVar3 != '\0')) && ((in_ECX[0x5a] & 0x10U) == 0)) {
    local_b8 = (int *)in_ECX[0xcf];
    local_b4 = (int *)in_ECX[0xd0];
    cVar3 = (**(code **)(*in_ECX + 0x4c))();
    if (((cVar3 != '\0') || (*(char *)(in_ECX[0xcc] + 0x2c) != '\0')) || (in_ECX[10] == 1)) {
      local_fc[0] = (float *)((float)in_ECX[0xd9] * 8.0 + (float)local_b4);
      local_d0 = CONCAT44((float)in_ECX[0xd8] * 8.0 + (float)local_b8,(float)local_d0);
      iVar8 = FUN_006eef60();
      local_e4 = (int *)(-20.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)])
                                 * 2.3283064e-10 * 20.0);
      iVar8 = FUN_006eef60();
      local_bc = (float)local_fc[0] + (float)local_e4;
      local_c0 = ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                  * 40.0 - 20.0) + (float)local_d0._4_4_;
      FUN_00812f50(&local_f0,&local_c0,0x41200000,0x41200000,0x41200000);
      local_b8 = local_f0;
      local_b4 = local_ec;
      in_stack_00000014 = local_b0;
    }
    local_d0 = CONCAT44(*(undefined4 *)(DAT_00c71678 + 0x18300),(float)local_d0);
    iVar8 = FUN_00456620(&local_b8);
    if ((iVar8 == 0) || (*(int *)(iVar8 + 0x3c) == 0)) {
      FUN_0041af60(local_c8,1000,0x7d,0xffffffff,0,0);
      local_8 = 0;
      if ((uint)local_bc < 2) {
        uVar4 = FUN_006eef60();
        local_ac = (code *)(uVar4 & 0xffffff01);
        if (local_bc == 1.4013e-45) {
          uVar4 = (uint)local_ac >> 8;
          local_ac = (code *)CONCAT31((int3)uVar4,*(char *)(*local_c4 + 0x148) == '\0');
        }
        cVar3 = (**(code **)(*in_ECX + 0x4c))();
        if ((cVar3 == '\0') && (in_ECX[10] != 1)) {
          FUN_006b5e20(0x32,&local_b8);
          FUN_00431310(in_stack_00000014);
          FUN_006ae0a0(&uStack_3c,0xffffffce,0);
        }
        uVar19 = FUN_006eef60();
        piVar5 = (int *)FUN_00428b20(1000,0x7d,&local_b8,&DAT_00c7b640,local_dc,0,uVar19);
        FUN_006a9320(in_ECX);
        *(char *)(piVar5 + 0x52) = (char)local_ac;
        (**(code **)(*piVar5 + 0xc))();
      }
      local_8 = 0xffffffff;
      FUN_004175b0();
    }
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34af0);
  if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
     (uVar4 = FUN_006eef60(), uVar4 % 3 == 0)) {
    pcVar14 = *(code **)(*in_ECX + 0x20);
    FUN_00431310(local_b0);
    (*pcVar14)(0,0x4000000,0,&uStack_3c,0x1e);
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c349a0);
  if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
    pcVar14 = *(code **)(*in_ECX + 0x20);
    FUN_00431310(local_b0);
    (*pcVar14)(0,0x8000000,0,&uStack_3c,0x1e);
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34650);
  if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
    pcVar14 = *(code **)(*in_ECX + 0x20);
    FUN_00431310(local_b0);
    (*pcVar14)(0,0x80000000,0,&uStack_3c,0x1e);
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34660);
  if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
    pcVar14 = *(code **)(*in_ECX + 0x20);
    FUN_00431310(local_b0);
    (*pcVar14)(0,0,1,&uStack_3c,0x1e);
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34ae0);
  in_stack_00000014 = local_b0;
  if ((((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
      ((in_ECX[0x5a] & 0x4000000U) == 0)) && (local_b0 != (int *)0x0)) {
    iVar8 = local_b0[10];
    if (iVar8 == 2) {
      local_c0 = (float)local_b0[0xd8];
      local_bc = (float)local_b0[0xd9];
      FUN_00a10030(&local_d0);
      fVar11 = (float)in_ECX[0xdf];
      fVar15 = (float)in_stack_00000014[0xdf] * (float)local_d0;
      fVar13 = (float)in_stack_00000014[0xdf] * (float)local_d0._4_4_;
      if (0.0 < fVar11) {
        fVar15 = fVar15 / fVar11;
        fVar13 = fVar13 / fVar11;
      }
      local_d0 = CONCAT44((float)in_stack_00000014[0x118] * fVar13,
                          (float)in_stack_00000014[0x118] * fVar15);
      FUN_004314b0(&local_d0,0);
    }
    else {
      if (iVar8 == 8) {
        piVar5 = (int *)(((float)local_b0[0x3b] + 90.0) * 0.017453292);
        local_d0 = CONCAT44(piVar5,(float)local_d0);
        FUN_0041d540();
        fVar11 = (float)local_d0._4_4_;
        local_ac = (code *)piVar5;
        FUN_0041d520();
        pcVar14 = local_ac;
      }
      else {
        if ((iVar8 != 1000) || (local_b0[0xb] != 0x71)) goto LAB_0067c928;
        local_bc = (float)local_b0[0xd9];
        local_c0 = (float)local_b0[0xd8];
        cVar3 = FUN_00a10600(&DAT_00c7b640);
        if (cVar3 == '\0') {
          local_c0 = (float)in_stack_00000014[0xd8];
          local_bc = (float)in_stack_00000014[0xd9];
        }
        else {
          local_c0 = (float)in_ECX[0xcf] - (float)in_stack_00000014[0xcf];
          local_bc = (float)in_ECX[0xd0] - (float)in_stack_00000014[0xd0];
        }
        puVar9 = (undefined4 *)FUN_00a10030(&local_f0);
        pcVar14 = (code *)*puVar9;
        fVar11 = (float)puVar9[1];
      }
      fVar13 = (float)in_ECX[0xdf];
      if (0.0 < fVar13) {
        pcVar14 = (code *)((float)pcVar14 / fVar13);
        fVar11 = fVar11 / fVar13;
      }
      local_c0 = (float)pcVar14 * 51.0;
      local_bc = fVar11 * 51.0;
      FUN_004314b0(&local_c0,0);
    }
  }
LAB_0067c928:
  cVar3 = FUN_006d4db0();
  if (((cVar3 == '\0') || (iVar8 = in_ECX[10], iVar8 == 0xf5)) ||
     ((iVar8 == 0x1c || (iVar8 == 0xd5)))) goto LAB_0067cba7;
  FUN_00417170(&DAT_00c349b0);
  cVar3 = FUN_004171b0();
  if (((cVar3 != '\0') && (cVar3 = FUN_006ac560(0), cVar3 != '\0')) && (in_ECX[10] != 1)) {
    (**(code **)(*in_ECX + 0x28))();
    uVar19 = FUN_006eef60();
    local_c0 = (float)in_ECX[0xcf];
    local_bc = (float)in_ECX[0xd0];
    uVar19 = FUN_00428b20(0xf5,0,&local_c0,&DAT_00c7b640,0,0,uVar19);
    local_d0 = CONCAT44(uVar19,(float)local_d0);
    uVar19 = FUN_00435ad0(0x3f800000,0x27,0x19,0x16);
    FUN_00456380(uVar19);
    if (in_ECX[0xf5] != 0) {
      FUN_004cf120(local_d0._4_4_);
    }
  }
  FUN_00417170(&DAT_00c347b0);
  cVar3 = FUN_004171b0();
  if ((cVar3 != '\0') && (cVar3 = FUN_006ac560(0), cVar3 != '\0')) {
    if ((in_stack_00000014 == (int *)0x0) ||
       ((iVar8 = FUN_006a89d0(), iVar8 == 0 || (*(int *)(iVar8 + 0x28) != 3)))) {
      local_ac = (code *)FUN_006a89d0();
      if ((local_ac != (code *)0x0) && (*(int *)((int)local_ac + 0x28) == 1)) goto LAB_0067ca94;
    }
    else {
      local_ac = *(code **)(iVar8 + 0x410);
      if (local_ac != (code *)0x0) {
LAB_0067ca94:
        local_bc = (float)in_stack_00000014[0xd0];
        local_c0 = (float)in_stack_00000014[0xcf];
        uVar19 = FUN_0043eb10();
        FUN_005c93b0(uVar19,&local_c0,0,0);
        (**(code **)(*in_ECX + 0x28))();
      }
    }
  }
  FUN_00417170(&DAT_00c347c0);
  cVar3 = FUN_004171b0();
  if ((cVar3 != '\0') && (cVar3 = FUN_006ac560(0), cVar3 != '\0')) {
    FUN_00705480(in_ECX,0);
  }
  FUN_00417170(&DAT_00c347a0);
  cVar3 = FUN_004171b0();
  if ((cVar3 != '\0') && (cVar3 = FUN_006ac560(0), cVar3 != '\0')) {
    uVar19 = FUN_006eef60();
    local_c0 = (float)in_ECX[0xcf];
    local_bc = (float)in_ECX[0xd0];
    uVar22 = 0;
    pTVar20 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar21 = 0;
    uVar19 = FUN_00428b20(1000,0x1d,&local_c0,&DAT_00c7b640,0,0,uVar19);
    piVar5 = (int *)__RTDynamicCast(uVar19,uVar21,pTVar18,pTVar20,uVar22);
    FUN_006a9320(in_ECX);
    (**(code **)(*piVar5 + 0xc))();
    in_stack_00000014 = local_b0;
  }
LAB_0067cba7:
  piVar5 = (int *)FUN_00417170(&DAT_00c34ab0);
  if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
     (cVar3 = FUN_006b5b90(0), cVar3 != '\0')) {
    if (((in_stack_00000014 == (int *)0x0) ||
        (local_ac = (code *)FUN_006a89d0(), local_ac == (code *)0x0)) ||
       (*(int *)((int)local_ac + 0x28) != 1)) {
      local_ac = (code *)FUN_00417870(0);
    }
    uVar19 = FUN_006eef60();
    local_c0 = (float)in_ECX[0xcf];
    local_bc = (float)in_ECX[0xd0];
    uVar22 = 0;
    pTVar20 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar21 = 0;
    uVar19 = FUN_00428b20(1000,0x13,&local_c0,&DAT_00c7b640,in_stack_00000014,0,uVar19);
    local_dc = (int *)__RTDynamicCast(uVar19,uVar21,pTVar18,pTVar20,uVar22);
    local_fc[0] = (float *)(local_dc + 0xef);
    if (*local_fc[0] != 0.0) {
      local_d0 = CONCAT44(local_fc[0],(float)local_d0);
      FUN_004cf210((int)&local_d0 + 4);
    }
    *local_fc[0] = (float)local_ac;
    if (local_ac != (code *)0x0) {
      FUN_004cdcf0(local_fc[0]);
    }
    (**(code **)(*local_dc + 0x40))(in_stack_00000018 * 3.0);
    iVar2 = DAT_00c34b1c;
    iVar1 = _DAT_00c34b18;
    iVar8 = DAT_00c34b14;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      local_dc[0x108] = _DAT_00c34b10;
      local_dc[0x109] = iVar8;
      local_dc[0x10a] = iVar1;
      local_dc[0x10b] = iVar2;
    }
    iVar8 = FUN_00694fb0(1000,0x13,0);
    FUN_006ac2a0(0x42c80000,DAT_00c3793c,DAT_00c37940,*(undefined4 *)(iVar8 + 0x48));
    local_dc[0xc] = 1;
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34a40);
  if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
    local_e8 = *local_e0;
    local_e4 = (int *)local_e0[1];
    if ((in_stack_00000014 != (int *)0x0) && (in_stack_00000014[10] == 7)) {
      local_e8 = (float)in_ECX[0xcf];
      local_e4 = (int *)in_ECX[0xd0];
    }
    uVar19 = FUN_006eef60();
    piVar5 = (int *)FUN_00428b20(1000,0x2c,&local_e8,&DAT_00c7b640,in_stack_00000014,0,uVar19);
    (**(code **)(*piVar5 + 0xc))();
    if ((in_stack_00000014 == (int *)0x0) ||
       (local_e0 = (float *)__RTDynamicCast(in_stack_00000014[0xef],0,
                                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_Player::
                                             RTTI_Type_Descriptor,0), local_e0 == (float *)0x0)) {
      local_e0 = (float *)FUN_00417870(0);
    }
    cVar3 = FUN_006ac560(0);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*in_ECX + 0x48))(), cVar3 != '\0')) {
      iVar8 = FUN_006eef60();
      local_ac = (code *)0xb5;
      local_d0 = CONCAT44((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 * 0.2 + 1.0,(float)local_d0);
      FUN_00956780();
      FUN_0092dc30(local_ac,0x3f000000,2,0,local_d0._4_4_,0);
      local_d8 = local_e8;
      local_d4 = local_e4;
      if (local_b0 != (int *)0x0) {
        local_d8 = local_e8 - (float)local_b0[0xd8];
        local_d4 = (int *)((float)local_e4 - (float)local_b0[0xd9]);
      }
      uVar4 = FUN_006eef60();
      if ((uVar4 & 1) == 0) {
        uVar4 = FUN_006eef60();
        pfVar7 = local_e0;
        local_b4 = (int *)((uVar4 & 1) + 1);
        if (local_b4 != (int *)0x0) {
          do {
            local_ac = (code *)FUN_007599d0(1,&local_d8,in_ECX);
            local_e0 = (float *)(pfVar7[0xcf] - local_e8);
            local_dc = (int *)(pfVar7[0xd0] - (float)local_e4);
            fVar11 = (float)local_e0 * (float)local_e0 + (float)local_dc * (float)local_dc;
            FUN_00435a50();
            if (0.0 < fVar11) {
              local_e0 = (float *)((float)local_e0 * (1.0 / fVar11));
              local_dc = (int *)((float)local_dc * (1.0 / fVar11));
            }
            iVar8 = FUN_006eef60();
            pfVar12 = (float *)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)])
                                 * 2.3283064e-10 * 48.0 - 24.0) * 0.017453292);
            local_d0._4_4_ = pfVar12;
            FUN_0041d540();
            local_fc[0] = pfVar12;
            FUN_0041d520();
            iVar8 = FUN_006eef60();
            fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 4.0 + 10.0;
            *(float *)((int)local_ac + 0x360) =
                 ((float)local_e0 * (float)local_fc[0] - (float)local_dc * (float)local_d0._4_4_) *
                 fVar11;
            *(float *)((int)local_ac + 0x364) =
                 ((float)local_e0 * (float)local_d0._4_4_ + (float)local_dc * (float)local_fc[0]) *
                 fVar11;
            uVar4 = FUN_006eef60();
            local_b4 = (int *)((int)local_b4 + -1);
            *(uint *)((int)local_ac + 0xd88) = uVar4 % 10 + 0x14;
          } while (local_b4 != (int *)0x0);
          local_b4 = (int *)0x0;
        }
      }
      else {
        uVar4 = FUN_006eef60();
        pfVar7 = local_e0;
        iVar8 = (uVar4 & 1) + 1;
        local_d0 = CONCAT44(iVar8,(float)local_d0);
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          local_bc = pfVar7[0xd0];
          local_c0 = pfVar7[0xcf];
          uVar19 = FUN_00813520(&local_f0,&local_c0,0,0,0,0);
          pfVar7[0x4dc] = (float)((int)pfVar7[0x4dc] + 1);
          FUN_00638e30(uVar19);
          in_ECX = local_11c;
        }
      }
    }
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c347e0);
  if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
     (((1 < *(int *)(DAT_00c71678 + 0x26614) && (in_ECX[10] == 1)) || (in_ECX[10] - 10U < 0x3de))))
  {
    in_ECX[0x5b] = in_ECX[0x5b] | 0x800000;
    in_ECX[0x5a] = in_ECX[0x5a];
  }
  ExceptionList = local_10;
  return;
}

