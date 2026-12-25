/* Static decompiler output; not original source. Address 0x00466600 */

void FUN_00466600(void)

{
  float fVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float in_ECX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 **ppuVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined4 local_9c [11];
  int local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  float local_60;
  float local_5c;
  undefined4 local_58;
  int *local_54;
  float local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af277d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_34 = *(int *)((int)in_ECX + 0x2c);
  if (*(int *)((int)in_ECX + 0xb64) == 0) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    *(undefined4 *)((int)in_ECX + 0x184) = 3;
    if (local_34 != 1) {
      return;
    }
    if ((undefined4 *)((int)in_ECX + 0x1e4) == local_9c) {
      return;
    }
    *(undefined8 *)((int)in_ECX + 0x204) = 0x3e051eb83e051eb8;
    *(undefined4 *)((int)in_ECX + 0x1e4) = 0x3e19999a;
    *(undefined4 *)((int)in_ECX + 0x1e8) = 0;
    *(undefined4 *)((int)in_ECX + 0x1ec) = 0;
    *(undefined4 *)((int)in_ECX + 0x1f0) = 0x3f800000;
    *(undefined4 *)((int)in_ECX + 0x20c) = 0x3e051eb8;
    *(undefined4 *)((int)in_ECX + 500) = 0;
    *(undefined4 *)((int)in_ECX + 0x1f8) = 0;
    *(undefined4 *)((int)in_ECX + 0x1fc) = 0;
    *(undefined4 *)((int)in_ECX + 0x200) = 0;
    return;
  }
  fVar14 = *(float *)((int)in_ECX + 0x36c);
  if (*(int *)((int)in_ECX + 0x30) == 1) {
    fVar14 = fVar14 * 0.9;
  }
  local_38 = 0.2;
  if (*(int *)((int)in_ECX + 0x28) == 0x48) {
    local_38 = 0.38;
  }
  else if (*(int *)((int)in_ECX + 0x28) == 0x49) {
    local_38 = 0.56;
  }
  ExceptionList = &local_1c;
  *(float *)((int)in_ECX + 0x36c) = fVar14 * 0.9;
  local_44 = in_ECX;
  puVar2 = &stack0xfffffffc;
  if (((local_34 == 0) &&
      (*(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + 1, puVar2 = &stack0xfffffffc,
      0x78 < *(int *)((int)in_ECX + 0xbc0))) &&
     (uVar5 = FUN_006eef60(uVar4), puVar2 = puStack_20, uVar5 % 200 == 0)) {
    puVar10 = (undefined4 *)0x0;
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
    puVar11 = (undefined4 *)0x0;
    local_6c = (undefined4 *)0x0;
    local_2c = (undefined4 *)0x0;
    local_68 = (undefined4 *)0x0;
    local_14 = 0;
    local_40 = *(float *)(DAT_00c71678 + 0x18300);
    local_70 = 0;
    if (*(int *)((int)local_40 + 0x1264) != 0) {
      uVar5 = 0;
      local_24 = 0.0;
      do {
        iVar7 = *(int *)(*(int *)(*(int *)((int)local_40 + 0x125c) + uVar5 * 4) + 0x28);
        if (iVar7 == 0x47) {
          local_2c = (undefined4 *)0x3d2;
          if (puVar11 == puVar10) {
LAB_004667f6:
            FUN_00428590(puVar11,&local_2c);
            puVar10 = local_68;
            puVar11 = local_6c;
          }
          else {
            *puVar11 = 0x3d2;
            puVar11 = puVar11 + 1;
            local_6c = puVar11;
          }
        }
        else if (iVar7 == 0x48) {
          local_2c = (undefined4 *)0x3d3;
          if (puVar11 == puVar10) goto LAB_004667f6;
          *puVar11 = 0x3d3;
          puVar11 = puVar11 + 1;
          local_6c = puVar11;
        }
        else if (iVar7 == 0x49) {
          local_2c = (undefined4 *)0x3d4;
          if (puVar11 == puVar10) goto LAB_004667f6;
          *puVar11 = 0x3d4;
          puVar11 = puVar11 + 1;
          local_6c = puVar11;
        }
        uVar5 = uVar5 + 1;
        in_ECX = local_44;
        local_2c = puVar10;
      } while (uVar5 < *(uint *)((int)local_40 + 0x1264));
    }
    uVar5 = (int)puVar11 - local_70 >> 2;
    local_24 = (float)local_70;
    if (uVar5 != 0) {
      uVar6 = FUN_006eef60();
      FUN_006d6ba0(*(undefined4 *)((int)local_24 + (uVar6 % uVar5) * 4),0x3f800000,0x3c,0,0x3f800000
                  );
    }
    local_14 = 0xffffffff;
    puVar2 = puStack_20;
    if (local_24 != 0.0) {
      uVar5 = (int)local_2c - (int)local_24 & 0xfffffffc;
      fVar14 = local_24;
      if (0xfff < uVar5) {
        fVar14 = *(float *)((int)local_24 + -4);
        uVar5 = uVar5 + 0x23;
        if (0x1f < ((int)local_24 - (int)fVar14) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(fVar14,uVar5);
      puVar2 = puStack_20;
    }
  }
  puStack_20 = puVar2;
  if (*(char *)((int)in_ECX + 400) == '\0') goto LAB_0046693e;
  if (local_34 == 0) {
    iVar7 = *(int *)((int)in_ECX + 0x28);
    if (iVar7 == 0x47) {
      uVar16 = 0x3ce;
    }
    else {
LAB_004668d1:
      if (iVar7 == 0x48) {
        uVar16 = 0x3c9;
      }
      else {
        if (iVar7 != 0x49) goto LAB_0046693e;
        uVar16 = 0x3ca;
      }
    }
  }
  else {
    if (local_34 != 1) goto LAB_0046693e;
    iVar7 = *(int *)((int)in_ECX + 0x28);
    if (iVar7 != 0x47) goto LAB_004668d1;
    uVar16 = 0x3c8;
  }
  FUN_006d6ba0(uVar16,0x3f800000,0x14,0,0x3f800000);
LAB_0046693e:
  local_6c = *(undefined4 **)((int)in_ECX + 0x16c);
  if ((*(uint *)((int)in_ECX + 0x168) & 0x200) == 0) {
    fVar14 = *(float *)((int)in_ECX + 0x360);
    fVar13 = (local_38 * *(float *)((int)in_ECX + 0x39c)) / *(float *)((int)in_ECX + 0x36c);
    if (fVar14 <= 0.0) {
      fVar14 = fVar14 - fVar13;
    }
    else {
      fVar14 = fVar13 + fVar14;
    }
    *(float *)((int)in_ECX + 0x360) = fVar14;
    fVar14 = *(float *)((int)in_ECX + 0x364);
    if (fVar14 <= 0.0) {
      fVar13 = fVar14 - fVar13;
    }
    else {
      fVar13 = fVar13 + fVar14;
    }
    *(float *)((int)in_ECX + 0x364) = fVar13;
    if ((*(uint *)((int)in_ECX + 0x168) & 0x1000800) != 0) {
      iVar7 = FUN_006be840();
      local_2c = (undefined4 *)-(*(float *)(iVar7 + 0x340) - *(float *)((int)in_ECX + 0x340));
      local_38 = -(*(float *)(iVar7 + 0x33c) - *(float *)((int)in_ECX + 0x33c));
      fVar13 = (float)local_2c * (float)local_2c + local_38 * local_38;
      FUN_00435a50();
      puVar10 = local_2c;
      fVar14 = local_38;
      if (0.0 < fVar13) {
        fVar14 = ((*(float *)((int)in_ECX + 0x370) + 80.0) - fVar13) * 0.02;
        if (fVar14 <= 0.0) {
          fVar14 = 0.0;
        }
        if (0.5 <= fVar14) {
          fVar14 = 0.5;
        }
        puVar10 = (undefined4 *)((fVar14 / fVar13) * (float)local_2c);
        fVar14 = (fVar14 / fVar13) * local_38;
      }
      fVar13 = *(float *)((int)in_ECX + 0x36c);
      if (fVar13 != 0.0) {
        *(float *)((int)in_ECX + 0x364) =
             (*(float *)((int)in_ECX + 0x39c) * (float)puVar10) / fVar13 +
             *(float *)((int)in_ECX + 0x364);
        *(float *)((int)in_ECX + 0x360) =
             (*(float *)((int)in_ECX + 0x39c) * fVar14) / fVar13 + *(float *)((int)in_ECX + 0x360);
      }
    }
  }
  else {
    FUN_007e6300(0);
  }
  if (*(int *)((int)in_ECX + 0x28) != 0x49) {
    iVar7 = FUN_0040b220(0);
    local_44 = *(float *)(iVar7 + 0x3c) + 1.0;
    iVar7 = FUN_0040b220(0);
    *(float *)(iVar7 + 0x3c) = local_44;
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') &&
     ((*(uint *)((int)in_ECX + 0x16c) & 0x20000000) == 0)) {
    iVar7 = FUN_006eef60(uVar4);
    fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar14 = fVar14 + fVar14;
    local_44 = fVar14;
    FUN_0041d540();
    local_24 = fVar14 * 20.0;
    fVar14 = local_44;
    FUN_0041d520();
    local_2c = (undefined4 *)(fVar14 * 20.0);
    if (*(int *)((int)in_ECX + 0x28) == 0x47) {
      uVar16 = FUN_006eef60();
      uVar21 = 0;
      local_3c = local_24 + *(float *)((int)in_ECX + 0x33c);
      local_50 = local_24 * 0.2;
      pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar18 = 0;
      local_38 = (float)local_2c + *(float *)((int)in_ECX + 0x340);
      local_54 = (int *)((float)local_2c * 0.2);
      local_4c = local_54;
      local_40 = local_50;
      uVar16 = FUN_00428b20(0x48,*(undefined4 *)((int)in_ECX + 0x2c),&local_3c,&local_50,in_ECX,
                            *(undefined4 *)((int)in_ECX + 0x30),uVar16);
      iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
      local_44 = *(float *)(iVar7 + 0x16c);
      uVar5 = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
      *(float *)(iVar7 + 0x16c) = local_44;
      *(uint *)(iVar7 + 0x168) = uVar5;
      uVar4 = *(uint *)((int)in_ECX + 0x16c);
      if ((*(uint *)((int)in_ECX + 0x168) & 0x80000000) != 0) {
        *(uint *)(iVar7 + 0x168) = uVar5 | 0x80000000;
        *(float *)(iVar7 + 0x16c) = local_44;
        uVar4 = *(uint *)((int)in_ECX + 0x16c);
      }
      local_70 = *(undefined4 *)((int)in_ECX + 0x168);
      if ((uVar4 & 0x10000000) != 0) {
        *(undefined4 *)(iVar7 + 900) = 0x41700000;
        *(undefined4 *)(iVar7 + 0x380) = 0x41700000;
      }
      uVar16 = FUN_006eef60();
      local_60 = *(float *)((int)in_ECX + 0x33c) - local_24;
      local_4c = (undefined4 *)(local_24 * -0.2);
      uVar21 = 0;
      local_44 = (float)local_2c * -0.2;
      pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar18 = 0;
      local_5c = *(float *)((int)in_ECX + 0x340) - (float)local_2c;
      local_48 = local_4c;
      local_38 = local_44;
      uVar16 = FUN_00428b20(0x48,*(undefined4 *)((int)in_ECX + 0x2c),&local_60,&local_48,in_ECX,
                            *(undefined4 *)((int)in_ECX + 0x30),uVar16);
      iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
      local_44 = *(float *)(iVar7 + 0x16c);
      uVar5 = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
      *(float *)(iVar7 + 0x16c) = local_44;
      *(uint *)(iVar7 + 0x168) = uVar5;
      uVar4 = *(uint *)((int)in_ECX + 0x16c);
      if ((*(uint *)((int)in_ECX + 0x168) & 0x80000000) != 0) {
        *(uint *)(iVar7 + 0x168) = uVar5 | 0x80000000;
        *(float *)(iVar7 + 0x16c) = local_44;
        uVar4 = *(uint *)((int)in_ECX + 0x16c);
      }
      local_70 = *(undefined4 *)((int)in_ECX + 0x168);
      if ((uVar4 & 0x10000000) != 0) {
        *(undefined4 *)(iVar7 + 900) = 0x41700000;
        *(undefined4 *)(iVar7 + 0x380) = 0x41700000;
      }
      if ((*(int *)((int)in_ECX + 0x30) == 1) || (local_34 == 1)) {
        uVar16 = FUN_006eef60();
        local_6c = (undefined4 *)(local_24 + *(float *)((int)in_ECX + 0x33c));
        uVar21 = 0;
        pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar18 = 0;
        local_68 = (undefined4 *)(*(float *)((int)in_ECX + 0x340) - (float)local_2c);
        uVar16 = FUN_00428b20(0x48,*(undefined4 *)((int)in_ECX + 0x2c),&local_6c,&DAT_00c7b640,
                              in_ECX,*(undefined4 *)((int)in_ECX + 0x30),uVar16);
        iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
        local_54 = *(int **)(iVar7 + 0x16c);
        uVar5 = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
        *(int **)(iVar7 + 0x16c) = local_54;
        *(uint *)(iVar7 + 0x168) = uVar5;
        uVar4 = *(uint *)((int)in_ECX + 0x16c);
        if ((*(uint *)((int)in_ECX + 0x168) & 0x80000000) != 0) {
          *(uint *)(iVar7 + 0x168) = uVar5 | 0x80000000;
          *(int **)(iVar7 + 0x16c) = local_54;
          uVar4 = *(uint *)((int)in_ECX + 0x16c);
        }
        if ((uVar4 & 0x10000000) != 0) {
          *(undefined4 *)(iVar7 + 900) = 0x41700000;
          *(undefined4 *)(iVar7 + 0x380) = 0x41700000;
        }
      }
      else {
        uVar16 = FUN_006eef60();
        uVar21 = 0;
        pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        local_60 = local_40;
        uVar18 = 0;
        local_5c = local_38;
        local_6c = (undefined4 *)(local_24 + *(float *)((int)in_ECX + 0x33c));
        local_68 = (undefined4 *)(*(float *)((int)in_ECX + 0x340) - (float)local_2c);
        uVar16 = FUN_00428b20(0x48,*(undefined4 *)((int)in_ECX + 0x2c),&local_6c,&local_60,in_ECX,
                              *(undefined4 *)((int)in_ECX + 0x30),uVar16);
        iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
        local_40 = *(float *)(iVar7 + 0x16c);
        local_44 = (float)(*(uint *)(iVar7 + 0x168) & 0xfffffffb);
        *(float *)(iVar7 + 0x16c) = local_40;
        *(float *)(iVar7 + 0x168) = local_44;
        cVar3 = FUN_00417430(0x80000000,0);
        if (cVar3 != '\0') {
          *(uint *)(iVar7 + 0x168) = (uint)local_44 | 0x80000000;
          *(float *)(iVar7 + 0x16c) = local_40;
        }
        cVar3 = FUN_00417430(0,0x10000000);
        if (cVar3 != '\0') {
          *(undefined4 *)(iVar7 + 900) = 0x41700000;
          *(undefined4 *)(iVar7 + 0x380) = 0x41700000;
        }
        uVar16 = FUN_006eef60();
        uVar21 = 0;
        pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        local_6c = local_4c;
        uVar18 = 0;
        local_68 = local_54;
        local_60 = *(float *)((int)in_ECX + 0x33c) - local_24;
        local_5c = (float)local_2c + *(float *)((int)in_ECX + 0x340);
        uVar16 = FUN_00428b20(0x48,*(undefined4 *)((int)in_ECX + 0x2c),&local_60,&local_6c,in_ECX,
                              *(undefined4 *)((int)in_ECX + 0x30),uVar16);
        iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
        local_4c = *(undefined4 **)(iVar7 + 0x16c);
        local_54 = (int *)(*(uint *)(iVar7 + 0x168) & 0xfffffffb);
        *(undefined4 **)(iVar7 + 0x16c) = local_4c;
        *(int **)(iVar7 + 0x168) = local_54;
        cVar3 = FUN_00417430(0x80000000,0);
        if (cVar3 != '\0') {
          *(uint *)(iVar7 + 0x168) = (uint)local_54 | 0x80000000;
          *(undefined4 **)(iVar7 + 0x16c) = local_4c;
        }
        cVar3 = FUN_00417430(0,0x10000000);
        if (cVar3 != '\0') {
          *(undefined4 *)(iVar7 + 900) = 0x41700000;
          *(undefined4 *)(iVar7 + 0x380) = 0x41700000;
        }
      }
      if (local_34 == 0) {
        FUN_006d6ba0(0x3d1,0x3f800000,0x14,0,0x3f800000);
        ExceptionList = local_1c;
        return;
      }
    }
    else if (*(int *)((int)in_ECX + 0x28) == 0x48) {
      uVar16 = FUN_006eef60();
      local_6c = (undefined4 *)(local_24 * 0.2);
      uVar21 = 0;
      pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      local_68 = (undefined4 *)((float)local_2c * 0.2);
      pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar18 = 0;
      local_60 = local_24 + *(float *)((int)in_ECX + 0x33c);
      local_5c = (float)local_2c + *(float *)((int)in_ECX + 0x340);
      uVar16 = FUN_00428b20(0x49,*(undefined4 *)((int)in_ECX + 0x2c),&local_60,&local_6c,in_ECX,
                            *(undefined4 *)((int)in_ECX + 0x30),uVar16);
      iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
      local_4c = *(undefined4 **)(iVar7 + 0x16c);
      local_54 = (int *)(*(uint *)(iVar7 + 0x168) & 0xfffffffb);
      *(undefined4 **)(iVar7 + 0x16c) = local_4c;
      *(int **)(iVar7 + 0x168) = local_54;
      cVar3 = FUN_00417430(0x80000000,0);
      if (cVar3 != '\0') {
        *(uint *)(iVar7 + 0x168) = (uint)local_54 | 0x80000000;
        *(undefined4 **)(iVar7 + 0x16c) = local_4c;
      }
      cVar3 = FUN_00417430(0,0x10000000);
      if (cVar3 != '\0') {
        *(undefined4 *)(iVar7 + 900) = 0x41700000;
        *(undefined4 *)(iVar7 + 0x380) = 0x41700000;
      }
      uVar16 = FUN_006eef60();
      local_6c = (undefined4 *)(local_24 * -0.2);
      uVar21 = 0;
      pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      local_68 = (undefined4 *)((float)local_2c * -0.2);
      pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar18 = 0;
      local_60 = *(float *)((int)in_ECX + 0x33c) - local_24;
      local_5c = *(float *)((int)in_ECX + 0x340) - (float)local_2c;
      uVar16 = FUN_00428b20(0x49,*(undefined4 *)((int)in_ECX + 0x2c),&local_60,&local_6c,in_ECX,
                            *(undefined4 *)((int)in_ECX + 0x30),uVar16);
      iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
      local_4c = *(undefined4 **)(iVar7 + 0x16c);
      local_54 = (int *)(*(uint *)(iVar7 + 0x168) & 0xfffffffb);
      *(undefined4 **)(iVar7 + 0x16c) = local_4c;
      *(int **)(iVar7 + 0x168) = local_54;
      cVar3 = FUN_00417430(0x80000000,0);
      if (cVar3 != '\0') {
        *(uint *)(iVar7 + 0x168) = (uint)local_54 | 0x80000000;
        *(undefined4 **)(iVar7 + 0x16c) = local_4c;
      }
      cVar3 = FUN_00417430(0,0x10000000);
      if (cVar3 != '\0') {
        *(undefined4 *)(iVar7 + 900) = 0x41700000;
        *(undefined4 *)(iVar7 + 0x380) = 0x41700000;
        ExceptionList = local_1c;
        return;
      }
    }
    else {
      FUN_006d6ba0(0x109,0x3f4ccccd,2,0,0x3f800000);
      FUN_007e6ff0();
      if (*(uint *)((int)in_ECX + 0x434) < 0x1c0) {
        iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c +
                        *(uint *)((int)in_ECX + 0x434) * 4);
      }
      else {
        iVar7 = 0;
      }
      if ((local_34 == 1) || (iVar7 != 3000)) {
        local_4c = *(undefined4 **)((int)in_ECX + 0x30);
        local_54 = (int *)((uint)(local_4c == (undefined4 *)0x1) * 2 + 0x17);
        if (local_34 == 1) {
          local_58 = *(undefined4 *)((int)in_ECX + 0x33c);
          local_54 = *(int **)((int)in_ECX + 0x340);
          iVar7 = FUN_007f0780(local_58,local_54);
          if (iVar7 == 0) {
            local_34 = 0;
            local_30 = 0.0;
            local_2c = (undefined4 *)0x0;
            do {
              if (local_34 == 0) {
                iVar7 = FUN_006be840();
                ppuVar17 = &local_6c;
                uVar16 = 0x428c0000;
                local_6c = (undefined4 *)
                           ((*(float *)(iVar7 + 0x33c) + *(float *)((int)in_ECX + 0x33c)) * 0.5);
                pfVar8 = &local_60;
                local_68 = (undefined4 *)
                           ((*(float *)(iVar7 + 0x340) + *(float *)((int)in_ECX + 0x340)) * 0.5);
              }
              else {
                ppuVar17 = (undefined4 **)((int)in_ECX + 0x33c);
                uVar16 = 0x42c80000;
                pfVar8 = &local_28;
              }
              pfVar8 = (float *)FUN_00813520(pfVar8,ppuVar17,uVar16,0,0,0);
              local_30 = *pfVar8;
              local_2c = (undefined4 *)pfVar8[1];
              uVar16 = FUN_006eef60();
              uVar21 = 0;
              pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
              pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar18 = 0;
              uVar16 = FUN_00428b20(0x55,0,&local_30,&DAT_00c7b640,in_ECX,0,uVar16);
              iVar9 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
              local_54 = (int *)(DAT_00c71678 + 0x18300);
              iVar7 = *local_54;
              local_38 = (float)(int)((local_30 - 40.0) / 40.0 + 0.5);
              iVar12 = (int)(((float)local_2c - 120.0) / 40.0 + 0.5);
              if (((((-1 < (int)local_38) && ((int)local_38 < *(int *)(iVar7 + 0xc))) &&
                   (-1 < iVar12)) &&
                  ((iVar12 < *(int *)(iVar7 + 0x10) &&
                   (uVar4 = *(int *)(iVar7 + 0xc) * iVar12 + (int)local_38, uVar4 < 0x1c0)))) &&
                 (*(int *)(iVar7 + 0x76c + uVar4 * 4) < 0x3b7)) {
                *(undefined4 *)(iVar7 + 0x76c + uVar4 * 4) = 900;
              }
              fVar14 = *(float *)(iVar9 + 0x33c);
              *(float *)(iVar9 + 0x334) = fVar14;
              fVar13 = *(float *)(iVar9 + 0x340);
              *(float *)(iVar9 + 0x338) = fVar13;
              fVar15 = *(float *)((int)in_ECX + 0x33c);
              *(float *)(iVar9 + 0x33c) = fVar15;
              fVar1 = *(float *)((int)in_ECX + 0x340);
              *(uint *)(iVar9 + 0x168) = *(uint *)(iVar9 + 0x168) & 0xfffffffb;
              *(undefined4 *)(iVar9 + 0x16c) = *(undefined4 *)(iVar9 + 0x16c);
              fVar15 = (fVar14 - fVar15) * 0.04;
              local_34 = local_34 + 1;
              *(undefined4 *)(iVar9 + 0xb64) = 6;
              *(float *)(iVar9 + 0x340) = fVar1;
              fVar14 = (fVar13 - fVar1) * 0.04;
              *(undefined4 *)(iVar9 + 0xbbc) = 0xc1000000;
              *(float *)(iVar9 + 0x350) = *(float *)(iVar9 + 0x350) - 10.0;
              *(float *)(iVar9 + 0x360) = fVar15;
              *(float *)(iVar9 + 0x364) = fVar14;
              *(float *)(iVar9 + 0xbb0) = fVar15;
              *(float *)(iVar9 + 0xbb4) = fVar14;
            } while (local_34 < 2);
            ExceptionList = local_1c;
            return;
          }
        }
        else {
          if (local_4c != (undefined4 *)0x1) {
            local_48 = *(undefined4 **)((int)in_ECX + 0x33c);
            local_44 = *(float *)((int)in_ECX + 0x340);
            iVar7 = FUN_007f0780(local_48,local_44);
            if (iVar7 != 0) {
              ExceptionList = local_1c;
              return;
            }
          }
          uVar16 = FUN_006eef60();
          uVar21 = 0;
          pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar18 = 0;
          uVar16 = FUN_00428b20(local_54,0,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar16);
          iVar7 = __RTDynamicCast(uVar16,uVar18,pTVar19,pTVar20,uVar21);
          *(float *)(iVar7 + 0x380) = *(float *)(iVar7 + 0x380) * 0.75;
          cVar3 = FUN_00417430(0,0x10000000);
          if ((cVar3 != '\0') && (local_4c == (undefined4 *)0x1)) {
            *(undefined4 *)(iVar7 + 0x380) = 0x41200000;
            *(undefined4 *)(iVar7 + 900) = 0x41200000;
          }
          *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
          *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

