/* Static decompiler output; not original source. Address 0x007ed310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007ed310(uint *param_1,ulonglong *param_2,float param_3,int *param_4,char param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  char cVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar12;
  int extraout_ECX_02;
  int extraout_ECX_03;
  uint uVar13;
  uint extraout_EDX;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 *local_6c;
  float local_68;
  undefined8 local_64;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined8 local_4c;
  undefined1 *local_44;
  float local_40;
  uint *local_3c;
  uint *local_38;
  char local_31;
  float local_30;
  int *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_2c = param_4;
  local_4c = 0x900000005;
  local_20 = *param_2;
  local_18 = (undefined4)param_2[1];
  local_30 = param_3;
  local_50 = param_3;
  local_28 = &DAT_00000007;
  local_44 = &DAT_00000007;
  local_38 = param_1;
  local_54 = param_3;
  FUN_007ec100();
  if (((DAT_00c71678[0x60c1] == -0xc) && ((int)local_20 == 5)) && (local_20._4_2_ == 100))
  goto LAB_007ed567;
  cVar4 = FUN_0074ef70();
  if ((((cVar4 != '\0') && (param_5 == '\0')) &&
      ((DAT_00c71678[0x60c3] == 1 && ((int)local_20 == 5)))) &&
     ((*(int *)(*(int *)(*(int *)(local_24 + 4) + 0x10) + 8) != 4 ||
      (*(int *)(*(int *)(*(int *)(local_24 + 4) + 0x10) + 0x10) != 0x22)))) goto LAB_007ed567;
  iVar8 = *(int *)(local_24 + 4);
  if ((iVar8 == 0) || (*(int *)(iVar8 + 0x10) == 0)) {
    bVar5 = 0;
  }
  else {
    bVar5 = (byte)(*(uint *)(*(int *)(iVar8 + 0x10) + 0x4c) >> 3) & 1;
  }
  iVar9 = (int)local_20;
  if (bVar5 != 0) {
    if ((int)local_20 == 1000) {
      if (*(uint **)(local_24 + 0x764) != local_38) {
LAB_007ed444:
        if ((DAT_00c71678[1] == 2) && (*(int *)(*(int *)(iVar8 + 0x10) + 8) == 1)) {
          if (local_54 == 0.0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            uVar7 = (*pcVar1)();
            return uVar7;
          }
          uVar13 = (uint)local_30 >> ((byte)local_4c & 0x1f) ^ (uint)local_30;
          uVar13 = uVar13 << ((byte)((ulonglong)local_4c >> 0x20) & 0x1f) ^ uVar13;
          local_50 = (float)(uVar13 >> ((byte)local_28 & 0x1f) ^ uVar13);
          local_30 = local_50;
          if ((uint)local_50 % 10 == 0) {
            puVar12 = (undefined1 *)*DAT_00c71678;
            if ((puVar12 == (undefined1 *)0x1) || (puVar12 == (undefined1 *)0x2)) {
              local_20 = CONCAT44(local_20._4_4_,0x21);
              iVar8 = FUN_007e9020();
              iVar9 = (int)local_20;
              local_20 = (ulonglong)CONCAT14(iVar8 == 0,(int)local_20);
              local_28 = local_44;
              local_30 = local_50;
            }
            else if ((puVar12 == (undefined1 *)0x3) || (puVar12 == &DAT_00000004)) {
              local_20 = 3000;
              iVar9 = 3000;
            }
            else if ((puVar12 == &DAT_00000005) || (puVar12 == &DAT_00000006)) {
              local_20 = 0x78a;
              iVar9 = 0x78a;
            }
            else if ((puVar12 == &DAT_00000007) || (puVar12 == &DAT_00000008)) {
              local_20 = 0x5d2;
              iVar9 = 0x5d2;
            }
          }
        }
      }
    }
    else if (((int)local_20 == 0x3e9) || ((int)local_20 == 0x3ea)) goto LAB_007ed444;
  }
  puVar12 = local_24;
  if (((*(int *)(local_24 + 8) == 2) && (**(int **)(local_24 + 4) < 0)) && (iVar9 == 6)) {
    if (local_20._4_2_ == 8) goto LAB_007ed567;
LAB_007ed9e7:
    bVar5 = *(byte *)(*(int *)(local_24 + 4) + 0x44);
    local_54 = (float)(CONCAT31((int3)((uint)puVar12 >> 8),bVar5) & 0xffffff01);
    if ((((bVar5 & 1) == 0) && (*(int *)(local_24 + 8) == 5)) &&
       ((*(uint *)(*(int *)(local_24 + 4) + 0x44) & 0x10000) != 0)) {
      local_54 = (float)(uint)(iVar9 != 0x38f);
    }
    if (iVar9 == 5) {
      cVar4 = FUN_0074e9b0();
      if (cVar4 != '\0') goto LAB_007ed567;
      iVar9 = (int)local_20;
    }
    if (((iVar9 == 0x3c5) && ((*(uint *)(*(int *)(local_24 + 4) + 0x44) >> 2 & 1) != 0)) ||
       (((SUB41(local_54,0) != '\0' &&
         ((cVar4 = FUN_007ed2a0(), cVar4 == '\0' && (cVar4 = FUN_00665c60(), cVar4 == '\0')))) &&
        ((cVar4 = FUN_00665c60(), cVar4 == '\0' &&
         ((param_5 == '\0' && (cVar4 = FUN_007eed10(), cVar4 == '\0')))))))) goto LAB_007ed567;
    uVar7 = FUN_00435c70();
    puVar12 = local_24;
    puVar11 = local_38;
    if ((local_38 < (uint *)0x1c0) &&
       (*(int **)(local_24 + (int)((int)local_38 + 9) * 4) != (int *)0x0)) {
      (**(code **)(**(int **)(local_24 + (int)((int)local_38 + 9) * 4) + 0x14))(1,uVar7);
    }
    local_74 = (float)((int)puVar11 % *(int *)(puVar12 + 0xc)) * 40.0 + 40.0;
    local_70 = (float)((int)puVar11 / *(int *)(puVar12 + 0xc)) * 40.0 + 120.0;
    uVar7 = FUN_007e90f0();
    local_30 = (float)FUN_00428b20((int)local_20,local_20._4_2_,&local_74,&DAT_00c7b640,0,
                                   local_20._6_2_,uVar7);
    *(uint **)((int)local_30 + 0x32c) = puVar11;
    if ((*(int *)((int)local_30 + 0x28) == 5) &&
       (iVar8 = __RTDynamicCast(local_30,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0),
       puVar11 = local_38, iVar8 != 0)) {
      *(undefined4 *)(iVar8 + 0x544) = 0;
      if (((*(int *)(iVar8 + 0x28) == 5) && (*(int *)(iVar8 + 0x2c) == 100)) &&
         ((*(int *)(iVar8 + 0x30) == 0x272 || (*(int *)(iVar8 + 0x30) == 0x273)))) {
        *(undefined4 *)(iVar8 + 0x5c0) = 0;
      }
      iVar9 = FUN_009be080();
      if (((((iVar9 != 0) && (*(char *)(iVar8 + 0x173) == '\0')) &&
           (cVar4 = FUN_006ee240(), cVar4 != '\0')) &&
          ((cVar4 = FUN_006ee340(), cVar4 == '\0' || (*(int *)(iVar8 + 0x30) != 0)))) &&
         (extraout_ECX_02 == 100)) {
        local_78 = (float)FUN_00a0f4c0();
        if (local_78 != 0.0) {
          FUN_004d3080();
        }
        piVar14 = (int *)(iVar8 + 0x5c8);
        FUN_006eee10();
        local_64 = 0xf00000005;
        *(undefined4 *)*piVar14 = *(undefined4 *)(iVar8 + 0x28);
        *(undefined4 *)(*piVar14 + 4) = *(undefined4 *)(iVar8 + 0x2c);
        local_68 = *(float *)(iVar8 + 0x3ec);
        local_5c = 0x11;
        uVar7 = FUN_007e90f0();
        *(undefined4 *)(*piVar14 + 0x34) = uVar7;
        uVar7 = FUN_007ec0a0();
        *(undefined4 *)(*piVar14 + 8) = uVar7;
        puVar12 = local_24;
      }
      FUN_00407f10();
      puVar11 = local_38;
    }
    cVar4 = FUN_007eed10();
    if (cVar4 != '\0') {
      local_3c = puVar11;
      FUN_004e45c0(&local_7c,&local_3c);
    }
    iVar8 = *(int *)(puVar12 + 8);
    if (iVar8 == 0x11) {
LAB_007edd85:
      if (((int)local_20 == 5) && ((local_20._4_2_ == 100 && (*(int *)((int)local_30 + 0x28) == 5)))
         ) {
        *(undefined4 *)((int)local_30 + 0x528) = 1;
      }
    }
    else if (iVar8 == 4) {
      iVar8 = *(int *)(*(int *)(*(int *)(puVar12 + 4) + 0x10) + 0x10);
      if (((iVar8 == 1) || (iVar8 == 3)) || (cVar4 = FUN_0074bac0(), cVar4 != '\0'))
      goto LAB_007edd85;
    }
    else if ((iVar8 == 0x18) || (iVar8 == 0xf)) goto LAB_007edd85;
    fVar20 = local_30;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      FUN_00a112c0();
    }
    FUN_00a112c0(1,"Spawn Entity with Type(%d), Variant(%d), Pos(%.2f,%.2f)\n",(int)local_20,
                 local_20._4_2_,(double)local_74,(double)local_70);
    if (local_2c != (int *)0x0) {
      *local_2c = (int)fVar20;
      return 1;
    }
    goto LAB_007ee699;
  }
  if (iVar9 == 1000) {
    if (*(uint **)(local_24 + 0x764) != local_38) goto LAB_007ed5aa;
    goto LAB_007ed926;
  }
  if ((iVar9 == 0x3e9) || (iVar9 == 0x3ea)) {
LAB_007ed5aa:
    if (*(int *)(local_24 + 8) != 0x10) {
      local_3c = (uint *)&DAT_00000013;
      local_6c = DAT_00c71678 + 0x6eaa;
      local_64 = 0x500000001;
      if (local_54 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        uVar7 = (*pcVar1)();
        return uVar7;
      }
      uVar13 = (uint)local_54 >> 1 ^ (uint)local_54;
      uVar13 = uVar13 << 5 ^ uVar13;
      uVar13 = uVar13 >> 0x13 ^ uVar13;
      iVar8 = FUN_009be140();
      puVar12 = extraout_ECX;
      if (iVar8 != 0) {
        local_3c = (uint *)(*(float *)(iVar8 + 0x156c) * 0.005 + 0.0625);
        if (0.1 <= (float)local_3c) {
          local_3c = (uint *)0x3dcccccd;
        }
        if (uVar13 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          uVar7 = (*pcVar1)();
          return uVar7;
        }
        uVar13 = uVar13 >> ((byte)local_64 & 0x1f) ^ uVar13;
        uVar13 = uVar13 << ((byte)((ulonglong)local_64 >> 0x20) & 0x1f) ^ uVar13;
        uVar13 = uVar13 >> 0x13 ^ uVar13;
        puVar12 = (undefined1 *)0x0;
        if ((float)((double)(int)uVar13 + (double)(&DAT_00bacb00)[-((int)uVar13 >> 0x1f)]) *
            2.3283062e-10 <= (float)local_3c) {
          iVar9 = 0x5dc;
          local_20 = 0x5dc;
          goto LAB_007ed926;
        }
      }
      iVar9 = (int)local_20;
    }
  }
  if (iVar9 == 0x514) {
    if (local_30 == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar7 = (*pcVar1)();
      return uVar7;
    }
    uVar13 = (uint)local_30 >> ((byte)local_4c & 0x1f) ^ (uint)local_30;
    uVar13 = uVar13 << ((byte)((ulonglong)local_4c >> 0x20) & 0x1f) ^ uVar13;
    local_50 = (float)(uVar13 >> ((byte)local_28 & 0x1f) ^ uVar13);
    puVar12 = (undefined1 *)(((uint)local_50 / 10) * 10);
    local_30 = local_50;
    if ((uint)local_50 % 10 != 0) goto LAB_007ed72b;
    iVar9 = 0x124;
    local_20._4_4_ = 0;
LAB_007ed9e4:
    local_20 = CONCAT44(local_20._4_4_,iVar9);
    goto LAB_007ed9e7;
  }
LAB_007ed72b:
  if (iVar9 != 9000) {
    if (iVar9 != 999) goto LAB_007ed79c;
    if (local_20._4_2_ == 0x27) goto LAB_007ed746;
LAB_007ed9df:
    iVar9 = 1000;
    goto LAB_007ed9e4;
  }
LAB_007ed746:
  cVar4 = FUN_0074b710();
  if ((((cVar4 == '\0') && (puVar12 = *(undefined1 **)(local_24 + 8), puVar12 != (undefined1 *)0x3))
      && ((puVar12 != (undefined1 *)0x1b && (DAT_00c71678[0x60c1] != -0xc)))) &&
     ((puVar12 != &DAT_00000005 ||
      (*(int *)(*(int *)(*(int *)(local_24 + 4) + 0x10) + 0x10) != 0x58)))) {
    iVar9 = 0x794;
    local_20 = 0x794;
    puVar12 = extraout_ECX_00;
    goto LAB_007ed926;
  }
  puVar12 = extraout_ECX_00;
  iVar9 = (int)local_20;
LAB_007ed79c:
  if (iVar9 == 9000) {
LAB_007ed7b7:
    cVar4 = FUN_0074ef70();
    if ((cVar4 != '\0') && (DAT_00c71678[0x60c3] == 1)) {
      iVar9 = 0;
      local_20 = 0;
      puVar12 = extraout_ECX_01;
      goto LAB_007ed926;
    }
    puVar12 = extraout_ECX_01;
    iVar9 = (int)local_20;
  }
  else if (iVar9 == 999) {
    if (local_20._4_2_ != 0x27) goto LAB_007ed9df;
    goto LAB_007ed7b7;
  }
  if (iVar9 == 0x11) {
    bVar5 = (byte)((ulonglong)local_4c >> 0x20);
    if (local_20._4_2_ == 0) {
      if (local_30 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        uVar7 = (*pcVar1)();
        return uVar7;
      }
      uVar13 = (uint)local_30 >> ((byte)local_4c & 0x1f) ^ (uint)local_30;
      uVar13 = uVar13 << (bVar5 & 0x1f) ^ uVar13;
      local_50 = (float)(uVar13 >> ((byte)local_28 & 0x1f) ^ uVar13);
      puVar12 = local_28;
      local_30 = local_50;
      if ((((uint)local_50 & 3) != 0) ||
         ((puVar12 = DAT_00c7169c, DAT_00c7169c[0x143] == '\0' &&
          (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (undefined4 *)0x0)) ||
           ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0'))))))))
      goto LAB_007ed870;
      uVar6 = 3;
LAB_007ed8ea:
      local_20._0_6_ = CONCAT24(uVar6,(int)local_20);
      local_50 = local_30;
    }
    else {
LAB_007ed870:
      if (local_20._4_2_ == 1) {
        if (local_30 == 0.0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          uVar7 = (*pcVar1)();
          return uVar7;
        }
        uVar13 = (uint)local_30 >> ((byte)local_4c & 0x1f) ^ (uint)local_30;
        uVar13 = uVar13 << (bVar5 & 0x1f) ^ uVar13;
        local_50 = (float)(uVar13 >> ((byte)local_28 & 0x1f) ^ uVar13);
        puVar12 = local_28;
        local_30 = local_50;
        if ((((uint)local_50 & 3) == 0) &&
           ((DAT_00c7169c[0x13f] != '\0' ||
            (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (undefined4 *)0x0)) &&
             ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))))
        {
          uVar6 = SUB42(&DAT_00000004,0);
          goto LAB_007ed8ea;
        }
      }
    }
  }
  if (iVar9 == 5000) {
    if ((*(uint *)DAT_00c71678[0x6e07] & 0x1000000) != 0) {
      iVar9 = 1000;
      local_20 = 0x10000000003e8;
    }
LAB_007ed926:
    if (param_5 != '\0') goto LAB_007ed567;
  }
  else if ((iVar9 < 1) || (999 < iVar9)) goto LAB_007ed926;
  puVar3 = DAT_00c71678;
  if (iVar9 == 0x3ca) goto LAB_007ee699;
  if (iVar9 == 0x3c9) {
    FUN_00822d20();
    FUN_00822d20();
    FUN_00822d20();
    FUN_00822d20();
    return 1;
  }
  if (iVar9 == 6000) {
    (local_24 + 0x746c)[(int)local_38] = local_20._4_1_;
    return 1;
  }
  if ((0 < iVar9) && (iVar9 < 1000)) {
    if (iVar9 != 999) goto LAB_007ed9e7;
    goto LAB_007ed9df;
  }
  if (iVar9 == 0x1771) {
    iVar9 = 3000;
    (local_24 + 0x746c)[(int)local_38] = local_20._4_1_;
    local_20 = CONCAT26(local_20._6_2_,3000);
  }
  if (*(int *)(local_24 + (int)((int)local_38 + 9) * 4) != 0) goto LAB_007ed567;
  local_2c = (int *)(uint)local_20._4_2_;
  local_6c = (undefined4 *)0x0;
  local_31 = FUN_006b8410();
  local_3c = (uint *)0x2;
  puVar12 = local_24;
  if (iVar9 < 0x515) {
    if (iVar9 == 0x514) {
      local_28 = (undefined1 *)0xc;
      piVar14 = (int *)extraout_EDX;
    }
    else {
      switch(iVar9) {
      case 1000:
        if ((local_31 == '\0') && (local_20._6_2_ == 0)) {
          if ((DAT_00c7169c[0x2b0] != '\0') ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (puVar3 != (undefined4 *)0x0)) &&
              ((puVar3[0x998c] != 0 || (*(char *)((int)puVar3 + 0x26589) != '\0')))))) {
            local_64 = 0x300000003;
            local_68 = *(float *)(*(int *)(extraout_ECX_03 + 4) + 0x58);
            local_5c = 0x1a;
            iVar8 = FUN_007e9020();
            if (iVar8 == 0) {
              fVar15 = (float10)FUN_007e9080();
              puVar12 = local_24;
              local_30 = (float)*(int *)(local_24 + 0x10);
              local_70 = (float)(fVar15 * (float10)*(int *)(local_24 + 0x10));
              fVar15 = (float10)FUN_007e9080();
              iVar8 = *(int *)(puVar12 + 0xc);
              local_28 = (undefined1 *)0x3fa00000;
              local_30 = 0.3;
              iVar9 = FUN_00738470();
              if ((iVar9 == 0x1d) || (iVar9 = FUN_00738470(), iVar9 == 0x1e)) {
                local_28 = (undefined1 *)0x3fe66666;
                local_30 = 0.5;
              }
              fVar16 = (float10)FUN_007e9080();
              local_58 = (float)fVar16;
              fVar16 = (float10)FUN_007e9080();
              local_40 = (float)fVar16;
              local_78 = (local_58 + local_40) * local_30 + 0.3;
              fVar16 = (float10)FUN_007e9080();
              local_40 = (float)fVar16;
              fVar16 = (float10)FUN_007e9080();
              local_58 = (float)fVar16;
              local_30 = (local_40 + local_58) * (float)local_28 + 0.5;
              fVar16 = (float10)FUN_007e9080();
              uVar13 = *(uint *)(puVar12 + 0xc);
              uVar10 = (uint)local_38 / uVar13;
              uVar13 = (uint)local_38 % uVar13;
              fVar17 = -(float)(fVar16 * (float10)360.0) * 0.017453292;
              local_40 = fVar17;
              FUN_0041d540();
              fVar20 = local_40;
              local_58 = fVar17;
              FUN_0041d520();
              fVar19 = (float)((double)(int)uVar13 + (double)(&DAT_00bacb00)[-((int)uVar13 >> 0x1f)]
                              ) - (float)(fVar15 * (float10)iVar8);
              fVar17 = (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]
                              ) - local_70;
              fVar18 = (fVar19 * local_58 - fVar20 * fVar17) / local_30;
              fVar20 = (fVar19 * fVar20 + local_58 * fVar17) / local_78;
              local_31 = fVar20 * fVar20 + fVar18 * fVar18 <= 1.0;
            }
          }
          iVar8 = FUN_007e9020();
          puVar12 = local_24;
          if (*(uint **)(local_24 + 0x764) == local_38) {
            local_28 = (undefined1 *)0x4;
            iVar8 = FUN_007e9020();
            piVar14 = local_2c;
            if ((iVar8 == 0) &&
               ((DAT_00c7169c[399] != '\0' ||
                (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (undefined4 *)0x0)) &&
                 ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))
                ))) {
              local_28 = (undefined1 *)0x16;
            }
          }
          else {
            piVar14 = local_2c;
            if (iVar8 < 10) {
              local_28 = (undefined1 *)0x5;
            }
            else if (local_31 == '\0') {
              local_28 = (undefined1 *)((uint)(iVar8 < 0x10) * 4 + 2);
            }
            else {
              local_28 = (undefined1 *)0x1b;
            }
          }
        }
        else {
          local_28 = (undefined1 *)0x2;
          piVar14 = (int *)extraout_EDX;
        }
        break;
      case 0x3e9:
        local_28 = (undefined1 *)0x5;
        piVar14 = (int *)extraout_EDX;
        break;
      case 0x3ea:
        local_28 = (undefined1 *)0x6;
        piVar14 = (int *)extraout_EDX;
        break;
      case 0x3eb:
        local_28 = (undefined1 *)0x4;
        piVar14 = (int *)extraout_EDX;
        break;
      case 0x3ec:
        local_28 = (undefined1 *)0x16;
        piVar14 = (int *)extraout_EDX;
        break;
      default:
        goto switchD_007ede2a_caseD_3ed;
      case 0x3f0:
        local_28 = (undefined1 *)0x1a;
        piVar14 = (int *)extraout_EDX;
        break;
      case 0x3f1:
        local_28 = (undefined1 *)0x2;
        piVar14 = (int *)10000;
        break;
      case 0x3f2:
        local_28 = (undefined1 *)0x19;
        piVar14 = (int *)extraout_EDX;
        break;
      case 0x3f3:
        if ((DAT_00c7169c[0x2b0] == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (puVar3 == (undefined4 *)0x0)) ||
            ((puVar3[0x998c] == 0 && (*(char *)((int)puVar3 + 0x26589) == '\0')))))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        piVar14 = (int *)extraout_EDX;
        local_28 = (undefined1 *)0x1b;
        if (!bVar2) {
          piVar14 = (int *)extraout_EDX;
          local_28 = (undefined1 *)2;
        }
      }
    }
    goto LAB_007ee65c;
  }
  if (0x76c < iVar9) {
    if (4000 < iVar9) {
      if (iVar9 < 0x17d5) {
        if (iVar9 == 0x17d4) {
          local_28 = (undefined1 *)0x17;
          piVar14 = (int *)extraout_EDX;
        }
        else {
          if (0x1389 < iVar9) {
            if (iVar9 == 0x1771) goto switchD_007ee4c1_caseD_bb8;
            goto switchD_007ede2a_caseD_3ed;
          }
          if (iVar9 == 0x1389) {
            local_28 = (undefined1 *)0x15;
            piVar14 = (int *)1;
          }
          else if (iVar9 == 0x1194) {
            local_28 = (undefined1 *)0x14;
            piVar14 = (int *)extraout_EDX;
          }
          else {
            if (iVar9 != 5000) goto switchD_007ede2a_caseD_3ed;
            local_28 = (undefined1 *)0x15;
            piVar14 = (int *)0;
          }
        }
      }
      else if (iVar9 == 9000) {
        local_28 = (undefined1 *)0x11;
        piVar14 = (int *)0;
        local_6c = (undefined4 *)extraout_EDX;
      }
      else if (iVar9 == 0x238c) {
        local_28 = (undefined1 *)0x12;
        piVar14 = (int *)extraout_EDX;
      }
      else {
        if (iVar9 != 10000) goto switchD_007ede2a_caseD_3ed;
        local_28 = (undefined1 *)0x13;
        piVar14 = (int *)extraout_EDX;
      }
      goto LAB_007ee65c;
    }
    if (iVar9 == 4000) {
      local_28 = (undefined1 *)0xb;
      piVar14 = (int *)extraout_EDX;
      goto LAB_007ee65c;
    }
    if (iVar9 < 2000) {
      if (iVar9 == 1999) {
        local_28 = (undefined1 *)0xf;
        piVar14 = (int *)extraout_EDX;
      }
      else {
        switch(iVar9) {
        case 0x76d:
          local_28 = (undefined1 *)0x18;
          piVar14 = (int *)extraout_EDX;
          break;
        default:
          goto switchD_007ede2a_caseD_3ed;
        case 0x78a:
          local_28 = (undefined1 *)0x8;
          piVar14 = (int *)extraout_EDX;
          break;
        case 0x78b:
          local_28 = (undefined1 *)0x9;
          piVar14 = (int *)extraout_EDX;
          break;
        case 0x794:
          local_28 = (undefined1 *)0xa;
          piVar14 = (int *)extraout_EDX;
        }
      }
      goto LAB_007ee65c;
    }
    switch(iVar9) {
    case 3000:
    case 0xbba:
switchD_007ee4c1_caseD_bb8:
      piVar14 = (int *)extraout_EDX;
      goto LAB_007ee5d9;
    case 0xbb9:
      local_28 = (undefined1 *)0x7;
      uVar7 = FUN_007e90f0();
      local_7c = (float)((int)local_38 % *(int *)(local_24 + 0xc)) * 40.0 + 40.0;
      local_78 = (float)((int)local_38 / *(int *)(local_24 + 0xc)) * 40.0 + 120.0;
      piVar14 = (int *)FUN_00428b20(1000,0xc0,&local_7c,&DAT_00c7b640,0,local_20._6_2_,uVar7);
      (**(code **)(*piVar14 + 0xc))();
      *(int *)(*(int *)(local_24 + 4) + 0x54) = *(int *)(*(int *)(local_24 + 4) + 0x54) + 1;
      puVar12 = local_24;
      piVar14 = local_2c;
      break;
    default:
switchD_007ede2a_caseD_3ed:
      local_28 = (undefined1 *)0x1;
      piVar14 = (int *)extraout_EDX;
      break;
    case 0xbc1:
      piVar14 = (int *)0x80;
LAB_007ee5d9:
      local_28 = (undefined1 *)0x7;
      *(int *)(*(int *)(local_24 + 4) + 0x54) = *(int *)(*(int *)(local_24 + 4) + 0x54) + 1;
    }
    goto LAB_007ee65c;
  }
  if (iVar9 == 0x76c) {
    local_28 = (undefined1 *)0x3;
    piVar14 = (int *)extraout_EDX;
    goto LAB_007ee65c;
  }
  switch(iVar9) {
  case 0x578:
    local_28 = (undefined1 *)0xd;
    piVar14 = (int *)0;
    goto LAB_007ee65c;
  default:
    goto switchD_007ede2a_caseD_3ed;
  case 0x582:
    local_28 = (undefined1 *)0xd;
    piVar14 = (int *)1;
    goto LAB_007ee65c;
  case 0x5d2:
    piVar14 = (int *)0x1;
    break;
  case 0x5d6:
    piVar14 = (int *)0x4;
    break;
  case 0x5d7:
    piVar14 = (int *)0x2;
    break;
  case 0x5d8:
    piVar14 = (int *)0x3;
    break;
  case 0x5d9:
    piVar14 = (int *)0x5;
    break;
  case 0x5da:
    piVar14 = (int *)0x6;
    break;
  case 0x5db:
    piVar14 = (int *)0x7;
    break;
  case 0x5dc:
    piVar14 = (int *)0x0;
    break;
  case 0x5dd:
    piVar14 = (int *)0xb;
  }
  local_28 = (undefined1 *)0xe;
  local_2c = piVar14;
  if ((local_31 == '\0') && (local_20._6_2_ == 0)) {
    if (piVar14 == (int *)0x0) {
      iVar8 = FUN_007e9020();
      if (iVar8 == 0) {
        local_2c = (int *)0x2;
LAB_007ee333:
        uVar7 = FUN_007e9020();
        switch(uVar7) {
        case 1:
        case 2:
          local_2c = (int *)0x3;
          break;
        case 5:
        case 6:
        case 7:
          local_2c = (int *)0x4;
          fVar20 = local_50;
          goto LAB_007ee378;
        }
      }
      else {
        iVar8 = FUN_007e9020();
        if (iVar8 == 0) {
          fVar20 = local_50;
          if ((DAT_00c7169c[0x2a9] != '\0') ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (undefined4 *)0x0)) &&
              ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
            local_2c = (int *)0xb;
          }
          goto LAB_007ee378;
        }
      }
      fVar20 = local_50;
    }
    else {
      fVar20 = local_30;
      if (piVar14 == (int *)0x2) goto LAB_007ee333;
    }
LAB_007ee378:
    iVar8 = FUN_009be6b0();
    if (iVar8 == 0) {
      *(short *)(*(int *)(local_24 + 4) + 0x50) = *(short *)(*(int *)(local_24 + 4) + 0x50) + 1;
      puVar12 = local_24;
      piVar14 = local_2c;
    }
    else {
      local_5c = 0x19;
      uVar13 = 0x21;
      local_64 = 0x700000002;
      local_68 = fVar20;
      iVar8 = FUN_007cb6e0();
      if (iVar8 == 2) {
        uVar13 = 0x42;
      }
      else if (iVar8 == 3) {
        uVar13 = 100;
      }
      uVar10 = FUN_007e9020();
      piVar14 = local_2c;
      if (uVar10 < uVar13) {
        piVar14 = (int *)0x5;
      }
      *(short *)(*(int *)(local_24 + 4) + 0x50) = *(short *)(*(int *)(local_24 + 4) + 0x50) + 1;
      puVar12 = local_24;
    }
  }
LAB_007ee65c:
  iVar8 = FUN_0070b2e0();
  if (iVar8 == 0) {
LAB_007ed567:
    uVar7 = 0;
  }
  else {
    *(int *)(puVar12 + (int)((int)local_38 + 9) * 4) = iVar8;
    *(int **)(iVar8 + 8) = piVar14;
    *(undefined4 **)(iVar8 + 0x18) = local_6c;
    if (local_28 == (undefined1 *)0x17) {
      puVar11 = (uint *)0x0;
      if (local_20._6_2_ != 0) {
        puVar11 = local_3c;
      }
      *(uint **)(iVar8 + 0xc) = puVar11;
    }
    FUN_00709db0();
LAB_007ee699:
    uVar7 = 1;
  }
  return uVar7;
}

