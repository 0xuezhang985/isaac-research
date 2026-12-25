/* Static decompiler output; not original source. Address 0x00547330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00547330(void)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  uint *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined4 local_bc [8];
  int local_9c;
  int iStack_98;
  int local_94;
  char local_90 [4];
  int local_8c;
  float local_84;
  char local_80 [4];
  int local_7c;
  uint local_74;
  float local_70;
  int *local_6c;
  int *local_68;
  uint local_64;
  int *local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4975;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar8 = *(int *)(DAT_00c71678 + 0x18300);
  iVar11 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  iVar9 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
  if (((((-1 < iVar11) && (iVar11 < *(int *)(iVar8 + 0xc))) && (-1 < iVar9)) &&
      ((iVar9 < *(int *)(iVar8 + 0x10) &&
       (iVar11 = *(int *)(iVar8 + 0xc) * iVar9 + iVar11, -1 < iVar11)))) &&
     ((iVar11 < 0x1c0 && (*(int *)(iVar8 + 0x76c + iVar11 * 4) < 0x3b7)))) {
    *(undefined4 *)(iVar8 + 0x76c + iVar11 * 4) = 900;
  }
  local_9c = *(int *)(in_ECX + 0xb64);
  local_24 = uVar5;
  if (local_9c == 0) {
    if ((undefined4 *)(in_ECX + 0x1e4) != local_bc) {
      *(undefined8 *)(in_ECX + 0x204) = 0;
      *(undefined4 *)(in_ECX + 0x1e4) = 0;
      *(undefined4 *)(in_ECX + 0x1e8) = 0;
      *(undefined4 *)(in_ECX + 0x1ec) = 0;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
      *(undefined4 *)(in_ECX + 500) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0;
      *(undefined4 *)(in_ECX + 0x200) = 0;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    iStack_98 = local_9c;
    local_94 = local_9c;
    puStack_20 = &stack0xfffffffc;
    uVar5 = FUN_006eef60(uVar5);
    *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 0x2000;
    *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
    *(uint *)(in_ECX + 0xbc0) = uVar5 % 10 + 1;
    uVar6 = FUN_006eef60();
    uVar18 = 0;
    pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_00428b20(1000,0x1a,(undefined4 *)(in_ECX + 0x33c),&DAT_00c7b640,in_ECX,0,uVar6);
    piVar7 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    piVar7[0x117] = 0x1e;
    piVar7[0x118] = 0x1e;
    if (piVar7[0xef] != 0) {
      local_60 = piVar7 + 0xef;
      FUN_004cf210(&local_60);
    }
    piVar7[0xef] = in_ECX;
    FUN_004cdcf0(piVar7 + 0xef);
    fVar12 = DAT_00c3793c * 2.0;
    piVar7[0x3a] = (int)(DAT_00c37940 * 2.0);
    piVar7[0x39] = (int)fVar12;
    (**(code **)(*piVar7 + 0xc))();
  }
  else {
    if (local_9c == 3) {
      FUN_0040a380(&DAT_00b612a0,0);
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
      FUN_0041af60(local_90,1000,0x1a,0xffffffff,0,0);
      local_14 = 0;
      local_54 = 0.0;
      if (local_84 != 0.0) {
        do {
          iVar8 = __RTDynamicCast(*(undefined4 *)(local_8c + (int)local_54 * 4),0,
                                  &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
          if (*(int *)(iVar8 + 0x3bc) == in_ECX) {
            iVar11 = *(int *)(iVar8 + 0x45c);
            if (iVar11 < 0x1f) {
              *(undefined4 *)(iVar8 + 0x45c) = 0x1e;
              *(undefined4 *)(iVar8 + 0x460) = 0x1e;
            }
            else {
              fVar12 = ((float)iVar11 - 45.0) / -15.0;
              if (fVar12 <= 0.0) {
                fVar12 = 0.0;
              }
              if (1.0 <= fVar12) {
                fVar12 = 1.0;
              }
              fVar13 = fVar12 * 1.5 * DAT_00c3793c;
              *(float *)(iVar8 + 0xe8) = fVar12 * 1.5 * DAT_00c37940;
              *(float *)(iVar8 + 0xe4) = fVar13;
              if (iVar11 == 0x1f) {
                uVar6 = FUN_006eef60(uVar5);
                local_5c = *(float *)(iVar8 + 0x33c);
                local_58 = *(float *)(iVar8 + 0x340);
                piVar7 = (int *)FUN_00428b20(1000,7,&local_5c,&DAT_00c7b640,in_ECX,0,uVar6);
                iVar8 = FUN_006eef60();
                local_30 = 0;
                local_2c = 0;
                local_28 = 0;
                fVar13 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 0.4 + 0.8;
                fVar12 = fVar13 * DAT_00c3793c;
                piVar7[0x3a] = (int)(fVar13 * DAT_00c37940);
                piVar7[0x39] = (int)fVar12;
                local_40 = 0;
                uStack_3c = 0;
                uStack_38 = 0;
                uStack_34 = 0;
                local_50 = 0;
                uStack_4c = 0;
                uStack_48 = 0;
                uStack_44 = 0x3f800000;
                (**(code **)(*piVar7 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
                (**(code **)(*piVar7 + 0xc))();
              }
            }
          }
          local_54 = (float)((int)local_54 + 1);
        } while ((uint)local_54 < (uint)local_84);
      }
      if (*(int *)(in_ECX + 0xbc0) < 1) {
        if ((uint)local_84 < 0x100) {
          uVar5 = FUN_006eef60(uVar5);
          local_54 = 200.0;
          local_60 = (int *)0x1;
          *(uint *)(in_ECX + 0xbc0) = uVar5 % 10 + 1;
          do {
            iVar8 = FUN_006eef60();
            local_70 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                       2.3283064e-10;
            iVar8 = FUN_006eef60();
            fVar12 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            piVar14 = (int *)(fVar12 + fVar12);
            local_6c = piVar14;
            FUN_0041d520();
            piVar7 = local_6c;
            local_68 = piVar14;
            FUN_0041d540();
            iVar8 = DAT_00c71678;
            local_5c = (float)piVar7 * local_70 * local_70 * local_54 + *(float *)(in_ECX + 0x33c);
            local_58 = (float)local_68 * local_70 * local_70 * local_54 + *(float *)(in_ECX + 0x340)
            ;
            cVar4 = FUN_00813360(&local_5c,0);
            if (cVar4 != '\0') {
              iVar9 = (int)((local_5c - 40.0) / 40.0 + 0.5);
              iVar11 = (int)((local_58 - 120.0) / 40.0 + 0.5);
              if (((iVar9 < 0) ||
                  (iVar1 = *(int *)(*(int *)(iVar8 + 0x18300) + 0xc), iVar1 <= iVar9)) ||
                 ((iVar11 < 0 || (*(int *)(*(int *)(iVar8 + 0x18300) + 0x10) <= iVar11)))) {
                iVar9 = -1;
              }
              else {
                iVar9 = iVar11 * iVar1 + iVar9;
              }
              iVar8 = FUN_007f0800(iVar9);
              if (iVar8 == 0) {
                local_64 = local_64 & 0xffffff00;
                FUN_0041af60(local_80,1000,0x1a,0xffffffff,0,0);
                uVar3 = local_14._1_3_;
                local_14 = CONCAT31(local_14._1_3_,1);
                uVar5 = 0;
                if (local_74 != 0) {
                  do {
                    iVar8 = *(int *)(local_7c + uVar5 * 4);
                    fVar12 = local_5c - *(float *)(iVar8 + 0x33c);
                    fVar13 = local_58 - *(float *)(iVar8 + 0x340);
                    fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
                    if ((fVar12 < 5625.0) &&
                       (local_64 = local_64 & 0xff, *(int *)(iVar8 + 0x3bc) == in_ECX)) {
                      local_64 = 1;
                    }
                    if (fVar12 < 1600.0) goto LAB_005479b2;
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < local_74);
                  if ((char)local_64 != '\0') {
                    uVar6 = FUN_006eef60();
                    uVar18 = 0;
                    pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                    pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                    uVar15 = 0;
                    uVar6 = FUN_00428b20(1000,0x1a,&local_5c,&DAT_00c7b640,in_ECX,0,uVar6);
                    piVar7 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
                    piVar7[0x117] = 0x2d;
                    piVar7[0x118] = 0x2d;
                    if (piVar7[0xef] != 0) {
                      local_68 = piVar7 + 0xef;
                      FUN_004cf210(&local_68);
                    }
                    piVar7[0xef] = in_ECX;
                    FUN_004cdcf0(piVar7 + 0xef);
                    fVar12 = DAT_00c37940 * 2.0;
                    piVar7[0x39] = (int)(DAT_00c3793c * 2.0);
                    piVar7[0x3a] = (int)fVar12;
                    (**(code **)(*piVar7 + 0xc))();
                    piVar7[0x39] = DAT_00c7b640;
                    piVar7[0x3a] = DAT_00c7b644;
                    if (local_80[0] == '\0') {
                      local_14 = CONCAT31(local_14._1_3_,2);
                      FUN_00a648b0(0,0);
                    }
                    break;
                  }
                }
LAB_005479b2:
                local_14 = (uint)local_14._1_3_ << 8;
                if (local_80[0] == '\0') {
                  local_14._0_1_ = 3;
                  local_14._1_3_ = uVar3;
                  FUN_00a648b0(0,0);
                  local_14 = (uint)local_14._1_3_ << 8;
                }
              }
            }
            local_54 = local_54 + 100.0;
            local_60 = (int *)((int)local_60 + 1);
          } while ((int)local_60 < 0xb);
        }
      }
      else {
        *(int *)(in_ECX + 0xbc0) =
             *(int *)(in_ECX + 0xbc0) -
             ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
      }
      if (local_90[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar10 = &DAT_00c7f618;
        }
        else {
          puVar10 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_8c != 0) {
          uVar2 = *(uint *)(local_8c + -4);
          uVar5 = *puVar10;
          *puVar10 = *puVar10 - uVar2;
          puVar10[1] = puVar10[1] - (uint)(uVar5 < uVar2);
          free((uint *)(local_8c + -4));
        }
      }
    }
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
  }
  ExceptionList = local_1c;
  return;
}

