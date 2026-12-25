/* Static decompiler output; not original source. Address 0x00517de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00517de0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  float local_108;
  int *local_104 [44];
  ulonglong local_54;
  char local_4c [8];
  undefined4 local_44;
  uint local_40;
  ulonglong local_3c;
  char local_34 [8];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af43ad;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar4 = in_ECX[0xb];
  if (in_ECX[0x2d9] == 0) {
    if ((iVar4 == 0) || (iVar4 == 2)) {
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      uVar2 = FUN_006eef60(local_24);
      uVar13 = 0;
      pTVar12 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      pTVar11 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar2 = FUN_00428b20(0x23,in_ECX[0xb] + 1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar2);
      piVar3 = (int *)__RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
      if (piVar3[0xf0] != 0) {
        local_104[0] = piVar3 + 0xf0;
        FUN_004cf210(local_104);
      }
      piVar3[0xf0] = (int)in_ECX;
      FUN_004cdcf0(piVar3 + 0xf0);
      piVar3[0x62] = 2;
      piVar3[0x61] = 3;
      if (in_ECX[0xef] != 0) {
        local_104[0] = in_ECX + 0xef;
        FUN_004cf210(local_104);
      }
      in_ECX[0xef] = (int)piVar3;
      FUN_004cdcf0(in_ECX + 0xef);
      piVar3[0xd6] = 0x41200000;
      (**(code **)(*piVar3 + 0xc))();
      local_110 = 0.0;
      do {
        uVar2 = FUN_006eef60();
        uVar13 = 0;
        pTVar12 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar11 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_00428b20(0x23,10,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar2);
        iVar4 = __RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        if (*(int *)(iVar4 + 0x3bc) != 0) {
          local_104[0] = (int *)(iVar4 + 0x3bc);
          FUN_004cf210(local_104);
        }
        *(undefined4 *)(iVar4 + 0x3bc) = in_ECX;
        FUN_004cdcf0((undefined4 *)(iVar4 + 0x3bc));
        *(undefined4 *)(iVar4 + 0x188) = 0;
        iVar6 = (int)local_110 + 1;
        *(undefined4 *)(iVar4 + 0x15c) = 0;
        *(undefined4 *)(iVar4 + 0x354) = 2000;
        *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb | 0x40000;
        *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
        *(undefined1 *)(iVar4 + 0x171) = 0;
        *(float *)(iVar4 + 0xbb0) = (float)(int)local_110;
        local_110 = (float)iVar6;
      } while (iVar6 < 8);
    }
    in_ECX[0x2d9] = 4;
    ExceptionList = local_1c;
    return;
  }
  if ((iVar4 == 1) || (iVar4 == 3)) {
    ExceptionList = &local_1c;
    uVar7 = FUN_006eef60(local_24);
    if (uVar7 % 10 == 0) {
      iVar4 = FUN_006eef60();
      FUN_006b64d0((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 0.5 + 0.2);
    }
    if ((*(char *)((int)in_ECX + 0x173) == '\0') &&
       ((uVar7 = FUN_006eef60(), uVar7 % 1000 != 0 ||
        ((iVar4 = FUN_004567e0(), iVar4 != 0 &&
         (iVar4 = FUN_004567e0(), *(int *)(iVar4 + 0xf1c) != -1)))))) {
      if (in_ECX[0xf0] != 0) {
        fVar9 = (float)in_ECX[0xe9];
        fVar8 = (float)in_ECX[0xe8];
        iVar4 = FUN_004567e0();
        iVar6 = *(int *)(iVar4 + 0xba0) - ((int)fVar9 - (int)fVar8);
        iVar4 = -0x1e;
        if (-0x1e < iVar6) {
          iVar4 = iVar6;
        }
        iVar6 = FUN_004567e0();
        *(int *)(iVar6 + 0xba0) = iVar4;
        iVar4 = FUN_004567e0();
        if (*(int *)(iVar4 + 0xb64) != 4) {
          iVar4 = FUN_004567e0();
          if (*(int *)(iVar4 + 0xb64) != 8) {
            ExceptionList = local_1c;
            return;
          }
          iVar4 = FUN_004567e0();
          local_114 = *(float *)(iVar4 + 0x340) - (float)in_ECX[0xd0];
          local_108 = *(float *)(iVar4 + 0x33c) - (float)in_ECX[0xcf];
          piVar3 = (int *)(local_114 * local_114 + local_108 * local_108);
          FUN_00435a50();
          local_104[0] = piVar3;
          if (((float)piVar3 < 5.0) && (iVar4 = FUN_004567e0(), *(int *)(iVar4 + 0xba0) < 0xf)) {
            iVar4 = FUN_004567e0();
            *(undefined4 *)(iVar4 + 0xb64) = 4;
            ExceptionList = local_1c;
            return;
          }
          if ((float)local_104[0] <= 0.0) {
            ExceptionList = local_1c;
            return;
          }
          iVar4 = FUN_004567e0();
          fVar9 = (float)in_ECX[0xdb];
          fVar8 = ((float)*(int *)(iVar4 + 0xba0) - -30.0) / 45.0;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          if (1.0 <= fVar8) {
            fVar8 = 1.0;
          }
          fVar8 = (1.4 - fVar8 * 0.7) / (float)local_104[0];
          if (fVar9 != 0.0) {
            in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar8 * local_114) / fVar9 +
                                (float)in_ECX[0xd9]);
            in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar8 * local_108) / fVar9 +
                                (float)in_ECX[0xd8]);
          }
          iVar4 = FUN_004567e0();
          in_ECX[0xdb] = (int)(((float)*(int *)(iVar4 + 0xba0) * 0.0028 + 0.9) * (float)in_ECX[0xdb]
                              );
          ExceptionList = local_1c;
          return;
        }
        iVar4 = FUN_004567e0();
        if (*(int *)(iVar4 + 0xf1c) == -1) {
          cVar1 = FUN_006ac710(4,0);
          if (cVar1 == '\0') {
            ExceptionList = local_1c;
            return;
          }
          if ((in_ECX[0x5a] & 0x1000a00U) != 0) {
            ExceptionList = local_1c;
            return;
          }
          iVar4 = FUN_006be840();
          local_108 = *(float *)(iVar4 + 0x33c);
          local_114 = *(float *)(iVar4 + 0x340);
          iVar4 = FUN_006be840();
          fVar9 = (*(float *)(iVar4 + 0x360) * 3.0 + local_108) - (float)in_ECX[0xcf];
          local_114 = (*(float *)(iVar4 + 0x364) * 3.0 + local_114) - (float)in_ECX[0xd0];
          local_108 = local_114 * local_114 + fVar9 * fVar9;
          if (16900.0 <= local_108) {
            ExceptionList = local_1c;
            return;
          }
          if ((fVar9 == DAT_00c7b640) && (local_114 == DAT_00c7b644)) {
            ExceptionList = local_1c;
            return;
          }
          iVar4 = FUN_006be840();
          local_11c = *(undefined4 *)(iVar4 + 0x33c);
          local_118 = *(float *)(iVar4 + 0x340);
          cVar1 = FUN_007f0df0(in_ECX + 0xcf,&local_11c,2,0,0,0,0);
          if (cVar1 == '\0') {
            ExceptionList = local_1c;
            return;
          }
          FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
          fVar8 = local_108;
          FUN_00435a50();
          in_ECX[0xd9] = (int)(((14.0 / fVar8) * local_114) / (float)in_ECX[0xdb]);
          in_ECX[0xd8] = (int)(((14.0 / fVar8) * fVar9) / (float)in_ECX[0xdb]);
        }
        else {
          if ((in_ECX[0x5a] & 0x1000a00U) != 0) {
            ExceptionList = local_1c;
            return;
          }
          FUN_004567e0();
          FUN_006d9050(1);
          FUN_004567e0();
          cVar1 = FUN_00a10630(&DAT_00c7b640);
          if (cVar1 == '\0') {
            ExceptionList = local_1c;
            return;
          }
          FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
          FUN_004567e0();
          pfVar5 = (float *)FUN_00a10100(&local_10c,0x41600000);
          fVar9 = pfVar5[1];
          in_ECX[0xd8] = (int)(*pfVar5 / (float)in_ECX[0xdb]);
          in_ECX[0xd9] = (int)(fVar9 / (float)in_ECX[0xdb]);
        }
        iVar4 = FUN_004567e0();
        *(undefined4 *)(iVar4 + 0xba0) = 0x1e;
        iVar4 = FUN_004567e0();
        *(undefined4 *)(iVar4 + 0xb64) = 8;
        ExceptionList = local_1c;
        return;
      }
    }
    else if (in_ECX[0xf0] != 0) {
      iVar4 = FUN_004567e0();
      FUN_006c0f30(0xb,0,0,in_ECX[0x319]);
      *(undefined4 *)(iVar4 + 0x380) = *(undefined4 *)(iVar4 + 900);
      *(undefined4 *)(iVar4 + 0x188) = 4;
      if (in_ECX[0xb] == 3) {
        iVar4 = FUN_0040b220(0);
        *(undefined4 *)(iVar4 + 0x48) = 0x3f8a0a0b;
        *(undefined4 *)(iVar4 + 0x4c) = 0x3f61e1e3;
        *(undefined4 *)(iVar4 + 0x50) = 0x3f61e1e3;
      }
      else {
        iVar4 = FUN_0040b220(0);
        *(undefined4 *)(iVar4 + 0x48) = 0x3fb1b1b2;
        *(undefined4 *)(iVar4 + 0x4c) = 0x3fb1b1b2;
        *(undefined4 *)(iVar4 + 0x50) = 0x3fb1b1b2;
      }
      *(undefined4 *)(iVar4 + 0x54) = 0x3f800000;
    }
    if ((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0xb] == 3)) {
      uVar2 = FUN_0043ef30();
      local_10c = 0x41000000;
      local_108 = 0.0;
      FUN_006cb2e0(in_ECX + 0xcf,&local_10c,6,uVar2);
      FUN_006d6ba0(0x92,0x3f800000,2,0,0x3f800000);
    }
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffbffff;
    in_ECX[0x5b] = in_ECX[0x5b];
    FUN_006c0f30(0x1a,in_ECX[0xb] != 1,0,in_ECX[0x319]);
    in_ECX[0x62] = 4;
    in_ECX[0xe0] = in_ECX[0xe1];
    ExceptionList = local_1c;
    return;
  }
  if (iVar4 == 10) {
    iVar4 = in_ECX[0xef];
    if (((iVar4 == 0) || (*(int *)(iVar4 + 0x28) != 0x23)) || (*(int *)(iVar4 + 0x3bc) == 0)) {
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*in_ECX + 0x28))();
      ExceptionList = local_1c;
      return;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    iVar4 = FUN_00447770();
    if (*(int *)(iVar4 + 0xb64) != 8) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      ExceptionList = local_1c;
      return;
    }
    iVar4 = FUN_00447770();
    if (*(int *)(iVar4 + 0x3bc) == 0) {
      ExceptionList = local_1c;
      return;
    }
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    iVar4 = FUN_00447770();
    FUN_00447770();
    iVar6 = FUN_00447770();
    local_118 = *(float *)(iVar4 + 0x33c) - *(float *)(iVar6 + 0x33c);
    local_104[0] = (int *)(*(float *)(iVar4 + 0x340) - *(float *)(iVar6 + 0x340));
    local_110 = (7.0 - (float)in_ECX[0x2ec]) * 0.125;
    iVar4 = FUN_00447770();
    fVar9 = local_118 * local_118;
    in_ECX[0xcf] = (int)(*(float *)(iVar4 + 0x33c) - local_110 * local_118);
    local_118 = ABS((float)in_ECX[0x2ec] - 4.0);
    fVar9 = (float)local_104[0] * (float)local_104[0] + fVar9;
    FUN_00435a50();
    fVar9 = 100.0 - fVar9;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    local_118 = (fVar9 * (16.0 - local_118 * local_118)) / 100.0;
    iVar4 = FUN_00447770();
    in_ECX[0xd0] = (int)(local_118 +
                         ((*(float *)(iVar4 + 0x340) - local_110 * (float)local_104[0]) - 31.0) +
                         (float)in_ECX[0x2ec] + 5.0);
    ExceptionList = local_1c;
    return;
  }
  if ((iVar4 != 0) && (iVar4 != 2)) {
    return;
  }
  if (in_ECX[0x2d9] != 4) {
    ExceptionList = &local_1c;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    if (in_ECX[0x3c7] == -1) {
      puStack_20 = &stack0xfffffffc;
      if (in_ECX[0x1f] != 0) {
        puStack_20 = &stack0xfffffffc;
        uVar2 = FUN_00452bf0(&local_54);
        local_14 = 4;
        FUN_0040a690(uVar2,0);
        local_14 = -1;
        if (0xf < local_40) {
          uVar7 = local_40 + 1;
          iVar4 = (int)local_54;
          if (0xfff < uVar7) {
            iVar4 = *(int *)((int)local_54 + -4);
            uVar7 = local_40 + 0x24;
            if (0x1f < ((int)local_54 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar4,uVar7);
        }
        local_44 = 0;
        local_40 = 0xf;
        local_54 = local_54 & 0xffffffffffffff00;
      }
    }
    else {
      builtin_strncpy(local_4c,"yVert",6);
      local_40 = 0xf;
      local_44 = 0xd;
      local_54 = 0x646f4277614d724d;
      builtin_strncpy(local_34,"yHori",6);
      local_28 = 0xf;
      local_2c = 0xd;
      local_3c = 0x646f4277614d724d;
      local_14._0_1_ = 3;
      local_14._1_3_ = 0;
      puStack_20 = &stack0xfffffffc;
      FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
      local_14 = CONCAT31(local_14._1_3_,2);
      if (0xf < local_28) {
        uVar7 = local_28 + 1;
        iVar4 = (int)local_3c;
        if (0xfff < uVar7) {
          iVar4 = *(int *)((int)local_3c + -4);
          uVar7 = local_28 + 0x24;
          if (0x1f < ((int)local_3c - iVar4) - 4U) goto LAB_00518619;
        }
        FUN_00aef15c(iVar4,uVar7);
      }
      local_14 = -1;
      local_2c = 0;
      local_28 = 0xf;
      local_3c = local_3c & 0xffffffffffffff00;
      if (0xf < local_40) {
        uVar7 = local_40 + 1;
        iVar4 = (int)local_54;
        if (0xfff < uVar7) {
          iVar4 = *(int *)((int)local_54 + -4);
          uVar7 = local_40 + 0x24;
          if (0x1f < ((int)local_54 - iVar4) - 4U) {
LAB_00518619:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar4,uVar7);
      }
      if (in_ECX[0xb] == 2) {
        uVar2 = 0x3ecccccd;
      }
      else {
        uVar2 = 0x3e99999a;
      }
      uVar14 = 1;
      uVar13 = 900;
      uVar10 = FUN_006bec40(&local_10c,0);
      FUN_007e33c0(uVar10,uVar2,uVar13,uVar14);
    }
    goto LAB_005186e7;
  }
  builtin_strncpy(local_4c,"yVert",6);
  local_40 = 0xf;
  local_44 = 0xd;
  local_54 = 0x646f4277614d724d;
  builtin_strncpy(local_34,"yHori",6);
  local_28 = 0xf;
  local_2c = 0xd;
  local_3c = 0x646f4277614d724d;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  ExceptionList = &local_1c;
  puStack_20 = &stack0xfffffffc;
  FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar7) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar7 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) goto LAB_00518300;
    }
    FUN_00aef15c(iVar4,uVar7);
  }
  local_14 = -1;
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffffffffff00;
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    iVar4 = (int)local_54;
    if (0xfff < uVar7) {
      iVar4 = *(int *)((int)local_54 + -4);
      uVar7 = local_40 + 0x24;
      if (0x1f < ((int)local_54 - iVar4) - 4U) {
LAB_00518300:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar7);
  }
  cVar1 = FUN_00417430(0x1000800,0);
  if ((cVar1 == '\0') || (in_ECX[0x3c7] != -1)) {
    if (in_ECX[0xb] == 2) {
      uVar2 = 0x3f4ccccd;
    }
    else {
      uVar2 = 0x3f19999a;
    }
    uVar14 = 1;
    uVar13 = 900;
    uVar10 = FUN_006bec40(&local_10c,0);
    FUN_007e33c0(uVar10,uVar2,uVar13,uVar14);
  }
  else {
    iVar4 = FUN_006be840();
    local_10c = *(undefined4 *)(iVar4 + 0x33c);
    local_108 = *(float *)(iVar4 + 0x340);
    FUN_007e4940(&local_10c,0);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  }
  if (in_ECX[0x3c7] == -1) {
    uVar2 = FUN_006be840();
    cVar1 = FUN_006d7d60(uVar2);
    if ((((cVar1 != '\0') && ((char)in_ECX[0x2d0] != '\0')) && (in_ECX[0xb] == 0)) &&
       (uVar7 = FUN_006eef60(), uVar7 % 3 == 0)) goto LAB_0051840e;
  }
  else {
    cVar1 = FUN_006d8290(10);
    if (cVar1 != '\0') {
LAB_0051840e:
      FUN_006d6ba0(0xa5,0x3f800000,0x28,0,0x3f800000);
    }
  }
  if (in_ECX[0xef] != 0) {
    local_118 = (float)in_ECX[0xd8];
    local_104[0] = (int *)in_ECX[0xcf];
    local_114 = (float)in_ECX[0xd0];
    fVar9 = (float)in_ECX[0xd9];
    iVar4 = FUN_00447770();
    local_110 = *(float *)(iVar4 + 0x33c);
    local_108 = *(float *)(iVar4 + 0x340);
    iVar4 = FUN_00447770();
    *(float *)(iVar4 + 0x360) = (local_118 + (float)local_104[0]) - local_110;
    *(float *)(iVar4 + 0x364) = (fVar9 + local_114) - local_108;
    iVar4 = FUN_00447770();
    *(char *)(iVar4 + 0x148) = (char)in_ECX[0x52];
  }
LAB_005186e7:
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    if (in_ECX[0xef] == 0) {
      iVar4 = in_ECX[0xb];
      FUN_006c0f30(0xb,0,0,in_ECX[0x319]);
      in_ECX[0xe0] = in_ECX[0xe1];
      iVar6 = FUN_0040b220(0);
      *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
      if (iVar4 == 3) {
        *(undefined4 *)(iVar6 + 0x48) = 0x3f8a0a0b;
        *(undefined4 *)(iVar6 + 0x4c) = 0x3f61e1e3;
        *(undefined4 *)(iVar6 + 0x50) = 0x3f61e1e3;
      }
      else {
        *(undefined4 *)(iVar6 + 0x48) = 0x3fb1b1b2;
        *(undefined4 *)(iVar6 + 0x4c) = 0x3fb1b1b2;
        *(undefined4 *)(iVar6 + 0x50) = 0x3fb1b1b2;
      }
    }
  }
  else if (in_ECX[0xef] != 0) {
    iVar4 = FUN_00447770();
    FUN_006c0f30(0x1a,in_ECX[0xb] != 0,0,in_ECX[0x319]);
    *(undefined4 *)(iVar4 + 0x188) = 4;
    *(undefined4 *)(iVar4 + 0x380) = *(undefined4 *)(iVar4 + 900);
  }
  ExceptionList = local_1c;
  return;
}

