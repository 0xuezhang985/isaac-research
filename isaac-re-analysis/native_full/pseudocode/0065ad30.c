/* Static decompiler output; not original source. Address 0x0065ad30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0065ad30(float param_1)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  uint unaff_EBX;
  longlong *plVar13;
  uint uVar14;
  int unaff_ESI;
  int unaff_EDI;
  uint uVar15;
  bool bVar16;
  float fVar17;
  ulonglong uVar18;
  int **ppiVar19;
  int *piVar20;
  undefined4 uVar21;
  uint local_dc [2];
  undefined4 uStack_d4;
  int iStack_d0;
  float local_cc;
  undefined4 local_c8;
  int local_c4 [2];
  int iStack_bc;
  int local_b8;
  int iStack_b4;
  float local_b0;
  int local_ac;
  longlong *plStack_a8;
  int *piStack_a4;
  int *local_a0;
  float local_9c;
  int local_98;
  int iStack_94;
  int iStack_90;
  int aiStack_8c [3];
  longlong local_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [8];
  int iStack_68;
  uint auStack_64 [22];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_dc;
  local_b0 = param_1;
  local_ac = -1;
  do {
    local_9c = *(float *)((int)param_1 + 0x340) + 0.0;
    local_a0 = (int *)((float)local_ac * (float)*(int *)((int)param_1 + 0x450) * 40.0 +
                      *(float *)((int)param_1 + 0x33c));
    iVar6 = FUN_006eef60();
    fVar17 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    local_cc = ((float)*(int *)((int)param_1 + 0x450) * 3.0 - 30.0) + fVar17 + fVar17;
    local_80 = (ulonglong)(uint)local_cc << 0x20;
    local_b8 = FUN_006eef60();
    local_98 = DAT_00c71678;
    plVar13 = &local_80;
    local_dc[0] = 0;
    ppiVar19 = &local_a0;
    local_c4[0] = 0;
    piVar10 = local_c4;
    local_c8 = 9;
    FUN_008646e0(&local_c8,piVar10,ppiVar19,plVar13,0,local_dc,&local_b8);
    plVar8 = plVar13;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      piVar11 = *(int **)(DAT_00c71678 + 0x26620);
      piVar20 = piVar11;
      uVar7 = FUN_006eef60();
      local_80 = 0x900000005;
      uVar21 = 7;
      uStack_78 = 7;
      plVar8 = plVar13;
      if (unaff_ESI == 5) {
        if (unaff_EBX < 0x12d) {
          if (unaff_EBX == 300) {
            while ((plVar13 == (longlong *)0x0 ||
                   (plVar8 = plVar13, cVar5 = (**(code **)(*piVar11 + 0x24))(plVar13), cVar5 != '\0'
                   ))) {
              if (uVar7 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)(piVar10,ppiVar19,plVar13);
                return;
              }
              uVar7 = uVar7 >> ((byte)local_80 & 0x1f) ^ uVar7;
              uVar7 = uVar7 << ((byte)((ulonglong)local_80 >> 0x20) & 0x1f) ^ uVar7;
              uVar7 = uVar7 >> ((byte)uVar21 & 0x1f) ^ uVar7;
              uVar9 = FUN_00734180(uVar7,0x19,10,10,1);
              auStack_64[1] = 5;
              auStack_64[2] = 9;
              auStack_64[3] = 7;
              auStack_64[0] = uVar7;
              plVar13 = (longlong *)FUN_00865340(auStack_64,uVar9,1,1,0);
            }
          }
          else {
            if (unaff_EBX == 0x46) {
              local_dc[0] = (uint)plVar13 >> 0xb;
              do {
                if (plVar13 != (longlong *)0x0) {
                  pcVar1 = *(code **)(*piVar11 + 0x28);
                  plVar8 = plVar13;
                  uVar9 = FUN_00734a80(plVar13,0);
                  piVar11 = piVar20;
                  cVar5 = (*pcVar1)(uVar9);
                  piVar20 = piVar11;
                  if (cVar5 == '\0') goto LAB_0065b0bc;
                }
                if (uVar7 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)(piVar10,ppiVar19,plVar13);
                  return;
                }
                uVar7 = uVar7 >> ((byte)local_80 & 0x1f) ^ uVar7;
                uVar7 = uVar7 << ((byte)((ulonglong)local_80 >> 0x20) & 0x1f) ^ uVar7;
                uVar7 = uVar7 >> ((byte)uVar21 & 0x1f) ^ uVar7;
                uVar15 = FUN_00734900(uVar7);
                plVar13 = (longlong *)(uVar15 | (local_dc[0] & 1) << 0xb);
              } while( true );
            }
            if (unaff_EBX == 100) {
              if ((plVar13 == (longlong *)0x19) ||
                 (((plStack_a8 = plVar13, FUN_004288a0(auStack_70,&plStack_a8),
                   *(char *)(iStack_68 + 0xd) == '\0' &&
                   (*(int *)(iStack_68 + 0x10) <= (int)plVar13)) && (iStack_68 != piVar11[8])))) {
                bVar16 = false;
              }
              else {
                bVar16 = true;
              }
              if ((plVar13 == (longlong *)0x0) || (bVar16)) {
                plVar8 = (longlong *)(**(code **)(*piVar11 + 0x84))(0);
              }
            }
          }
        }
        else if (unaff_EBX == 0x15e) {
          while ((plVar13 == (longlong *)0x0 ||
                 (cVar5 = (**(code **)(*piVar11 + 0x2c))(plVar13), plVar8 = plVar13, cVar5 != '\0'))
                ) {
            plVar13 = (longlong *)FUN_00733ca0(0);
          }
        }
      }
    }
LAB_0065b0bc:
    piVar10 = (int *)FUN_006f0090(unaff_ESI,0);
    if (piVar10 != (int *)0x0) {
      uVar18 = FUN_00a68490();
      uVar15 = (uint)(uVar18 >> 0x20);
      lVar2 = (uVar18 & 0xffffffff) * 0x431bde82;
      local_c4[0] = (int)((ulonglong)lVar2 >> 0x20);
      lVar3 = (ulonglong)uVar15 * 0xd7b634db + ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar14 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar7 = local_c4[0] + (uint)CARRY4((uint)lVar2,(uint)lVar3);
      lVar2 = (ulonglong)uVar15 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar14,uVar7),uVar14 + uVar7);
      local_dc[0] = (uint)((ulonglong)lVar2 >> 0x20);
      piVar11 = piVar10 + 0xf2;
      uVar7 = (uint)lVar2 >> 0x12 | local_dc[0] * 0x4000;
      local_dc[0] = local_dc[0] >> 0x12;
      piVar10[0xd] = 0;
      piVar10[0xe] = 0;
      piVar20 = piVar10;
      if (*piVar11 != 0) {
        piStack_a4 = piVar11;
        FUN_004cf210(&piStack_a4);
      }
      *piVar11 = 0;
      piVar10[0xcf] = iStack_bc;
      piVar10[0xd0] = local_b8;
      piVar10[0xd8] = 0;
      piVar10[0xd9] = unaff_EDI;
      (**(code **)(*piVar10 + 4))(unaff_ESI,unaff_EBX,plVar8,uStack_d4);
      iVar4 = iStack_b4;
      iVar6 = *(int *)(*(int *)(iStack_b4 + 0x18300) + 0x1214);
      *(int *)(*(int *)(iStack_b4 + 0x18300) + 0x1214) = iVar6 + 1;
      piVar10[8] = iVar6;
      FUN_00418500(piVar10);
      cVar5 = FUN_007078f0(piVar10);
      if (cVar5 != '\0') {
        FUN_007079c0(piVar10,extraout_ECX);
      }
      if ((*(char *)((int)piVar10 + 0x172) != '\0') &&
         (*(int *)(iVar4 + 0x67758) != *(int *)(iVar4 + 0x6775c))) {
        iStack_90 = piVar10[0xb];
        iVar6 = piVar10[10];
        iStack_94 = iVar6;
        FUN_009e24a0(&iStack_d0,&iStack_94);
        if (iStack_d0 == *(int *)(iVar4 + 0x67780)) {
          aiStack_8c[1] = 0xffffffff;
          aiStack_8c[0] = iVar6;
          piVar11 = (int *)FUN_009e24a0(auStack_74,aiStack_8c);
          iStack_d0 = *piVar11;
          if (iStack_d0 == *(int *)(iVar4 + 0x67780)) goto LAB_0065b313;
        }
        uVar15 = 0;
        piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
        if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2 != 0) {
          do {
            if (piVar11[1] - *piVar11 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            }
            FUN_009e0680(6,piVar10,&iStack_bc,&local_9c);
            uVar15 = uVar15 + 1;
            piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
          } while (uVar15 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2));
        }
      }
LAB_0065b313:
      piVar10 = piVar20;
      uVar18 = FUN_00a68490();
      uVar15 = (uint)(uVar18 >> 0x20);
      lVar2 = (uVar18 & 0xffffffff) * 0x431bde82;
      local_c4[0] = (int)((ulonglong)lVar2 >> 0x20);
      lVar3 = (ulonglong)uVar15 * 0x431bde82;
      unaff_EDI = (int)lVar3;
      uVar18 = (ulonglong)uVar15 * 0xd7b634db + ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar14 = (uint)(uVar18 >> 0x20);
      lVar2 = lVar2 + (uVar18 & 0xffffffff);
      iStack_b4 = (int)lVar2;
      uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
      lVar3 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar14,uVar15),uVar14 + uVar15);
      uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar15 = (uint)lVar3 >> 0x12 | uVar12 * 0x4000;
      uVar14 = uVar15 - uVar7;
      bVar16 = CARRY4(DAT_00c7b630,uVar14);
      DAT_00c7b630 = DAT_00c7b630 + uVar14;
      DAT_00c7b634 = DAT_00c7b634 + (((uVar12 >> 0x12) - local_dc[0]) - (uint)(uVar15 < uVar7)) +
                     (uint)bVar16;
    }
    piVar11 = piVar10 + 0xf2;
    piVar10[0x108] = 0x3fc00000;
    iVar6 = *(int *)((int)local_cc + 0x3c8);
    if (*piVar11 != 0) {
      local_a0 = piVar11;
      FUN_004cf210(&local_a0);
    }
    *piVar11 = iVar6;
    if (iVar6 != 0) {
      FUN_004cdcf0(piVar11);
    }
    param_1 = local_cc;
    piVar10[0xd] = *(int *)((int)local_cc + 0x34);
    piVar10[0xe] = *(int *)((int)local_cc + 0x38);
    auStack_64[4] = 0x40000000;
    auStack_64[5] = 0x40000000;
    auStack_64[6] = 0x40000000;
    auStack_64[7] = 0x3f800000;
    auStack_64[0xc] = 0x3ecccccd;
    auStack_64[0xd] = 0x3df5c28f;
    auStack_64[0xe] = 0xbe99999a;
    auStack_64[8] = 0;
    auStack_64[9] = 0;
    auStack_64[10] = 0;
    auStack_64[0xb] = 0;
    (**(code **)(*piVar10 + 0x3c))(auStack_64 + 4,0xffffffff,0xff,0,1);
    piVar10[0x105] = 0;
    piVar10[0x106] = 0x3f800000;
    (**(code **)(*piVar10 + 0xc))();
    local_ac = local_ac + 2;
    if (1 < local_ac) {
      *(int *)((int)param_1 + 0x450) = *(int *)((int)param_1 + 0x450) + 1;
      return;
    }
  } while( true );
}

