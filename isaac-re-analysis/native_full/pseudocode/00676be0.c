/* Static decompiler output; not original source. Address 0x00676be0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00676be0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint *puVar6;
  uint *puVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar8;
  undefined4 extraout_ECX_00;
  uint uVar9;
  float fVar10;
  int *piVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [32];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [4];
  int local_9c;
  float local_98;
  float local_94;
  uint *local_90;
  float local_8c;
  float local_88;
  uint local_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  float local_74;
  int local_70;
  float local_6c;
  int *local_68;
  float local_64;
  int *local_60;
  char local_59;
  char *local_58 [2];
  undefined1 local_50 [8];
  undefined4 local_48;
  uint local_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  float fStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined8 local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af79ad;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_70 = param_1;
  local_9c = in_ECX;
  if ((*(char *)(in_ECX + 0x173) == '\0') ||
     (((piVar2 = (int *)FUN_00417170(&DAT_00c345e0,local_14), *piVar2 == 0 && piVar2[1] == 0 &&
       (piVar2[2] == 0 && piVar2[3] == 0)) ||
      (local_59 = '\x01', 0.0 < *(float *)(in_ECX + 0x414) || *(float *)(in_ECX + 0x414) == 0.0))))
  {
    local_59 = '\0';
  }
  local_6c = 1.0;
  iVar3 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0x3c8),0,
                          &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
  if (((iVar3 != 0) && (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) &&
     (cVar1 = FUN_0090b100(*(undefined4 *)(iVar3 + 0x1618)), cVar1 == '\0')) {
    if ((DAT_00c71678 == 0) || (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
      local_6c = (float)*(int *)(DAT_00c7169c + 0x2a3e8) * 0.09 + 0.1;
    }
    else {
      local_6c = 1.0;
    }
  }
  fVar10 = 1.0;
  puVar6 = (uint *)(in_ECX + 0x428);
  local_90 = puVar6;
  piVar2 = (int *)FUN_00417170(&DAT_00c34850);
  if ((((*piVar2 != 0 || piVar2[1] != 0) || (piVar2[2] != 0 || piVar2[3] != 0)) &&
      (fVar10 < *(float *)(in_ECX + 0x388))) &&
     ((*(float *)(in_ECX + 0x410) <= -5.0 && *(float *)(in_ECX + 0x410) != -5.0 ||
      (local_59 != '\0')))) {
    local_68 = (int *)0x0;
    local_74 = 0.01;
    do {
      local_8c = *(float *)(in_ECX + 0x364);
      local_88 = -*(float *)(in_ECX + 0x360);
      if (local_68 == (int *)0x1) {
        local_8c = -local_8c;
        local_88 = *(float *)(in_ECX + 0x360);
      }
      uVar4 = FUN_006eef60();
      local_98 = *(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x360);
      fVar10 = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x364);
      uVar15 = 0;
      pTVar14 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
      pTVar13 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar12 = 0;
      local_94 = fVar10;
      uVar4 = FUN_00428b20(2,0,&local_98,&local_8c,*(undefined4 *)(in_ECX + 0x3c8),0,uVar4);
      piVar2 = (int *)__RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
      local_60 = piVar2;
      if (local_59 == '\0') {
        fVar10 = *(float *)(in_ECX + 0x410) / 1.5;
        piVar2[0x104] = (int)fVar10;
        local_64 = fVar10;
        FUN_00676020();
        iVar3 = DAT_00c71678;
        piVar2[0xd4] = (int)fVar10;
        if ((*(int *)(*(int *)(iVar3 + 0x18300) + 8) == 0x10) &&
           (piVar2[0xd4] = -0x3e700000, -5.1 < local_64)) {
          piVar2[0x104] = -0x3f5ccccd;
        }
        piVar2[0x105] = *(int *)(in_ECX + 0x414);
        fVar10 = *(float *)(in_ECX + 0x388) * 0.5;
      }
      else {
        piVar2[0x104] = -0x3f5ccccd;
        FUN_00676020();
        iVar3 = DAT_00c71678;
        piVar2[0xd4] = (int)fVar10;
        if (*(int *)(*(int *)(iVar3 + 0x18300) + 8) == 0x10) {
          piVar2[0xd4] = -0x3e700000;
        }
        piVar2[0x105] = *(int *)(in_ECX + 0x414);
        piVar2[0x106] = 0x40000000;
        fVar10 = *(float *)(in_ECX + 0x388) * 0.25;
      }
      (**(code **)(*piVar2 + 0x40))(fVar10);
      local_64 = *(float *)(in_ECX + 0x420) * 0.5;
      pfVar5 = &local_64;
      if (local_64 <= 0.01) {
        pfVar5 = &local_74;
      }
      fVar10 = *pfVar5;
      piVar2[0x109] = (int)fVar10;
      piVar2[0x108] = (int)fVar10;
      FUN_00677780();
      local_64 = (float)FUN_00592200(local_110);
      uVar4 = FUN_00592200(local_50);
      uVar12 = FUN_00592200(local_c0);
      uVar15 = FUN_00592200(local_d0);
      FUN_00417170(uVar15);
      FUN_00417170(uVar12);
      FUN_00417170(uVar4);
      FUN_00417170(local_64);
      if (local_59 != '\0') {
        puVar6 = (uint *)FUN_00592200(local_b0);
        local_84 = local_84 & *puVar6;
        uStack_80 = uStack_80 & puVar6[1];
        uStack_7c = uStack_7c & puVar6[2];
        uStack_78 = uStack_78 & puVar6[3];
      }
      piVar2 = local_60;
      in_ECX = local_9c;
      local_40 = *(int *)(local_9c + 0xf0);
      iStack_3c = *(int *)(local_9c + 0xf4);
      iStack_38 = *(int *)(local_9c + 0xf8);
      local_18 = *(int *)(local_9c + 0x118);
      local_30 = *(int *)(local_9c + 0x100);
      iStack_2c = *(int *)(local_9c + 0x104);
      iStack_28 = *(int *)(local_9c + 0x108);
      iStack_24 = *(int *)(local_9c + 0x10c);
      fStack_34 = *(float *)(local_9c + 0xfc) * local_6c;
      local_20 = *(undefined8 *)(local_9c + 0x110);
      (**(code **)(*local_60 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      FUN_00676150(local_84,uStack_80,uStack_7c,uStack_78);
      local_64 = *(float *)(in_ECX + 0x3bc);
      if (piVar2[0xef] != 0) {
        local_60 = piVar2 + 0xef;
        FUN_004cf210(&local_60);
      }
      piVar2[0xef] = (int)local_64;
      if (local_64 != 0.0) {
        FUN_004cdcf0(piVar2 + 0xef);
      }
      (**(code **)(*piVar2 + 0xc))();
      local_68 = (int *)((int)local_68 + 1);
    } while ((int)local_68 < 2);
    puVar6 = (uint *)(in_ECX + 0x428);
  }
  fVar10 = -5.0;
  piVar2 = (int *)FUN_00417170(&DAT_00c348f0);
  if (((*piVar2 != 0 || piVar2[1] != 0) || (piVar2[2] != 0 || piVar2[3] != 0)) &&
     (*(float *)(in_ECX + 0x410) <= fVar10 && fVar10 != *(float *)(in_ECX + 0x410))) {
    local_64 = 0.0;
    do {
      iVar3 = FUN_006eef60();
      fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      piVar2 = (int *)(fVar10 + fVar10);
      local_60 = piVar2;
      FUN_0041d520();
      fVar10 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      local_68 = piVar2;
      FUN_00435a50();
      piVar2 = local_60;
      local_74 = fVar10;
      FUN_0041d540();
      local_98 = (float)piVar2 * local_74;
      iVar3 = *(int *)(in_ECX + 0x2c);
      local_94 = (float)local_68 * local_74;
      if (iVar3 == 0x32) {
        iVar3 = 0x1d;
      }
      uVar4 = FUN_006eef60();
      local_8c = *(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x360);
      local_88 = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x364);
      uVar15 = 0;
      pTVar14 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
      pTVar13 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar4 = FUN_00428b20(2,iVar3,&local_8c,&local_98,*(undefined4 *)(in_ECX + 0x3c8),0,uVar4);
      piVar2 = (int *)__RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
      local_68 = piVar2;
      if (iVar3 == 0x1d) {
        local_58[0] = (char *)FUN_0040cf00();
        local_48 = 0x18;
        local_44 = 0x1f;
        builtin_strncpy(local_58[0],"gfx/tears_brokenbone.png",0x19);
        local_8 = 0;
        FUN_0040bf30(0,local_58);
        local_8 = 0xffffffff;
        uVar4 = extraout_ECX;
        if (0xf < local_44) {
          uVar9 = local_44 + 1;
          pcVar8 = local_58[0];
          if (0xfff < uVar9) {
            pcVar8 = *(char **)(local_58[0] + -4);
            uVar9 = local_44 + 0x24;
            if ((char *)0x1f < local_58[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar8,uVar9);
          uVar4 = extraout_ECX_00;
        }
        FUN_0040c000(uVar4);
      }
      piVar11 = *(int **)(in_ECX + 0x410);
      piVar2[0x104] = (int)piVar11;
      local_60 = piVar11;
      FUN_00676020();
      iVar3 = DAT_00c71678;
      piVar2[0xd4] = (int)piVar11;
      if ((*(int *)(*(int *)(iVar3 + 0x18300) + 8) == 0x10) &&
         (piVar2[0xd4] = -0x3e700000, -5.1 < (float)local_60)) {
        piVar2[0x104] = -0x3f5ccccd;
      }
      piVar2[0x105] = *(int *)(in_ECX + 0x414);
      (**(code **)(*piVar2 + 0x40))(*(float *)(in_ECX + 0x388) * 0.5);
      uVar4 = FUN_00592200(local_b0);
      uVar12 = FUN_00592200(local_100);
      uVar15 = FUN_00592200(local_f0);
      FUN_00417170(uVar15);
      FUN_00417170(uVar12);
      FUN_00417170(uVar4);
      if (local_59 != '\0') {
        puVar6 = (uint *)FUN_00592200(local_c0);
        local_84 = local_84 & *puVar6;
        uStack_80 = uStack_80 & puVar6[1];
        uStack_7c = uStack_7c & puVar6[2];
        uStack_78 = uStack_78 & puVar6[3];
      }
      piVar2 = local_68;
      in_ECX = local_9c;
      local_40 = *(int *)(local_9c + 0xf0);
      iStack_3c = *(int *)(local_9c + 0xf4);
      iStack_38 = *(int *)(local_9c + 0xf8);
      local_18 = *(int *)(local_9c + 0x118);
      local_30 = *(int *)(local_9c + 0x100);
      iStack_2c = *(int *)(local_9c + 0x104);
      iStack_28 = *(int *)(local_9c + 0x108);
      iStack_24 = *(int *)(local_9c + 0x10c);
      fStack_34 = *(float *)(local_9c + 0xfc) * local_6c;
      local_20 = *(undefined8 *)(local_9c + 0x110);
      (**(code **)(*local_68 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      FUN_00676150(local_84,uStack_80,uStack_7c,uStack_78);
      local_74 = *(float *)(in_ECX + 0x3bc);
      if (piVar2[0xef] != 0) {
        local_60 = piVar2 + 0xef;
        FUN_004cf210(&local_60);
      }
      piVar2[0xef] = (int)local_74;
      if (local_74 != 0.0) {
        FUN_004cdcf0(piVar2 + 0xef);
      }
      (**(code **)(*piVar2 + 0xc))();
      local_64 = (float)((int)local_64 + 1);
    } while ((int)local_64 < 2);
    puVar6 = (uint *)(in_ECX + 0x428);
  }
  piVar2 = (int *)FUN_00417170(&DAT_00c34900);
  if (((*piVar2 != 0 || piVar2[1] != 0) || (piVar2[2] != 0 || piVar2[3] != 0)) &&
     (*(float *)(in_ECX + 0x410) <= -5.0 && *(float *)(in_ECX + 0x410) != -5.0)) {
    piVar2 = (int *)FUN_00707e10(in_ECX + 0x33c,*puVar6,puVar6[1],puVar6[2],puVar6[3],
                                 *(undefined4 *)(in_ECX + 0x3c8));
    if (local_70 != 0) {
      if (piVar2[0xf1] != 0) {
        local_60 = piVar2 + 0xf1;
        FUN_004cf210(&local_60);
      }
      piVar2[0xf1] = local_70;
      FUN_004cdcf0(piVar2 + 0xf1);
    }
    local_40 = piVar2[0x3c];
    iStack_3c = piVar2[0x3d];
    iStack_38 = piVar2[0x3e];
    local_30 = piVar2[0x40];
    iStack_2c = piVar2[0x41];
    iStack_28 = piVar2[0x42];
    iStack_24 = piVar2[0x43];
    fStack_34 = (float)piVar2[0x3f] * local_6c;
    local_20 = *(undefined8 *)(piVar2 + 0x44);
    local_18 = piVar2[0x46];
    (**(code **)(*piVar2 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
    (**(code **)(*piVar2 + 0xc))();
    puVar6 = (uint *)(in_ECX + 0x428);
  }
  piVar2 = (int *)FUN_00417170(&DAT_00c34970);
  if ((*piVar2 != 0 || piVar2[1] != 0) || (piVar2[2] != 0 || piVar2[3] != 0)) {
    puVar7 = (uint *)FUN_00592200(local_b0);
    *puVar6 = *puVar6 & *puVar7;
    puVar6[1] = puVar6[1] & puVar7[1];
    puVar6[2] = puVar6[2] & puVar7[2];
    puVar6[3] = puVar6[3] & puVar7[3];
    cVar1 = FUN_00813360(in_ECX + 0x33c,0xc1200000);
    if (cVar1 != '\0') {
      local_60 = (int *)(*(float *)(in_ECX + 0x388) * 0.5);
      FUN_00812f50(local_a0,in_ECX + 0x33c,0,0,0);
      uVar4 = FUN_006eef60();
      piVar2 = (int *)FUN_00428b20(1000,0xb4,local_a0,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x3c8),
                                   0,uVar4);
      fVar10 = *(float *)(in_ECX + 0x420) * DAT_00c3793c;
      piVar2[0x3a] = (int)(*(float *)(in_ECX + 0x420) * DAT_00c37940);
      piVar2[0x39] = (int)fVar10;
      (**(code **)(*piVar2 + 0x40))(local_60);
      iVar3 = 0x3c;
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        iVar3 = 0x1e;
      }
      piVar2[0x117] = iVar3;
      piVar2[0x118] = iVar3;
      (**(code **)(*piVar2 + 0xc))();
      local_70 = 0x440;
      FUN_00956780();
      FUN_0092dc30(local_70,0x3f000000,2,0,0x3f800000,0);
    }
  }
  ExceptionList = local_10;
  return;
}

