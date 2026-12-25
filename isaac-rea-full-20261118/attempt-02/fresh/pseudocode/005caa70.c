/* Static decompiler output; not original source. Address 0x005caa70 */

void FUN_005caa70(float *param_1,char param_2)

{
  code *pcVar1;
  int *piVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  float *pfVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  float fVar13;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 local_68 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int *local_40;
  uint *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  float *local_28;
  float *local_24;
  float *local_20;
  float *local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5ec5;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar10 = 0;
  local_34 = *(undefined4 **)(DAT_00c71678 + 0x18300);
  local_30 = in_ECX;
  if (*(int *)((int)local_34 + 0x1264) != 0) {
    do {
      iVar12 = *(int *)(*(int *)((int)local_34 + 0x125c) + uVar10 * 4);
      if (((*(uint *)(iVar12 + 0x16c) & 0x10000000) != 0) && (*(int *)(iVar12 + 0x264) == local_30))
      {
        *(undefined4 *)(iVar12 + 0x168) = *(undefined4 *)(iVar12 + 0x168);
        *(uint *)(iVar12 + 0x16c) = *(uint *)(iVar12 + 0x16c) | 0x20000000;
        local_ac = 0;
        local_a8 = 0;
        local_a4 = 0;
        local_98 = DAT_00c7b644;
        local_90 = DAT_00c7b644;
        local_a0 = 0;
        local_9c = DAT_00c7b640;
        local_94 = DAT_00c7b640;
        local_8c = 0;
        local_88 = 0;
        (**(code **)(**(int **)(*(int *)((int)local_34 + 0x125c) + uVar10 * 4) + 0x24))
                  (&local_ac,uVar5);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)((int)local_34 + 0x1264));
  }
  if (*param_1 == 0.0) {
    ExceptionList = local_10;
    return;
  }
  puVar11 = (undefined4 *)0x0;
  local_3c = (uint *)(*(int *)(local_30 + 6000) + 0x1fe0);
  local_38 = (undefined4 *)0x0;
  local_2c = 0;
  local_84 = 0;
  local_80 = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  local_7c = (undefined4 *)0x0;
  local_24 = (float *)0x0;
  local_20 = (float *)0x0;
  local_1c = (float *)0x0;
  local_8 = 1;
  local_28 = (float *)(local_30 + 0x33c);
  local_58 = *local_28;
  fStack_54 = *(float *)(local_30 + 0x340);
  fStack_50 = *param_1;
  fStack_4c = param_1[1];
  fStack_48 = param_1[2];
  fStack_44 = param_1[3];
  FUN_005cc140(0,&local_58);
  switch(*param_1) {
  case 2.66247e-44:
    local_78 = *param_1;
    fStack_74 = param_1[1];
    fStack_70 = param_1[2];
    fStack_6c = param_1[3];
    iVar12 = FUN_006eef60();
    fVar13 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar13 = fVar13 + fVar13;
    local_14 = fVar13;
    FUN_0041d540();
    local_18 = fVar13 * 40.0;
    FUN_0041d520();
    local_14 = local_14 * 40.0;
    local_58 = local_18 + *local_28;
    fStack_54 = local_14 + local_28[1];
    fStack_50 = local_78;
    fStack_4c = fStack_74;
    fStack_48 = fStack_70;
    fStack_44 = fStack_6c;
    if (local_20 == local_1c) {
      FUN_005cc140(local_20,&local_58);
    }
    else {
      *local_20 = local_58;
      local_20[1] = fStack_54;
      local_20[2] = local_78;
      local_20[3] = fStack_74;
      *(ulonglong *)(local_20 + 4) = CONCAT44(fStack_6c,fStack_70);
      local_20 = local_20 + 6;
    }
    fVar13 = local_28[1];
    *local_24 = *local_28 - local_18;
    local_24[1] = fVar13 - local_14;
    break;
  default:
switchD_005cac1b_caseD_14:
    break;
  case 9.66896e-44:
    if (param_1[1] != 1.4013e-45) goto switchD_005cac1b_caseD_14;
    local_78 = *param_1;
    fStack_74 = param_1[1];
    fStack_70 = param_1[2];
    fStack_6c = param_1[3];
    iVar12 = FUN_006eef60();
    fVar13 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar13 = fVar13 + fVar13;
    local_14 = fVar13;
    FUN_0041d540();
    local_18 = fVar13 * 40.0;
    FUN_0041d520();
    local_14 = local_14 * 40.0;
    local_58 = local_18 + *local_28;
    fStack_54 = local_14 + local_28[1];
    fStack_50 = local_78;
    fStack_4c = fStack_74;
    fStack_48 = fStack_70;
    fStack_44 = fStack_6c;
    if (local_20 == local_1c) {
      FUN_005cc140(local_20,&local_58);
    }
    else {
      *local_20 = local_58;
      local_20[1] = fStack_54;
      local_20[2] = local_78;
      local_20[3] = fStack_74;
      *(ulonglong *)(local_20 + 4) = CONCAT44(fStack_6c,fStack_70);
      local_20 = local_20 + 6;
    }
    fVar13 = local_28[1];
    *local_24 = *local_28 - local_18;
    local_24[1] = fVar13 - local_14;
    break;
  case 1.14906e-43:
    local_78 = *param_1;
    fStack_74 = param_1[1];
    fStack_70 = param_1[2];
    fStack_6c = param_1[3];
    iVar12 = FUN_006eef60();
    fVar13 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar13 = fVar13 + fVar13;
    local_14 = fVar13;
    FUN_0041d540();
    local_18 = fVar13 * 40.0;
    FUN_0041d520();
    local_14 = local_14 * 40.0;
    local_58 = local_18 + *local_28;
    local_78 = 1.16308e-43;
    fStack_70 = 50.0;
    fStack_54 = local_14 + local_28[1];
    fStack_50 = 1.16308e-43;
    fStack_4c = fStack_74;
    fStack_48 = 50.0;
    fStack_44 = fStack_6c;
    if (local_20 == local_1c) {
      FUN_005cc140(local_20,&local_58);
    }
    else {
      *local_20 = local_58;
      local_20[1] = fStack_54;
      local_20[2] = 1.16308e-43;
      local_20[3] = fStack_74;
      *(ulonglong *)(local_20 + 4) = CONCAT44(fStack_6c,0x42480000);
      local_20 = local_20 + 6;
    }
    fVar13 = local_28[1];
    *local_24 = *local_28 - local_18;
    local_24[1] = fVar13 - local_14;
    break;
  case 3.32108e-43:
    local_78 = *param_1;
    fStack_74 = param_1[1];
    fStack_70 = param_1[2];
    fStack_6c = param_1[3];
    iVar12 = FUN_006eef60();
    fVar13 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar13 = fVar13 + fVar13;
    local_14 = fVar13;
    FUN_0041d540();
    local_18 = fVar13 * 40.0;
    FUN_0041d520();
    local_14 = local_14 * 40.0;
    local_58 = local_18 + *local_28;
    fStack_54 = local_14 + local_28[1];
    fStack_50 = local_78;
    fStack_4c = fStack_74;
    fStack_48 = fStack_70;
    fStack_44 = fStack_6c;
    if (local_20 == local_1c) {
      FUN_005cc140(local_20,&local_58);
    }
    else {
      *local_20 = local_58;
      local_20[1] = fStack_54;
      local_20[2] = local_78;
      local_20[3] = fStack_74;
      *(ulonglong *)(local_20 + 4) = CONCAT44(fStack_6c,fStack_70);
      local_20 = local_20 + 6;
    }
    fVar13 = local_28[1];
    *local_24 = *local_28 - local_18;
    local_24[1] = fVar13 - local_14;
  }
  local_18 = 0.0;
  iVar12 = (int)local_20 - (int)local_24 >> 0x1f;
  if (((int)local_20 - (int)local_24) / 0x18 + iVar12 == iVar12) {
    iVar12 = 0;
  }
  else {
    local_2c = 0;
    do {
      local_14 = 0.0;
      if (0 < (int)param_1[3]) {
        do {
          puVar3 = local_3c;
          DAT_00c71670 = 1;
          uVar5 = *local_3c;
          if (uVar5 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar5 = *puVar3;
            if (uVar5 == 0) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          uVar5 = uVar5 >> ((byte)puVar3[1] & 0x1f) ^ uVar5;
          uVar5 = uVar5 << ((byte)puVar3[2] & 0x1f) ^ uVar5;
          uVar5 = uVar5 >> ((byte)puVar3[3] & 0x1f) ^ uVar5;
          *puVar3 = uVar5;
          iVar12 = local_2c + (int)local_24;
          uVar6 = FUN_00813520(&fStack_70,iVar12,0x42200000,0,0,0);
          piVar7 = (int *)FUN_00428b20(*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc),
                                       uVar6,&DAT_00c7b640,local_30,0,uVar5);
          piVar7[0x5b] = piVar7[0x5b] | 0x10000020;
          piVar7[0x5a] = piVar7[0x5a];
          local_40 = piVar7;
          FUN_00431310(local_30);
          FUN_006ad870(local_68,0xffffffff,0,0);
          FUN_00436220(0);
          piVar7[0xe0] = *(int *)(iVar12 + 0x10);
          piVar7[0xe1] = *(int *)(iVar12 + 0x10);
          FUN_004a5d10(piVar7[0xb],1);
          if (local_38 == local_34) {
            FUN_0042c920(local_38,&local_40);
            local_34 = local_7c;
          }
          else {
            *local_38 = piVar7;
            local_80 = local_38 + 1;
          }
          local_14 = (float)((int)local_14 + 1);
          puVar11 = local_80;
          local_38 = local_80;
        } while ((int)local_14 < (int)param_1[3]);
      }
      local_2c = local_2c + 0x18;
      local_18 = (float)((int)local_18 + 1);
    } while ((uint)local_18 < (uint)(((int)local_20 - (int)local_24) / 0x18));
    local_2c = local_84;
    iVar12 = local_84;
  }
  puVar11 = (undefined4 *)((int)puVar11 - iVar12 >> 2);
  local_14 = 0.0;
  local_38 = puVar11;
  if (puVar11 != (undefined4 *)0x0) {
    do {
      piVar7 = *(int **)(iVar12 + (int)local_14 * 4);
      local_40 = piVar7;
      (**(code **)(*piVar7 + 0xc))();
      piVar7[0x5a] = piVar7[0x5a] | 0x80000000;
      piVar7[0x5b] = piVar7[0x5b];
      FUN_0041b4f0(piVar7);
      for (piVar8 = (int *)piVar7[0xef]; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[0xef]) {
        piVar7 = piVar8;
      }
      piVar8 = (int *)__RTDynamicCast(piVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      piVar7 = local_40;
      param_1 = (float *)0x0;
      do {
        while( true ) {
          piVar2 = piVar8;
          if (piVar2 == (int *)0x0) goto LAB_005cb264;
          if (piVar2 == piVar7) break;
          FUN_004a5d10(piVar2[0xb],1);
          piVar8 = (int *)__RTDynamicCast(piVar2[0xf0],0,
                                          &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
          puVar11 = local_38;
          param_1 = (float *)piVar2;
        }
        piVar8 = (int *)__RTDynamicCast(piVar2[0xf0],0,
                                        &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        puVar11 = local_38;
      } while ((float *)piVar8 != param_1);
LAB_005cb264:
      local_14 = (float)((int)local_14 + 1);
      iVar12 = local_2c;
    } while ((uint)local_14 < puVar11);
  }
  if (*(int *)(DAT_00c71678 + 0x26538) < 1) {
    FUN_007059f0(0x19,0x3f);
  }
  cVar4 = FUN_007706e0(0x248,0);
  puVar3 = local_3c;
  if ((cVar4 != '\0') && (param_2 != '\0')) {
    uVar5 = *local_3c;
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar5 = *puVar3;
      if (uVar5 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)puVar3[1] & 0x1f) ^ uVar5;
    uVar5 = uVar5 << ((byte)puVar3[2] & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> ((byte)puVar3[3] & 0x1f) ^ uVar5;
    *puVar3 = uVar5;
    FUN_005c93b0(*(undefined4 *)(&DAT_00b62c80 + (uVar5 & 3) * 4),local_28,0,0);
  }
  if (local_24 != (float *)0x0) {
    uVar5 = (((int)local_1c - (int)local_24) / 0x18) * 0x18;
    pfVar9 = local_24;
    if (0xfff < uVar5) {
      pfVar9 = (float *)local_24[-1];
      uVar5 = uVar5 + 0x23;
      if (0x1f < (uint)((int)local_24 + (-4 - (int)pfVar9))) goto LAB_005cb36d;
    }
    FUN_00aef15c(pfVar9,uVar5);
  }
  if (local_2c != 0) {
    uVar5 = (int)local_34 - local_2c & 0xfffffffc;
    iVar12 = local_2c;
    if (0xfff < uVar5) {
      iVar12 = *(int *)(local_2c + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (local_2c - iVar12) - 4U) {
LAB_005cb36d:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar12,uVar5);
  }
  ExceptionList = local_10;
  return;
}

