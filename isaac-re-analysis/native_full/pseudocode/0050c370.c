/* Static decompiler output; not original source. Address 0x0050c370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050c370(void)

{
  bool bVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float *pfVar9;
  float in_ECX;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  undefined8 uVar18;
  undefined1 local_9c [8];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_80;
  float local_7c;
  float local_78;
  float local_74;
  float *local_70;
  float local_6c;
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [8];
  int local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af4295;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(int *)((int)in_ECX + 0xb64) == 0) {
    if ((*(int *)((int)in_ECX + 0x28) == 0x331) &&
       (puStack_20 = &stack0xfffffffc, FUN_0040a940("HeadAppear",0),
       *(int *)((int)in_ECX + 0x2c) == 1)) {
      *(undefined4 *)((int)in_ECX + 0x350) = 0xc0c00000;
      *(undefined4 *)((int)in_ECX + 0x184) = 6;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
    ExceptionList = local_1c;
    return;
  }
  local_7c = in_ECX;
  if (*(int *)((int)in_ECX + 0xb64) == 4) {
    puStack_20 = &stack0xfffffffc;
    if (*(int *)((int)in_ECX + 0xf1c) == -1) {
      puStack_20 = &stack0xfffffffc;
      FUN_006be840(local_24);
      cVar3 = FUN_006d7d60();
      if (cVar3 != '\0') goto LAB_0050c43c;
      FUN_007e6300();
    }
    else {
LAB_0050c43c:
      uVar10 = 0;
      uVar7 = FUN_006bec40(&local_2c,0);
      FUN_007e4940(uVar7,uVar10);
      if (*(int *)((int)in_ECX + 0xf1c) == -1) {
        cVar3 = 0 < *(int *)((int)in_ECX + 0xb50);
      }
      else {
        cVar3 = FUN_006d8290();
      }
      if (cVar3 != '\0') {
        uVar5 = FUN_006eef60();
        FUN_006d6ba0(0x8f,0x3f800000,uVar5 % 100 + 0x2d,0,0x3f800000);
      }
    }
    if ((*(int *)((int)in_ECX + 0x28) == 0x331) && (*(int *)((int)in_ECX + 0x2c) == 1)) {
      FUN_0040a380("WalkVert",0);
      if (ABS(*(float *)((int)in_ECX + 0x364)) < ABS(*(float *)((int)in_ECX + 0x360))) {
        *(bool *)((int)in_ECX + 0x148) = *(float *)((int)in_ECX + 0x360) < 0.0;
      }
    }
    else {
      local_40 = 0xf;
      local_44 = 8;
      local_54._0_1_ = 'W';
      local_54._1_1_ = 'a';
      local_54._2_1_ = 'l';
      local_54._3_1_ = 'k';
      builtin_strncpy(local_50,"Vert",5);
      local_28 = 2.10195e-44;
      local_2c = 1.12104e-44;
      local_3c._0_1_ = 'W';
      local_3c._1_1_ = 'a';
      local_3c._2_1_ = 'l';
      local_3c._3_1_ = 'k';
      builtin_strncpy(local_38,"Hori",5);
      local_14._0_1_ = 1;
      local_14._1_3_ = 0;
      FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
      local_14 = (uint)local_14._1_3_ << 8;
      if (0xf < (uint)local_28) {
        uVar8 = (int)local_28 + 1;
        uVar5 = local_3c;
        if (0xfff < uVar8) {
          uVar5 = *(uint *)(local_3c - 4);
          uVar8 = (int)local_28 + 0x24;
          if (0x1f < (local_3c - uVar5) - 4) goto LAB_0050c5ea;
        }
        FUN_00aef15c(uVar5,uVar8);
      }
      local_14 = -1;
      local_2c = 0.0;
      local_28 = 2.10195e-44;
      local_3c = local_3c & 0xffffff00;
      if (0xf < local_40) {
        uVar5 = local_40 + 1;
        iVar4 = local_54;
        if (0xfff < uVar5) {
          iVar4 = *(int *)(local_54 + -4);
          uVar5 = local_40 + 0x24;
          if (0x1f < (local_54 - iVar4) - 4U) {
LAB_0050c5ea:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar4,uVar5);
      }
    }
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      cVar3 = FUN_0040aaf0("HeadWalk",1);
      if ((cVar3 != '\0') && (*(int *)((int)in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
    }
    else {
      FUN_0040a940("HeadWalk",0);
    }
    fVar13 = *(float *)((int)in_ECX + 0x36c) * 0.8;
    *(float *)((int)in_ECX + 0x36c) = fVar13;
    if ((*(int *)((int)in_ECX + 0x28) == 0x16) && (*(int *)((int)in_ECX + 0x2c) == 1)) {
      *(float *)((int)in_ECX + 0x36c) = fVar13 * 0.95;
    }
  }
  else {
    puVar2 = &stack0xfffffffc;
    if ((*(int *)((int)in_ECX + 0x28) == 0x16) &&
       ((*(int *)((int)in_ECX + 0x2c) == 2 ||
        (puVar2 = &stack0xfffffffc, *(int *)((int)in_ECX + 0x2c) == 3)))) {
      local_40 = 0xf;
      local_44 = 8;
      local_50[4] = 0;
      *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
      local_54._0_1_ = 'W';
      local_54._1_1_ = 'a';
      local_54._2_1_ = 'l';
      local_54._3_1_ = 'k';
      builtin_strncpy(local_50,"Vert",4);
      local_28 = 2.10195e-44;
      local_2c = 1.12104e-44;
      local_3c._0_1_ = 'W';
      local_3c._1_1_ = 'a';
      local_3c._2_1_ = 'l';
      local_3c._3_1_ = 'k';
      builtin_strncpy(local_38,"Hori",5);
      local_14._0_1_ = 3;
      local_14._1_3_ = 0;
      FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
      local_14 = CONCAT31(local_14._1_3_,2);
      if (0xf < (uint)local_28) {
        uVar8 = (int)local_28 + 1;
        uVar5 = local_3c;
        if (0xfff < uVar8) {
          uVar5 = *(uint *)(local_3c - 4);
          uVar8 = (int)local_28 + 0x24;
          if (0x1f < (local_3c - uVar5) - 4) goto LAB_0050c792;
        }
        FUN_00aef15c(uVar5,uVar8);
      }
      local_14 = -1;
      local_2c = 0.0;
      local_28 = 2.10195e-44;
      local_3c = local_3c & 0xffffff00;
      puVar2 = puStack_20;
      if (0xf < local_40) {
        uVar5 = local_40 + 1;
        iVar4 = local_54;
        if (0xfff < uVar5) {
          iVar4 = *(int *)(local_54 + -4);
          uVar5 = local_40 + 0x24;
          if (0x1f < (local_54 - iVar4) - 4U) {
LAB_0050c792:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar4,uVar5);
        puVar2 = puStack_20;
      }
    }
    puStack_20 = puVar2;
    cVar3 = FUN_0040add0();
    if (cVar3 != '\0') {
      FUN_006d6ba0((*(int *)((int)in_ECX + 0x28) == 0xcd) + -0x62,0x3f800000,2,0,0x3f800000);
      if (*(int *)((int)in_ECX + 0x28) == 0x16) {
        iVar4 = *(int *)((int)in_ECX + 0x2c);
        if (iVar4 == 1) {
          uVar7 = FUN_006eef60();
          iVar4 = FUN_00428b20(0x17,1,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7);
          fVar13 = *(float *)(iVar4 + 900) * 0.5;
          *(float *)(iVar4 + 900) = fVar13;
          *(float *)(iVar4 + 0x380) = fVar13;
LAB_0050cab0:
          *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
          *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
        }
        else if (iVar4 == 2) {
          if (*(char *)((int)in_ECX + 0x148) == '\0') {
            local_74 = 8.0;
          }
          else {
            local_74 = -8.0;
          }
          local_70 = (float *)0x0;
          local_6c = local_74;
          uVar7 = FUN_006eef60();
          local_84 = local_6c + *(float *)((int)in_ECX + 0x33c);
          local_80 = (float *)(*(float *)((int)in_ECX + 0x340) + 0.0);
          iVar4 = FUN_00428b20(0x26,1,&local_84,&local_74,in_ECX,1,uVar7);
          *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
          *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
          uVar7 = FUN_00407170();
          local_84 = *(float *)((int)in_ECX + 0xc38) * 0.0;
          local_80 = (float *)(*(float *)((int)in_ECX + 0xc38) * -20.0);
          FUN_006d7cf0(&local_84,uVar7,&local_74);
        }
        else {
          if (iVar4 != 3) goto LAB_0050ca5e;
          fVar13 = 0.0;
          local_78 = 8.40779e-45;
          do {
            uVar7 = FUN_006eef60();
            local_6c = (float)FUN_00428b20(0xde,0,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,1,uVar7);
            if (fVar13 == 0.0) {
              fVar13 = local_6c;
            }
            local_80 = (float *)((int)local_6c + 0x3bc);
            if (*(int *)((int)local_6c + 0x3bc) != 0) {
              local_70 = local_80;
              FUN_004cf210();
            }
            *local_80 = fVar13;
            if (fVar13 != 0.0) {
              FUN_004cdcf0();
            }
            *(uint *)((int)local_6c + 0x168) = *(uint *)((int)local_6c + 0x168) & 0xfffffffb;
            *(undefined4 *)((int)local_6c + 0x16c) = *(undefined4 *)((int)local_6c + 0x16c);
            uVar5 = FUN_006eef60();
            local_78 = (float)((int)local_78 + -1);
            *(float *)((int)local_6c + 0x380) =
                 (float)(uVar5 % 100 + 200) + 0.0 + *(float *)((int)local_6c + 0x380);
          } while (local_78 != 0.0);
          local_78 = 0.0;
        }
      }
      else {
        if (*(int *)((int)in_ECX + 0x28) != 0x331) {
LAB_0050ca5e:
          uVar7 = FUN_006eef60();
          uVar18 = 0xc5d6ac;
          pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar10 = 0x55;
          if (*(int *)((int)in_ECX + 0x28) == 0x16) {
            uVar10 = 0x12;
          }
          uVar7 = FUN_00428b20(uVar10,0,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7);
          iVar4 = __RTDynamicCast(uVar7,uVar16,pTVar17,uVar18);
          *(undefined1 *)(iVar4 + 0x174) = 1;
          goto LAB_0050cab0;
        }
        if (*(int *)((int)in_ECX + 0x2c) == 1) {
          uVar5 = FUN_006eef60();
          uVar7 = 0x328;
        }
        else {
          uVar5 = FUN_006eef60();
          uVar7 = 0x32a;
        }
        iVar4 = FUN_00428b20(uVar7,0,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,
                             (ulonglong)uVar5 << 0x20);
        *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
      }
    }
    if ((*(int *)((int)in_ECX + 0x9c) == 0) || (*(char *)((int)in_ECX + 0xac) == '\0')) {
      *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    }
  }
  iVar4 = FUN_006d6c20();
  local_70 = (float *)0x5;
  if ((*(int *)((int)in_ECX + 0x28) == 0x16) && (*(int *)((int)in_ECX + 0x2c) == 3)) {
    FUN_0041af60(local_38 + 4,0xde,0xffffffff,0xffffffff,1,0);
    fVar13 = 0.0;
    if (local_28 != 0.0) {
      do {
        iVar12 = *(int *)(local_30 + (int)fVar13 * 4);
        if ((*(int *)(iVar12 + 0x3bc) != iVar12) &&
           (*(uint *)(iVar12 + 0x3ec) % (uint)local_70 == 0)) {
          iVar4 = iVar4 + -1;
        }
        fVar13 = (float)((int)fVar13 + 1);
        in_ECX = local_7c;
      } while ((uint)fVar13 < (uint)local_28);
    }
    if (local_38[4] == '\0') {
      local_14 = 4;
      FUN_00a648b0(0,0);
      local_14 = -1;
    }
  }
  if ((*(float *)((int)in_ECX + 0xbb0) - *(float *)((int)in_ECX + 0x39c) <= 0.0) &&
     (uVar5 = FUN_006eef60(), (int)(uVar5 % 5 + 4) <= iVar4)) {
    uVar5 = FUN_006eef60();
    *(float *)((int)in_ECX + 0xbb0) =
         (float)(uVar5 % 0x32 + 0x14) + 0.0 + *(float *)((int)in_ECX + 0xbb0);
  }
  if ((0 < *(int *)((int)in_ECX + 0xb50)) || (*(int *)((int)in_ECX + 0xf1c) != -1)) {
    if (0.0 < *(float *)((int)in_ECX + 0xbb0)) {
      *(float *)((int)in_ECX + 0xbb0) =
           *(float *)((int)in_ECX + 0xbb0) - *(float *)((int)in_ECX + 0x39c);
    }
    else {
      iVar4 = FUN_006be840();
      local_6c = *(float *)(iVar4 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
      fVar13 = *(float *)(iVar4 + 0x340) - *(float *)((int)in_ECX + 0x340);
      fVar13 = fVar13 * fVar13 + local_6c * local_6c;
      FUN_00435a50();
      if (*(int *)((int)in_ECX + 0xf1c) == -1) {
        bVar1 = fVar13 < 300.0;
        iVar4 = -1;
      }
      else {
        pfVar6 = (float *)FUN_006d85a0();
        if ((*pfVar6 == DAT_00c7b640) && (pfVar6[1] == DAT_00c7b644)) {
          iVar4 = *(int *)((int)in_ECX + 0xf1c);
          bVar1 = false;
        }
        else {
          iVar4 = *(int *)((int)in_ECX + 0xf1c);
          bVar1 = true;
        }
      }
      if ((bVar1) && ((*(uint *)((int)in_ECX + 0x168) & 0x1000a00) == 0)) {
        if (iVar4 == -1) {
          iVar4 = FUN_006be840();
          local_74 = *(float *)(iVar4 + 0x33c);
          local_70 = *(float **)(iVar4 + 0x340);
          cVar3 = FUN_007f0df0(&local_74,(int)in_ECX + 0x33c,2,0,0,0,0);
          if (cVar3 == '\0') {
            *(undefined4 *)((int)in_ECX + 0xbb0) = 0x40e00000;
            goto LAB_0050ce7b;
          }
        }
        fVar13 = 75.0;
        *(undefined4 *)((int)in_ECX + 0xbb0) = 0x42960000;
        if (*(int *)((int)in_ECX + 0x28) == 0xcd) {
          if (*(int *)((int)in_ECX + 0xf1c) == -1) {
            uVar5 = FUN_006eef60();
            fVar13 = *(float *)((int)in_ECX + 0xbb0);
            uVar5 = uVar5 % 0x14;
          }
          else {
            uVar5 = 0;
          }
          *(float *)((int)in_ECX + 0xbb0) = (float)(uVar5 + 0x37) + 0.0 + fVar13;
        }
        if ((*(int *)((int)in_ECX + 0x28) == 0x16) && (*(int *)((int)in_ECX + 0x2c) == 3)) {
          *(undefined4 *)((int)in_ECX + 0xbb0) = 0x43520000;
        }
        if (*(int *)((int)in_ECX + 0xf1c) == -1) {
          *(float *)((int)in_ECX + 0xf20) = DAT_00c7b640;
          pfVar6 = (float *)DAT_00c7b644;
        }
        else {
          FUN_006d85a0();
          *(float *)((int)in_ECX + 0xf20) = local_74;
          pfVar6 = local_70;
        }
        *(float **)((int)in_ECX + 0xf24) = pfVar6;
        if ((*(float *)((int)in_ECX + 0xf20) != DAT_00c7b640) || ((float)pfVar6 != DAT_00c7b644)) {
          local_6c = *(float *)((int)in_ECX + 0xf20);
        }
        cVar3 = FUN_0040aaf0("HeadAttack",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0xac) = 1;
        }
        *(undefined4 *)((int)in_ECX + 0xb64) = 8;
        *(bool *)((int)in_ECX + 0x148) = local_6c < 0.0;
      }
      else {
        *(undefined4 *)((int)in_ECX + 0xbb0) = 0x40400000;
      }
    }
  }
LAB_0050ce7b:
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (-20.0 < *(float *)((int)in_ECX + 0x380))) {
    iVar4 = FUN_006d6c20();
    local_70 = (float *)(4.0 / ((float)iVar4 * 0.2 + 1.0));
    dVar15 = ceil((double)(float)local_70);
    local_70 = (float *)(float)dVar15;
    iVar4 = *(int *)((int)in_ECX + 0x28);
    iVar11 = (int)dVar15;
    iVar12 = iVar11;
    if (iVar4 == 0x16) {
      iVar4 = *(int *)((int)in_ECX + 0x2c);
      if ((iVar4 == 1) || (iVar4 == 2)) {
        uVar5 = FUN_006eef60();
        iVar4 = (uVar5 & 1) + 1;
        if (iVar4 < iVar11) {
          iVar12 = iVar4;
        }
      }
      else if (iVar4 == 3) {
        iVar12 = 1;
      }
    }
    else if (iVar4 == 0xcd) {
      iVar12 = 1;
    }
    else if (iVar4 == 0x331) {
      iVar12 = 1;
      if (1 < iVar11 + -1) {
        iVar12 = iVar11 + -1;
      }
    }
    iVar12 = iVar12 - *(short *)((int)in_ECX + 0xc76);
    local_70 = (float *)0;
    if (0 < iVar12) {
      local_70 = (float *)iVar12;
    }
    if (0 < (int)local_70) {
      do {
        local_6c = 0.0;
        if (*(int *)((int)in_ECX + 0x28) == 0x16) {
          if (*(int *)((int)in_ECX + 0x2c) == 3) {
            local_7c = 0.0;
            do {
              uVar7 = FUN_006eef60();
              iVar4 = FUN_006eef60();
              local_6c = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
              local_6c = local_6c + local_6c;
              iVar4 = FUN_006eef60();
              local_78 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 10.0 + 5.0;
              fVar13 = local_6c;
              FUN_0041d540();
              local_8c = fVar13 * local_78 + *(float *)((int)in_ECX + 0x33c);
              fVar14 = local_6c;
              FUN_0041d520();
              fVar13 = local_7c;
              local_88 = fVar14 * local_78 + *(float *)((int)in_ECX + 0x340);
              iVar4 = FUN_00428b20(*(undefined4 *)(&DAT_00b615d0 + (int)local_7c),
                                   *(undefined4 *)(&DAT_00b615d4 + (int)local_7c),&local_8c,
                                   &DAT_00c7b640,in_ECX,0,uVar7);
              local_7c = (float)((int)fVar13 + 8);
              *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
              *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
            } while ((uint)local_7c < 0x68);
          }
          else {
            uVar5 = FUN_006eef60();
            local_78 = 1.82169e-44;
            if (uVar5 % 0xb < 8) {
              if (uVar5 % 0xb == 7) {
                local_78 = 1.96182e-44;
              }
            }
            else {
              local_78 = 2.52234e-44;
            }
            if (*(int *)((int)in_ECX + 0x2c) == 1) {
              local_78 = 3.22299e-44;
              local_6c = 1.4013e-45;
            }
            else if (*(int *)((int)in_ECX + 0x2c) == 2) {
              local_78 = 1.079e-43;
              local_6c = 0.0;
            }
            iVar4 = FUN_006eef60();
            local_7c = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 3.1415927;
            local_7c = local_7c + local_7c;
            iVar4 = FUN_006eef60();
            local_80 = (float *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)])
                                 * 2.3283064e-10 * 6.0);
            if ((float)local_80 <= 2.0) {
              local_80 = (float *)0x40000000;
            }
            uVar7 = FUN_006eef60();
            fVar13 = local_7c;
            FUN_0041d540();
            local_94 = fVar13 * (float)local_80 + *(float *)((int)in_ECX + 0x33c);
            fVar13 = local_7c;
            FUN_0041d520();
            local_90 = fVar13 * (float)local_80 + *(float *)((int)in_ECX + 0x340);
            iVar4 = FUN_00428b20(local_78,local_6c,&local_94,&DAT_00c7b640,in_ECX,0,uVar7);
            *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
            *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
            if (*(int *)((int)in_ECX + 0x2c) == 1) {
              fVar13 = *(float *)(iVar4 + 900) * 0.5;
              *(float *)(iVar4 + 900) = fVar13;
              *(float *)(iVar4 + 0x380) = fVar13;
            }
          }
        }
        else {
          if (*(int *)((int)in_ECX + 0x28) == 0x331) {
            if (*(int *)((int)in_ECX + 0x2c) != 1) {
              pfVar9 = (float *)FUN_00813520(local_9c,(int)in_ECX + 0x33c,0x42a00000,1,
                                             0.0 < *(float *)(*(int *)(DAT_00c71678 + 0x18300) +
                                                             0x7240),0);
              iVar4 = FUN_006eef60();
              fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar6 = (float *)(fVar13 + fVar13);
              local_80 = pfVar6;
              FUN_0041d540();
              local_2c = (float)pfVar6 * 10.0 + *pfVar9;
              pfVar6 = local_80;
              FUN_0041d520();
              local_28 = (float)pfVar6 * 10.0 + pfVar9[1];
              FUN_0055c4c0();
              goto LAB_0050d323;
            }
            uVar8 = FUN_006eef60();
            uVar5 = 0;
            uVar7 = 0x328;
          }
          else {
            uVar5 = FUN_006eef60();
            uVar5 = uVar5 & 1;
            uVar8 = FUN_006eef60();
            uVar7 = 0x5e;
            if (uVar5 != 0) {
              uVar7 = 0x1d;
            }
          }
          iVar4 = FUN_00428b20(uVar7,uVar5,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,
                               (ulonglong)uVar8 << 0x20);
          *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
          *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
        }
LAB_0050d323:
        local_70 = (float *)((int)local_70 + -1);
      } while (local_70 != (float *)0x0);
    }
  }
  if (*(int *)((int)in_ECX + 0xf1c) != -1) {
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f800000;
  }
  ExceptionList = local_1c;
  return;
}

