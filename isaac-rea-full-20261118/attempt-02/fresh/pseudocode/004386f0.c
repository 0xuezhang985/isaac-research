/* Static decompiler output; not original source. Address 0x004386f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_004386f0(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  float *pfVar8;
  float in_ECX;
  float10 fVar9;
  float fVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  int *local_cc;
  int local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  uint local_a4;
  int *local_a0;
  int *local_9c;
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  float local_84;
  uint local_80;
  float local_7c;
  int *local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_c4 = in_ECX;
  piVar3 = (int *)FUN_004362a0();
  iVar6 = *(int *)((int)in_ECX + 0x30);
  local_b0 = piVar3;
  if (iVar6 == 0x10004) {
    FUN_00613c20(&param_1);
    return (int *)0x0;
  }
  if (iVar6 == 0x1000d) {
    local_84 = (float)param_2;
    local_74 = (float)param_2;
    local_9c = param_1;
    local_78 = param_1;
    fVar10 = (float)param_2 * (float)param_2 + (float)param_1 * (float)param_1;
    FUN_00435a50();
    if (0.0 < fVar10) {
      local_9c = (int *)((1.0 / fVar10) * (float)local_9c);
      local_84 = local_84 * (1.0 / fVar10);
      local_78 = local_9c;
      local_74 = local_84;
    }
    uVar16 = 0;
    uVar4 = FUN_0067f170(0);
    piVar3 = (int *)FUN_00638c10(uVar4,uVar16);
    iVar6 = *piVar3;
    piVar3[0xd3] = (int)((float)local_9c * 7.0);
    piVar3[0xd4] = (int)(local_84 * 5.0 - 18.0);
LAB_00438842:
    (**(code **)(iVar6 + 0xc))();
    *(undefined4 *)((int)in_ECX + 0xd50) = 0x1e;
    if (ABS((float)local_9c) <= ABS(local_84)) {
      FUN_00614500((0.0 <= local_84) * '\x02' + '\x01');
      return (int *)0x0;
    }
    uVar4 = 2;
    if ((float)local_9c < 0.0) {
      uVar4 = 0;
    }
    FUN_00614500(uVar4);
    return (int *)0x0;
  }
  if (iVar6 == 0x10011) {
    local_84 = (float)param_2;
    local_74 = (float)param_2;
    local_9c = param_1;
    local_78 = param_1;
    fVar10 = (float)param_2 * (float)param_2 + (float)param_1 * (float)param_1;
    FUN_00435a50();
    if (0.0 < fVar10) {
      local_9c = (int *)((1.0 / fVar10) * (float)local_9c);
      local_84 = local_84 * (1.0 / fVar10);
      local_78 = local_9c;
      local_74 = local_84;
    }
    uVar16 = 0;
    uVar4 = FUN_0067f170(0);
    piVar3 = (int *)FUN_00638c10(uVar4,uVar16);
    (**(code **)(*piVar3 + 0x40))(*(float *)((int)local_b0 + 4) * *(float *)((int)in_ECX + 0xf34));
    piVar3[0xd3] = (int)((float)local_9c * 7.0);
    piVar3[0xd4] = (int)(local_84 * 5.0 - 18.0);
    iVar6 = *piVar3;
    goto LAB_00438842;
  }
  if (iVar6 == 0x1000f) {
    if (4 < *(int *)(*(int *)((int)in_ECX + 0x410) + 0x136c)) {
      return (int *)0x0;
    }
    FUN_007599d0(1,(int)in_ECX + 0x33c,0);
    return (int *)0x0;
  }
  if (iVar6 == 0x22c) {
    FUN_00a10030(&local_78);
    uVar16 = 1;
    uVar4 = FUN_0067f170(1);
    piVar3 = (int *)FUN_00638c10(uVar4,uVar16);
    piVar3[0x134] = 0x43340000;
    fVar10 = local_74 * 5.0 - 18.0;
    piVar3[0xd3] = (int)((float)local_78 * 7.0);
    piVar3[0xd4] = (int)fVar10;
    pcVar1 = *(code **)(*piVar3 + 0x40);
    FUN_0060dc40();
    (*pcVar1)(fVar10 * 3.5);
    FUN_006341a0(piVar3);
    FUN_0064bb70(piVar3);
    (**(code **)(*piVar3 + 0xc))();
    fVar9 = (float10)copysignf(0x40a00000,piVar3[0xd6]);
    piVar3[0xd6] = (int)(float)fVar9;
    *(undefined4 *)((int)local_c4 + 0xd50) = 0x1e;
    uVar4 = FUN_0067f260();
    FUN_00614500(uVar4);
    return (int *)0x0;
  }
  if (iVar6 == 0x121) {
    FUN_0067f170();
    uVar4 = FUN_006eef60();
    uVar17 = 0;
    pTVar15 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    local_b8 = (float)local_78 * 5.0 + (float)param_1;
    pTVar14 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar16 = 0;
    local_b4 = local_74 * 5.0 + (float)param_2;
    uVar4 = FUN_00428b20(1000,0x34,(int)in_ECX + 0x33c,&local_b8,in_ECX,0,uVar4);
    piVar3 = (int *)__RTDynamicCast(uVar4,uVar16,pTVar14,pTVar15,uVar17);
    (**(code **)(*piVar3 + 0x40))(*(float *)((int)in_ECX + 0xf34) * 10.0);
    piVar3[0x11e] = 0x3f000000;
    piVar3[0x117] = 0x96;
    piVar3[0x118] = 0x96;
    (**(code **)(*piVar3 + 0xc))();
    return (int *)0x0;
  }
  local_a8 = (int *)0x0;
  if (iVar6 == 0x280) {
    uVar5 = FUN_006eef60();
    if (uVar5 % 7 == 0) {
      FUN_0067f170();
      uVar4 = FUN_006eef60();
      uVar17 = 0;
      pTVar15 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      local_b8 = (float)local_78 * 5.0 + (float)param_1;
      pTVar14 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar16 = 0;
      local_b4 = local_74 * 5.0 + (float)param_2;
      uVar4 = FUN_00428b20(1000,10,(int)in_ECX + 0x33c,&local_b8,in_ECX,0,uVar4);
      piVar3 = (int *)__RTDynamicCast(uVar4,uVar16,pTVar14,pTVar15,uVar17);
      (**(code **)(*piVar3 + 0x40))(*(float *)((int)in_ECX + 0xf34) * 10.0);
      piVar3[0x11e] = 0x3f000000;
      piVar3[0x117] = 0x5a;
      piVar3[0x118] = 0x5a;
      (**(code **)(*piVar3 + 0xc))();
      return (int *)0x0;
    }
  }
  else if (iVar6 == 0x242) {
    *(int *)((int)in_ECX + 0xd7c) = *(int *)((int)in_ECX + 0xd7c) + 1;
    if ((*(byte *)((int)in_ECX + 0xd7c) & 1) == 0) {
      uVar4 = FUN_006eef60();
      piVar3 = (int *)FUN_00428b20(1000,0x2e,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar4);
      piVar3[0x117] = 0x5a;
      piVar3[0x118] = 0x5a;
      (**(code **)(*piVar3 + 0x40))(*(float *)((int)in_ECX + 0xf34) * 7.0);
      (**(code **)(*piVar3 + 0xc))();
      local_40 = 1.0;
      fStack_3c = 1.0;
      fStack_38 = 1.0;
      uStack_34 = 0x3f800000;
      local_20 = 0.0;
      local_30 = 0x40c248e9;
      uStack_2c = 0x40b92474;
      uStack_28 = 0;
      uStack_24 = 0x3f800000;
      local_1c = 0.0;
      local_18 = 0.0;
      FUN_004073d0(&local_40);
      piVar3 = local_b0;
    }
  }
  else if (iVar6 == 0x27f) {
    uVar5 = FUN_006eef60();
    if (uVar5 % 10 != 0) {
      return (int *)0x0;
    }
    piVar3 = (int *)((int)in_ECX + 0xdc0);
    if (*(int *)((int)in_ECX + 0xdc0) != 0) {
      return (int *)0x0;
    }
    iVar6 = FUN_007599d0(1,(int)in_ECX + 0x33c,0);
    if (iVar6 == 0) {
      return (int *)0x0;
    }
    if (*piVar3 != 0) {
      local_a0 = piVar3;
      FUN_004cf210(&local_a0);
    }
    *piVar3 = iVar6;
    FUN_004cdcf0(piVar3);
    return (int *)0x0;
  }
  local_ac = (int *)0x3f4ccccd;
  cVar2 = FUN_007706e0(0xf7,0);
  if (cVar2 == '\0') {
    local_84 = 1.0;
  }
  else {
    local_84 = 2.0;
  }
  cVar2 = FUN_007706e0(0xf7,0);
  if (cVar2 != '\0') {
    local_ac = (int *)0x3f800000;
  }
  local_c8 = 0;
  FUN_00407170();
  iVar6 = FUN_004360f0();
  local_a0 = (int *)((float)(iVar6 + -1) * *(float *)((int)piVar3 + 8) + *(float *)((int)piVar3 + 4)
                    );
  iVar6 = FUN_006eef60();
  fVar10 = *(float *)((int)in_ECX + 0xf30);
  pfVar8 = (float *)((int)piVar3 + 0x60);
  if (*(float *)((int)piVar3 + 0xa8) <=
      (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10) {
    pfVar8 = (float *)((int)piVar3 + 0x18);
  }
  local_bc = fVar10 * *pfVar8 * *(float *)((int)in_ECX + 0xf34) * (float)local_a0;
  FUN_00435a50();
  fVar10 = fVar10 * pfVar8[1] * (float)local_ac;
  local_c0 = fVar10;
  puVar7 = (uint *)FUN_00435c20(pfVar8 + 0xe);
  local_a4 = *puVar7;
  uStack_94 = puVar7[1];
  uStack_90 = puVar7[2];
  uStack_8c = puVar7[3];
  local_98 = local_a4;
  local_80 = uStack_94;
  local_7c = (float)uStack_90;
  local_70 = (float)uStack_8c;
  FUN_004071f0(pfVar8 + 3);
  local_a0 = (int *)pfVar8[2];
  param_1 = (int *)((float)param_1 * *(float *)((int)local_b0 + 0xc));
  param_2 = (int *)((float)param_2 * *(float *)((int)local_b0 + 0xc));
  uVar5 = *(uint *)((int)in_ECX + 0x30);
  local_b0 = param_1;
  local_ac = param_2;
  local_9c = local_a0;
  if (uVar5 < 0x9f) {
    if (uVar5 == 0x9e) {
      piVar3 = (int *)((float)param_2 * (float)param_2 + (float)param_1 * (float)param_1);
      local_78 = param_1;
      FUN_00435a50();
      local_b0 = (int *)((float)local_b0 / (float)piVar3);
      local_70 = 0.0;
      local_b4 = *(float *)(DAT_00c71678 + 0x18300);
      local_80 = 0;
      local_ac = (int *)((float)local_ac / (float)piVar3);
      local_7c = 0.0;
      local_cc = piVar3;
      if (*(int *)((int)local_b4 + 0x1264) != 0) {
        do {
          iVar6 = *(int *)(*(int *)((int)local_b4 + 0x125c) + local_80 * 4);
          fVar10 = *(float *)(iVar6 + 0x340) - *(float *)((int)in_ECX + 0x340);
          fVar13 = *(float *)(iVar6 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
          fVar10 = fVar10 * fVar10 + fVar13 * fVar13;
          FUN_00435a50();
          local_74 = fVar10;
          cVar2 = FUN_006ac560(0);
          if (((cVar2 != '\0') && ((*(uint *)(iVar6 + 0x168) & 0x20000000) == 0)) &&
             (*(char *)(iVar6 + 0x173) == '\0')) {
            local_a0 = (int *)(*(float *)(iVar6 + 0x33c) - *(float *)((int)in_ECX + 0x33c));
            local_c4 = *(float *)(iVar6 + 0x340) - *(float *)((int)in_ECX + 0x340);
            fVar13 = (float)local_a0 * (float)local_a0 + local_c4 * local_c4;
            FUN_00435a50();
            fVar10 = local_c4;
            piVar3 = local_a0;
            if (0.0 < fVar13) {
              fVar10 = local_c4 * (1.0 / fVar13);
              piVar3 = (int *)((float)local_a0 * (1.0 / fVar13));
            }
            fVar10 = (float)local_b0 * (float)piVar3 + (float)local_ac * fVar10;
            if (0.8 <= fVar10) {
              fVar13 = 800.0 - local_74;
              if (fVar13 <= 0.0) {
                fVar13 = 0.0;
              }
              fVar12 = 400.0 - *(float *)(iVar6 + 0x380);
              if (fVar12 <= 0.0) {
                fVar12 = 0.0;
              }
              fVar12 = fVar10 * 2000.0 + 0.0 + fVar13 + fVar12;
              if (local_7c < fVar12) {
                local_7c = fVar12;
                local_70 = (float)iVar6;
              }
            }
          }
          fVar10 = local_70;
          local_80 = local_80 + 1;
        } while (local_80 < *(uint *)((int)local_b4 + 0x1264));
        if (local_70 != 0.0) {
          fVar13 = *(float *)((int)in_ECX + 0x340) - *(float *)((int)local_70 + 0x340);
          fVar12 = *(float *)((int)in_ECX + 0x33c) - *(float *)((int)local_70 + 0x33c);
          fVar13 = fVar13 * fVar13 + fVar12 * fVar12;
          FUN_00435a50();
          local_74 = (fVar13 * *(float *)((int)fVar10 + 0x364) * 0.05 +
                     *(float *)((int)fVar10 + 0x340)) - *(float *)((int)in_ECX + 0x340);
          local_78 = (int *)((fVar13 * *(float *)((int)fVar10 + 0x360) * 0.05 +
                             *(float *)((int)fVar10 + 0x33c)) - *(float *)((int)in_ECX + 0x33c));
          pfVar8 = (float *)FUN_00a10100(&local_b8,local_cc);
          param_1 = (int *)*pfVar8;
          param_2 = (int *)pfVar8[1];
        }
      }
      goto switchD_00438fa0_caseD_27;
    }
    switch(uVar5) {
    case 0x26:
      iVar6 = FUN_006eef60();
      piVar11 = (int *)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
      local_a0 = piVar11;
      FUN_0041d540();
      piVar3 = local_a0;
      local_ac = piVar11;
      FUN_0041d520();
      fVar10 = (float)piVar3 * (float)param_1;
      param_1 = (int *)((float)local_ac * (float)param_1 - (float)piVar3 * (float)param_2);
      param_2 = (int *)((float)local_ac * (float)param_2 + fVar10);
      break;
    case 0x28:
      iVar6 = FUN_006eef60();
      local_a8 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10 + 1.0 + 0.0);
      break;
    case 0x2a:
      local_c8 = 0x3f19999a;
      iVar6 = FUN_006eef60();
      local_a8 = (int *)(0.0 - ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                                2.3283064e-10 + 5.0));
      break;
    case 0x2f:
      if (((*(int *)(*(int *)((int)in_ECX + 0x410) + 0x1600) == 0x2f) &&
          (iVar6 = *(int *)(*(int *)((int)in_ECX + 0x410) + 0x13dc), iVar6 != 0)) &&
         ((*(int *)(iVar6 + 0x30) == 6 &&
          ((iVar6 = *(int *)(iVar6 + 0x44), iVar6 != 0 &&
           (0xf < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(iVar6 + 0x328))))))) {
        local_ac = *(int **)(iVar6 + 0x340);
        local_a0 = *(int **)(iVar6 + 0x33c);
        pfVar8 = (float *)FUN_0067f070(&local_78);
        iVar6 = FUN_006eef60();
        local_c4 = *(float *)((int)in_ECX + 0x33c);
        piVar3 = *(int **)((int)in_ECX + 0x340);
        fVar10 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
        local_c8 = 0x3f99999a;
        local_74 = fVar10 * pfVar8[1] * 120.0 + (float)local_ac;
        local_b4 = fVar10 * *pfVar8 * 120.0 + (float)local_a0;
        param_2 = (int *)((local_74 - (float)piVar3) / 20.0);
        param_1 = (int *)((local_b4 - local_c4) / 20.0);
        fVar10 = (float)param_2 * (float)param_2 + (float)param_1 * (float)param_1;
        local_cc = param_2;
        local_b0 = param_2;
        local_ac = piVar3;
        local_a8 = param_1;
        local_a0 = param_1;
        if (225.0 < fVar10) {
          FUN_00435a50();
          local_a8 = local_a0;
          local_b0 = local_cc;
          if (0.0 < fVar10) {
            local_b0 = (int *)((15.0 / fVar10) * (float)local_cc);
            local_a8 = (int *)((15.0 / fVar10) * (float)local_a0);
          }
        }
        local_98 = local_a4 | DAT_00c34bc0;
        local_bc = local_bc * 4.0 + 8.0;
        uStack_94 = local_80 | DAT_00c34bc4;
        uStack_90 = (uint)local_7c | DAT_00c34bc8;
        uStack_8c = (uint)local_70 | DAT_00c34bcc;
        local_c0 = local_c0 * 1.5;
        fVar10 = ((float)local_ac - local_74) * ((float)local_ac - local_74) +
                 (local_c4 - local_b4) * (local_c4 - local_b4);
        param_1 = local_a8;
        param_2 = local_b0;
        FUN_00435a50();
        fVar13 = (float)local_b0 * (float)local_b0 + (float)local_a8 * (float)local_a8;
        local_70 = fVar10;
        FUN_00435a50();
        local_70 = local_70 / fVar13;
        fVar10 = 0.9;
        FUN_004e4690();
        fVar10 = (fVar10 - 1.0) * -9.491221;
        if (fVar10 <= 0.01) {
          fVar10 = 0.01;
        }
        local_a8 = (int *)((18.0 - (local_70 - fVar10) * 13.0) / fVar10);
      }
      break;
    case 0x38:
      local_a8 = (int *)0x3f19999a;
      break;
    case 0x4d:
switchD_00438fa0_caseD_4d:
      iVar6 = FUN_0040b220(1);
      local_74 = *(float *)(iVar6 + 0x48) * 0.5;
      iVar6 = FUN_0040b220(1);
      local_b4 = *(float *)(iVar6 + 0x4c) * 0.5;
      iVar6 = FUN_0040b220(1);
      local_18 = *(float *)(iVar6 + 0x50) * 0.5;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_34 = 0x3f800000;
      local_40 = local_74 * 1.25;
      fStack_3c = local_b4 * 1.25;
      fStack_38 = local_18 * 1.25;
      local_20 = local_74 * 0.25;
      local_1c = local_b4 * 0.25;
      local_18 = local_18 * 0.25;
      FUN_004071f0(&local_40);
      break;
    case 0x66:
      iVar6 = FUN_0040b220(1);
      local_74 = *(float *)(iVar6 + 0x48) * 0.5;
      iVar6 = FUN_0040b220(1);
      local_b4 = *(float *)(iVar6 + 0x4c) * 0.5;
      iVar6 = FUN_0040b220(1);
      local_18 = *(float *)(iVar6 + 0x50) * 0.5;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_34 = 0x3f800000;
      local_40 = local_74 * 1.25;
      fStack_3c = local_b4 * 1.25;
      fStack_38 = local_18 * 1.25;
      local_20 = local_74 * 0.25;
      local_1c = local_b4 * 0.25;
      local_18 = local_18 * 0.25;
      FUN_004071f0(&local_40);
      iVar6 = FUN_006eef60();
      if ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 < 0.15)
      {
        switch(*(undefined4 *)((int)in_ECX + 0xd7c)) {
        case 1:
          local_98 = local_a4 | DAT_00c34bd0;
          uStack_94 = local_80 | DAT_00c34bd4;
          uStack_90 = (uint)local_7c | DAT_00c34bd8;
          uStack_8c = (uint)local_70 | DAT_00c34bdc;
          break;
        case 2:
          local_98 = local_a4 | DAT_00c34be0;
          uStack_94 = local_80 | DAT_00c34be4;
          uStack_90 = (uint)local_7c | DAT_00c34be8;
          uStack_8c = (uint)local_70 | DAT_00c34bec;
          break;
        case 3:
          local_98 = local_a4 | DAT_00c34bf0;
          uStack_94 = local_80 | DAT_00c34bf4;
          uStack_90 = (uint)local_7c | DAT_00c34bf8;
          uStack_8c = (uint)local_70 | DAT_00c34bfc;
          break;
        case 4:
          local_98 = local_a4 | DAT_00c34c00;
          uStack_94 = local_80 | DAT_00c34c04;
          uStack_90 = (uint)local_7c | DAT_00c34c08;
          uStack_8c = (uint)local_70 | DAT_00c34c0c;
          break;
        case 5:
          local_b4 = (float)FUN_007e90f0();
          FUN_007e90f0();
          pfVar8 = (float *)FUN_0067f0d0();
          fVar9 = (float10)FUN_007e9080();
          in_ECX = local_c4;
          fVar10 = (float)((float10)2.0 + fVar9 * (float10)2.0);
          local_74 = fVar10 * pfVar8[1];
          local_78 = (int *)(fVar10 * *pfVar8);
          piVar3 = (int *)FUN_00428b20(4,3,(int)local_c4 + 0x33c,&local_78,0,0,local_b4);
          (**(code **)(*piVar3 + 0xc))();
        }
      }
      break;
    case 0x7b:
      local_e0 = *(undefined4 *)((int)in_ECX + 0x3ec);
      local_d4 = 9;
      local_dc = 0x1500000002;
      FUN_00633990(&local_e0,&local_a0,&local_98);
      local_98 = local_98 | DAT_00c34bb0;
      uStack_94 = uStack_94 | DAT_00c34bb4;
      uStack_90 = uStack_90 | DAT_00c34bb8;
      uStack_8c = uStack_8c | DAT_00c34bbc;
      fVar9 = (float10)FUN_007e9080();
      local_74 = (float)fVar9;
      local_bc = (local_74 * 0.4 + 0.8) * local_bc;
      fVar9 = (float10)FUN_007e9080();
      local_c8 = 0;
      local_cc = (int *)(float)(fVar9 * (float10)0.4 - (float10)0.2);
      iVar6 = FUN_0040b220(1);
      local_74 = *(float *)(iVar6 + 0x48) * 0.5;
      iVar6 = FUN_0040b220(1);
      local_b4 = *(float *)(iVar6 + 0x4c) * 0.5;
      iVar6 = FUN_0040b220(1);
      local_18 = *(float *)(iVar6 + 0x50) * 0.5;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_34 = 0x3f800000;
      local_40 = local_74 * 1.25;
      fStack_3c = local_b4 * 1.25;
      fStack_38 = local_18 * 1.25;
      local_20 = local_74 * 0.25;
      local_1c = local_b4 * 0.25;
      local_18 = local_18 * 0.25;
      FUN_004071f0(&local_40);
      fVar9 = (float10)FUN_007e9080();
      local_9c = local_a0;
      local_74 = (float)(fVar9 * (float10)0.6 + (float10)0.7);
      param_2 = (int *)(local_74 * (float)param_2);
      param_1 = (int *)(local_74 * (float)param_1);
      local_a8 = local_cc;
    }
    goto switchD_00438fa0_caseD_27;
  }
  if (0x204 < uVar5) {
    if (uVar5 == 0x246) {
      iVar6 = FUN_00930a70(0x246);
      local_74 = (float)iVar6 * 0.75;
      iVar6 = FUN_00930ae0(0x47);
      fVar10 = (float)iVar6 * 0.3 + local_74 + local_84;
      local_84 = fVar10;
      FUN_00435a50();
      local_c0 = fVar10 * 0.23 + local_84 * 0.01 + 0.55;
      goto switchD_00438fa0_caseD_27;
    }
    if (uVar5 == 0x263) {
      local_bc = (float)*(int *)((int)in_ECX + 0xd84) * 0.5 * local_bc;
      local_c0 = ((float)*(int *)((int)in_ECX + 0xd84) * 0.1 + 1.0) * fVar10;
      goto switchD_00438fa0_caseD_27;
    }
    if (uVar5 != 0x1000e) goto switchD_00438fa0_caseD_27;
LAB_00439c27:
    pfVar8 = (float *)FUN_0067f070(&local_78);
    iVar6 = FUN_006eef60();
    fVar10 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    fVar13 = fVar10 * pfVar8[1];
    fVar10 = fVar10 * *pfVar8;
    param_2 = (int *)(fVar13 + fVar13 + (float)param_2);
    param_1 = (int *)(fVar10 + fVar10 + (float)param_1);
    iVar6 = FUN_006eef60();
    local_c8 = 0x3f000000;
    fVar10 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             0.5 + 0.25;
    param_2 = (int *)(fVar10 * (float)param_2);
    param_1 = (int *)(fVar10 * (float)param_1);
    uVar5 = FUN_006eef60();
    iVar6 = FUN_006eef60();
    local_c0 = ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
                0.05 + ((float)(uVar5 & 1) + 0.0) * 0.4 + 0.9) * local_c0;
    iVar6 = FUN_006eef60();
    local_a8 = (int *)(0.0 - ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 * 15.0 + 5.0));
    goto switchD_00438fa0_caseD_27;
  }
  if (uVar5 == 0x204) {
    *(int *)((int)in_ECX + 0xd7c) = *(int *)((int)in_ECX + 0xd7c) + 1;
    goto switchD_00438fa0_caseD_27;
  }
  switch(uVar5) {
  case 0x12a:
    goto switchD_00438fa0_caseD_4d;
  default:
    goto switchD_00438fa0_caseD_27;
  case 0x144:
    break;
  case 0x145:
    local_9c = (int *)0x1;
    goto LAB_00439c27;
  case 0x196:
    local_e0 = *(undefined4 *)((int)in_ECX + 0x3dc);
    local_dc = 0x700000002;
    local_d4 = 7;
    fVar9 = (float10)FUN_007e9080();
    local_74 = (float)fVar9;
    local_bc = (local_74 * 2.0 - 1.0) + local_bc;
    goto switchD_00438fa0_caseD_27;
  }
  uVar5 = FUN_006eef60();
  switch(uVar5 % 9) {
  case 1:
    local_98 = local_a4 | DAT_00c34c00;
    uStack_94 = local_80 | DAT_00c34c04;
    uStack_90 = (uint)local_7c | DAT_00c34c08;
    uStack_8c = (uint)local_70 | DAT_00c34c0c;
    local_9c = (int *)0x5;
    break;
  case 2:
    local_98 = local_a4 | DAT_00c34c10;
    uStack_94 = local_80 | DAT_00c34c14;
    uStack_90 = (uint)local_7c | DAT_00c34c18;
    uStack_8c = (uint)local_70 | DAT_00c34c1c;
    local_6c = 0x3f800000;
    uStack_68 = 0;
    uStack_64 = 0x3f800000;
    uStack_60 = 0x3f800000;
    local_4c = 0x3e48c8ca;
    local_48 = 0;
    local_44 = 0;
    break;
  case 3:
    local_98 = local_a4 | DAT_00c34bf0;
    uStack_94 = local_80 | DAT_00c34bf4;
    uStack_90 = (uint)local_7c | DAT_00c34bf8;
    uStack_8c = (uint)local_70 | DAT_00c34bfc;
    local_6c = 0x3f000000;
    uStack_68 = 0x3f000000;
    uStack_64 = 0x3f000000;
    uStack_60 = 0x3f800000;
    break;
  case 4:
    local_98 = local_a4 | DAT_00c34c20;
    uStack_94 = local_80 | DAT_00c34c24;
    uStack_90 = (uint)local_7c | DAT_00c34c28;
    uStack_8c = (uint)local_70 | DAT_00c34c2c;
    local_6c = 0x3f800000;
    uStack_68 = 0x3f800000;
    uStack_64 = 0x3ee8f5c3;
    uStack_60 = 0x3f800000;
    local_4c = 0x3e2d0e56;
    local_48 = 0x3e147ae1;
    local_44 = 0;
    break;
  case 5:
    local_6c = 0x3fa00000;
    uStack_68 = 0x3d4ccccd;
    uStack_64 = 0x3e19999a;
    uStack_8c = DAT_00c34bec;
    local_98 = DAT_00c34be0;
    uStack_94 = DAT_00c34be4;
    uStack_90 = DAT_00c34be8;
    goto LAB_00439f99;
  case 6:
    local_6c = 0x3ecccccd;
    uStack_68 = 0x3f7851ec;
    uStack_64 = 0x3f000000;
    uStack_8c = DAT_00c34bdc;
    local_98 = DAT_00c34bd0;
    uStack_94 = DAT_00c34bd4;
    uStack_90 = DAT_00c34bd8;
LAB_00439f99:
    uStack_90 = (uint)local_7c | uStack_90;
    uStack_94 = local_80 | uStack_94;
    local_98 = local_a4 | local_98;
    uStack_8c = (uint)local_70 | uStack_8c;
    uStack_60 = 0x3f800000;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    break;
  case 7:
    local_98 = local_a4 | DAT_00c34c30;
    uStack_94 = local_80 | DAT_00c34c34;
    uStack_90 = (uint)local_7c | DAT_00c34c38;
    uStack_8c = (uint)local_70 | DAT_00c34c3c;
    local_6c = 0x40000000;
    uStack_68 = 0x40000000;
    uStack_64 = 0x40000000;
    uStack_60 = 0x3f800000;
    local_4c = 0x3e48c8ca;
    local_48 = 0x3e48c8ca;
    local_44 = 0x3e48c8ca;
    break;
  case 8:
    local_98 = local_a4 | DAT_00c34c40;
    uStack_94 = local_80 | DAT_00c34c44;
    uStack_90 = (uint)local_7c | DAT_00c34c48;
    uStack_8c = (uint)local_70 | DAT_00c34c4c;
    local_5c = 0x3e99999a;
    uStack_58 = 0x3ecccccd;
    uStack_54 = 0x3f800000;
    uStack_50 = 0x3fc00000;
  }
switchD_00438fa0_caseD_27:
  local_70 = DAT_00c7b640;
  local_7c = DAT_00c7b644;
  if (*(int *)((int)in_ECX + 0x30) == 0x15b) {
    pfVar8 = (float *)FUN_00a10030(&local_b8);
    fVar10 = 1.5707964;
    FUN_0041d540();
    fVar13 = 1.5707964;
    local_74 = fVar10;
    FUN_0041d520();
    local_70 = (*pfVar8 * local_74 - pfVar8[1] * fVar13) * 5.0;
    local_7c = (pfVar8[1] * local_74 + *pfVar8 * fVar13) * 5.0;
    uVar4 = FUN_006eef60();
    local_78 = (int *)(local_70 + *(float *)((int)in_ECX + 0x33c));
    local_74 = local_7c + *(float *)((int)in_ECX + 0x340);
    piVar3 = (int *)FUN_00428b20(2,local_9c,&local_78,&param_1,in_ECX,0,uVar4);
    iVar6 = FUN_006eef60();
    piVar3[0x105] =
         (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + (float)local_a8);
    piVar3[0x106] = local_c8;
    (**(code **)(*piVar3 + 0x40))(local_bc * local_84);
    FUN_00676150(local_98,uStack_94,uStack_90,uStack_8c);
    FUN_00676120(local_c0);
    FUN_006a92a0(in_ECX);
    (**(code **)(*piVar3 + 0x3c))(&local_6c,0xffffffff,0xff,0,1);
    uVar5 = FUN_006eef60();
    local_70 = -local_70;
    local_7c = -local_7c;
    piVar3[0x114] = uVar5 & 1;
    cVar2 = FUN_00771550(0x7f,0);
    if (cVar2 != '\0') {
      FUN_00634000(piVar3);
    }
  }
  uVar4 = FUN_006eef60();
  local_78 = (int *)(local_70 + *(float *)((int)in_ECX + 0x33c));
  local_74 = local_7c + *(float *)((int)in_ECX + 0x340);
  piVar3 = (int *)FUN_00428b20(2,local_9c,&local_78,&param_1,in_ECX,0,uVar4);
  iVar6 = FUN_006eef60();
  piVar3[0x105] =
       (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             0.2 + (float)local_a8);
  piVar3[0x106] = local_c8;
  (**(code **)(*piVar3 + 0x40))(local_bc * local_84);
  FUN_00676150(local_98,uStack_94,uStack_90,uStack_8c);
  FUN_00676120(local_c0);
  FUN_006a92a0(in_ECX);
  (**(code **)(*piVar3 + 0x3c))(&local_6c,0xffffffff,0xff,0,1);
  uVar5 = FUN_006eef60();
  piVar3[0x114] = uVar5 & 1;
  cVar2 = FUN_00771550(0x7f,0);
  if (cVar2 != '\0') {
    FUN_00634000(piVar3);
  }
  return piVar3;
}

