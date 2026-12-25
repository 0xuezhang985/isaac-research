/* Static decompiler output; not original source. Address 0x004f8df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_004f8df0(void)

{
  code *pcVar1;
  longlong lVar2;
  int **ppiVar3;
  int **ppiVar4;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  int ***pppiVar8;
  int **ppiVar9;
  uint uVar10;
  int ****ppppiVar11;
  int *piVar12;
  int iVar13;
  int ***in_ECX;
  undefined4 extraout_ECX;
  int ***unaff_EBX;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int ****local_dc;
  int iStack_cc;
  undefined4 uStack_c8;
  int ***local_c4;
  int *piStack_c0;
  int iStack_bc;
  int ****appppiStack_b8 [2];
  int ***local_b0;
  float local_ac;
  uint uStack_a4;
  int local_a0;
  int ****local_98;
  undefined4 local_94;
  undefined4 local_90;
  int ****local_8c;
  int local_88;
  int ***local_84;
  int ****local_80;
  undefined8 local_7c;
  float local_74;
  float local_70 [2];
  int iStack_68;
  uint auStack_38 [11];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&iStack_cc;
  ppppiVar11 = (int ****)in_ECX[0xf5];
  local_98 = ppppiVar11;
  if (in_ECX[0x2dd] == (int **)0x1) {
    if (ppppiVar11 != (int ****)0x0) {
      return;
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      return;
    }
    if ((int)in_ECX[0x10d] < 0) {
      return;
    }
    local_dc = (int ****)0xf9f;
    FUN_004565e0(in_ECX[0x10d]);
    return;
  }
  iVar16 = *(int *)(DAT_00c71678 + 0x18300);
  local_dc = (int ****)0x4f8e8a;
  local_88 = iVar16;
  cVar6 = FUN_0074efd0();
  if ((cVar6 == '\0') || (*(int *)(DAT_00c71678 + 0x1830c) != 1)) {
LAB_004f8ead:
    uStack_c8 = uStack_c8 & 0xffffff;
  }
  else {
    uStack_c8 = CONCAT13(1,(undefined3)uStack_c8);
    if ((*(uint *)(DAT_00c71678 + 0x1839c) & 0x400000) != 0) goto LAB_004f8ead;
  }
  ppiVar9 = in_ECX[0x2d9];
  if (ppiVar9 == (int **)0x0) {
    in_ECX[0x5a] = (int **)((uint)in_ECX[0x5a] | 0x40000001);
    in_ECX[0x5b] = (int **)((uint)in_ECX[0x5b] | 0x2008);
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x3c6] = (int **)0x1;
    in_ECX[0x2d9] = (int **)0x3;
    if (ppppiVar11 == (int ****)0x0) {
      local_dc = (int ****)(in_ECX + 0xcf);
      iVar13 = FUN_00812c90();
      local_dc = (int ****)0x4f9728;
      FUN_007e6ff0();
      iVar16 = *(int *)(local_88 + 0xc);
      in_ECX[0xcd] = (int **)((float)(iVar13 % iVar16) * 40.0 + 40.0);
      in_ECX[0xce] = (int **)((float)(iVar13 / iVar16) * 40.0 + 120.0);
      iVar16 = local_88;
    }
    if (uStack_c8._3_1_ != '\0') {
      in_ECX[0x5a] = (int **)((uint)in_ECX[0x5a] & 0xfffffffb);
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    ppppiVar11 = (int ****)(in_ECX + 0xf0);
    if ((in_ECX[0xf0] == (int **)0x0) && (uStack_c8._3_1_ == '\0')) {
      local_dc = &local_b0;
      local_b0 = (int ***)((float)in_ECX[0xcf] + 0.0);
      local_ac = (float)in_ECX[0xd0] + 40.0;
      iVar13 = FUN_00812c90();
      local_b0 = (int ***)((float)(iVar13 % *(int *)(iVar16 + 0xc)) * 40.0 + 40.0);
      local_ac = (float)(iVar13 / *(int *)(iVar16 + 0xc)) * 40.0 + 120.0;
      local_dc = (int ****)0x4f9819;
      uVar7 = FUN_006eef60();
      local_dc = (int ****)0x0;
      pppiVar8 = (int ***)FUN_006fe410(5,0x29,&local_b0,&DAT_00c7b640,in_ECX,0,uVar7);
      if (*ppppiVar11 != (int ***)0x0) {
        local_dc = (int ****)&local_98;
        local_98 = ppppiVar11;
        FUN_004cf210();
      }
      *ppppiVar11 = pppiVar8;
      if (pppiVar8 != (int ***)0x0) {
        local_dc = ppppiVar11;
        FUN_004cdcf0();
      }
      ppppiVar11 = (int ****)(pppiVar8 + 0xef);
      if (pppiVar8[0xef] != (int **)0x0) {
        local_dc = (int ****)&local_98;
        local_98 = ppppiVar11;
        FUN_004cf210();
      }
      *ppppiVar11 = in_ECX;
      local_dc = ppppiVar11;
      FUN_004cdcf0();
      local_dc = (int ****)0x4f9897;
      (*(code *)(*pppiVar8)[3])();
      if (pppiVar8[0x1f] != (int **)0x0) {
        local_dc = (int ****)((int)pppiVar8[0x1f][0xc] + -1);
        FUN_00408d00();
      }
    }
    local_dc = (int ****)0x4f98b9;
    pppiVar8 = (int ***)FUN_00407170();
    if (in_ECX + 0x79 != pppiVar8) {
      ppiVar9 = pppiVar8[1];
      ppiVar3 = pppiVar8[2];
      ppiVar4 = pppiVar8[3];
      in_ECX[0x79] = *pppiVar8;
      in_ECX[0x7a] = ppiVar9;
      in_ECX[0x7b] = ppiVar3;
      in_ECX[0x7c] = ppiVar4;
      ppiVar9 = pppiVar8[5];
      ppiVar3 = pppiVar8[6];
      ppiVar4 = pppiVar8[7];
      in_ECX[0x7d] = pppiVar8[4];
      in_ECX[0x7e] = ppiVar9;
      in_ECX[0x7f] = ppiVar3;
      in_ECX[0x80] = ppiVar4;
      *(undefined8 *)(in_ECX + 0x81) = *(undefined8 *)(pppiVar8 + 8);
      in_ECX[0x83] = pppiVar8[10];
    }
    in_ECX[0x7d] = (int **)0x3f800000;
    in_ECX[0x7e] = (int **)0x3f800000;
    in_ECX[0x7f] = (int **)0x3f800000;
    in_ECX[0x80] = (int **)0x3f800000;
    return;
  }
  if (ppiVar9 == (int **)0x3) {
    local_dc = (int ****)0x0;
    FUN_0040a380(&DAT_00b1bc54);
    if (((int)in_ECX[0x104] < 1) || (uStack_c8._3_1_ != '\0')) {
      if (in_ECX[0xf0] != (int **)0x0) {
        if (*(char *)((int)in_ECX[0xf0] + 0x173) == '\0') goto LAB_004f907a;
        local_dc = (int ****)&local_8c;
        local_8c = (int ****)(in_ECX + 0xf0);
        FUN_004cf210();
      }
      in_ECX[0xf0] = (int **)0x0;
      in_ECX[0x104] = (int **)0x1e;
    }
    else {
      ppiVar9 = (int **)((int)in_ECX[0x104] + -1);
      in_ECX[0x104] = ppiVar9;
      if (ppiVar9 == (int **)0x0) {
        in_ECX[0x2d9] = (int **)0x8;
      }
    }
  }
  else if (ppiVar9 == (int **)0x8) {
    local_dc = (int ****)0x0;
    FUN_0040a380("Shoot");
    if (in_ECX[0x1f] != (int **)0x0) {
      local_dc = (int ****)0xb1d2dc;
      cVar6 = FUN_0040add0();
      if (cVar6 != '\0') {
        local_dc = (int ****)0x3f800000;
        FUN_006d6ba0(0x106,0x3f800000,2,0);
        local_dc = (int ****)0x4f8f25;
        uVar7 = FUN_006eef60();
        local_74 = (float)in_ECX[0xcf] + 0.0;
        local_dc = (int ****)0x0;
        local_70[0] = (float)in_ECX[0xd0] + 6.0;
        local_7c = 0x3fa0000000000000;
        pppiVar8 = (int ***)FUN_006fe410(5,0x29,&local_74,&local_7c,in_ECX,0,uVar7);
        ppppiVar11 = (int ****)(in_ECX + 0xf0);
        if (in_ECX[0xf0] != (int **)0x0) {
          local_dc = (int ****)&local_80;
          local_80 = ppppiVar11;
          FUN_004cf210();
        }
        *ppppiVar11 = pppiVar8;
        if (pppiVar8 != (int ***)0x0) {
          local_dc = ppppiVar11;
          FUN_004cdcf0();
        }
        ppppiVar11 = (int ****)(pppiVar8 + 0xef);
        if (pppiVar8[0xef] != (int **)0x0) {
          local_dc = (int ****)&local_8c;
          local_8c = ppppiVar11;
          FUN_004cf210();
        }
        *ppppiVar11 = in_ECX;
        local_dc = ppppiVar11;
        FUN_004cdcf0();
      }
      if ((in_ECX[0x1f] != (int **)0x0) && (*(char *)(in_ECX + 0x23) != '\0')) goto LAB_004f907a;
    }
    in_ECX[0x2d9] = (int **)0x3;
  }
LAB_004f907a:
  if (*(char *)((int)in_ECX + 0x173) == '\0') goto LAB_004f9682;
  local_dc = (int ****)0x4f908c;
  local_84 = (int ***)FUN_006eef60();
  local_dc = &local_84;
  ppppiVar11 = &local_c4;
  local_a0 = DAT_00c71678;
  local_c4 = (int ***)0x0;
  local_90 = 0x77;
  local_94 = 1000;
  FUN_008646e0(&local_94,&local_90,&DAT_00c7b640,&DAT_00c7b640,0);
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    piVar12 = *(int **)(DAT_00c71678 + 0x26620);
    uVar10 = FUN_006eef60();
    local_7c = 0x900000005;
    piStack_c0 = (int *)0x7;
    local_74 = 9.80909e-45;
    if (local_b0 == (int ***)0x5) {
      if ((uint)local_ac < 0x12d) {
        if (local_ac == 4.2039e-43) {
          while ((local_dc = ppppiVar11, ppppiVar11 == (int ****)0x0 ||
                 (cVar6 = (**(code **)(*piVar12 + 0x24))(ppppiVar11), in_ECX = unaff_EBX,
                 ppppiVar11 = local_dc, cVar6 != '\0'))) {
            if (uVar10 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar10 = uVar10 >> ((byte)local_7c & 0x1f) ^ uVar10;
            uVar10 = uVar10 << ((byte)((ulonglong)local_7c >> 0x20) & 0x1f) ^ uVar10;
            uVar10 = uVar10 >> ((byte)piStack_c0 & 0x1f) ^ uVar10;
            uVar7 = FUN_00734180(uVar10,0x19,10,10,1);
            auStack_38[1] = 5;
            auStack_38[2] = 9;
            auStack_38[3] = 7;
            auStack_38[0] = uVar10;
            ppppiVar11 = (int ****)FUN_00865340(auStack_38,uVar7,1,1,0);
          }
        }
        else {
          if (local_ac == 9.80909e-44) {
            appppiStack_b8[0] = (int ****)((uint)ppppiVar11 >> 0xb);
            do {
              local_dc = ppppiVar11;
              if (ppppiVar11 != (int ****)0x0) {
                pcVar1 = *(code **)(*piVar12 + 0x28);
                uVar7 = FUN_00734a80(ppppiVar11,0);
                cVar6 = (*pcVar1)(uVar7);
                in_ECX = unaff_EBX;
                ppppiVar11 = local_dc;
                if (cVar6 == '\0') goto LAB_004f91b1;
              }
              if (uVar10 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar10 = uVar10 >> ((byte)local_7c & 0x1f) ^ uVar10;
              uVar10 = uVar10 << ((byte)((ulonglong)local_7c >> 0x20) & 0x1f) ^ uVar10;
              uVar10 = uVar10 >> ((byte)piStack_c0 & 0x1f) ^ uVar10;
              uVar17 = FUN_00734900(uVar10);
              ppppiVar11 = (int ****)(uVar17 | ((uint)appppiStack_b8[0] & 1) << 0xb);
            } while( true );
          }
          if (local_ac == 1.4013e-43) {
            local_dc = ppppiVar11;
            if ((ppppiVar11 == (int ****)0x19) ||
               (((appppiStack_b8[0] = ppppiVar11, FUN_004288a0(local_70,appppiStack_b8),
                 *(char *)(iStack_68 + 0xd) == '\0' &&
                 (*(int *)(iStack_68 + 0x10) <= (int)ppppiVar11)) && (iStack_68 != piVar12[8])))) {
              bVar18 = false;
            }
            else {
              bVar18 = true;
            }
            if ((ppppiVar11 == (int ****)0x0) || (in_ECX = unaff_EBX, ppppiVar11 = local_dc, bVar18)
               ) {
              ppppiVar11 = (int ****)(**(code **)(*piVar12 + 0x84))(0);
              in_ECX = unaff_EBX;
            }
          }
        }
      }
      else if (local_ac == 4.90454e-43) {
        while ((local_dc = ppppiVar11, ppppiVar11 == (int ****)0x0 ||
               (cVar6 = (**(code **)(*piVar12 + 0x2c))(ppppiVar11), in_ECX = unaff_EBX,
               ppppiVar11 = local_dc, cVar6 != '\0'))) {
          ppppiVar11 = (int ****)FUN_00733ca0(0);
        }
      }
    }
  }
LAB_004f91b1:
  local_dc = ppppiVar11;
  piStack_c0 = (int *)FUN_006f0090(local_b0,0);
  if (piStack_c0 != (int *)0x0) {
    uVar19 = FUN_00a68490();
    piVar5 = piStack_c0;
    uVar17 = (uint)(uVar19 >> 0x20);
    uVar20 = (ulonglong)uVar17 * 0xd7b634db + ((uVar19 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar14 = (uint)(uVar20 >> 0x20);
    lVar2 = (uVar19 & 0xffffffff) * 0x431bde82 + (uVar20 & 0xffffffff);
    iStack_cc = (int)lVar2;
    uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = (ulonglong)uVar17 * 0x431bde82 +
            (ulonglong)CONCAT14(CARRY4(uVar14,uVar10),uVar14 + uVar10);
    uStack_a4 = (uint)((ulonglong)lVar2 >> 0x20);
    piVar12 = piStack_c0 + 0xf2;
    uVar10 = (uint)lVar2 >> 0x12 | uStack_a4 * 0x4000;
    uStack_a4 = uStack_a4 >> 0x12;
    piStack_c0[0xd] = 0;
    piStack_c0[0xe] = 0;
    if (*piVar12 != 0) {
      FUN_004cf210(&stack0xffffff2c);
    }
    iVar16 = *piVar5;
    *piVar12 = 0;
    piVar5[0xcf] = DAT_00c7b640;
    piVar5[0xd0] = DAT_00c7b644;
    piVar5[0xd8] = DAT_00c7b640;
    piVar5[0xd9] = DAT_00c7b644;
    (**(code **)(iVar16 + 4))(local_b0,local_ac,local_dc,local_a0);
    iVar13 = iStack_bc;
    iVar16 = *(int *)(*(int *)(iStack_bc + 0x18300) + 0x1214);
    *(int *)(*(int *)(iStack_bc + 0x18300) + 0x1214) = iVar16 + 1;
    piVar5[8] = iVar16;
    FUN_00418500(piVar5);
    cVar6 = FUN_007078f0(piVar5);
    if (cVar6 != '\0') {
      FUN_007079c0(piVar5,extraout_ECX);
    }
    if ((*(char *)((int)piVar5 + 0x172) != '\0') &&
       (*(int *)(iVar13 + 0x67758) != *(int *)(iVar13 + 0x6775c))) {
      local_84 = (int ***)piVar5[0xb];
      local_88 = piVar5[10];
      FUN_009e24a0(&iStack_bc,&local_88);
      iVar16 = *(int *)(iVar13 + 0x67780);
      if (iStack_bc == iVar16) {
        iStack_cc = piVar5[10];
        uStack_c8 = 0xffffffff;
        piVar12 = (int *)FUN_009e24a0(&local_dc,&iStack_cc);
        iStack_bc = *piVar12;
        if (iStack_bc == iVar16) goto LAB_004f9595;
      }
      uVar17 = 0;
      piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2 != 0) {
        do {
          if (piVar12[1] - *piVar12 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          }
          FUN_009e0680(6,piVar5,&DAT_00c7b640,&DAT_00c7b640);
          uVar17 = uVar17 + 1;
          piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
        } while (uVar17 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2));
      }
    }
LAB_004f9595:
    uVar20 = FUN_00a68490();
    uVar14 = (uint)(uVar20 >> 0x20);
    lVar2 = (uVar20 & 0xffffffff) * 0x431bde82;
    appppiStack_b8[0] = (int ****)((ulonglong)lVar2 >> 0x20);
    uVar20 = (ulonglong)uVar14 * 0xd7b634db + ((uVar20 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar15 = (uint)(uVar20 >> 0x20);
    lVar2 = lVar2 + (uVar20 & 0xffffffff);
    iStack_cc = (int)lVar2;
    uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = (ulonglong)uVar14 * 0x431bde82 +
            (ulonglong)CONCAT14(CARRY4(uVar15,uVar17),uVar15 + uVar17);
    uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar17 = (uint)lVar2 >> 0x12 | uVar15 * 0x4000;
    uVar14 = uVar17 - uVar10;
    bVar18 = CARRY4(DAT_00c7b630,uVar14);
    DAT_00c7b630 = DAT_00c7b630 + uVar14;
    DAT_00c7b634 = DAT_00c7b634 + (((uVar15 >> 0x12) - uStack_a4) - (uint)(uVar17 < uVar10)) +
                   (uint)bVar18;
    in_ECX = unaff_EBX;
  }
  piStack_c0[0x108] = (int)FUN_004f8cc0;
  piStack_c0[0x109] = 1;
  piStack_c0[0x10a] = 10;
  piStack_c0[0xcf] = (int)in_ECX[0xcf];
  piStack_c0[0xd0] = (int)in_ECX[0xd0];
  (**(code **)(*piStack_c0 + 0xc))();
  local_dc = (int ****)0xffffffff;
  FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304));
  local_dc = (int ****)(in_ECX + 0xcb);
  FUN_004e45c0(&local_b0);
LAB_004f9682:
  if (local_98 != (int ****)0x0) {
    return;
  }
  in_ECX[0xd8] = (int **)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
  in_ECX[0xd9] = (int **)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  return;
}

