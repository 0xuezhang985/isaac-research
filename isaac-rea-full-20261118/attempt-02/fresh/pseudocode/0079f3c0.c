/* Static decompiler output; not original source. Address 0x0079f3c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0079f3c0(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_ECX;
  int iVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  ulonglong uVar19;
  undefined1 auStack_b8 [4];
  int *local_b4;
  int local_b0;
  int *local_ac;
  uint local_a8;
  int *local_a4;
  int iStack_a0;
  char local_99;
  int *local_98;
  int *local_94;
  float local_90;
  int local_8c;
  int *piStack_88;
  float fStack_84;
  int local_80;
  int local_7c;
  int *apiStack_78 [3];
  uint local_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *local_5c;
  int aiStack_58 [3];
  int iStack_4c;
  int iStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  int iStack_28;
  undefined1 auStack_24 [8];
  uint auStack_1c [6];
  
  auStack_1c[4] = DAT_00bf93b4 ^ (uint)auStack_b8;
  cVar5 = FUN_007706e0(0x3c,0);
  if ((cVar5 == '\0') || (*(int *)(local_7c + 0x2c) != 0)) {
    piVar12 = *(int **)(local_7c + 0x1424);
    local_99 = '\0';
    if (piVar12 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar12 = *(int **)(local_7c + 0x1424);
    local_99 = '\x01';
  }
  local_5c = (int *)(local_7c + 0x1424);
  local_b0 = *(int *)(DAT_00c71678 + 0x18300);
  local_b4 = piVar12;
  if (piVar12 != (int *)0x0) goto LAB_0079fa87;
  local_8c = FUN_006eef60();
  local_a4 = (int *)DAT_00c71678;
  local_6c = 8;
  local_80 = 1000;
  local_98 = piVar12;
  FUN_008646e0(&local_80,&local_6c,&DAT_00c7b640,&DAT_00c7b640,0,&local_98,&local_8c);
  uVar10 = local_6c;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
LAB_0079f708:
    local_b4 = local_98;
  }
  else {
    local_ac = *(int **)(DAT_00c71678 + 0x26620);
    uVar6 = FUN_006eef60();
    piVar18 = local_98;
    piVar12 = local_ac;
    uStack_40 = 0x900000005;
    local_94 = (int *)0x7;
    uStack_38 = 7;
    local_a8 = uVar6;
    if (local_80 != 5) goto LAB_0079f708;
    if (uVar10 < 0x12d) {
      if (uVar10 == 300) {
        while ((local_b4 = local_98, local_98 == (int *)0x0 ||
               (cVar5 = (**(code **)(*local_ac + 0x24))(local_98), cVar5 != '\0'))) {
          if (uVar6 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar6 = uVar6 >> ((byte)uStack_40 & 0x1f) ^ uVar6;
          uVar6 = uVar6 << ((byte)((ulonglong)uStack_40 >> 0x20) & 0x1f) ^ uVar6;
          uVar6 = uVar6 >> ((byte)local_94 & 0x1f) ^ uVar6;
          uVar7 = FUN_00734180(uVar6,0x19,10,10,1);
          auStack_1c[1] = 5;
          auStack_1c[2] = 9;
          auStack_1c[3] = 7;
          auStack_1c[0] = uVar6;
          local_98 = (int *)FUN_00865340(auStack_1c,uVar7,1,1,0);
        }
      }
      else {
        if (uVar10 == 0x46) {
          piStack_68 = (int *)((uint)local_98 >> 0xb);
          do {
            local_b4 = local_98;
            if (local_98 != (int *)0x0) {
              pcVar1 = *(code **)(*local_ac + 0x28);
              uVar7 = FUN_00734a80(local_98,0);
              cVar5 = (*pcVar1)(uVar7);
              uVar6 = local_a8;
              if (cVar5 == '\0') goto LAB_0079f710;
            }
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar6 = uVar6 >> ((byte)uStack_40 & 0x1f) ^ uVar6;
            uVar6 = uVar6 << ((byte)((ulonglong)uStack_40 >> 0x20) & 0x1f) ^ uVar6;
            uVar6 = uVar6 >> ((byte)local_94 & 0x1f) ^ uVar6;
            local_a8 = uVar6;
            uVar10 = FUN_00734900(uVar6);
            local_98 = (int *)(uVar10 | ((uint)piStack_68 & 1) << 0xb);
          } while( true );
        }
        if (uVar10 != 100) goto LAB_0079f708;
        local_b4 = local_98;
        if (local_98 == (int *)0x19) {
LAB_0079f54a:
          bVar14 = false;
        }
        else {
          piStack_68 = local_98;
          FUN_004288a0(auStack_30,&piStack_68);
          if (((*(char *)(iStack_28 + 0xd) == '\0') && (*(int *)(iStack_28 + 0x10) <= (int)piVar18))
             && (iStack_28 != piVar12[8])) goto LAB_0079f54a;
          bVar14 = true;
        }
        if ((piVar18 == (int *)0x0) || (bVar14)) {
          local_b4 = (int *)(**(code **)(*piVar12 + 0x84))(0);
          local_98 = local_b4;
        }
      }
    }
    else {
      if (uVar10 != 0x15e) goto LAB_0079f708;
      while ((local_b4 = local_98, local_98 == (int *)0x0 ||
             (cVar5 = (**(code **)(*local_ac + 0x2c))(local_98), cVar5 != '\0'))) {
        local_98 = (int *)FUN_00733ca0(0);
      }
    }
  }
LAB_0079f710:
  local_94 = (int *)FUN_006f0090(local_80,0);
  lVar2 = CONCAT44(piStack_60,local_a8);
  if (local_94 != (int *)0x0) {
    uVar19 = FUN_00a68490();
    piVar18 = local_94;
    local_a8 = (uint)(uVar19 >> 0x20);
    lVar2 = (uVar19 & 0xffffffff) * 0x431bde82;
    piStack_64 = (int *)((ulonglong)lVar2 >> 0x20);
    iStack_a0 = (int)((ulonglong)local_a8 * 0xd7b634db >> 0x20);
    uVar19 = (ulonglong)local_a8 * 0xd7b634db + ((uVar19 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar6 = (uint)(uVar19 >> 0x20);
    lVar2 = lVar2 + (uVar19 & 0xffffffff);
    aiStack_58[0] = (int)lVar2;
    uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = (ulonglong)local_a8 * 0x431bde82 +
            (ulonglong)CONCAT14(CARRY4(uVar6,uVar10),uVar6 + uVar10);
    local_94[0xd] = 0;
    uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
    local_94[0xe] = 0;
    local_ac = (int *)((uint)lVar2 >> 0x12 | uVar10 * 0x4000);
    local_90 = (float)(uVar10 >> 0x12);
    piVar12 = local_94 + 0xf2;
    if (*piVar12 != 0) {
      piStack_64 = piVar12;
      FUN_004cf210(&piStack_64);
    }
    iVar9 = *piVar18;
    *piVar12 = 0;
    piVar18[0xcf] = DAT_00c7b640;
    piVar18[0xd0] = DAT_00c7b644;
    piVar18[0xd8] = DAT_00c7b640;
    piVar18[0xd9] = DAT_00c7b644;
    (**(code **)(iVar9 + 4))(local_80,local_6c,local_b4,local_8c);
    piVar12 = local_a4;
    iVar9 = *(int *)(*(int *)((int)local_a4 + 0x18300) + 0x1214);
    *(int *)(*(int *)((int)local_a4 + 0x18300) + 0x1214) = iVar9 + 1;
    piVar18[8] = iVar9;
    FUN_00418500(piVar18);
    cVar5 = FUN_007078f0(piVar18);
    if (cVar5 != '\0') {
      FUN_007079c0(piVar18,extraout_ECX);
    }
    if ((*(char *)((int)piVar18 + 0x172) != '\0') &&
       (*(int *)((int)piVar12 + 0x67758) != *(int *)((int)piVar12 + 0x6775c))) {
      iStack_48 = piVar18[0xb];
      iStack_4c = piVar18[10];
      FUN_009e24a0(&iStack_a0,&iStack_4c);
      if (iStack_a0 == *(int *)((int)piVar12 + 0x67780)) {
        aiStack_58[0] = piVar18[10];
        aiStack_58[1] = 0xffffffff;
        piVar8 = (int *)FUN_009e24a0(auStack_34,aiStack_58);
        iStack_a0 = *piVar8;
        if (iStack_a0 == *(int *)((int)piVar12 + 0x67780)) goto LAB_0079f990;
      }
      piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
      local_a4 = (int *)0x0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2 != 0) {
        do {
          if (piVar12[1] - *piVar12 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          }
          FUN_009e0680(6,piVar18,&DAT_00c7b640,&DAT_00c7b640);
          piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
          local_a4 = (int *)((int)local_a4 + 1);
        } while (local_a4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2));
      }
    }
LAB_0079f990:
    uVar19 = FUN_00a68490();
    uVar10 = (uint)(uVar19 >> 0x20);
    lVar3 = (uVar19 & 0xffffffff) * 0x431bde82;
    local_b4 = (int *)((ulonglong)lVar3 >> 0x20);
    lVar4 = (ulonglong)uVar10 * 0xd7b634db;
    local_a4 = (int *)((ulonglong)lVar4 >> 0x20);
    lVar2 = (ulonglong)uVar10 * 0x431bde82;
    uVar19 = lVar4 + ((uVar19 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar6 = (uint)(uVar19 >> 0x20);
    lVar3 = lVar3 + (uVar19 & 0xffffffff);
    apiStack_78[0] = (int *)lVar3;
    uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
    lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar10),uVar6 + uVar10);
    uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
    piVar12 = (int *)((uint)lVar3 >> 0x12 | uVar6 * 0x4000);
    uVar10 = (int)piVar12 - (int)local_ac;
    bVar14 = CARRY4(DAT_00c7b630,uVar10);
    DAT_00c7b630 = DAT_00c7b630 + uVar10;
    DAT_00c7b634 = DAT_00c7b634 + (((uVar6 >> 0x12) - (int)local_90) - (uint)(piVar12 < local_ac)) +
                   (uint)bVar14;
  }
  piVar18 = local_5c;
  piVar12 = local_94;
  local_a8 = (uint)lVar2;
  *(undefined1 *)((int)local_94 + 0x171) = 0;
  local_94[0x114] = -1;
  if (*local_5c != 0) {
    piStack_60 = local_5c;
    FUN_004cf210(&piStack_60);
    lVar2 = CONCAT44(piStack_60,local_a8);
  }
  piStack_60 = (int *)((ulonglong)lVar2 >> 0x20);
  local_a8 = (uint)lVar2;
  *piVar18 = (int)piVar12;
  piStack_88 = piVar18;
  FUN_004cf3c0(auStack_24,&piStack_88);
  local_b4 = *(int **)(local_7c + 0x1424);
LAB_0079fa87:
  local_90 = *(float *)(local_7c + 0x33c);
  local_94 = *(int **)(local_7c + 0x340);
  local_ac = *(int **)(local_7c + 0x360);
  local_a4 = *(int **)(local_7c + 0x364);
  local_a8 = *(int *)(local_b0 + 0xc);
  piVar12 = local_b4;
  if (*(char *)((int)local_b4 + 0x171) != '\0') {
    uVar10 = local_b4[0x114];
    uVar13 = 0;
    fVar17 = (float)((int)uVar10 % (int)local_a8) * 40.0 + 40.0;
    piVar18 = (int *)((float)((int)uVar10 / (int)local_a8) * 40.0 + 120.0);
    uVar6 = DAT_00c71678;
    fStack_84 = fVar17;
    apiStack_78[0] = piVar18;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
      do {
        iVar9 = *(int *)(uVar6 + 0x1baac);
        piVar12 = *(int **)(uVar6 + 0x1baa8);
        if (iVar9 - (int)piVar12 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar9 = *(int *)(uVar6 + 0x1baac);
          piVar12 = *(int **)(uVar6 + 0x1baa8);
          uVar6 = DAT_00c71678;
          fVar17 = fStack_84;
          piVar18 = apiStack_78[0];
        }
        if (uVar13 < (uint)(iVar9 - (int)piVar12 >> 2)) {
          piVar12 = piVar12 + uVar13;
        }
        iVar9 = *piVar12;
        if (((iVar9 == local_7c) || (*(int *)(iVar9 + 0x184) == 5)) &&
           (fVar15 = *(float *)(iVar9 + 0x33c) - fVar17,
           fVar16 = *(float *)(iVar9 + 0x340) - (float)piVar18, piVar12 = local_b4,
           fVar16 * fVar16 + fVar15 * fVar15 <= 3249.0)) goto LAB_0079fc67;
        uVar13 = uVar13 + 1;
      } while (uVar13 < (uint)(*(int *)(uVar6 + 0x1baac) - *(int *)(uVar6 + 0x1baa8) >> 2));
      uVar10 = local_b4[0x114];
    }
    piVar12 = local_b4;
    if (((-1 < (int)uVar10) && (uVar10 < 0x1c0)) &&
       ((iVar9 = *(int *)(local_b0 + 0x24 + uVar10 * 4), iVar9 != 0 && (*(int *)(iVar9 + 4) == 7))))
    {
      *(undefined1 *)(iVar9 + 0x154) = 0;
      FUN_00714610();
    }
    piVar12[0x114] = -1;
    *(undefined1 *)((int)piVar12 + 0x171) = 0;
  }
LAB_0079fc67:
  if (local_99 == '\0') {
    if (*(char *)((int)piVar12 + 0x171) == '\0') {
      (**(code **)(*piVar12 + 0x28))();
      piVar12 = local_5c;
      if (*local_5c != 0) {
        apiStack_78[0] = local_5c;
        FUN_004cf210(apiStack_78);
      }
      *piVar12 = 0;
    }
  }
  else {
    iVar11 = (int)((local_90 - 40.0) / 40.0 + 0.5);
    iVar9 = (int)(((float)local_94 - 120.0) / 40.0 + 0.5);
    if (((-1 < iVar11) && (iVar11 < *(int *)(local_b0 + 0xc))) &&
       ((-1 < iVar9 &&
        ((iVar9 < *(int *)(local_b0 + 0x10) &&
         (piStack_88 = (int *)(iVar9 * *(int *)(local_b0 + 0xc) + iVar11), -1 < (int)piStack_88)))))
       ) {
      fVar17 = (float)local_ac * (float)local_ac + (float)local_a4 * (float)local_a4;
      fStack_84 = (float)local_ac;
      apiStack_78[0] = local_a4;
      FUN_00435a50();
      piVar8 = local_b4;
      piVar18 = apiStack_78[0];
      if (0.0 < fVar17) {
        fStack_84 = (1.0 / fVar17) * (float)local_ac;
        piVar18 = (int *)((1.0 / fVar17) * (float)local_a4);
      }
      iVar9 = (int)(((fStack_84 * 40.0 + local_90) - 40.0) / 40.0 + 0.5);
      iVar11 = (int)((((float)piVar18 * 40.0 + (float)local_94) - 120.0) / 40.0 + 0.5);
      if ((((iVar9 < 0) || (*(int *)(local_b0 + 0xc) <= iVar9)) || (iVar11 < 0)) ||
         (*(int *)(local_b0 + 0x10) <= iVar11)) {
        uVar10 = 0xffffffff;
      }
      else {
        uVar10 = iVar11 * *(int *)(local_b0 + 0xc) + iVar9;
      }
      if (piVar12[0x114] != uVar10) {
        if ((int)piStack_88 < 0x1c0) {
          iVar9 = *(int *)(local_b0 + 0x24 + (int)piStack_88 * 4);
        }
        else {
          iVar9 = 0;
        }
        if (uVar10 < 0x1c0) {
          local_8c = *(int *)(local_b0 + 0x24 + uVar10 * 4);
        }
        else {
          local_8c = 0;
        }
        if (((((iVar9 == 0) || (*(int *)(iVar9 + 4) != 7)) || (1 < *(uint *)(iVar9 + 0xc))) &&
            ((local_8c != 0 && (*(int *)(local_8c + 4) == 7)))) && (*(int *)(local_8c + 0xc) == 0))
        {
          fStack_84 = (float)(uVar10 + 1);
          uVar6 = uVar10 - 1;
          uVar13 = uVar10 - local_a8;
          piStack_88 = (int *)(uVar10 + local_a8);
          if (((((ABS((float)local_ac) <= ABS((float)local_a4)) || ((int)uVar6 < 0)) ||
               ((int)(local_a8 * local_a8) <= (int)uVar6)) ||
              (((uVar6 < 0x1c0 &&
                (apiStack_78[0] = *(int **)(local_b0 + 0x20 + uVar10 * 4),
                apiStack_78[0] != (int *)0x0)) && (apiStack_78[0][1] == 7)))) ||
             (((int)(local_a8 * local_a8) <= (int)fStack_84 ||
              (((uVar10 + 1 < 0x1c0 && (*(int *)(local_b0 + 0x28 + uVar10 * 4) != 0)) &&
               (*(int *)(*(int *)(local_b0 + 0x28 + uVar10 * 4) + 4) == 7)))))) {
            if (ABS((float)local_a4) <= ABS((float)local_ac)) {
              return;
            }
            if ((int)uVar13 < 0) {
              return;
            }
            if ((int)(local_a8 * local_a8) <= (int)uVar13) {
              return;
            }
            if (((uVar13 < 0x1c0) && (iVar9 = *(int *)(local_b0 + 0x24 + uVar13 * 4), iVar9 != 0))
               && (*(int *)(iVar9 + 4) == 7)) {
              return;
            }
            if ((int)piStack_88 < 0) {
              return;
            }
            if ((int)(local_a8 * local_a8) <= (int)piStack_88) {
              return;
            }
            if (((piStack_88 < (int *)0x1c0) &&
                (iVar9 = *(int *)(local_b0 + 0x24 + (int)piStack_88 * 4), iVar9 != 0)) &&
               (*(int *)(iVar9 + 4) == 7)) {
              return;
            }
            iStack_a0 = 2;
          }
          else {
            iStack_a0 = 1;
          }
          uVar6 = local_b4[0x114];
          if (((-1 < (int)uVar6) && (uVar6 < 0x1c0)) &&
             ((iVar9 = *(int *)(local_b0 + 0x24 + uVar6 * 4), iVar9 != 0 &&
              (*(int *)(iVar9 + 4) == 7)))) {
            *(undefined1 *)(iVar9 + 0x154) = 0;
            FUN_00714610();
          }
          iVar9 = __RTDynamicCast(local_8c,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::GridEntity_Pit::RTTI_Type_Descriptor,0);
          *(undefined1 *)(iVar9 + 0x154) = 1;
          FUN_00714610();
          piVar8[0x114] = uVar10;
          iVar9 = *(int *)(local_b0 + 0xc);
          piVar8[0xcf] = (int)((float)((int)uVar10 % iVar9) * 40.0 + 40.0);
          piVar8[0xd0] = (int)((float)((int)uVar10 / iVar9) * 40.0 + 120.0);
          *(undefined1 *)((int)piVar8 + 0x171) = 1;
          if (iStack_a0 == 1) {
            iVar9 = 0x42b40000;
          }
          else {
            iVar9 = 0;
          }
          piVar8[0x3b] = iVar9;
          iStack_a0 = 0x43e;
          FUN_00956780();
          FUN_0092dc30(iStack_a0,0x3f800000,2,0,0x3f800000,0);
          return;
        }
      }
    }
  }
  return;
}

