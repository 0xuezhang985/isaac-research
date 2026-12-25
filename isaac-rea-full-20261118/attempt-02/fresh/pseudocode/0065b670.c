/* Static decompiler output; not original source. Address 0x0065b670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

bool FUN_0065b670(int *param_1,char param_2)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  code *in_ECX;
  uint uVar13;
  bool bVar14;
  float fVar15;
  code *pcVar16;
  undefined1 uVar17;
  undefined8 uStack_64;
  code *pcStack_58;
  code *pcStack_54;
  code *pcStack_50;
  float fStack_4c;
  int *local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&uStack_64;
  iVar6 = FUN_00862760();
  if (iVar6 == 1) {
    return true;
  }
  if (iVar6 == -1) {
    return false;
  }
  bVar14 = *(int *)((int)in_ECX + 0x2c) == 0xe;
  if (param_2 != '\0') {
    iVar6 = param_1[10];
    if ((iVar6 == 0x393) && (param_1[0xb] == 1)) {
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      fVar15 = (float)param_1[0xdb];
      fVar2 = *(float *)((int)in_ECX + 0x364);
      if (fVar15 != 0.0) {
        param_1[0xd8] =
             (int)((*(float *)((int)in_ECX + 0x360) * 0.2 * (float)param_1[0xe7]) / fVar15 +
                  (float)param_1[0xd8]);
        param_1[0xd9] = (int)((fVar2 * 0.2 * (float)param_1[0xe7]) / fVar15 + (float)param_1[0xd9]);
        return bVar14;
      }
      return bVar14;
    }
    cVar4 = FUN_006ac530();
    if ((cVar4 != '\0') && (cVar4 = FUN_00417430(0,0x20000), cVar4 != '\0')) {
      uVar7 = FUN_00435c70();
      uVar17 = 0;
      (**(code **)(*param_1 + 0x20))(0x3f800000,0,0,uVar7);
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      return (bool)uVar17;
    }
    if (iVar6 == 0xf5) {
      iStack_34 = *(int *)((int)in_ECX + 0x33c);
      iStack_30 = *(int *)((int)in_ECX + 0x340);
      pcStack_54 = *(code **)(*param_1 + 0x20);
      iStack_44 = *(int *)((int)in_ECX + 0x28);
      iStack_40 = *(int *)((int)in_ECX + 0x2c);
      iStack_3c = *(int *)((int)in_ECX + 0x34);
      iStack_38 = *(int *)((int)in_ECX + 0x38);
      iStack_2c = *(int *)((int)in_ECX + 0x360);
      iStack_28 = *(int *)((int)in_ECX + 0x364);
      if ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 2;
      }
      if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 4;
      }
      uStack_24 = uVar8 | uVar13 | (uint)((*(uint *)((int)in_ECX + 0x168) & 0x100) != 0);
      uVar17 = 0;
      (*pcStack_54)(0x3f800000,0x40,0,&iStack_44);
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      return (bool)uVar17;
    }
  }
  if (*(int *)((int)in_ECX + 0x34) == 0x362) {
    if (param_1[10] == 3) {
      return true;
    }
    if (((param_1[10] == 1) && (*(int *)((int)in_ECX + 0x3c8) != 0)) &&
       (*(int **)(*(int *)((int)in_ECX + 0x3c8) + 0x3c8) != param_1)) {
      return true;
    }
  }
  if (param_2 != '\0') {
    cVar4 = FUN_006ac560(0);
    if ((cVar4 != '\0') || (param_1[10] == 0x362)) {
      if (*(int *)((int)in_ECX + 0x3bc) != 0) {
        iVar6 = FUN_006b62b0();
        iVar11 = FUN_006b62b0();
        if (iVar6 == iVar11) {
          if (*(int *)(*(int *)((int)in_ECX + 0x3bc) + 0x28) != 0x390) {
            return bVar14;
          }
          if (*(int *)(*(int *)((int)in_ECX + 0x3bc) + 0x2c) != 10) {
            return bVar14;
          }
          if (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)((int)in_ECX + 0x328) < 6)
          goto LAB_0065bfb1;
        }
      }
      uVar13 = *(uint *)((int)in_ECX + 0x438);
      uStack_64 = CONCAT44(*(int *)((int)in_ECX + 0x43c),(uint)uStack_64);
      if ((uVar13 & 0x80000000) != 0) {
        cVar4 = FUN_00417430(0x20000000,0);
        if (cVar4 != '\0') {
          return true;
        }
        if (param_1[10] == 0x362) {
          return true;
        }
      }
      if ((((uVar13 & 0x80) == 0) && (cVar4 = FUN_00417430(0x20000000,0x100000), cVar4 == '\0')) &&
         (param_1[10] != 0x362)) {
        return true;
      }
      iVar6 = *(int *)((int)in_ECX + 0x3bc);
      if (iVar6 != 0) {
        iVar11 = *(int *)(iVar6 + 0x28);
        if (iVar11 == 0x390) {
          if (((*(int *)(iVar6 + 0x2c) == 10) && (param_1[10] == 0x390)) && (param_1[0xb] == 10)) {
            *(undefined1 *)((int)in_ECX + 0x173) = 1;
            return bVar14;
          }
        }
        else if ((iVar11 == 0x112) || (iVar11 == 0x113)) {
          if (param_1[10] == 0x112) {
            return bVar14;
          }
          if (param_1[10] == 0x113) {
            return bVar14;
          }
        }
      }
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      if ((uVar13 & 2) != 0) {
        return bVar14;
      }
      iStack_40 = *(int *)((int)in_ECX + 0x2c);
      pcStack_58 = *(code **)(*param_1 + 0x20);
      uVar13 = *(uint *)((int)in_ECX + 0x168);
      if (iStack_40 == 8) {
        iStack_44 = *(int *)((int)in_ECX + 0x28);
        iStack_34 = *(int *)((int)in_ECX + 0x33c);
        iStack_30 = *(int *)((int)in_ECX + 0x340);
        iStack_3c = *(int *)((int)in_ECX + 0x34);
        iStack_2c = *(int *)((int)in_ECX + 0x360);
        iStack_28 = *(int *)((int)in_ECX + 0x364);
        iStack_38 = *(int *)((int)in_ECX + 0x38);
        iStack_40 = 8;
        if ((uVar13 & 0x20000000) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 2;
        }
        if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        uStack_24 = uVar12 | uVar8 | (uint)((uVar13 & 0x100) != 0);
        fVar15 = 35.0;
      }
      else {
        iStack_44 = *(int *)((int)in_ECX + 0x28);
        iStack_34 = *(int *)((int)pcStack_54 + 0x33c);
        iStack_30 = *(int *)((int)pcStack_54 + 0x340);
        iStack_3c = *(int *)((int)pcStack_54 + 0x34);
        iStack_2c = *(int *)((int)pcStack_54 + 0x360);
        iStack_28 = *(int *)((int)pcStack_54 + 0x364);
        iStack_38 = *(int *)((int)pcStack_54 + 0x38);
        if ((uVar13 & 0x20000000) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 2;
        }
        if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        fVar15 = *(float *)((int)pcStack_54 + 0x388) + 5.0;
        uStack_24 = uVar12 | uVar8 | (uint)((uVar13 & 0x100) != 0);
        in_ECX = pcStack_54;
      }
      (*pcStack_58)(fVar15,0,0,&iStack_44,0x1e);
      if ((*(uint *)((int)in_ECX + 0x43c) & 0x80000) != 0) {
        iStack_44 = *(int *)((int)in_ECX + 0x28);
        iStack_34 = *(int *)((int)in_ECX + 0x33c);
        iStack_30 = *(int *)((int)in_ECX + 0x340);
        iStack_40 = *(int *)((int)in_ECX + 0x2c);
        iStack_3c = *(int *)((int)in_ECX + 0x34);
        iStack_38 = *(int *)((int)in_ECX + 0x38);
        iStack_2c = *(int *)((int)in_ECX + 0x360);
        iStack_28 = *(int *)((int)in_ECX + 0x364);
        if ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = 2;
        }
        if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 4;
        }
        uStack_24 = uVar8 | uVar13 | (uint)((*(uint *)((int)in_ECX + 0x168) & 0x100) != 0);
        FUN_006ad3c0(&iStack_44,0x5a,0);
        return bVar14;
      }
      return bVar14;
    }
LAB_0065bfb1:
    iVar6 = DAT_00c71678;
    if ((param_2 != '\0') || (param_1[10] != 3)) {
      return bVar14;
    }
    iVar11 = param_1[0xb];
    if ((iVar11 != 0x3e) && (iVar11 != 0x43)) {
      if (iVar11 == 0xce) {
        if (param_1[0xc] == 0x2be) {
          return bVar14;
        }
      }
      else if (((iVar11 != 0xed) && (iVar11 != 0xd3)) && (iVar11 != 100)) {
        return bVar14;
      }
    }
    if ((*(uint *)((int)in_ECX + 0x438) & 0x80000000) != 0) {
      return true;
    }
    *(undefined1 *)((int)in_ECX + 0x173) = 1;
    uStack_64 = CONCAT44(uStack_64._4_4_,(uint)(1 < *(int *)(iVar6 + 0x26614)) * 2 + 2);
    if (((param_1[0xb] == 0x3e) || (param_1[0xb] == 0x43)) &&
       ((cVar4 = FUN_007706e0(0xf2,0), cVar4 != '\0' && (iVar6 = FUN_0067f010(), iVar6 == 0)))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((*(uint *)((int)in_ECX + 0x438) & 2) == 0) {
      if (!bVar3) {
        iStack_34 = *(int *)((int)in_ECX + 0x33c);
        iStack_30 = *(int *)((int)in_ECX + 0x340);
        uStack_64 = CONCAT44(uStack_64._4_4_,*(code **)(*param_1 + 0x20));
        iStack_44 = *(int *)((int)in_ECX + 0x28);
        iStack_40 = *(int *)((int)in_ECX + 0x2c);
        iStack_3c = *(int *)((int)in_ECX + 0x34);
        iStack_38 = *(int *)((int)in_ECX + 0x38);
        iStack_2c = *(int *)((int)in_ECX + 0x360);
        iStack_28 = *(int *)((int)in_ECX + 0x364);
        if ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = 2;
        }
        if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 4;
        }
        uStack_24 = uVar8 | uVar13 | (uint)((*(uint *)((int)in_ECX + 0x168) & 0x100) != 0);
        uVar17 = 0;
        (**(code **)(*param_1 + 0x20))(*(int *)((int)in_ECX + 0x388),0,0,&iStack_44);
        return (bool)uVar17;
      }
      return bVar14;
    }
    return bVar14;
  }
  if (param_1[10] != 1) goto LAB_0065bfb1;
  if ((*(uint *)((int)in_ECX + 0x438) & 0x80000000) != 0) {
    if (*(int *)((int)in_ECX + 0x3c8) == 0) {
      return true;
    }
    cVar4 = FUN_00417430(0x20000100,0);
    if (cVar4 == '\0') {
      return true;
    }
    iStack_40 = param_1[0xb];
    iStack_34 = param_1[0xcf];
    iStack_30 = param_1[0xd0];
    iStack_3c = param_1[0xd];
    iStack_38 = param_1[0xe];
    iStack_2c = param_1[0xd8];
    iStack_28 = param_1[0xd9];
    iStack_44 = 1;
    if ((param_1[0x5a] & 0x20000000U) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = 2;
    }
    if ((param_1[0x5b] & 0x400000U) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 4;
    }
    piStack_20 = param_1;
    uStack_24 = uVar8 | uVar13 | (uint)((param_1[0x5a] & 0x100U) != 0);
    cVar4 = FUN_006acd10(&iStack_44);
    if (cVar4 != '\0') {
      return true;
    }
  }
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (cVar4 = FUN_006a8fa0(param_1), cVar4 != '\0')) {
    return true;
  }
  piVar9 = (int *)__RTDynamicCast(param_1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
  if (*(char *)((int)piVar9 + 0x20a9) != '\0') {
    return true;
  }
  fVar15 = (float)piVar9[0x3a];
  if (fVar15 <= 0.5) {
    fVar15 = 0.5;
  }
  if (1.0 <= fVar15) {
    fVar15 = 1.0;
  }
  if (*(float *)((int)in_ECX + 0x350) <= fVar15 * -50.0 &&
      fVar15 * -50.0 != *(float *)((int)in_ECX + 0x350)) {
    return true;
  }
  *(undefined1 *)((int)in_ECX + 0x173) = 1;
  cVar4 = '\0';
  uStack_64 = 0;
  if ((*(uint *)((int)in_ECX + 0x438) & 0x8000) == 0) {
    pcStack_58 = (code *)0x0;
  }
  else {
    pcStack_58 = (code *)0x2;
  }
  local_48 = piVar9;
  if ((*(uint *)((int)in_ECX + 0x438) & 2) != 0) goto LAB_0065bd53;
  cVar5 = FUN_007706e0(0x5b,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_007706e0(0x177,0), cVar5 != '\0')) {
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
      uStack_64 = CONCAT44(*(float *)((int)in_ECX + 0x340) - (float)piVar9[0xd0],
                           *(float *)((int)in_ECX + 0x33c) - (float)piVar9[0xcf]);
      pfVar10 = (float *)FUN_00a10030(&pcStack_50);
      if (*pfVar10 <= 0.8 && *pfVar10 != 0.8) goto LAB_0065bd53;
    }
    else if ((0.0 < *(float *)((int)in_ECX + 0x418)) &&
            (*(float *)((int)in_ECX + 0x410) -
             *(float *)((int)in_ECX + 0x414) * *(float *)((int)in_ECX + 0x39c) < -50.0))
    goto LAB_0065bd53;
  }
  cVar5 = FUN_007706e0(0xf2,0);
  if ((cVar5 == '\0') || (iVar6 = FUN_0067f010(), iVar6 != 0)) {
    iStack_34 = *(int *)((int)in_ECX + 0x33c);
    iStack_30 = *(int *)((int)in_ECX + 0x340);
    pcStack_50 = *(code **)(*piVar9 + 0x20);
    iStack_44 = *(int *)((int)in_ECX + 0x28);
    iStack_40 = *(int *)((int)in_ECX + 0x2c);
    iStack_3c = *(int *)((int)in_ECX + 0x34);
    iStack_38 = *(int *)((int)in_ECX + 0x38);
    iStack_2c = *(int *)((int)in_ECX + 0x360);
    iStack_28 = *(int *)((int)in_ECX + 0x364);
    if ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = 2;
    }
    if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 4;
    }
    uStack_24 = uVar8 | uVar13 | (uint)((*(uint *)((int)in_ECX + 0x168) & 0x100) != 0);
    piStack_20 = (int *)in_ECX;
    cVar4 = (*pcStack_50)(*(int *)((int)in_ECX + 0x388),pcStack_58,0,&iStack_44,0x1e);
  }
  else {
    FUN_00956780();
    FUN_0092dc30(0x35f,0x3f800000,2,0,0x3f800000,0);
    uStack_24 = 0x3e808081;
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_44 = 0x3f800000;
    iStack_40 = 0x3f800000;
    iStack_3c = 0x3f800000;
    iStack_38 = 0x3f800000;
    piStack_20 = (int *)0x3e808081;
    uStack_1c = 0x3f008081;
    (**(code **)(*piVar9 + 0x3c))(&iStack_44,0xf,0xff,1,1);
  }
LAB_0065bd53:
  uVar13 = *(uint *)((int)in_ECX + 0x438);
  uVar8 = *(uint *)((int)in_ECX + 0x43c);
  uStack_64._0_4_ = uVar13;
  if ((((uVar13 & 0x200) != 0) && (cVar4 != '\0')) && (0 < piVar9[0x4da])) {
    FUN_00759400(0xffffffff);
    uVar13 = FUN_006eef60();
    uVar8 = uVar13 % 3 + 1;
    uVar13 = piVar9[0x4da];
    if ((int)uVar8 < piVar9[0x4da]) {
      uVar13 = uVar8;
    }
    uStack_64._0_4_ = uVar13;
    if (0 < (int)uVar13) {
      piVar1 = (int *)((int)in_ECX + 0x33c);
      do {
        uVar7 = FUN_006eef60();
        iVar6 = FUN_006eef60();
        fVar15 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        pcStack_58 = (code *)(fVar15 + fVar15);
        iVar6 = FUN_006eef60();
        fVar15 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 5.0 + 2.0;
        pcVar16 = pcStack_58;
        FUN_0041d540();
        pcStack_50 = (code *)((float)pcVar16 * fVar15);
        pcVar16 = pcStack_58;
        FUN_0041d520();
        fStack_4c = (float)pcVar16 * fVar15;
        FUN_006fe410(5,0x14,piVar1,&pcStack_50,0,1,uVar7,0);
        uVar13 = uVar13 - 1;
        piVar9 = local_48;
        in_ECX = pcStack_54;
      } while (uVar13 != 0);
    }
    FUN_00759400(-(uint)uStack_64);
    uVar8 = *(uint *)((int)in_ECX + 0x43c);
  }
  if ((uVar8 & 0x80000) != 0) {
    piVar9[0x105] = 0x1e;
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_44 = 0x3f19999a;
    iStack_40 = 0x3f19999a;
    iStack_3c = 0x3f19999a;
    iStack_38 = 0x3f800000;
    uStack_24 = 0x3ecccccd;
    piStack_20 = (int *)0x3ecccccd;
    uStack_1c = 0x3ecccccd;
    (**(code **)(*piVar9 + 0x3c))(&iStack_44,0x1e,0xffffffff,1,1);
  }
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    return true;
  }
  return bVar14;
}

