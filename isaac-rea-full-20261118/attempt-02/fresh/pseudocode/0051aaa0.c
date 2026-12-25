/* Static decompiler output; not original source. Address 0x0051aaa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_0051aaa0(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  void **ppvVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  void **ppvVar11;
  int *piVar12;
  byte *pbVar13;
  int in_ECX;
  undefined4 extraout_ECX;
  byte *pbVar14;
  bool bVar15;
  float fVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  void *local_198 [11];
  void *local_16c [11];
  float local_140;
  void *local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  int local_7c [4];
  undefined4 local_6c;
  uint uStack_68;
  char acStack_64 [4];
  uint uStack_60;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int iStack_3c;
  char acStack_38 [4];
  uint uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4485;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar7 = *(int *)(in_ECX + 0xb64);
  if (iVar7 == 0) {
    ppvVar11 = (void **)(in_ECX + 0x1e4);
    ppvVar5 = local_16c;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if (ppvVar11 != ppvVar5) {
      ppvVar5 = (void **)0x3e48c8ca;
      *(undefined4 *)(in_ECX + 500) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0;
      *(undefined4 *)(in_ECX + 0x200) = 0;
      *(undefined8 *)(in_ECX + 0x204) = 0x3f028283be48c8ca;
      *ppvVar11 = (void *)0x3f000000;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f000000;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3f000000;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0x3e48c8ca;
    }
    if (*(int *)(in_ECX + 0x2c) != 1) {
      return ppvVar5;
    }
    if (ppvVar11 == local_198) {
      return local_198;
    }
    *ppvVar11 = (void *)0x0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f8ccccd;
    *(undefined8 *)(in_ECX + 0x204) = 0x3f0383843f800000;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    *(undefined4 *)(in_ECX + 0x20c) = 0x3b808081;
    return (void **)0x3b808081;
  }
  local_24 = uVar4;
  if (*(char *)(in_ECX + 0x173) != '\0') {
    if (*(float *)(in_ECX + 0x380) <= -25.0) {
      return &local_1c;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    uVar6 = FUN_006eef60(uVar4);
    if (0xe < uVar6 % 100) {
      ExceptionList = local_1c;
      return (void **)(uVar6 / 100);
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      ExceptionList = local_1c;
      return (void **)(uVar6 / 100);
    }
    FUN_006c0f30(0xee,0,0,0xffffffff);
    *(undefined1 *)(in_ECX + 0x173) = 0;
    *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
    uVar4 = FUN_006eef60(uVar4);
    *(uint *)(in_ECX + 0xba0) = uVar4 % 0x14 + 0x14;
    ExceptionList = local_1c;
    return (void **)(uVar4 / 0x14);
  }
  ppvVar11 = &local_1c;
  ExceptionList = &local_1c;
  if ((0.0 < *(float *)(in_ECX + 0x14)) &&
     (ppvVar11 = *(void ***)(in_ECX + 8), ppvVar11 != *(void ***)(in_ECX + 0xc))) {
    do {
      local_13c = ppvVar11[3];
      if ((((uint)ppvVar11[2] & 6) != 0) &&
         ((((((uint)ppvVar11[0xc] >> 1 & 1) == 0 && (ppvVar11[4] != (void *)0x1)) &&
           (ppvVar11[6] != (void *)0x1)) &&
          ((ppvVar11[6] != (void *)0x3 && (((uint)ppvVar11[2] & 0x1000) == 0)))))) {
        *ppvVar11 = (void *)0x0;
      }
      ppvVar11 = ppvVar11 + 0xe;
    } while (ppvVar11 != *(void ***)(in_ECX + 0xc));
    iVar7 = *(int *)(in_ECX + 0xb64);
  }
  if (iVar7 == 4) {
    puStack_20 = &stack0xfffffffc;
    uVar6 = FUN_006eef60(uVar4);
    if (uVar6 % 10 == 0) {
      iVar7 = FUN_006eef60(uVar4);
      local_134 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                  * 0.5 + 0.2;
      uVar8 = FUN_006eef60();
      local_130 = *(float *)(in_ECX + 0x33c) + 0.0;
      local_12c = *(float *)(in_ECX + 0x340) + 1.0;
      uVar20 = 0;
      pTVar19 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar17 = 0;
      uVar8 = FUN_00428b20(1000,7,&local_130,&DAT_00c7b640,in_ECX,0,uVar8);
      piVar9 = (int *)__RTDynamicCast(uVar8,uVar17,pTVar18,pTVar19,uVar20);
      piVar9[0x39] = (int)local_134;
      piVar9[0x3a] = (int)local_134;
      if (*(int *)(in_ECX + 0x2c) == 0) {
        local_30 = 0;
        local_40 = 0;
        iStack_3c = 0;
        acStack_38[0] = '\0';
        acStack_38[1] = '\0';
        acStack_38[2] = '\0';
        acStack_38[3] = '\0';
        uStack_34 = 0;
        puVar10 = &local_50;
        local_2c = 0x3f000000;
        local_50 = 0;
        uStack_4c = 0x3f800000;
        uStack_48 = 0;
        uStack_44 = 0x3f800000;
        local_28 = 0;
      }
      else {
        puVar10 = (undefined4 *)(in_ECX + 0x1e4);
      }
      (**(code **)(*piVar9 + 0x3c))(puVar10,0xffffffff,0xff,0,1);
      (**(code **)(*piVar9 + 0xc))();
    }
    local_28 = 0xf;
    local_2c = 8;
    iStack_3c._0_1_ = 'W';
    iStack_3c._1_1_ = 'a';
    iStack_3c._2_1_ = 'l';
    iStack_3c._3_1_ = 'k';
    builtin_strncpy(acStack_38,"Hori",4);
    uStack_34 = uStack_34 & 0xffffff00;
    local_54 = 0xf;
    local_58 = 8;
    uStack_68._0_1_ = 'W';
    uStack_68._1_1_ = 'a';
    uStack_68._2_1_ = 'l';
    uStack_68._3_1_ = 'k';
    builtin_strncpy(acStack_64,"Hori",4);
    uStack_60 = uStack_60 & 0xffffff00;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&uStack_68,&iStack_3c,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_54) {
      uVar6 = local_54 + 1;
      uVar4 = uStack_68;
      if (0xfff < uVar6) {
        uVar4 = *(uint *)(uStack_68 - 4);
        uVar6 = local_54 + 0x24;
        if (0x1f < (uStack_68 - uVar4) - 4) goto LAB_0051aea6;
      }
      FUN_00aef15c(uVar4,uVar6);
    }
    local_14 = -1;
    local_58 = 0;
    local_54 = 0xf;
    uStack_68 = uStack_68 & 0xffffff00;
    if (0xf < local_28) {
      uVar4 = local_28 + 1;
      iVar7 = iStack_3c;
      if (0xfff < uVar4) {
        iVar7 = *(int *)(iStack_3c + -4);
        uVar4 = local_28 + 0x24;
        if (0x1f < (iStack_3c - iVar7) - 4U) {
LAB_0051aea6:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar4);
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
      uVar21 = 1;
      uVar20 = 0;
      uVar17 = 0x3f19999a;
      uVar8 = FUN_006bec40(&local_130,0);
      FUN_007e33c0(uVar8,uVar17,uVar20,uVar21);
    }
    else {
      iVar7 = FUN_006be840();
      local_130 = *(float *)(iVar7 + 0x33c);
      local_12c = *(float *)(iVar7 + 0x340);
      FUN_007e4940(&local_130,0);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar8 = FUN_006be840();
      cVar2 = FUN_006d7d60(uVar8);
      if (((cVar2 == '\0') || (*(char *)(in_ECX + 0xb40) == '\0')) ||
         (uVar4 = FUN_006eef60(), uVar4 % 3 != 0)) goto LAB_0051aff5;
    }
    else {
      cVar2 = FUN_009561e0(10,*(int *)(in_ECX + 0xf1c),in_ECX,0);
      if (cVar2 == '\0') goto LAB_0051aff5;
    }
    if (*(int *)(in_ECX + 0x2c) == 0) {
      uVar17 = 0x28;
      uVar8 = 0xa5;
    }
    else {
      if ((*(int *)(in_ECX + 0x2c) != 1) || (uVar4 = FUN_006eef60(), uVar4 % 3 != 0))
      goto LAB_0051aff5;
      uVar17 = 0x78;
      uVar8 = 0xa7;
    }
    FUN_006d6ba0(uVar8,0x3f800000,uVar17,0,0x3f800000);
LAB_0051aff5:
    *(bool *)(in_ECX + 0x148) =
         *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar4 = FUN_006eef60();
      ppvVar11 = (void **)(uVar4 / 0x3c);
      uVar4 = (uint)(uVar4 % 0x3c == 0);
    }
    else {
      ppvVar11 = (void **)FUN_006cae60(0,7);
      uVar4 = (uint)ppvVar11 & 0xff;
    }
    if (uVar4 == 0) {
      ExceptionList = local_1c;
      return ppvVar11;
    }
    if (*(int *)(in_ECX + 0x34) == 0x38a) {
      ExceptionList = local_1c;
      return ppvVar11;
    }
    if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) != 0) {
      ExceptionList = local_1c;
      return (void **)0x0;
    }
    FUN_006d9050(1);
    ppvVar11 = (void **)FUN_006be840();
    local_134 = *(float *)(in_ECX + 0x33c) - (float)ppvVar11[0xcf];
    fVar16 = *(float *)(in_ECX + 0x340) - (float)ppvVar11[0xd0];
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      local_134 = *(float *)(in_ECX + 0xf20);
      fVar16 = *(float *)(in_ECX + 0xf24);
    }
    if (16900.0 <= fVar16 * fVar16 + local_134 * local_134) {
      ExceptionList = local_1c;
      return ppvVar11;
    }
    *(undefined4 *)(in_ECX + 0x410) = 0;
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    cVar2 = FUN_0040a5d0("Attack",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    *(bool *)(in_ECX + 0x148) = 0.0 < local_134;
    ExceptionList = local_1c;
    return (void **)(uint)(0.0 < local_134);
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
    fVar16 = DAT_00c7b644;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    bVar3 = FUN_006d85a0(&local_130);
    if ((local_130 == DAT_00c7b640) && (ppvVar11 = (void **)(uint)bVar3, local_12c == DAT_00c7b644))
    goto LAB_0051b1a4;
    ppvVar11 = (void **)(uint)bVar3;
    *(float *)(in_ECX + 0xf20) = local_130;
    fVar16 = local_12c;
  }
  *(float *)(in_ECX + 0xf24) = fVar16;
LAB_0051b1a4:
  if ((*(int *)(in_ECX + 0x7c) != 0) &&
     (ppvVar11 = (void **)FUN_0040add0("Shoot"), (char)ppvVar11 != '\0')) {
    iVar7 = FUN_006be840();
    local_138 = *(float *)(iVar7 + 0x33c);
    local_134 = *(float *)(iVar7 + 0x340);
    if ((*(int *)(in_ECX + 0xf1c) != -1) &&
       ((*(float *)(in_ECX + 0xf20) != DAT_00c7b640 || (*(float *)(in_ECX + 0xf24) != DAT_00c7b644))
       )) {
      local_138 = *(float *)(in_ECX + 0xf20) * 150.0 + *(float *)(in_ECX + 0x33c);
      local_134 = *(float *)(in_ECX + 0xf24) * 150.0 + *(float *)(in_ECX + 0x340);
    }
    FUN_006d6ba0(0xd5,0x3f333333,2,0,0x3f800000);
    uVar8 = FUN_0043ef30();
    piVar9 = (int *)FUN_006ccdd0(1,&local_138,0x41200000,uVar8);
    iVar7 = *(int *)(in_ECX + 0x2c);
    piVar9[0x108] = 0x3fcccccd;
    if (iVar7 == 1) {
      piVar9[0x10f] = piVar9[0x10f] | 8;
      local_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f800000;
      uStack_44 = 0x3f800000;
      piVar9[0x10e] = piVar9[0x10e];
      local_30 = 0x3f800000;
      local_2c = 0x3e99999a;
      local_40 = 0;
      iStack_3c = 0;
      acStack_38[0] = '\0';
      acStack_38[1] = '\0';
      acStack_38[2] = '\0';
      acStack_38[3] = '\0';
      uStack_34 = 0;
      local_28 = 0;
      (**(code **)(*piVar9 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
      piVar12 = piVar9 + 0x3c;
      if (*(char *)(in_ECX + 0x148) == '\0') {
        local_130 = 8.0;
      }
      else {
        local_130 = -8.0;
      }
      local_138 = *(float *)(in_ECX + 0x33c) + 0.0;
      local_134 = *(float *)(in_ECX + 0x340) + 2.0;
    }
    else {
      piVar9[0x10f] = piVar9[0x10f];
      piVar9[0x10e] = piVar9[0x10e] | 2;
      FUN_00435a80();
      local_6c = 0x3ecccccd;
      uStack_68 = 0x40000000;
      acStack_64[0] = '\0';
      acStack_64[1] = '\0';
      acStack_64[2] = '\0';
      acStack_64[3] = '?';
      uStack_60 = 0x3f800000;
      (**(code **)(*piVar9 + 0x3c))(extraout_ECX,0xffffffff,0xff,0,1);
      if (*(char *)(in_ECX + 0x148) == '\0') {
        local_130 = 8.0;
      }
      else {
        local_130 = -8.0;
      }
      piVar12 = local_7c;
      local_140 = *(float *)(in_ECX + 0x33c) + 0.0;
      local_13c = (void *)(*(float *)(in_ECX + 0x340) + 2.0);
    }
    local_12c = -15.0;
    ppvVar11 = (void **)FUN_006d7cf0(&local_130,piVar12,&DAT_00c7b640);
    piVar9[0x106] = (int)((float)piVar9[0x106] - 0.6);
    piVar9[0xd8] = (int)((float)piVar9[0xd8] * 0.55);
    piVar9[0xd9] = (int)((float)piVar9[0xd9] * 0.55);
    piVar9[0x105] = (int)((float)piVar9[0x105] * 0.7 - 3.0);
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    pbVar1 = *(byte **)(in_ECX + 0x7c);
    if (pbVar1 != (byte *)0x0) {
      pbVar13 = pbVar1;
      if (0xf < *(uint *)(pbVar1 + 0x14)) {
        pbVar13 = *(byte **)pbVar1;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar3 = *pbVar13;
        bVar15 = bVar3 < *pbVar14;
        if (bVar3 != *pbVar14) {
LAB_0051b510:
          uVar4 = -(uint)bVar15 | 1;
          goto LAB_0051b515;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar13[1];
        bVar15 = bVar3 < pbVar14[1];
        if (bVar3 != pbVar14[1]) goto LAB_0051b510;
        pbVar13 = pbVar13 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar3 != 0);
      uVar4 = 0;
LAB_0051b515:
      if (uVar4 == 0) {
        if (pbVar1[0x34] == 0) {
          ExceptionList = local_1c;
          return (void **)0x0;
        }
        if (*(char *)(in_ECX + 0x8c) != '\0') {
          ExceptionList = local_1c;
          return (void **)0x0;
        }
      }
    }
    ppvVar11 = (void **)FUN_0040a5d0(&DAT_00b1bc54,1);
    if ((char)ppvVar11 != '\0') {
      ppvVar11 = (void **)FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  ExceptionList = local_1c;
  return ppvVar11;
}

