/* Static decompiler output; not original source. Address 0x00530a80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_00530a80(void)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  void **ppvVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  float fVar11;
  void *pvVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  float local_104 [44];
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4745;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ppvVar8 = &local_1c;
  if (*(int *)(in_ECX + 0xb64) == 0) {
LAB_00531321:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    ExceptionList = local_1c;
    return ppvVar8;
  }
  local_24 = uVar3;
  if (*(char *)(in_ECX + 0x173) != '\0') {
    if (*(float *)(in_ECX + 0x380) <= -25.0) {
      return ppvVar8;
    }
    ExceptionList = ppvVar8;
    puStack_20 = &stack0xfffffffc;
    uVar4 = FUN_006eef60(uVar3);
    if (uVar4 % 3 != 0) {
      ExceptionList = local_1c;
      return (void **)(uVar4 / 3);
    }
    *(undefined4 *)(in_ECX + 0x188) = 4;
    *(undefined4 *)(in_ECX + 0x184) = 5;
    FUN_006c0f30(0xd2,0,0,0xffffffff);
    *(undefined1 *)(in_ECX + 0x173) = 0;
    *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
    uVar3 = FUN_006eef60(uVar3);
    *(uint *)(in_ECX + 0xba0) = uVar3 % 0x14 + 0x14;
    ExceptionList = local_1c;
    return (void **)(uVar3 / 0x14);
  }
  ExceptionList = ppvVar8;
  puVar1 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    pfVar5 = (float *)FUN_006d82d0(&local_108);
    puVar1 = puStack_20;
    if ((*pfVar5 == DAT_00c7b640) && (pfVar5[1] == DAT_00c7b644)) {
      *(undefined4 *)(in_ECX + 3000) = 0;
    }
    else {
      local_10c = *(float *)(in_ECX + 3000) + 1.0;
      local_104[0] = 30.0;
      pfVar5 = local_104;
      if (local_10c <= 30.0) {
        pfVar5 = &local_10c;
      }
      *(float *)(in_ECX + 3000) = *pfVar5;
    }
  }
  puStack_20 = puVar1;
  if (*(int *)(in_ECX + 0xb64) != 4) {
    if (10 < *(int *)(in_ECX + 0x410)) {
      fVar11 = *(float *)(in_ECX + 0xbb0) + 0.02;
      if (1.0 <= fVar11) {
        fVar11 = 1.0;
      }
      *(float *)(in_ECX + 0xbb0) = fVar11;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        *(float *)(in_ECX + 0x340) =
             (1.0 - fVar11) * *(float *)(in_ECX + 0x340) + fVar11 * *(float *)(in_ECX + 0x338);
        *(float *)(in_ECX + 0x33c) =
             fVar11 * *(float *)(in_ECX + 0x334) + (1.0 - fVar11) * *(float *)(in_ECX + 0x33c);
      }
      else {
        cVar2 = FUN_0040b090(&DAT_00b1d3b0);
        if (cVar2 == '\0') {
          FUN_006d9320();
        }
        else {
          pfVar5 = (float *)FUN_006d82d0(&local_108);
          fVar11 = pfVar5[1];
          *(float *)(in_ECX + 0x360) =
               *pfVar5 * 0.1 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
          *(float *)(in_ECX + 0x364) =
               fVar11 * 0.1 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
        }
        *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
        *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
      }
    }
    ppvVar8 = *(void ***)(in_ECX + 0xb64);
    *(int *)(in_ECX + 0x410) =
         *(int *)(in_ECX + 0x410) +
         ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
    if (ppvVar8 == (void **)&DAT_00000006) {
      ppvVar8 = (void **)FUN_0040a380(&DAT_00b1d560,0);
      *(undefined4 *)(in_ECX + 0x188) = 0;
      *(undefined4 *)(in_ECX + 0x184) = 3;
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        ExceptionList = local_1c;
        return ppvVar8;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 7;
      ExceptionList = local_1c;
      return ppvVar8;
    }
    if (ppvVar8 != (void **)&DAT_00000007) {
      ExceptionList = local_1c;
      return ppvVar8;
    }
    FUN_0040a380(&DAT_00b1d574,0);
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    ppvVar8 = (void **)FUN_0040b030("Splash");
    if ((char)ppvVar8 != '\0') {
      FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      FUN_006eef60();
      uVar7 = FUN_0043ef30();
      local_108 = 0x41400000;
      local_104[0] = 6.0;
      FUN_006cb2e0(in_ECX + 0x33c,&local_108,9,uVar7);
      local_104[0] = 7.00649e-45;
      do {
        uVar7 = FUN_006eef60();
        iVar6 = FUN_006eef60();
        local_114 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 3.14;
        local_114 = local_114 + local_114;
        iVar6 = FUN_006eef60();
        local_10c = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 50.0;
        fVar11 = local_114;
        FUN_0041d540();
        local_11c = fVar11 * local_10c + *(float *)(in_ECX + 0x33c);
        fVar11 = local_114;
        FUN_0041d520();
        uVar16 = 0;
        pTVar15 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        local_118 = fVar11 * local_10c + *(float *)(in_ECX + 0x340);
        pTVar14 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar7 = FUN_00428b20(1000,0x16,&local_11c,&DAT_00c7b640,in_ECX,0,uVar7);
        ppvVar8 = (void **)__RTDynamicCast(uVar7,uVar13,pTVar14,pTVar15,uVar16);
        local_104[0] = (float)((int)local_104[0] + -1);
        pvVar12 = (void *)(DAT_00c37940 * 2.0);
        ppvVar8[0x39] = (void *)(DAT_00c3793c * 2.0);
        ppvVar8[0x3a] = pvVar12;
      } while (local_104[0] != 0.0);
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      ppvVar8 = (void **)FUN_0040add0(&DAT_00b1d3b0);
      if ((char)ppvVar8 != '\0') {
        *(undefined4 *)(in_ECX + 0x188) = 4;
        *(undefined4 *)(in_ECX + 0x184) = 5;
        ppvVar8 = (void **)FUN_006d6ba0(0x48,0x40000000,2,0,0x3f800000);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        ExceptionList = local_1c;
        return ppvVar8;
      }
    }
    goto LAB_00531321;
  }
  local_40 = 0xf;
  local_44 = 8;
  local_54._0_1_ = 'W';
  local_54._1_1_ = 'a';
  local_54._2_1_ = 'l';
  local_54._3_1_ = 'k';
  builtin_strncpy(local_50,"Vert",5);
  local_28 = 0xf;
  local_2c = 8;
  local_3c._0_1_ = 'W';
  local_3c._1_1_ = 'a';
  local_3c._2_1_ = 'l';
  local_3c._3_1_ = 'k';
  builtin_strncpy(local_38,"Hori",5);
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    uVar3 = local_3c;
    if (0xfff < uVar4) {
      uVar3 = *(uint *)(local_3c - 4);
      uVar4 = local_28 + 0x24;
      if (0x1f < (local_3c - uVar3) - 4) goto LAB_00530ce4;
    }
    FUN_00aef15c(uVar3,uVar4);
  }
  local_14 = -1;
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_40) {
    uVar3 = local_40 + 1;
    iVar6 = local_54;
    if (0xfff < uVar3) {
      iVar6 = *(int *)(local_54 + -4);
      uVar3 = local_40 + 0x24;
      if (0x1f < (local_54 - iVar6) - 4U) {
LAB_00530ce4:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  *(undefined4 *)(in_ECX + 0xc34) = 0x3e99999a;
  if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
    uVar7 = FUN_006bec40(&local_108,0);
    FUN_007e33c0(uVar7,0x3e99999a,900,1);
  }
  else {
    iVar6 = FUN_006be840();
    local_108 = *(undefined4 *)(iVar6 + 0x33c);
    local_104[0] = *(float *)(iVar6 + 0x340);
    FUN_007e4940(&local_108,0);
    fVar11 = *(float *)(in_ECX + 0x36c) * 0.8;
    *(float *)(in_ECX + 0x36c) = fVar11;
    if (0 < *(int *)(in_ECX + 0xb50)) {
      *(float *)(in_ECX + 0x36c) = fVar11 * 0.8;
    }
  }
  uVar3 = FUN_006eef60();
  if (uVar3 % 0x32 == 0) {
    FUN_006d6ba0(0x74,0x3f4ccccd,0x28,0,0x3f800000);
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    uVar3 = FUN_006eef60();
    ppvVar8 = (void **)(uVar3 / 0x32);
    uVar3 = (uint)(uVar3 % 0x32 == 0);
  }
  else {
    ppvVar8 = (void **)FUN_006d8260(9);
    uVar3 = (uint)ppvVar8 & 0xff;
  }
  if (uVar3 == 0) {
    ExceptionList = local_1c;
    return ppvVar8;
  }
  ppvVar8 = (void **)FUN_00417430(0x1000a00,0);
  if ((char)ppvVar8 != '\0') {
    ExceptionList = local_1c;
    return ppvVar8;
  }
  FUN_006d6ba0(0x26,0x3f800000,2,0,0x3f800000);
  *(undefined4 *)(in_ECX + 0xb64) = 6;
  iVar6 = FUN_006be840();
  local_104[0] = *(float *)(iVar6 + 0x33c);
  local_10c = *(float *)(iVar6 + 0x340);
  iVar9 = FUN_006be840();
  iVar6 = DAT_00c71678;
  pfVar5 = (float *)(in_ECX + 0x334);
  local_10c = *(float *)(iVar9 + 0x364) * 10.0 + local_10c;
  local_110 = *(float *)(iVar9 + 0x360) * 10.0 + local_104[0];
  *pfVar5 = local_110;
  *(float *)(in_ECX + 0x338) = local_10c;
  local_104[0] = *(float *)(iVar6 + 0x18300);
  iVar6 = FUN_007f0780(local_110,local_10c);
  ppvVar8 = (void **)0x0;
  if (iVar6 != 0) {
    pfVar10 = (float *)FUN_00813520(&local_110,pfVar5,0x42f00000,0,0,0);
    *pfVar5 = *pfVar10;
    ppvVar8 = (void **)pfVar10[1];
    *(void ***)(in_ECX + 0x338) = ppvVar8;
  }
  *(undefined4 *)(in_ECX + 0xbb0) = 0;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  ExceptionList = local_1c;
  return ppvVar8;
}

