/* Static decompiler output; not original source. Address 0x00649290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00649290(undefined4 *param_1,uint *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 *in_ECX;
  char **extraout_ECX;
  char **extraout_ECX_00;
  char **ppcVar7;
  char **extraout_ECX_01;
  uint *puVar8;
  uint *extraout_ECX_02;
  uint *extraout_ECX_03;
  uint *extraout_ECX_04;
  uint *extraout_ECX_05;
  uint *extraout_ECX_06;
  uint *extraout_ECX_07;
  uint *extraout_ECX_08;
  uint *extraout_ECX_09;
  uint *extraout_ECX_10;
  uint uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  bool bVar12;
  float fVar13;
  char **ppcVar14;
  float fVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  undefined1 local_120 [16];
  undefined1 local_110 [32];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined1 *local_c4;
  undefined1 *local_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  char **local_b4;
  int *local_b0;
  undefined4 local_ac;
  char local_a5;
  int *local_a4;
  char **local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined1 *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00af723d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_bc = param_1;
  local_b8 = param_3;
  local_c0 = in_ECX;
  local_ac = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                             &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                             &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0,local_24)
  ;
  piVar2 = (int *)FUN_00417170(&DAT_00c348f0);
  if ((*piVar2 != 0 || piVar2[1] != 0) || (piVar2[2] != 0 || piVar2[3] != 0)) {
    local_a4 = (int *)0x0;
    do {
      iVar3 = FUN_006eef60();
      fVar13 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      ppcVar14 = (char **)(fVar13 + fVar13);
      local_b4 = ppcVar14;
      FUN_0041d520();
      ppcVar7 = local_b4;
      local_a0 = ppcVar14;
      FUN_0041d540();
      local_cc = (float)ppcVar7 * 10.0;
      local_c8 = (float)local_a0 * 10.0;
      uVar4 = FUN_006eef60();
      local_d4 = *(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x360);
      local_d0 = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x364);
      uVar19 = 0;
      pTVar18 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
      pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar16 = 0;
      uVar4 = FUN_00428b20(2,0x1d,&local_d4,&local_cc,*(undefined4 *)(in_ECX + 0x410),0,uVar4);
      local_a0 = (char **)__RTDynamicCast(uVar4,uVar16,pTVar17,pTVar18,uVar19);
      if (*(int *)(in_ECX + 0x2c) == 0x1d) {
        local_b4 = local_a0 + 0x12;
        pcVar5 = (char *)FUN_0040cf00();
        local_60 = 0x18;
        local_5c = 0x1f;
        builtin_strncpy(pcVar5,"gfx/tears_brokenbone.png",0x19);
        local_14 = 0;
        ppcVar7 = extraout_ECX;
        local_70 = pcVar5;
        if (0 < (int)local_a0[0x32]) {
          local_b0 = (int *)local_a0[0x31];
          piVar2 = local_b0 + 2;
          if (0xf < (uint)local_b0[7]) {
            piVar2 = (int *)local_b0[2];
          }
          cVar1 = FUN_0040cae0(piVar2,local_b0[6]);
          ppcVar7 = extraout_ECX_00;
          if (cVar1 == '\0') {
            piVar2 = local_b0;
            ppcVar7 = (char **)(local_b0 + 2);
            if ((char **)(local_b0 + 2) != &local_70) {
              FUN_0040ccd0(pcVar5,0x18);
              piVar2 = (int *)local_b4[0x1f];
              ppcVar7 = local_b4;
              pcVar5 = local_70;
            }
            *(undefined1 *)(piVar2 + 0xc) = 0;
          }
        }
        local_14 = 0xffffffff;
        if (0xf < local_5c) {
          uVar9 = local_5c + 1;
          pcVar10 = pcVar5;
          if (0xfff < uVar9) {
            pcVar10 = *(char **)(pcVar5 + -4);
            uVar9 = local_5c + 0x24;
            if ((char *)0x1f < pcVar5 + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar10,uVar9);
          ppcVar7 = extraout_ECX_01;
        }
        FUN_0040c000(ppcVar7);
      }
      (**(code **)((int)*local_a0 + 0x40))(*(float *)(*(int *)(in_ECX + 0x410) + 0x157c) * 0.25);
      uVar4 = FUN_00592200(local_110);
      uVar16 = FUN_00592200(local_120);
      FUN_00417170(uVar16);
      FUN_00417170(uVar4);
      ppcVar7 = local_a0;
      FUN_00676150(local_f0,uStack_ec,uStack_e8,uStack_e4);
      (**(code **)((int)*ppcVar7 + 0x3c))(in_ECX + 0xf0,0xffffffff,0xff,0,1);
      local_b4 = *(char ***)(in_ECX + 0x3bc);
      if (ppcVar7[0xef] != (char *)0x0) {
        local_b0 = (int *)(ppcVar7 + 0xef);
        FUN_004cf210(&local_b0);
      }
      ppcVar7[0xef] = (char *)local_b4;
      if (local_b4 != (char **)0x0) {
        FUN_004cdcf0(ppcVar7 + 0xef);
      }
      (**(code **)((int)*ppcVar7 + 0xc))();
      local_a4 = (int *)((int)local_a4 + 1);
      param_3 = local_b8;
    } while ((int)local_a4 < 2);
  }
  piVar2 = (int *)FUN_00417170(&DAT_00c34900);
  if ((*piVar2 == 0 && piVar2[1] == 0) && (piVar2[2] == 0 && piVar2[3] == 0)) {
    local_a0 = (char **)(in_ECX + 0x33c);
  }
  else {
    local_a0 = (char **)(in_ECX + 0x33c);
    local_b4 = (char **)FUN_00707e10(local_a0,*local_bc,local_bc[1],local_bc[2],local_bc[3],
                                     *(undefined4 *)(in_ECX + 0x410));
    if (param_3 != (int *)0x0) {
      local_a4 = (int *)(local_b4 + 0xf1);
      if (*local_a4 != 0) {
        local_b0 = local_a4;
        FUN_004cf210(&local_b0);
      }
      *local_a4 = (int)param_3;
      FUN_004cdcf0(local_a4);
      local_a0 = (char **)(in_ECX + 0x33c);
    }
    (**(code **)((int)*local_b4 + 0xc))();
  }
  piVar2 = (int *)FUN_00417170(&DAT_00c34970);
  if ((*piVar2 != 0 || piVar2[1] != 0) || (piVar2[2] != 0 || piVar2[3] != 0)) {
    piVar2 = (int *)(in_ECX + 0x33c);
    local_a0 = (char **)piVar2;
    cVar1 = FUN_00813360(piVar2,0xc1200000);
    if (cVar1 != '\0') {
      local_b0 = (int *)(*(float *)(*(int *)(in_ECX + 0x410) + 0x157c) * 0.25);
      FUN_00812f50(&local_d4,piVar2,0,0,0);
      uVar4 = FUN_006eef60();
      piVar2 = (int *)FUN_00428b20(1000,0xb4,&local_d4,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x410)
                                   ,0,uVar4);
      fVar13 = *(float *)(in_ECX + 0xe4) * DAT_00c3793c;
      piVar2[0x3a] = (int)(*(float *)(in_ECX + 0xe8) * DAT_00c37940);
      piVar2[0x39] = (int)fVar13;
      (**(code **)(*piVar2 + 0x40))(local_b0);
      iVar3 = 0x3c;
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        iVar3 = 0x1e;
      }
      piVar2[0x117] = iVar3;
      piVar2[0x118] = iVar3;
      (**(code **)(*piVar2 + 0xc))();
      local_a4 = (int *)0x440;
      FUN_00956780();
      FUN_0092dc30(local_a4,0x3f800000,2,0,0x3f800000,0);
      local_a0 = (char **)(in_ECX + 0x33c);
    }
  }
  puVar11 = in_ECX + 0x33c;
  local_70 = (char *)0x3f19999a;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  puVar8 = (uint *)*param_2;
  if (((uint)puVar8 & 1) != 0) {
    FUN_00700060(puVar11,0x41a00000,0,0,0,0,in_ECX + 0xf0,in_ECX,0x3f19999a,1,4,0,0);
    puVar8 = (uint *)*param_2;
  }
  if (((uint)puVar8 & 0x20000) != 0) {
    uVar4 = FUN_006eef60();
    uVar19 = 0;
    pTVar18 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar4 = FUN_00428b20(1000,0x5d,puVar11,&DAT_00c7b640,in_ECX,0,uVar4);
    piVar2 = (int *)__RTDynamicCast(uVar4,uVar16,pTVar17,pTVar18,uVar19);
    fVar13 = *(float *)(in_ECX + 0xe4);
    piVar2[0x117] = 0x2d;
    piVar2[0x11e] = (int)(fVar13 * 32.0);
    piVar2[0x118] = 0x2d;
    (**(code **)(*piVar2 + 0xc))();
    puVar8 = (uint *)*param_2;
  }
  local_f0 = 0x3f4ccccd;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  if (((uint)puVar8 & 0x1e000) != 0) {
    FUN_00812f50(&local_cc,puVar11,0x41700000,0x41700000,0x41700000);
    local_50 = 0x3f800000;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    uVar9 = *param_2;
    local_30 = 0;
    local_28 = (undefined1 *)0x0;
    if ((uVar9 & 0x2000) == 0) {
      if ((uVar9 & 0x4000) == 0) {
        if ((uVar9 & 0x8000) == 0) {
          if ((uVar9 & 0x10000) != 0) {
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            local_28 = (undefined1 *)0x400ccccd;
            local_30 = CONCAT44(local_70,local_70);
          }
        }
        else {
          local_50 = 0x3f800000;
          uStack_4c = 0;
          uStack_48 = 0;
          local_28 = &DAT_bf800000;
          local_30 = CONCAT44(&DAT_bf800000,local_f0);
        }
      }
      else {
        local_28 = (undefined1 *)0x0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        local_30 = 0x400ccccd400ccccd;
      }
    }
    else {
      local_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f800000;
      local_28 = (undefined1 *)0x0;
      local_30 = 0;
    }
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_3c = 0;
    local_40 = 0;
    uStack_44 = 0x3f800000;
    uVar4 = FUN_006eef60();
    uVar19 = 0;
    pTVar18 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar4 = FUN_00428b20(1000,0x35,&local_cc,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x3c8),0,uVar4);
    piVar2 = (int *)__RTDynamicCast(uVar4,uVar16,pTVar17,pTVar18,uVar19);
    fVar15 = DAT_00c37940 * 0.4;
    fVar13 = *(float *)(in_ECX + 0xe8);
    piVar2[0x39] = (int)(DAT_00c3793c * 0.4 * *(float *)(in_ECX + 0xe4));
    piVar2[0x3a] = (int)(fVar15 * fVar13);
    (**(code **)(*piVar2 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
    (**(code **)(*piVar2 + 0xc))();
    puVar8 = (uint *)*param_2;
  }
  piVar2 = local_b8;
  if (((uint)puVar8 & 8) == 0) goto LAB_00649d22;
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (local_b8[10] != 1)) {
    puVar8 = (uint *)local_b8[10];
    if (((undefined1 *)0x3dd < (undefined1 *)((int)puVar8 + -10)) ||
       (((puVar8 == (uint *)0x21 || (puVar8 == (uint *)&DAT_00000011)) || (puVar8 == (uint *)0x124))
       )) goto LAB_00649d22;
    if (puVar8 == (uint *)0x375) {
      bVar12 = local_b8[0xb] == 10;
    }
    else {
      if ((puVar8 == (uint *)0x3c0) || (puVar8 == (uint *)0x3c5)) goto LAB_00649d22;
      bVar12 = puVar8 == (uint *)0xf5;
    }
    if (bVar12) goto LAB_00649d22;
  }
  else {
    puVar8 = (uint *)0x1;
  }
  if (((*(char *)((int)local_b8 + 0x173) == '\0') && (puVar8 != (uint *)0x1)) &&
     ((cVar1 = FUN_00431640(local_b8), puVar8 = extraout_ECX_02, cVar1 == '\0' &&
      ((((float)piVar2[5] < (float)piVar2[0xe0] && (*(char *)((int)piVar2 + 0x173) == '\0')) &&
       (cVar1 = FUN_006a8f80(), puVar8 = extraout_ECX_03, cVar1 != '\0')))))) {
    local_a4 = (int *)0x253;
    FUN_00956780();
    FUN_0092dc30(local_a4,0x3f800000,2,0,0x3f800000,0);
    piVar2 = local_b8;
    local_a4 = (int *)0x0;
    FUN_00705480(local_b8,&local_a4);
    puVar8 = (uint *)0x0;
    if (local_a4 != (int *)0x0) {
      uVar4 = FUN_006b62b0();
      FUN_00431570(uVar4);
      puVar8 = extraout_ECX_04;
    }
  }
LAB_00649d22:
  uVar9 = *param_2;
  if ((uVar9 & 0x10) != 0) {
    FUN_005b39d0((int)&local_b8 + 2,0x23,1,0xffffffff,0);
    uVar9 = *param_2;
    puVar8 = param_2;
  }
  if ((((uVar9 & 0x20) != 0) && (cVar1 = FUN_006ac560(0), puVar8 = extraout_ECX_05, cVar1 != '\0'))
     && ((cVar1 = (**(code **)(*piVar2 + 0x4c))(), cVar1 == '\0' ||
         (puVar8 = extraout_ECX_06, (float)piVar2[0xe0] <= (float)piVar2[5])))) {
    local_a5 = '\0';
    FUN_00707840(piVar2);
    uVar9 = 0;
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    puVar8 = extraout_ECX_07;
    if (*(int *)(iVar3 + 0x1264) != 0) {
      do {
        cVar1 = FUN_007078f0(*(undefined4 *)(*(int *)(iVar3 + 0x125c) + uVar9 * 4));
        puVar8 = extraout_ECX_08;
        if (cVar1 != '\0') {
          FUN_007079c0(*(undefined4 *)(*(int *)(iVar3 + 0x125c) + uVar9 * 4),extraout_ECX_08);
          local_a5 = '\x01';
          puVar8 = extraout_ECX_09;
        }
        in_ECX = local_c0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(iVar3 + 0x1264));
      if (local_a5 != '\0') {
        local_ac = 0xed;
        FUN_00956780();
        FUN_0092dc30(local_ac,0x3f800000,2,0,0x3f800000,0);
        puVar8 = extraout_ECX_10;
      }
    }
  }
  uVar9 = *param_2;
  if ((char)uVar9 < '\0') {
    local_ac = 0x23f;
    FUN_00956780();
    FUN_0092dc30(local_ac,0x3f4ccccd,2,0,0x40200000,0);
    FUN_00703670(8);
    uVar4 = FUN_006eef60();
    local_a0 = (char **)(in_ECX + 0x33c);
    piVar2 = (int *)FUN_00428b20(1000,0x7f,local_a0,&DAT_00c7b640,in_ECX,1,uVar4);
    iVar3 = *(int *)(in_ECX + 0x340);
    piVar2[0xcd] = *(int *)(in_ECX + 0x33c);
    piVar2[0xce] = iVar3;
    piVar2[0x115] = 0x40600000;
    piVar2[0x116] = 0x423a7ae1;
    (**(code **)(*piVar2 + 0x40))(0x41f00000);
    (**(code **)(*piVar2 + 0xc))();
    uVar9 = *param_2;
    puVar8 = param_2;
  }
  if ((uVar9 & 0x100) != 0) {
    piVar2 = (int *)FUN_007c8dc0(0x3c);
    piVar2[0xcf] = (int)*local_a0;
    piVar2[0xd0] = (int)local_a0[1];
    *(undefined1 *)(piVar2 + 0x139) = 1;
    piVar2[0x147] = 0x3f000000;
    piVar2[0x138] = 0x3f000000;
    FUN_0097fc10();
    piVar2[0x12f] = (int)((float)piVar2[0x12f] * 0.1);
    (**(code **)(*piVar2 + 0xc))();
    uVar9 = *param_2;
    puVar8 = param_2;
  }
  ppcVar7 = local_a0;
  if ((uVar9 & 0x400) != 0) {
    local_9c = 0x3f800000;
    uStack_98 = 0x3f800000;
    uStack_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    local_7c = 0;
    local_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    local_78 = 0;
    local_74 = 0;
    FUN_00703be0(local_a0,0x41700000,in_ECX,0x3ecccccd,0,&local_9c);
    uVar9 = *param_2;
    puVar8 = param_2;
  }
  if ((uVar9 & 0x800) != 0) {
    FUN_00704360(ppcVar7,0x42200000,*(undefined4 *)(in_ECX + 0x410),1,1);
    uVar9 = *param_2;
    puVar8 = param_2;
  }
  if ((uVar9 & 0x1000) != 0) {
    if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
      local_c4 = (undefined1 *)0x0;
      local_c0 = &DAT_bf800000;
      if (0.0 <= *(float *)(in_ECX + 0x364)) {
        local_c0 = (undefined1 *)0x3f800000;
      }
    }
    else {
      local_c0 = (undefined1 *)0x0;
      if (0.0 <= *(float *)(in_ECX + 0x360)) {
        local_c4 = (undefined1 *)0x3f800000;
      }
      else {
        local_c4 = &DAT_bf800000;
      }
    }
    iVar3 = FUN_009f5f40(&local_c4,puVar8,0);
    local_f0 = *(undefined4 *)(iVar3 + 0x428);
    uStack_ec = *(undefined4 *)(iVar3 + 0x42c);
    uStack_e8 = *(undefined4 *)(iVar3 + 0x430);
    uStack_e4 = *(undefined4 *)(iVar3 + 0x434);
    puVar6 = (undefined4 *)FUN_00435c20(&DAT_00c34b40);
    uVar4 = puVar6[1];
    uVar16 = puVar6[2];
    uVar19 = puVar6[3];
    *(undefined4 *)(iVar3 + 0x428) = *puVar6;
    *(undefined4 *)(iVar3 + 0x42c) = uVar4;
    *(undefined4 *)(iVar3 + 0x430) = uVar16;
    *(undefined4 *)(iVar3 + 0x434) = uVar19;
    *(float *)(iVar3 + 0x4e0) = *(float *)(iVar3 + 0x4e0) * 1.5;
    FUN_0097fc10();
  }
  piVar2 = (int *)FUN_00417170(&DAT_00c34970);
  ppcVar7 = local_a0;
  if (((*piVar2 != 0 || piVar2[1] != 0) || (piVar2[2] != 0 || piVar2[3] != 0)) &&
     (cVar1 = FUN_00813360(local_a0,0xc1200000), cVar1 != '\0')) {
    local_c0 = (undefined1 *)(*(float *)(*(int *)(in_ECX + 0x410) + 0x157c) * 0.25);
    FUN_00812f50(&local_60,ppcVar7,0,0,0);
    uVar4 = FUN_006eef60();
    piVar2 = (int *)FUN_00428b20(1000,0xb4,&local_60,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x410),0
                                 ,uVar4);
    fVar13 = DAT_00c3793c * 0.4;
    piVar2[0x3a] = (int)(DAT_00c37940 * 0.4);
    piVar2[0x39] = (int)fVar13;
    (**(code **)(*piVar2 + 0x40))(local_c0);
    iVar3 = 0x3c;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      iVar3 = 0x1e;
    }
    piVar2[0x117] = iVar3;
    piVar2[0x118] = iVar3;
    (**(code **)(*piVar2 + 0xc))();
    local_ac = 0x440;
    FUN_00956780();
    FUN_0092dc30(local_ac,0x3f800000,2,0,0x3f800000,0);
  }
  ExceptionList = local_1c;
  return;
}

