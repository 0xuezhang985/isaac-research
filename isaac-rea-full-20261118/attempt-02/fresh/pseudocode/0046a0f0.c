/* Static decompiler output; not original source. Address 0x0046a0f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046a0f0(void)

{
  float *pfVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  char *pcVar9;
  float **ppfVar10;
  float *in_ECX;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  char local_101;
  undefined1 local_100 [4];
  float *local_fc;
  float local_f8;
  float *local_f4;
  float local_f0;
  float *local_ec [2];
  float *local_e4;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  undefined4 local_d4;
  char *local_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af280a;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((in_ECX[10] == 2.66247e-44) && ((in_ECX[0xb] == 2.8026e-45 || (in_ECX[0xb] == 4.2039e-45)))) {
    puStack_20 = &stack0xfffffffc;
    FUN_0059a2d0();
    ExceptionList = local_1c;
    return;
  }
  local_fc = in_ECX;
  puVar3 = &stack0xfffffffc;
  if ((((in_ECX[0x3c7] != -NAN) && (puVar3 = &stack0xfffffffc, in_ECX[0xef] != 0.0)) &&
      (iVar5 = FUN_006a8990(local_24), puVar3 = puStack_20, iVar5 != 0)) &&
     (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar5 + 0x28) == 1)) ||
      (*(int *)(iVar5 + 0x28) - 10U < 0x3de)))) {
    FUN_006d88b0(iVar5);
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[10] == 2.66247e-44) {
      if (((in_ECX[0xef] == 0.0) && (fVar14 = in_ECX[0xf0], fVar14 != 0.0)) &&
         ((0.0 < *(float *)((int)fVar14 + 0x380) && (in_ECX[0xc] != 2.8026e-45)))) {
        fVar16 = *(float *)((int)fVar14 + 0x380) + 25.0;
        if (*(float *)((int)fVar14 + 900) <= fVar16) {
          fVar16 = *(float *)((int)fVar14 + 900);
        }
        *(float *)((int)fVar14 + 0x380) = fVar16;
      }
    }
    else if ((in_ECX[10] == 3.3491e-43) && (in_ECX[0x2f1] == 0.0)) {
      local_30 = (float *)0x0;
      local_2c = (float *)0x0;
      local_28 = (float *)0x0;
      local_14 = 0;
      FUN_0042f430(0,in_ECX + 0xcf);
      in_ECX[0x2f1] = 1.4013e-45;
      pfVar7 = local_2c;
      while( true ) {
        if ((in_ECX[0xf0] != 0.0) &&
           (iVar5 = __RTDynamicCast(in_ECX[0xf0],0,
                                    &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
           iVar5 == 0)) {
          FUN_00a112c0(0x10,"m_Child invalid downcast\n");
        }
        in_ECX = (float *)in_ECX[0xf0];
        pfVar18 = local_fc;
        if (in_ECX == (float *)0x0) break;
        if (pfVar7 == local_28) {
          FUN_0042f430(pfVar7,in_ECX + 0xcf);
        }
        else {
          fVar14 = in_ECX[0xd0];
          *pfVar7 = in_ECX[0xcf];
          pfVar7[1] = fVar14;
          local_2c = pfVar7 + 2;
        }
        pfVar7 = local_2c;
        in_ECX[0x2f1] = 1.4013e-45;
        local_12c = 0;
        local_128 = 0;
        local_124 = 0;
        local_120 = 0;
        local_11c = DAT_00c7b640;
        local_118 = DAT_00c7b644;
        local_114 = DAT_00c7b640;
        local_110 = DAT_00c7b644;
        local_10c = 0;
        local_108 = 0;
        (**(code **)((int)*in_ECX + 0x24))(&local_12c);
      }
      while( true ) {
        if ((pfVar18[0xef] != 0.0) &&
           (iVar5 = __RTDynamicCast(pfVar18[0xef],0,
                                    &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
           iVar5 == 0)) {
          FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
        }
        in_ECX = local_fc;
        pfVar18 = (float *)pfVar18[0xef];
        if (pfVar18 == (float *)0x0) break;
        if (pfVar7 == local_28) {
          FUN_0042f430(pfVar7,pfVar18 + 0xcf);
        }
        else {
          fVar14 = pfVar18[0xd0];
          *pfVar7 = pfVar18[0xcf];
          pfVar7[1] = fVar14;
          local_2c = pfVar7 + 2;
        }
        pfVar7 = local_2c;
        pfVar18[0x2f1] = 1.4013e-45;
        local_12c = 0;
        local_128 = 0;
        local_124 = 0;
        local_120 = 0;
        local_11c = DAT_00c7b640;
        local_118 = DAT_00c7b644;
        local_114 = DAT_00c7b640;
        local_110 = DAT_00c7b644;
        local_10c = 0;
        local_108 = 0;
        (**(code **)((int)*pfVar18 + 0x24))(&local_12c);
      }
      pfVar13 = (float *)((int)pfVar7 - (int)local_30 >> 3);
      pfVar1 = pfVar13;
      pfVar7 = local_e4;
      pfVar18 = local_30;
      local_f4 = pfVar13;
      while (local_e4 = pfVar1, local_f4 = (float *)((int)local_f4 + -1), 0 < (int)local_f4) {
        pfVar12 = (float *)0x0;
        if (local_e4 != (float *)0x0) {
          uVar6 = FUN_006eef60();
          pfVar12 = (float *)(uVar6 % (uint)local_e4);
          pfVar18 = local_30;
        }
        fVar14 = pfVar18[(int)local_f4 * 2];
        fVar16 = pfVar18[(int)local_f4 * 2 + 1];
        pfVar18[(int)local_f4 * 2] = pfVar18[(int)pfVar12 * 2];
        pfVar18[(int)local_f4 * 2 + 1] = pfVar18[(int)pfVar12 * 2 + 1];
        pfVar18[(int)pfVar12 * 2] = fVar14;
        pfVar18[(int)pfVar12 * 2 + 1] = fVar16;
        pfVar7 = (float *)((int)local_e4 + -1);
        pfVar1 = pfVar7;
        local_fc = pfVar12;
      }
      local_e4 = pfVar7;
      uVar6 = FUN_006eef60();
      local_ec[0] = (float *)((uVar6 & 3) + 2);
      local_f4 = (float *)0x0;
      if (pfVar13 != (float *)0x0) {
        local_fc = (float *)0x3;
        local_e4 = local_30;
        do {
          if (local_ec[0] <= local_f4) break;
          iVar5 = *(int *)(DAT_00c71678 + 0x18300);
          iVar11 = (int)((*local_e4 - 40.0) / 40.0 + 0.5);
          iVar8 = (int)((local_e4[1] - 120.0) / 40.0 + 0.5);
          if ((((iVar11 < 0) || (*(int *)(iVar5 + 0xc) <= iVar11)) || (iVar8 < 0)) ||
             (*(int *)(iVar5 + 0x10) <= iVar8)) {
            iVar11 = -1;
          }
          else {
            iVar11 = iVar8 * *(int *)(iVar5 + 0xc) + iVar11;
          }
          iVar5 = FUN_007f0800(iVar11);
          if (iVar5 == 0) {
            uVar6 = FUN_006eef60();
            uVar6 = uVar6 % (uint)local_fc;
            iVar5 = 0;
            if (uVar6 == 0) {
              uVar22 = FUN_006eef60();
              uVar20 = 0x17;
LAB_0046a616:
              iVar5 = FUN_00428b20(uVar20,0,local_e4,&DAT_00c7b640,in_ECX,0,uVar22);
            }
            else {
              if (uVar6 == 1) {
                uVar22 = FUN_006eef60();
                uVar20 = 0x1f;
                goto LAB_0046a616;
              }
              if (uVar6 == 2) {
                uVar22 = FUN_006eef60();
                uVar20 = 0x15;
                goto LAB_0046a616;
              }
            }
            if ((in_ECX[0x3c7] != -NAN) && (iVar5 != 0)) {
              FUN_006d88b0(iVar5);
            }
          }
          local_f4 = (float *)((int)local_f4 + 1);
          local_e4 = local_e4 + 2;
        } while (local_f4 < pfVar13);
      }
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfffbffff);
      local_14 = 0xffffffff;
      in_ECX[0x5b] = in_ECX[0x5b];
      if (local_30 != (float *)0x0) {
        uVar6 = (int)local_28 - (int)local_30 & 0xfffffff8;
        pfVar7 = local_30;
        if (0xfff < uVar6) {
          pfVar7 = (float *)local_30[-1];
          uVar6 = uVar6 + 0x23;
          if ((undefined *)0x1f < (undefined *)((int)local_30 + (-4 - (int)pfVar7))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pfVar7,uVar6);
      }
    }
    if (in_ECX[10] != 2.66247e-44) goto LAB_0046a80b;
    if ((in_ECX[0xb] == 0.0) && (in_ECX[0xef] == 0.0)) {
      DAT_00c7e844 = DAT_00c7e844 + 1;
      if ((DAT_00c7e844 & 1) == 0) {
        uVar22 = 999;
      }
      else {
        uVar22 = 1000;
      }
      FUN_006d6ba0(uVar22,0x3f800000,2,0,0x3f800000);
    }
    if ((in_ECX[10] != 2.66247e-44) || (in_ECX[0xb] != 1.4013e-45)) goto LAB_0046a80b;
    fVar14 = in_ECX[0xc];
    if (fVar14 == 1.4013e-45) {
      local_f0 = in_ECX[0xcf];
      local_ec[0] = (float *)in_ECX[0xd0];
      iVar5 = FUN_007f0780(local_f0,local_ec[0]);
      if (iVar5 == 0) {
LAB_0046a775:
        uVar22 = FUN_006eef60();
        uVar21 = 0;
        uVar20 = 0x17;
        goto LAB_0046a788;
      }
    }
    else {
      if (fVar14 == 1.4013e-45) goto LAB_0046a775;
      if (fVar14 == 2.8026e-45) {
        uVar22 = FUN_006eef60();
        uVar21 = 0;
        uVar20 = 0x19;
      }
      else {
        if (fVar14 != 4.2039e-45) goto LAB_0046a793;
        uVar22 = FUN_006eef60();
        uVar21 = 0x14;
        uVar20 = 5;
      }
LAB_0046a788:
      FUN_00428b20(uVar20,uVar21,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar22);
    }
LAB_0046a793:
    if (in_ECX[0xef] == 0.0) {
      DAT_00c7e840 = DAT_00c7e840 + 1;
      if ((DAT_00c7e840 & 1) == 0) {
        uVar22 = 0x3eb;
      }
      else {
        uVar22 = 0x3ec;
      }
      FUN_006d6ba0(uVar22,0x3f800000,2,0,0x3f800000);
    }
LAB_0046a80b:
    if (((in_ECX[0x3c7] != -NAN) && (in_ECX[10] != 3.3491e-43)) &&
       (((fVar14 = in_ECX[0xf0], 1 < *(int *)(DAT_00c71678 + 0x26614) &&
         (*(int *)((int)fVar14 + 0x28) == 1)) || (*(int *)((int)fVar14 + 0x28) - 10U < 0x3de)))) {
      FUN_006d88b0(fVar14);
    }
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2d9] == 0.0) {
    in_ECX[0x2f0] = 0.0;
    in_ECX[0x2f1] = 0.0;
    in_ECX[0x104] = 0.0;
    if ((in_ECX[10] != 2.66247e-44) || (in_ECX[0xb] != 1.4013e-45)) {
      in_ECX[0x61] = 7.00649e-45;
    }
    in_ECX[0x62] = 5.60519e-45;
    FUN_0041af60(&local_34,in_ECX[10],0xffffffff,0xffffffff,0,0);
    local_14 = 1;
    fVar14 = in_ECX[0xef];
    if (fVar14 == 0.0) {
      if ((in_ECX[0x3d5] == 0.0) && (local_f4 = (float *)((int)local_28 + -1), -1 < (int)local_f4))
      {
        do {
          pfVar7 = (float *)__RTDynamicCast(local_30[(int)local_f4],0,
                                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0
                                           );
          if ((pfVar7 != (float *)0x0) &&
             (((pfVar7 != in_ECX && ((float *)pfVar7[0xef] != in_ECX)) && (pfVar7[0xf0] == 0.0)))) {
            fVar14 = (pfVar7[0xd0] - in_ECX[0xd0]) * (pfVar7[0xd0] - in_ECX[0xd0]) +
                     (pfVar7[0xcf] - in_ECX[0xcf]) * (pfVar7[0xcf] - in_ECX[0xcf]);
            FUN_00435a50();
            pfVar18 = pfVar7;
            if (fVar14 < 42.0) {
              do {
                if (pfVar18 == in_ECX) goto LAB_0046a9d1;
                pfVar18 = (float *)pfVar18[0xef];
              } while ((pfVar18 != (float *)0x0) && (pfVar18 != pfVar7));
              if (in_ECX[0xef] != 0.0) {
                local_ec[0] = in_ECX + 0xef;
                FUN_004cf210(local_ec);
              }
              in_ECX[0xef] = (float)pfVar7;
              FUN_004cdcf0(in_ECX + 0xef);
            }
          }
LAB_0046a9d1:
          local_f4 = (float *)((int)local_f4 + -1);
        } while (-1 < (int)local_f4);
        fVar14 = in_ECX[0xef];
        if (fVar14 != 0.0) goto LAB_0046a9fa;
      }
      pcVar9 = "WalkHeadDown";
      if (in_ECX[10] == 1.24716e-43) {
        pcVar9 = "WalkDown";
      }
      FUN_0040a380(pcVar9,0);
      for (local_f4 = (float *)in_ECX[0xf0]; local_f4 != (float *)0x0;
          local_f4 = (float *)local_f4[0xf0]) {
        fVar14 = in_ECX[8];
        iVar5 = __RTDynamicCast(local_f4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        *(float *)(iVar5 + 0xc7c) = fVar14;
      }
      in_ECX[799] = in_ECX[8];
      local_f4 = (float *)0x0;
    }
    else {
LAB_0046a9fa:
      local_f4 = (float *)((int)fVar14 + 0x3c0);
      if (*(int *)((int)fVar14 + 0x3c0) != 0) {
        local_ec[0] = local_f4;
        FUN_004cf210(local_ec);
      }
      *local_f4 = (float)in_ECX;
      FUN_004cdcf0(local_f4);
      pcVar9 = "WalkBodyHori";
      if (in_ECX[10] == 1.24716e-43) {
        pcVar9 = "WalkHori";
      }
      FUN_0040a380(pcVar9,0);
      if (in_ECX[10] == 3.3491e-43) {
        fVar14 = in_ECX[0xf0];
        if (fVar14 == 0.0) {
          local_ec[0] = (float *)0x0;
        }
        else {
          local_ec[0] = *(float **)((int)fVar14 + 0x380);
        }
        fVar16 = in_ECX[0xef];
        local_f4 = *(float **)((int)fVar16 + 0x380);
        ppfVar10 = local_ec;
        if ((float)local_ec[0] <= (float)*(float **)((int)fVar16 + 0x380)) {
          ppfVar10 = &local_f4;
        }
        fVar15 = *(float *)((int)in_ECX[0xcc] + 0x50) + (float)*ppfVar10;
        in_ECX[0xe0] = fVar15;
        in_ECX[0xe1] = fVar15;
        if (fVar16 != 0.0) {
          do {
            *(float *)((int)fVar16 + 0x380) = in_ECX[0xe0];
            *(float *)((int)fVar16 + 900) = in_ECX[0xe0];
            fVar16 = *(float *)((int)fVar16 + 0x3bc);
          } while (fVar16 != 0.0);
          fVar14 = in_ECX[0xf0];
        }
        for (; fVar14 != 0.0; fVar14 = *(float *)((int)fVar14 + 0x3c0)) {
          *(float *)((int)fVar14 + 0x380) = in_ECX[0xe0];
          *(float *)((int)fVar14 + 900) = in_ECX[0xe0];
        }
      }
    }
    FUN_00499190(in_ECX + 0xcf);
    FUN_00499190(in_ECX + 0xd8);
    in_ECX[0x2d9] = 5.60519e-45;
    if ((char)local_34 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    local_14 = 2;
    FUN_00a648b0(0,0);
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2d9] != 5.60519e-45) {
    ExceptionList = local_1c;
    return;
  }
  fVar14 = in_ECX[10];
  if (fVar14 == 2.66247e-44) {
    if (in_ECX[0xc] == 2.8026e-45) {
      in_ECX[0xdb] = in_ECX[0xdb] * 0.96;
    }
    cVar4 = FUN_006ac710(10,in_ECX[8]);
    if (cVar4 != '\0') {
      iVar5 = FUN_006eef60();
      FUN_006b64d0((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 0.4 + 0.3);
      fVar14 = in_ECX[10];
    }
  }
  if (in_ECX[0xef] != 0.0) {
    if ((fVar14 == 2.66247e-44) && (in_ECX[0xc] == 2.8026e-45)) {
      iVar5 = FUN_00447770();
      fVar14 = in_ECX[0xe0];
      if (1.0 < ABS(fVar14 - *(float *)(iVar5 + 0x380))) {
        local_ec[0] = (float *)((*(float *)((int)in_ECX[0xef] + 0x380) - fVar14) * 0.5);
        in_ECX[0xe0] = (float)local_ec[0] + fVar14;
        iVar5 = FUN_00447770();
        *(float *)(iVar5 + 0x380) = *(float *)(iVar5 + 0x380) - (float)local_ec[0];
      }
    }
    iVar5 = FUN_00447770();
    if (1 < *(int *)(iVar5 + 0xc14)) {
      iVar5 = FUN_00447770();
      local_f0 = *(float *)(iVar5 + 0x33c) - in_ECX[0xcf];
      local_ec[0] = (float *)(*(float *)(iVar5 + 0x340) - in_ECX[0xd0]);
      if ((in_ECX[0xb] == 1.4013e-45) &&
         ((local_f0 != DAT_00c7b640 || ((float)local_ec[0] != DAT_00c7b644)))) {
        if (local_f0 < 0.0 == (float)local_ec[0] < 0.0) {
          iVar5 = FUN_0040b220(0);
          *(undefined4 *)(iVar5 + 0x3c) = 0x41700000;
        }
        else {
          iVar5 = FUN_0040b220(0);
          *(undefined4 *)(iVar5 + 0x3c) = 0xc1700000;
        }
        if (*(char *)(in_ECX + 0x52) != '\0') {
          iVar5 = FUN_0040b220(0);
          *(float *)(iVar5 + 0x3c) = *(float *)(iVar5 + 0x3c) * -1.0;
        }
      }
      local_34 = "WalkBodyHori";
      local_30 = (float *)0xb1e0bc;
      local_2c = (float *)0xb1e080;
      local_28 = (float *)0xb1e0ac;
      if ((in_ECX[0xf0] == 0.0) && (local_30 = (float *)&DAT_00b1e0d4, in_ECX[10] == 3.3491e-43)) {
        local_30 = (float *)0xb1e0bc;
      }
      iVar5 = FUN_0067f260();
      if (in_ECX[10] == 1.24716e-43) {
        pcVar9 = (&PTR_s_WalkHori_00b1dc6c)[iVar5];
      }
      else {
        pcVar9 = (&local_34)[iVar5];
      }
      FUN_0040a380(pcVar9,0);
      *(bool *)(in_ECX + 0x52) = iVar5 == 0;
      iVar5 = FUN_006a8990();
      if ((iVar5 == 0) ||
         (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(iVar5 + 0x28) != 1)) &&
          (0x3dd < *(int *)(iVar5 + 0x28) - 10U)))) {
        iVar5 = 0;
      }
      if (0.0 < in_ECX[0x2ec]) {
        local_ec[0] = (float *)(in_ECX[0x2ec] - in_ECX[0xe7]);
        local_f4 = (float *)0x0;
        ppfVar10 = local_ec;
        if ((float)local_ec[0] <= 0.0) {
          ppfVar10 = &local_f4;
        }
        in_ECX[0x2ec] = (float)*ppfVar10;
      }
      if (((in_ECX[10] == 2.66247e-44) && (in_ECX[0xf0] == 0.0)) && (in_ECX[0xc] != 2.8026e-45)) {
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0xf1c) == -1)) {
          if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0xb) ||
             ((uVar6 = FUN_006eef60(), uVar6 % 100 != 0 &&
              ((in_ECX[5] <= 0.0 || (uVar6 = FUN_006eef60(), uVar6 % 0x14 != 0))))))
          goto LAB_0046bfa5;
        }
        else {
          cVar4 = FUN_006d8260(8);
          if ((cVar4 == '\0') || (0.0 < in_ECX[0x2ec])) goto LAB_0046bfa5;
        }
        cVar4 = FUN_00417430(0,0x10000000);
        if ((cVar4 == '\0') ||
           ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
          local_ec[0] = *(float **)(DAT_00c71678 + 0x18300);
          pfVar7 = (float *)FUN_00812c90(in_ECX + 0xcf);
          if ((0x1bf < pfVar7) ||
             ((((local_ec[0][(int)pfVar7 + 9] == 0.0 ||
                (iVar5 = *(int *)((int)local_ec[0][(int)pfVar7 + 9] + 4), iVar5 == 0xe)) ||
               (iVar5 == 1)) || (iVar5 == 10)))) {
            local_fc = pfVar7;
            FUN_006d6ba0(0x3de,0x3f800000,2,0,0x3f800000);
            local_e4 = *(float **)(DAT_00c71678 + 0x18300);
            local_ec[0] = (float *)FUN_007e90f0();
            if (((-1 < (int)pfVar7) && ((int)pfVar7 < 0x1c0)) ||
               ((FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n"), -1 < (int)pfVar7 &&
                ((int)pfVar7 < 0x1c0)))) {
              if ((int)local_e4[(int)pfVar7 + 0x1db] < 0x385) {
                pfVar18 = (float *)FUN_00a0f4c0(0x19c);
                local_14 = 0xb;
                local_f4 = pfVar18;
                if (pfVar18 == (float *)0x0) {
                  pfVar18 = (float *)0x0;
                }
                else {
                  FUN_00709c40();
                  *pfVar18 = (float)IsaacRepentancePlus::GridEntity_Poop::vftable;
                  pfVar18[0x56] = 0.0;
                  pfVar18[0x5a] = 0.0;
                  pfVar18[0x5b] = 2.10195e-44;
                  *(undefined1 *)(pfVar18 + 0x56) = 0;
                  FUN_00435c70();
                }
                local_14 = 0xffffffff;
                pfVar7 = local_fc;
                if (pfVar18 != (float *)0x0) {
                  pfVar18[1] = 1.96182e-44;
                  pfVar18[9] = (float)local_fc;
                  if ((undefined4 *)local_e4[(int)local_fc + 9] != (undefined4 *)0x0) {
                    (*(code *)**(undefined4 **)local_e4[(int)local_fc + 9])(1);
                  }
                  local_e4[(int)local_fc + 9] = (float)pfVar18;
                  pfVar18[2] = 0.0;
                  pfVar18[6] = 0.0;
                  FUN_00709db0(local_ec[0]);
                  pfVar7 = local_fc;
                }
              }
              iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + (int)pfVar7 * 4);
              if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xe)) {
                iVar5 = __RTDynamicCast(iVar5,0,&IsaacRepentancePlus::GridEntity::
                                                 RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::GridEntity_Poop::RTTI_Type_Descriptor,
                                        0);
                *(undefined4 *)(iVar5 + 0x18) = 1;
                in_ECX[0x2ec] = 30.0;
              }
            }
          }
        }
      }
    }
    goto LAB_0046bfa5;
  }
  if (fVar14 == 2.66247e-44) {
    if (in_ECX[0xb] == 0.0) {
      if ((in_ECX[0xf0] != 0.0) && (uVar6 = FUN_006eef60(), uVar6 % 0x78 != 0)) {
        uVar22 = 0x3e9;
LAB_0046ad2d:
        FUN_006d6ba0(uVar22,0x3f800000,0x78,0,0x3f800000);
      }
    }
    else if (((in_ECX[0xb] == 1.4013e-45) && (in_ECX[0xf0] != 0.0)) &&
            (uVar6 = FUN_006eef60(), uVar6 % 0x78 != 0)) {
      uVar22 = 0x3ed;
      goto LAB_0046ad2d;
    }
  }
  else if ((fVar14 == 1.24716e-43) && (uVar6 = FUN_006eef60(), uVar6 % 0x78 != 0)) {
    uVar22 = 0x43d;
    goto LAB_0046ad2d;
  }
  if (in_ECX[10] == 3.3491e-43) {
    pfVar7 = in_ECX;
    pfVar18 = (float *)(in_ECX[0xe0] - in_ECX[5]);
    while( true ) {
      fVar14 = pfVar7[0xf0];
      local_e4 = pfVar18;
      if ((fVar14 != 0.0) &&
         (iVar5 = __RTDynamicCast(fVar14,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
         iVar5 == 0)) {
        FUN_00a112c0(0x10,"m_Child invalid downcast\n");
      }
      pfVar7 = (float *)pfVar7[0xf0];
      local_fc = in_ECX;
      if (pfVar7 == (float *)0x0) break;
      pfVar18 = (float *)(pfVar7[0xe0] - pfVar7[5]);
      if ((float)local_e4 <= pfVar7[0xe0] - pfVar7[5]) {
        pfVar18 = local_e4;
      }
    }
    do {
      if ((float)local_e4 < local_fc[0xe0] - local_fc[5]) {
        pcVar2 = *(code **)((int)*local_fc + 0x20);
        pfVar7 = local_e4;
        FUN_00431310(in_ECX);
        (*pcVar2)(local_fc[0xe0] - (float)pfVar7,0,0,&local_12c,0x1e);
      }
      pfVar7 = local_fc + 0xf0;
      fVar14 = *pfVar7;
      if ((fVar14 != 0.0) &&
         (iVar5 = __RTDynamicCast(fVar14,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
         iVar5 == 0)) {
        FUN_00a112c0(0x10,"m_Child invalid downcast\n");
      }
      local_fc = (float *)*pfVar7;
    } while (local_fc != (float *)0x0);
  }
  fVar14 = in_ECX[0x2e8];
  if ((int)fVar14 < 0x1f) {
    if (in_ECX[0xb] == 0.0) {
      if (in_ECX[10] == 3.3491e-43) goto LAB_0046b3bb;
LAB_0046b4ae:
      FUN_007e5340(0x40000000,0);
      if ((in_ECX[10] == 3.3491e-43) && (cVar4 = FUN_00417430(0x1000a00,0), cVar4 == '\0')) {
        if ((int)in_ECX[0x104] < 0x33) {
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + ((int)in_ECX[0xe9] - (int)in_ECX[0xe8]));
        }
        else {
          iVar5 = FUN_006be840();
          local_fc = *(float **)(iVar5 + 0x33c);
          local_e4 = *(float **)(iVar5 + 0x340);
          iVar5 = FUN_006be840();
          local_ec[0] = *(float **)(iVar5 + 0x360);
          local_f4 = *(float **)(iVar5 + 0x364);
          iVar5 = FUN_006eef60();
          fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10;
          fVar16 = fVar14 * (float)local_ec[0];
          local_ec[0] = (float *)((fVar14 * (float)local_f4 * 16.0 + (float)local_e4) - in_ECX[0xd0]
                                 );
          local_f0 = (fVar16 * 16.0 + (float)local_fc) - in_ECX[0xcf];
          if (in_ECX[0x3c7] == -NAN) {
            if ((ABS((float)local_ec[0]) < 20.0) || (ABS(local_f0) < 20.0)) {
              local_f8 = in_ECX[0xcf] + local_f0;
              local_f4 = (float *)(in_ECX[0xd0] + (float)local_ec[0]);
              cVar4 = FUN_007f0df0(in_ECX + 0xcf,&local_f8,0,0,0,0,0);
              goto LAB_0046b668;
            }
          }
          else {
            cVar4 = FUN_006d8260(9);
            if (cVar4 != '\0') {
              FUN_006d82d0(local_100);
              cVar4 = FUN_00a10630(&DAT_00c7b640);
LAB_0046b668:
              if (cVar4 != '\0') {
                FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
                if (in_ECX[0x3c7] != -NAN) {
                  pfVar7 = (float *)FUN_006d82d0(&local_f8);
                  local_f0 = *pfVar7;
                  local_ec[0] = (float *)pfVar7[1];
                }
                pfVar7 = (float *)FUN_0067f170();
                in_ECX[0xcd] = *pfVar7;
                in_ECX[0xce] = pfVar7[1];
                in_ECX[0x104] = 0.0;
                in_ECX[0x2f0] = 1.4013e-45;
                in_ECX[0x106] = DAT_00c7b640;
                in_ECX[0x107] = DAT_00c7b644;
                in_ECX[0x108] = DAT_00c7b640;
                in_ECX[0x109] = DAT_00c7b644;
              }
            }
          }
        }
      }
    }
    else if (in_ECX[10] == 3.3491e-43) {
LAB_0046b3bb:
      if (in_ECX[0x2f0] == 0.0) goto LAB_0046b4ae;
      if ((*(char *)(in_ECX + 100) == '\0') && (cVar4 = FUN_00417430(0x1000a00,0), cVar4 == '\0')) {
        fVar14 = in_ECX[0xdb] * 0.9;
        in_ECX[0xdb] = fVar14;
        if (in_ECX[0x3c7] == -NAN) {
          fVar16 = 3.7;
        }
        else {
          fVar16 = 5.55;
        }
        if (fVar14 != 0.0) {
          fVar15 = (fVar16 * in_ECX[0xce] * in_ECX[0xe7]) / fVar14;
          in_ECX[0xd8] = (fVar16 * in_ECX[0xcd] * in_ECX[0xe7]) / fVar14 + in_ECX[0xd8];
          goto LAB_0046b46a;
        }
      }
      else {
        in_ECX[0x2f0] = 0.0;
        in_ECX[0xcd] = DAT_00c7b640;
        in_ECX[0xce] = DAT_00c7b644;
      }
    }
    else {
      if (in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9] < 0.16000001) {
        pfVar7 = (float *)FUN_0067f070(&local_f0);
        fVar14 = in_ECX[0xdb];
        fVar16 = pfVar7[1];
        if (fVar14 != 0.0) {
          in_ECX[0xd8] = (*pfVar7 * 0.1 * in_ECX[0xe7]) / fVar14 + in_ECX[0xd8];
          in_ECX[0xd9] = (fVar16 * 0.1 * in_ECX[0xe7]) / fVar14 + in_ECX[0xd9];
        }
      }
      fVar14 = in_ECX[0xd9];
      if (fVar14 <= 0.0) {
        local_fc = (float *)&DAT_bf800000;
      }
      else {
        local_fc = (float *)0x3f800000;
      }
      if (in_ECX[0xd8] <= 0.0) {
        local_e4 = (float *)&DAT_bf800000;
      }
      else {
        local_e4 = (float *)0x3f800000;
      }
      if ((ABS(in_ECX[0xd8]) < ABS(fVar14)) || (fVar14 <= 0.0)) {
        iVar5 = FUN_0040b220(0);
        *(undefined4 *)(iVar5 + 0x3c) = 0;
      }
      else {
        iVar5 = FUN_0040b220(0);
        *(undefined4 *)(iVar5 + 0x3c) = 0x41700000;
      }
      iVar5 = DAT_00c71678;
      pfVar18 = (float *)0x3f800000;
      in_ECX[0xdb] = in_ECX[0xdb] * 0.85;
      iVar5 = *(int *)(iVar5 + 0x18300);
      local_ec[0] = (float *)(*(float *)(iVar5 + 0x20) - 10.0);
      fVar14 = *(float *)(iVar5 + 0x14) + 1.0;
      pfVar7 = (float *)(*(float *)(iVar5 + 0x18) + 20.0);
      fVar16 = *(float *)(iVar5 + 0x1c) - 1.0;
      if (*(int *)(iVar5 + 0x1bb0) == 0x37) {
        pfVar7 = (float *)0x43a00000;
      }
      pfVar1 = in_ECX + 0xcf;
      fVar15 = in_ECX[0xcf];
      if (in_ECX[0xcf] <= fVar14) {
        fVar15 = fVar14;
      }
      local_f4 = (float *)in_ECX[0xd0];
      pfVar13 = (float *)in_ECX[0xd0];
      if (in_ECX[0xd0] <= (float)pfVar7) {
        pfVar13 = pfVar7;
      }
      local_f8 = *pfVar1;
      if (fVar16 <= fVar15) {
        fVar15 = fVar16;
      }
      if ((float)local_ec[0] <= (float)pfVar13) {
        pfVar13 = local_ec[0];
      }
      *pfVar1 = fVar15;
      in_ECX[0xd0] = (float)pfVar13;
      local_101 = FUN_00a10630(pfVar1);
      if (local_101 != '\0') {
        fVar17 = in_ECX[0xd8];
        if (((fVar15 == fVar14) && (fVar17 < 0.0)) || ((fVar15 == fVar16 && (0.0 < fVar17)))) {
          fVar17 = -fVar17;
          in_ECX[0xd8] = fVar17;
        }
        fVar14 = in_ECX[0xd9];
        if (((in_ECX[0xd0] == (float)pfVar7) && (fVar14 < 0.0)) ||
           ((in_ECX[0xd0] == (float)local_ec[0] && (0.0 < fVar14)))) {
          fVar14 = -fVar14;
          in_ECX[0xd9] = fVar14;
        }
        local_e4 = pfVar18;
        if (fVar17 <= 0.0) {
          local_e4 = (float *)&DAT_bf800000;
        }
        local_fc = pfVar18;
        if (fVar14 <= 0.0) {
          local_fc = (float *)&DAT_bf800000;
        }
      }
      cVar4 = FUN_00a10600(&DAT_00c7b640);
      if ((cVar4 != '\0') || ((local_101 != '\0' && (uVar6 = FUN_006eef60(), uVar6 % 10 == 0)))) {
        uVar6 = FUN_006eef60();
        if ((uVar6 & 1) == 0) {
          fVar14 = 3.0;
          local_f8 = 3.0;
          local_f4 = (float *)0x3fcccccd;
        }
        else {
          fVar14 = 1.8;
          local_f0 = 1.8;
          local_ec[0] = (float *)0x40400000;
        }
        in_ECX[0x2ec] = fVar14;
        ppfVar10 = local_ec;
        if ((uVar6 & 1) == 0) {
          ppfVar10 = &local_f4;
        }
        in_ECX[0x2ed] = (float)*ppfVar10;
      }
      if ((((uint)in_ECX[0x5a] & 0x200) == 0) || (in_ECX[0x3c7] != -NAN)) {
        fVar14 = in_ECX[0xdb];
        if (fVar14 != 0.0) {
          in_ECX[0xd8] = ((float)local_e4 * in_ECX[0x2ec] * in_ECX[0xe7]) / fVar14 + in_ECX[0xd8];
          in_ECX[0xd9] = ((float)local_fc * in_ECX[0x2ed] * in_ECX[0xe7]) / fVar14 + in_ECX[0xd9];
        }
        cVar4 = FUN_00417430(0x1000800,0);
        if ((cVar4 != '\0') && (in_ECX[0x3c7] == -NAN)) {
          iVar5 = FUN_006be840();
          local_ec[0] = (float *)-(*(float *)(iVar5 + 0x340) - in_ECX[0xd0]);
          local_f0 = -(*(float *)(iVar5 + 0x33c) - in_ECX[0xcf]);
          fVar14 = (float)local_ec[0] * (float)local_ec[0] + local_f0 * local_f0;
          FUN_00435a50();
          fVar14 = (160.0 - fVar14) * 0.03;
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (2.0 <= fVar14) {
            fVar14 = 2.0;
          }
          pfVar7 = (float *)FUN_00a10100(&local_f8,fVar14);
          fVar14 = in_ECX[0xdb];
          if (fVar14 != 0.0) {
            fVar15 = (in_ECX[0xe7] * pfVar7[1]) / fVar14;
            in_ECX[0xd8] = (in_ECX[0xe7] * *pfVar7) / fVar14 + in_ECX[0xd8];
LAB_0046b46a:
            in_ECX[0xd9] = fVar15 + in_ECX[0xd9];
          }
        }
      }
      else {
        in_ECX[0xdb] = 0.95;
        FUN_007e6650(0);
        FUN_007e6650(0);
        FUN_007e6650(0);
      }
    }
    if ((in_ECX[10] == 2.66247e-44) && (in_ECX[0xc] == 1.4013e-45)) {
      if (in_ECX[0x3c7] == -NAN) {
        uVar6 = FUN_006eef60();
        cVar4 = uVar6 % 3 == 0;
      }
      else {
        cVar4 = FUN_006cae60(0,7);
      }
      if (cVar4 != '\0') {
        fVar14 = in_ECX[0x2e8];
        if (0 < (int)fVar14) goto LAB_0046b893;
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        if (in_ECX[0x3c7] == -NAN) {
          uVar6 = FUN_006eef60();
          fVar14 = (float)(uVar6 % 0x14 + 0x28);
        }
        else {
          fVar14 = 5.60519e-44;
        }
        in_ECX[0x2e8] = fVar14;
        FUN_0043ef30();
        local_d4 = 0x3e99999a;
        if (in_ECX[0xb] == 0.0) {
          local_d8 = 0xc0a00000;
          pfVar7 = (float *)FUN_00a10030(&local_f8);
          local_f0 = *pfVar7;
          fVar14 = pfVar7[1];
          uVar22 = 0;
        }
        else {
          pfVar7 = (float *)FUN_00a10030(&local_f8);
          local_f0 = *pfVar7;
          fVar14 = pfVar7[1];
          uVar22 = 2;
        }
        local_ec[0] = (float *)(fVar14 * 7.5);
        local_f0 = local_f0 * 7.5;
        FUN_006cb2e0(in_ECX + 0xcf,&local_f0,uVar22,local_e0);
      }
    }
  }
  else {
LAB_0046b893:
    in_ECX[0x2e8] = (float)((int)fVar14 - ((int)in_ECX[0xe9] - (int)in_ECX[0xe8]));
  }
  iVar5 = FUN_006ac8d0();
  fVar14 = in_ECX[10];
  if ((fVar14 == 2.66247e-44) || (fVar14 == 3.3491e-43)) {
    local_34 = "WalkHeadHori";
    local_30 = (float *)0xb1e090;
    local_2c = (float *)0xb1e09c;
    local_28 = (float *)0xb1e070;
    if ((fVar14 == 3.3491e-43) && (in_ECX[0x2f0] != 0.0)) {
      pcVar9 = (&PTR_s_AttackHeadHori_00b1dc7c)[iVar5];
    }
    else {
      pcVar9 = (&local_34)[iVar5];
    }
LAB_0046b911:
    FUN_0040a380(pcVar9,0);
    *(bool *)(in_ECX + 0x52) = iVar5 == 0;
  }
  else if (fVar14 == 1.24716e-43) {
    pcVar9 = (&PTR_s_WalkHori_00b1dc6c)[iVar5];
    goto LAB_0046b911;
  }
  if ((in_ECX[10] == 2.66247e-44) &&
     ((in_ECX[0xf0] == 0.0 || (*(char *)((int)in_ECX[0xf0] + 0x173) != '\0')))) {
    uVar19 = FUN_00435c70();
    (*(code *)((ulonglong)uVar19 >> 0x20))((int)uVar19);
    FUN_006d0dd0(&local_34,in_ECX[799]);
    pfVar7 = (float *)0x0;
    if (local_28 != (float *)0x0) {
      do {
        if (*(char *)((int)local_30[(int)pfVar7] + 0x173) == '\0') goto LAB_0046b9af;
        pfVar7 = (float *)((int)pfVar7 + 1);
      } while (pfVar7 < local_28);
      if ((local_28 != (float *)0x0) && ((float *)*local_30 == in_ECX)) {
        in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfffbffff);
        in_ECX[0x5b] = in_ECX[0x5b];
      }
    }
LAB_0046b9af:
    if ((char)local_34 == '\0') {
      local_14 = 3;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
  }
  local_ec[0] = (float *)in_ECX[0xd8];
  local_f4 = (float *)in_ECX[0xd9];
  fVar14 = (float)local_ec[0] * (float)local_ec[0] + (float)local_f4 * (float)local_f4;
  FUN_00435a50();
  if (0.0 < fVar14) {
    local_ec[0] = (float *)(in_ECX[0xd8] * (1.0 / fVar14));
    local_f4 = (float *)(in_ECX[0xd9] * (1.0 / fVar14));
  }
  local_f8 = (float)local_ec[0] * 40.0 + in_ECX[0xcf];
  local_ec[0] = *(float **)(DAT_00c71678 + 0x18300);
  local_f4 = (float *)((float)local_f4 * 40.0 + in_ECX[0xd0]);
  FUN_00431310(in_ECX);
  uVar6 = FUN_00812c90(&local_f8);
  if ((uVar6 < 0x1c0) && ((int *)local_ec[0][uVar6 + 9] != (int *)0x0)) {
    (**(code **)(*(int *)local_ec[0][uVar6 + 9] + 0x10))(1,&local_12c);
  }
LAB_0046bfa5:
  if (in_ECX[0xb] == 1.4013e-45) {
    fVar14 = 18.0;
    local_fc = (float *)0x41900000;
  }
  else {
    fVar14 = 24.0;
    local_fc = (float *)0x41c00000;
  }
  if ((in_ECX[0xc] == 2.8026e-45) && (in_ECX[10] == 2.66247e-44)) {
    local_fc = (float *)(fVar14 + 12.0);
  }
  else if (in_ECX[10] == 1.24716e-43) {
    local_fc = (float *)0x41900000;
  }
  FUN_006a8990();
  FUN_006d7df0(1);
  in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
  ExceptionList = local_1c;
  return;
}

