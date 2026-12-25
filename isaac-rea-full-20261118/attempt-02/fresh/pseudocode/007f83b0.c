/* Static decompiler output; not original source. Address 0x007f83b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007f83b0(char param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined1 *puVar14;
  float fVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  undefined8 local_58;
  undefined4 *local_50;
  float local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  uint local_40;
  undefined1 *local_3c;
  int *local_38;
  int local_34;
  char local_2d;
  int *local_2c;
  undefined1 *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b01315;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar14 = &stack0xfffffffc;
  if (((param_2 == '\0') && (cVar2 = FUN_00749830(local_24), puVar14 = puStack_20, cVar2 == '\0'))
     || ((puStack_20 = puVar14, local_2d = '\0', param_2 == '\0' &&
         (iVar3 = FUN_00740bc0(DAT_00c71678[0x60c1],0xffffffff),
         *(int *)(iVar3 + 8) != DAT_00c71678[0x60c5])))) {
    ExceptionList = local_1c;
    return 0;
  }
  fVar13 = (float10)FUN_007f92b0();
  local_48 = (undefined1 *)(float)fVar13;
  if (param_2 == '\0') {
    local_28 = (undefined1 *)DAT_00c71678[0x60b9];
    local_58 = 0x1500000002;
    local_3c = (undefined1 *)0x9;
    if (local_28 == (undefined1 *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    uVar11 = (uint)local_28 >> 2 ^ (uint)local_28;
    uVar11 = uVar11 << 0x15 ^ uVar11;
    uVar11 = uVar11 >> 9 ^ uVar11;
    if (((float)local_48 <=
         (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
         2.3283062e-10) && ((float)local_48 < 1.0)) {
      *(undefined1 *)((int)DAT_00c71678 + 9) = 1;
      ExceptionList = local_1c;
      return 0;
    }
  }
  iVar3 = FUN_009be080(0x1f2,DAT_00c71678 + 0x6eaa,1);
  piVar8 = DAT_00c71678;
  if (iVar3 != 0) {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_14 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_14 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
    piVar5 = &DAT_00c810a0;
    if ((uint)piVar8[0x60c3] < 3) {
      piVar5 = piVar8 + 0x5b23;
    }
    if (*piVar5 == 0) {
      local_28 = (undefined1 *)FUN_007e9020(8);
      local_58 = 0;
      local_50 = (undefined4 *)0x0;
      local_14 = 1;
      FUN_0042c880(4);
      local_2c = (int *)0x0;
      puVar12 = local_58._4_4_;
      do {
        iVar3 = local_34;
        local_48 = (undefined1 *)((uint)(local_28 + (int)local_2c) & 0x80000007);
        if ((int)local_48 < 0) {
          local_48 = (undefined1 *)(((uint)(local_48 + -1) | 0xfffffff8) + 1);
        }
        local_3c = local_48;
        if (((*(uint *)(*(int *)(*(int *)(local_34 + 4) + 0x10) + 0x38 + ((uint)local_48 >> 5) * 4)
             & 1 << ((byte)local_48 & 0x1f)) != 0) &&
           (*(int *)(local_34 + 0x724 + (int)local_48 * 4) == 0)) {
          if (puVar12 == local_50) {
            FUN_0042c920(puVar12,&local_48);
            puVar12 = local_58._4_4_;
          }
          else {
            *puVar12 = local_48;
            local_58 = CONCAT44(puVar12 + 1,(int)local_58);
            puVar12 = puVar12 + 1;
          }
        }
        local_2c = (int *)((int)local_2c + 1);
      } while ((int)local_2c < 8);
      if (1 < (uint)((int)puVar12 - (int)local_58 >> 2)) {
        FUN_005cc070((int)local_58,puVar12);
        local_40 = 0;
        do {
          iVar7 = *(int *)((int)local_58 + local_40 * 4);
          iVar9 = iVar7 + 0x1c9;
          local_38 = (int *)(iVar3 + iVar9 * 4);
          if (*(int *)(iVar3 + iVar9 * 4) == 0) {
            FUN_007eea90(iVar7);
          }
          if ((local_40 == 0) || (local_2d != '\0')) {
            piVar8 = (int *)0xe;
            local_2c = (int *)0xe;
            if (local_2d == '\0') goto LAB_007f86a4;
          }
          else {
            local_2c = (int *)0xf;
LAB_007f86a4:
            cVar2 = FUN_0044bfb0(7);
            if (cVar2 == '\0') {
              piVar8 = local_2c;
              if (local_2c != (int *)0xf) goto LAB_007f86ce;
            }
            else {
              piVar8 = (int *)2.10195e-44;
            }
            local_2d = '\x01';
          }
LAB_007f86ce:
          FUN_00710fa0(1,piVar8);
          *(undefined4 *)(*local_38 + 0x394) = 0xffffffff;
          FUN_00710dd0();
          if (param_1 != '\0') {
            pfVar6 = (float *)FUN_0067f1d0();
            local_2c = (int *)-*pfVar6;
            local_3c = (undefined1 *)((uint)pfVar6[1] ^ 0x80000000);
            uVar11 = FUN_006eef60();
            local_28 = (undefined1 *)0x0;
            local_4c = (float)((uVar11 & 3) + 5);
            if (local_4c != 0.0) {
              local_48 = (undefined1 *)((uint)local_2c ^ 0x80000000);
              do {
                local_64 = FUN_006eef60();
                iVar3 = FUN_006eef60();
                local_44 = (undefined1 *)
                           ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                            2.3283064e-10 * 5.0);
                iVar3 = FUN_006eef60();
                fVar15 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10;
                fVar15 = (fVar15 + fVar15) - 1.0;
                local_6c = fVar15 * (float)local_3c + (float)local_2c * (float)local_44;
                local_68 = fVar15 * (float)local_48 + (float)local_3c * (float)local_44;
                iVar3 = *(int *)(*local_38 + 0x24);
                iVar9 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
                iVar7 = FUN_006eef60();
                local_60 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                local_60 = local_60 + local_60;
                iVar7 = FUN_006eef60();
                local_44 = (undefined1 *)
                           ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                            2.3283064e-10 * 20.0);
                fVar15 = local_60;
                FUN_0041d540();
                local_74 = fVar15 * (float)local_44 + (float)(iVar3 % iVar9) * 40.0 + 40.0;
                fVar15 = local_60;
                FUN_0041d520();
                puVar14 = local_28;
                uVar19 = 0;
                pTVar18 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                local_70 = fVar15 * (float)local_44 + (float)(iVar3 / iVar9) * 40.0 + 120.0;
                uVar16 = 0;
                uVar4 = FUN_00428b20(1000,0x3b,&local_74,&local_6c,0,local_28 == (undefined1 *)0x0,
                                     local_64);
                piVar8 = (int *)__RTDynamicCast(uVar4,uVar16,pTVar17,pTVar18,uVar19);
                local_44 = (undefined1 *)0x3f800000;
                if (((float)piVar8[0xd0] -
                    ((float)(*(int *)(*local_38 + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) *
                     40.0 + 120.0)) * (float)local_48 +
                    ((float)piVar8[0xcf] -
                    ((float)(*(int *)(*local_38 + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) *
                     40.0 + 40.0)) * (float)local_3c < 0.0) {
                  local_44 = &DAT_bf800000;
                }
                iVar3 = FUN_006eef60();
                piVar8[0x11d] =
                     (int)(((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                            2.3283064e-10 * 10.0 + 2.0) * (float)local_44);
                uVar11 = FUN_006eef60();
                iVar3 = uVar11 % 10 + 0x1e;
                piVar8[0x117] = iVar3;
                piVar8[0x118] = iVar3;
                (**(code **)(*piVar8 + 0xc))();
                local_28 = puVar14 + 1;
                iVar3 = local_34;
              } while ((int)local_28 < (int)local_4c);
            }
          }
          local_40 = local_40 + 1;
        } while (local_40 < 2);
        if (param_1 != '\0') {
          local_28 = (undefined1 *)0x140;
          FUN_00956780();
          FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
          local_28 = &DAT_00000017;
          FUN_00956780();
          FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
        }
        if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
          iVar3 = *DAT_00c71678 + 1;
        }
        else {
          iVar3 = *DAT_00c71678;
        }
        if (iVar3 < 1) {
          iVar3 = 0;
        }
        iVar9 = 0xd;
        if (iVar3 < 0xd) {
          iVar9 = iVar3;
        }
        DAT_00c71678[0x9955] = iVar9;
        if ((int)local_58 != 0) {
          uVar11 = (int)local_50 - (int)local_58 & 0xfffffffc;
          iVar3 = (int)local_58;
          if (0xfff < uVar11) {
            iVar3 = *(int *)((int)local_58 + -4);
            uVar11 = uVar11 + 0x23;
            if (0x1f < ((int)local_58 - iVar3) - 4U) goto LAB_007f8b59;
          }
          FUN_00aef15c(iVar3,uVar11);
        }
        ExceptionList = local_1c;
        return 1;
      }
      local_14 = 0xffffffff;
      if ((int)local_58 != 0) {
        uVar11 = (int)local_50 - (int)local_58 & 0xfffffffc;
        iVar3 = (int)local_58;
        if (0xfff < uVar11) {
          iVar3 = *(int *)((int)local_58 + -4);
          uVar11 = uVar11 + 0x23;
          if (0x1f < ((int)local_58 - iVar3) - 4U) {
LAB_007f8b59:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar3,uVar11);
        local_58 = 0;
        local_50 = (undefined4 *)0x0;
      }
    }
  }
  cVar2 = FUN_0044bfb0(7);
  FUN_007499a0(cVar2 != '\0',0);
  piVar8 = DAT_00c71678;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_14 = 2;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_14 = 0xffffffff;
    FUN_00aef253(&DAT_00c8108c);
  }
  piVar5 = DAT_00c71678;
  if ((uint)piVar8[0x60c3] < 3) {
    local_2c = piVar8 + 0x5b23;
  }
  else {
    local_2c = &DAT_00c810a0;
  }
  fVar15 = (float)DAT_00c71678[0x60c7];
  if ((((DAT_00c71678[0x60c2] != -1) || ((int)fVar15 < 0)) ||
      ((*(uint *)(*(int *)(*(int *)(local_34 + 4) + 0x10) + 0x38 + ((uint)fVar15 >> 5) * 4) &
       1 << (SUB41(fVar15,0) & 0x1f)) == 0)) || (*(int *)(local_34 + 0x724 + (int)fVar15 * 4) != 0))
  {
    local_38 = *(int **)(local_34 + 4);
    local_4c = *(float *)((int)local_38 + 0x58);
    local_58 = 0x500000002;
    local_64 = 0x15;
    if (local_4c == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    uVar11 = (uint)local_4c >> 2 ^ (uint)local_4c;
    uVar11 = uVar11 << 5 ^ uVar11;
    local_40 = (uVar11 >> 0x15 ^ uVar11) & 7;
    if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
      local_40 = 4;
    }
    local_28 = (undefined1 *)0x0;
    do {
      local_4c = (float)((uint)(local_28 + local_40) & 0x80000007);
      if ((int)local_4c < 0) {
        local_4c = (float)(((int)local_4c - 1U | 0xfffffff8) + 1);
      }
      uVar11 = (int)local_4c + 2U & 0x80000003;
      if ((int)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
      }
      if ((((*(uint *)(*(int *)((int)local_38 + 0x10) + 0x38 + ((uint)local_4c >> 5) * 4) &
            1 << (SUB41(local_4c,0) & 0x1f)) != 0) &&
          ((*(uint *)(*local_2c + 0x38 + (uVar11 >> 5) * 4) & 1 << ((byte)uVar11 & 0x1f)) != 0)) &&
         (*(int *)(local_34 + 0x724 + (int)local_4c * 4) == 0)) {
        fVar15 = local_4c;
        if (-1 < (int)local_4c) goto LAB_007f8d89;
        break;
      }
      local_28 = local_28 + 1;
    } while ((int)local_28 < 8);
    local_28 = (undefined1 *)0x0;
    while( true ) {
      fVar15 = (float)((uint)(local_28 + local_40) & 0x80000007);
      if ((int)fVar15 < 0) {
        fVar15 = (float)(((int)fVar15 - 1U | 0xfffffff8) + 1);
      }
      if (((*(uint *)(*(int *)((int)local_38 + 0x10) + 0x38 + ((uint)fVar15 >> 5) * 4) &
           1 << (SUB41(fVar15,0) & 0x1f)) != 0) &&
         (*(int *)(local_34 + 0x724 + (int)fVar15 * 4) == 0)) break;
      local_28 = local_28 + 1;
      if (7 < (int)local_28) {
        ExceptionList = local_1c;
        return 0;
      }
    }
    if ((int)fVar15 < 0) {
      ExceptionList = local_1c;
      return 0;
    }
  }
LAB_007f8d89:
  local_2c = *(int **)(*local_2c + 8);
  if (local_2c == (int *)0xe) {
    DAT_00c71678[0x9952] = DAT_00c71678[0x9952] | 0x20;
  }
  else {
    if (local_2c != (int *)0xf) goto LAB_007f8dc6;
    DAT_00c71678[0x9952] = DAT_00c71678[0x9952] | 1;
  }
  piVar5[0x9953] = piVar5[0x9953];
LAB_007f8dc6:
  local_38 = (int *)(local_34 + ((int)fVar15 + 0x1c9U) * 4);
  if (*(int *)(local_34 + ((int)fVar15 + 0x1c9U) * 4) == 0) {
    FUN_007eea90(fVar15);
  }
  FUN_00710fa0(1,local_2c);
  *(undefined4 *)(*local_38 + 0x394) = 0xffffffff;
  FUN_00710dd0();
  piVar8 = DAT_00c71678;
  if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
    iVar3 = *DAT_00c71678 + 1;
  }
  else {
    iVar3 = *DAT_00c71678;
  }
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  iVar9 = 0xd;
  if (iVar3 < 0xd) {
    iVar9 = iVar3;
  }
  DAT_00c71678[0x9955] = iVar9;
  if (param_1 != '\0') {
    local_28 = (undefined1 *)0x140;
    if (local_2c != (int *)0xe) {
      local_28 = (undefined1 *)0x17;
    }
    FUN_00956780();
    FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
    puVar10 = (uint *)FUN_0067f1d0();
    local_28 = (undefined1 *)(*puVar10 ^ 0x80000000);
    local_44 = (undefined1 *)(puVar10[1] ^ 0x80000000);
    uVar11 = FUN_006eef60();
    local_40 = (uVar11 & 3) + 5;
    piVar8 = DAT_00c71678;
    if (local_40 != 0) {
      local_60 = -(float)local_28;
      local_2c = (int *)(uint)(local_2c == (int *)0xe);
      do {
        local_64 = FUN_006eef60();
        iVar3 = FUN_006eef60();
        local_4c = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 5.0;
        iVar3 = FUN_006eef60();
        fVar15 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
        fVar15 = (fVar15 + fVar15) - 1.0;
        local_74 = local_4c * (float)local_28 + fVar15 * (float)local_44;
        local_70 = local_60 * fVar15 + local_4c * (float)local_44;
        iVar3 = *(int *)(*local_38 + 0x24);
        iVar9 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
        iVar7 = FUN_006eef60();
        fVar15 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        local_3c = (undefined1 *)(fVar15 + fVar15);
        iVar7 = FUN_006eef60();
        local_48 = (undefined1 *)
                   ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                    2.3283064e-10 * 20.0);
        puVar14 = local_3c;
        FUN_0041d540();
        local_6c = (float)puVar14 * (float)local_48 + (float)(iVar3 % iVar9) * 40.0 + 40.0;
        puVar14 = local_3c;
        FUN_0041d520();
        uVar19 = 0;
        pTVar18 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        local_68 = (float)puVar14 * (float)local_48 + (float)(iVar3 / iVar9) * 40.0 + 120.0;
        pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar4 = FUN_00428b20(1000,0x3b,&local_6c,&local_74,0,local_2c,local_64);
        piVar8 = (int *)__RTDynamicCast(uVar4,uVar16,pTVar17,pTVar18,uVar19);
        local_3c = (undefined1 *)0x3f800000;
        if (((float)piVar8[0xcf] -
            ((float)(*(int *)(*local_38 + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
            40.0)) * (float)local_44 +
            ((float)piVar8[0xd0] -
            ((float)(*(int *)(*local_38 + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
            120.0)) * local_60 < 0.0) {
          local_3c = &DAT_bf800000;
        }
        iVar3 = FUN_006eef60();
        piVar8[0x11d] =
             (int)(((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 + 2.0) * (float)local_3c);
        uVar11 = FUN_006eef60();
        iVar3 = uVar11 % 10 + 0x1e;
        piVar8[0x117] = iVar3;
        piVar8[0x118] = iVar3;
        (**(code **)(*piVar8 + 0xc))();
        local_40 = local_40 - 1;
        piVar8 = DAT_00c71678;
      } while (local_40 != 0);
    }
  }
  uVar11 = piVar8[0x60b9];
  if (uVar11 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar11 = piVar8[0x60b9];
    if (uVar11 == 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
  }
  uVar11 = uVar11 >> ((byte)piVar8[0x60ba] & 0x1f) ^ uVar11;
  uVar11 = uVar11 << ((byte)piVar8[0x60bb] & 0x1f) ^ uVar11;
  piVar8[0x60b9] = uVar11 >> ((byte)piVar8[0x60bc] & 0x1f) ^ uVar11;
  ExceptionList = local_1c;
  return 1;
}

