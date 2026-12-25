/* Static decompiler output; not original source. Address 0x006b5320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006b5320(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int in_ECX;
  uint uVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  ulonglong uVar17;
  undefined1 auStack_c4 [4];
  uint local_c0;
  uint uStack_bc;
  int *piStack_b8;
  float local_b4;
  float local_b0;
  int *piStack_ac;
  int *piStack_a8;
  int local_a4;
  uint uStack_a0;
  int local_9c;
  uint local_98;
  undefined4 local_94;
  int aiStack_90 [3];
  int local_84;
  int iStack_80;
  int iStack_7c;
  undefined1 local_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  int iStack_54;
  undefined1 local_50 [8];
  int local_48 [12];
  undefined8 uStack_18;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_c4;
  iVar13 = 0x20;
  local_84 = in_ECX;
  do {
    local_b4 = DAT_00c7b640;
    local_b0 = DAT_00c7b644;
    pfVar6 = (float *)FUN_0081e9d0(local_50,0);
    local_b4 = *pfVar6;
    local_b0 = pfVar6[1];
    pfVar6 = (float *)FUN_0081e520(local_78,&local_b4,0);
    local_b4 = *pfVar6;
    local_b0 = pfVar6[1];
    fVar16 = local_b4 - *(float *)(in_ECX + 0x33c);
    fVar15 = local_b0 - *(float *)(in_ECX + 0x340);
    if ((400.0 < fVar15 * fVar15 + fVar16 * fVar16) &&
       (iVar7 = FUN_007069a0(0,0,0), fVar16 = *(float *)(iVar7 + 0x33c) - local_b4,
       fVar15 = *(float *)(iVar7 + 0x340) - local_b0, 6400.0 < fVar15 * fVar15 + fVar16 * fVar16))
    break;
    iVar13 = iVar13 + -1;
    local_b4 = DAT_00c7b640;
    local_b0 = DAT_00c7b644;
  } while (-1 < iVar13);
  if ((local_b4 == DAT_00c7b640) && (local_b0 == DAT_00c7b644)) {
    return;
  }
  uVar8 = FUN_006eef60();
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[0] = 0x3f800000;
  local_48[1] = 0x3f800000;
  local_48[2] = 0x3f800000;
  local_48[3] = 0x3f800000;
  local_48[8] = 0x3e808081;
  local_48[9] = 0x3eb2b2b3;
  local_48[10] = 0x3f008081;
  iVar13 = FUN_006fe410(1000,0xf,(float *)(in_ECX + 0x33c),&DAT_00c7b640,0,0,uVar8,0);
  if ((int *)(iVar13 + 0xf0) != local_48) {
    *(int *)(iVar13 + 0xf0) = 0x3f800000;
    *(undefined4 *)(iVar13 + 0xf4) = 0x3f800000;
    *(undefined4 *)(iVar13 + 0xf8) = 0x3f800000;
    *(undefined4 *)(iVar13 + 0xfc) = 0x3f800000;
    *(undefined4 *)(iVar13 + 0x100) = 0;
    *(undefined4 *)(iVar13 + 0x104) = 0;
    *(undefined4 *)(iVar13 + 0x108) = 0;
    *(undefined4 *)(iVar13 + 0x10c) = 0;
    *(ulonglong *)(iVar13 + 0x110) = CONCAT44(local_48[9],local_48[8]);
    *(int *)(iVar13 + 0x118) = local_48[10];
  }
  local_94 = FUN_006eef60();
  local_a4 = DAT_00c71678;
  local_c0 = 0;
  local_98 = 0xf;
  local_9c = 1000;
  FUN_008646e0(&local_9c,&local_98,&local_b4,&DAT_00c7b640,0,&local_c0,&local_94);
  uVar11 = local_98;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
LAB_006b57d9:
    uStack_bc = local_c0;
  }
  else {
    piVar10 = *(int **)(DAT_00c71678 + 0x26620);
    piStack_b8 = piVar10;
    uVar9 = FUN_006eef60();
    uVar12 = local_c0;
    uStack_68 = 0x900000005;
    piStack_a8 = (int *)0x7;
    uStack_60 = 7;
    if (local_9c != 5) goto LAB_006b57d9;
    if (uVar11 < 0x12d) {
      if (uVar11 == 300) {
        while ((uStack_bc = local_c0, local_c0 == 0 ||
               (cVar5 = (**(code **)(*piVar10 + 0x24))(local_c0), cVar5 != '\0'))) {
          if (uVar9 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar9 = uVar9 >> ((byte)uStack_68 & 0x1f) ^ uVar9;
          uVar9 = uVar9 << ((byte)((ulonglong)uStack_68 >> 0x20) & 0x1f) ^ uVar9;
          uVar9 = uVar9 >> ((byte)piStack_a8 & 0x1f) ^ uVar9;
          uVar8 = FUN_00734180(uVar9,0x19,10,10,1);
          uStack_18 = 0x900000005;
          uStack_10 = 7;
          local_48[0xb] = uVar9;
          local_c0 = FUN_00865340(local_48 + 0xb,uVar8,1,1,0);
        }
      }
      else {
        if (uVar11 == 0x46) {
          uStack_a0 = local_c0 >> 0xb;
          do {
            uStack_bc = local_c0;
            if (local_c0 != 0) {
              pcVar1 = *(code **)(*piVar10 + 0x28);
              uVar8 = FUN_00734a80(local_c0,0);
              cVar5 = (*pcVar1)(uVar8);
              piVar10 = piStack_b8;
              if (cVar5 == '\0') goto LAB_006b57e1;
            }
            if (uVar9 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar9 = uVar9 >> ((byte)uStack_68 & 0x1f) ^ uVar9;
            uVar9 = uVar9 << ((byte)((ulonglong)uStack_68 >> 0x20) & 0x1f) ^ uVar9;
            uVar9 = uVar9 >> ((byte)piStack_a8 & 0x1f) ^ uVar9;
            local_c0 = FUN_00734900(uVar9);
            local_c0 = local_c0 | (uStack_a0 & 1) << 0xb;
          } while( true );
        }
        if (uVar11 != 100) goto LAB_006b57d9;
        uStack_bc = local_c0;
        if (local_c0 == 0x19) {
LAB_006b5635:
          bVar14 = false;
        }
        else {
          uStack_a0 = local_c0;
          FUN_004288a0(auStack_5c,&uStack_a0);
          if (((*(char *)(iStack_54 + 0xd) == '\0') && (*(int *)(iStack_54 + 0x10) <= (int)uVar12))
             && (iStack_54 != piVar10[8])) goto LAB_006b5635;
          bVar14 = true;
        }
        if ((uVar12 == 0) || (bVar14)) {
          local_c0 = (**(code **)(*piVar10 + 0x84))(0);
          uStack_bc = local_c0;
        }
      }
    }
    else {
      if (uVar11 != 0x15e) goto LAB_006b57d9;
      while ((uStack_bc = local_c0, local_c0 == 0 ||
             (cVar5 = (**(code **)(*piVar10 + 0x2c))(local_c0), cVar5 != '\0'))) {
        local_c0 = FUN_00733ca0(0);
      }
    }
  }
LAB_006b57e1:
  piStack_a8 = (int *)FUN_006f0090(local_9c,0);
  if (piStack_a8 == (int *)0x0) goto LAB_006b5ab6;
  uVar17 = FUN_00a68490();
  piVar4 = piStack_a8;
  uVar12 = (uint)(uVar17 >> 0x20);
  lVar2 = (uVar17 & 0xffffffff) * 0x431bde82;
  piStack_ac = (int *)((ulonglong)lVar2 >> 0x20);
  uVar17 = (ulonglong)uVar12 * 0xd7b634db + ((uVar17 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar9 = (uint)(uVar17 >> 0x20);
  lVar2 = lVar2 + (uVar17 & 0xffffffff);
  aiStack_90[0] = (int)lVar2;
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar2 = (ulonglong)uVar12 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar11),uVar9 + uVar11);
  aiStack_90[2] = (int)((ulonglong)lVar2 >> 0x20);
  piVar10 = piStack_a8 + 0xf2;
  piStack_b8 = (int *)((uint)lVar2 >> 0x12 | aiStack_90[2] * 0x4000);
  aiStack_90[2] = (uint)aiStack_90[2] >> 0x12;
  piStack_a8[0xd] = 0;
  piStack_a8[0xe] = 0;
  if (*piVar10 != 0) {
    piStack_ac = piVar10;
    FUN_004cf210(&piStack_ac);
  }
  iVar13 = *piVar4;
  *piVar10 = 0;
  piVar4[0xcf] = (int)local_b4;
  piVar4[0xd0] = (int)local_b0;
  piVar4[0xd8] = (int)DAT_00c7b640;
  piVar4[0xd9] = (int)DAT_00c7b644;
  (**(code **)(iVar13 + 4))(local_9c,local_98,uStack_bc,local_94);
  iVar7 = local_a4;
  iVar13 = *(int *)(*(int *)(local_a4 + 0x18300) + 0x1214);
  *(int *)(*(int *)(local_a4 + 0x18300) + 0x1214) = iVar13 + 1;
  piVar4[8] = iVar13;
  FUN_00418500(piVar4);
  cVar5 = FUN_007078f0(piVar4);
  if (cVar5 != '\0') {
    FUN_007079c0(piVar4,extraout_ECX);
  }
  if ((*(char *)((int)piVar4 + 0x172) != '\0') &&
     (*(int *)(iVar7 + 0x67758) != *(int *)(iVar7 + 0x6775c))) {
    iStack_7c = piVar4[0xb];
    iStack_80 = piVar4[10];
    FUN_009e24a0(&local_a4,&iStack_80);
    iVar13 = *(int *)(iVar7 + 0x67780);
    if (local_a4 == iVar13) {
      aiStack_90[0] = piVar4[10];
      aiStack_90[1] = 0xffffffff;
      piVar10 = (int *)FUN_009e24a0(&uStack_bc,aiStack_90);
      local_a4 = *piVar10;
      if (local_a4 == iVar13) goto LAB_006b5a32;
    }
    uVar11 = 0;
    piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2 != 0) {
      do {
        if (piVar10[1] - *piVar10 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        FUN_009e0680(6,piVar4,&local_b4,&DAT_00c7b640);
        uVar11 = uVar11 + 1;
        piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
      } while (uVar11 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2));
    }
  }
LAB_006b5a32:
  uVar17 = FUN_00a68490();
  uVar12 = (uint)(uVar17 >> 0x20);
  lVar2 = (uVar17 & 0xffffffff) * 0x431bde82;
  lVar3 = (ulonglong)uVar12 * 0xd7b634db + ((uVar17 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar11 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
  lVar2 = (ulonglong)uVar12 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar11),uVar9 + uVar11);
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar11 = (uint)lVar2 >> 0x12 | uVar9 * 0x4000;
  uVar12 = uVar11 - (int)piStack_b8;
  bVar14 = CARRY4(DAT_00c7b630,uVar12);
  DAT_00c7b630 = DAT_00c7b630 + uVar12;
  DAT_00c7b634 = DAT_00c7b634 + (((uVar9 >> 0x12) - aiStack_90[2]) - (uint)(uVar11 < piStack_b8)) +
                 (uint)bVar14;
LAB_006b5ab6:
  if (piStack_a8 + 0x3c != local_48) {
    piStack_a8[0x40] = 0;
    piStack_a8[0x41] = 0;
    piStack_a8[0x42] = 0;
    piStack_a8[0x43] = 0;
    piStack_a8[0x44] = 0x3e808081;
    piStack_a8[0x45] = 0x3eb2b2b3;
    piStack_a8[0x3c] = 0x3f800000;
    piStack_a8[0x3d] = 0x3f800000;
    piStack_a8[0x3e] = 0x3f800000;
    piStack_a8[0x3f] = 0x3f800000;
    piStack_a8[0x46] = 0x3f008081;
  }
  *(float *)(local_84 + 0x33c) = local_b4;
  *(float *)(local_84 + 0x340) = local_b0;
  return;
}

