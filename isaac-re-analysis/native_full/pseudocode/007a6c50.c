/* Static decompiler output; not original source. Address 0x007a6c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_007a6c50(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  float *pfVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int *in_ECX;
  undefined4 *******pppppppuVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  float fVar20;
  float fVar21;
  TypeDescriptor *pTVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined1 local_160 [40];
  undefined1 local_138 [40];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 local_e4 [12];
  char local_d8 [4];
  int *local_d4;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint *local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  int *local_90;
  int local_8c;
  uint *local_88;
  uint *local_84;
  float *local_80;
  int local_7c;
  uint *local_78;
  uint *local_74;
  uint *local_70;
  undefined4 *******local_6c [5];
  uint local_58;
  undefined1 local_54 [64];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affa03;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((char)in_ECX[0x609] == '\0') {
    return;
  }
  ExceptionList = &local_10;
  local_90 = in_ECX;
  if ((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) >> 0xd & 1) != 0) {
    FUN_007d8980(local_14);
  }
  if (((*(int *)(DAT_00c71678[0x60c0] + 8) == 0xf) &&
      (*(int *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x40) == 1)) &&
     (cVar8 = FUN_00771550(0xb6,0), cVar8 != '\0')) {
    puVar18 = (uint *)0x0;
    local_70 = (uint *)0x0;
    iVar9 = FUN_007cb6e0(0xb6);
    if (iVar9 == 2) {
      puVar18 = (uint *)0x32;
      local_70 = puVar18;
    }
    else if (iVar9 == 3) {
      puVar18 = (uint *)&DAT_00000064;
      local_70 = puVar18;
    }
    local_7c = 0;
    do {
      if (puVar18 == (uint *)0x0) {
LAB_007a6f9e:
        FUN_005c93b0(0x248,in_ECX + 0xcf,1,0);
      }
      else {
        iVar9 = in_ECX[0x5df];
        puVar16 = (uint *)(iVar9 + 0xb60);
        uVar10 = *puVar16;
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar10 = *puVar16;
          if (uVar10 == 0) {
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0xb64) & 0x1f) ^ uVar10;
        uVar10 = uVar10 << ((byte)*(undefined4 *)(iVar9 + 0xb68) & 0x1f) ^ uVar10;
        uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0xb6c) & 0x1f) ^ uVar10;
        *puVar16 = uVar10;
        if (puVar18 <= (uint *)(uVar10 % 100)) goto LAB_007a6f9e;
        local_8c = 0;
        puVar16 = (uint *)0x0;
        local_74 = (uint *)0x0;
        local_88 = (uint *)0x0;
        local_84 = (uint *)0x0;
        local_8 = 0;
        uVar10 = 0;
        puVar18 = local_74;
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 != 0) {
          puVar18 = (uint *)0x0;
          do {
            piVar11 = (int *)FUN_0072fd10(uVar10);
            if (((piVar11 != (int *)0x0) && (*piVar11 == 3)) &&
               ((piVar11[0x33] != 0 && (0 < *(short *)(piVar11[0x33] + 400))))) {
              local_94 = uVar10;
              if (puVar16 == puVar18) {
                FUN_0042c920(puVar16,&local_94);
                puVar18 = local_84;
                puVar16 = local_88;
              }
              else {
                *puVar16 = uVar10;
                local_88 = puVar16 + 1;
                puVar16 = local_88;
              }
            }
            uVar10 = uVar10 + 1;
            in_ECX = local_90;
          } while (uVar10 < (uint)(*(int *)(DAT_00c7169c + 0x2a408) -
                                   *(int *)(DAT_00c7169c + 0x2a404) >> 2));
        }
        local_74 = puVar18;
        iVar9 = local_8c;
        iVar12 = FUN_007e9020((int)puVar16 - local_8c >> 2);
        FUN_005c93b0(*(undefined4 *)(iVar9 + iVar12 * 4),in_ECX + 0xcf,1,0);
        local_8 = 0xffffffff;
        puVar18 = local_70;
        if (iVar9 != 0) {
          uVar10 = ((int)local_74 - iVar9 >> 2) * 4;
          iVar12 = iVar9;
          if (0xfff < uVar10) {
            iVar12 = *(int *)(iVar9 + -4);
            uVar10 = uVar10 + 0x23;
            if (0x1f < (iVar9 - iVar12) - 4U) goto LAB_007a7912;
          }
          FUN_00aef15c(iVar12,uVar10);
          local_8c = 0;
          local_88 = (uint *)0x0;
          local_84 = (uint *)0x0;
          puVar18 = local_70;
        }
      }
      local_7c = local_7c + 1;
    } while (local_7c < 5);
    local_7c = 0x1d7;
    FUN_00956780();
    FUN_0092dc30(local_7c,0x3f800000,2,0,0x3f800000,0);
  }
  piVar11 = *(int **)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x10);
  if (((piVar11 != (int *)0x0) && (piVar11[2] == 0x10)) &&
     ((*piVar11 == 0x23 && ((*(int *)(in_ECX[0x5b2] + 0x9e4) < 1 && (in_ECX[0x4f0] != 0x28)))))) {
    FUN_0075f0e0(0x279,0,1,0,0,0);
  }
  if ((in_ECX[0x4f0] == 0x23) && (DAT_00c71678[0x9961] == 0x2a)) {
    if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x6b) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1a8);
    }
    uVar10 = 0;
    piVar11 = in_ECX + 0x48b;
    do {
      if (((-1 < *piVar11) && ((char)piVar11[3] == '\0')) &&
         (iVar12 = *piVar11 * 0x130 + in_ECX[0x488], *(int *)(iVar12 + 0x114) == iVar9)) {
        if (*(int *)(iVar12 + 0x54) != 0) {
          FUN_00408e00();
        }
        break;
      }
      uVar10 = uVar10 + 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 < 0xf);
  }
  cVar8 = FUN_00771550(0xb7,0);
  if (cVar8 != '\0') {
    iVar9 = FUN_007cb6e0(0xb7);
    uVar13 = FUN_007e9020(iVar9 + 1);
    FUN_007dbeb0(uVar13);
  }
  cVar8 = FUN_007706e0(0x3b,0);
  if ((cVar8 != '\0') && (cVar8 = FUN_007706e0(0x1da,0), cVar8 != '\0')) {
    cVar8 = FUN_009305f0(0xd6);
    if (cVar8 == '\0') {
      if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0xd7) {
        local_b8 = 0;
      }
      else {
        local_b8 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x358);
      }
      local_b0 = *(undefined4 *)(local_b8 + 0x78);
      if (1 < DAT_00c71678[0x9985]) {
        local_b0 = 300;
      }
      local_b4 = 0;
      local_ac = 0;
      FUN_00930220(&local_b8,1,1);
    }
    cVar8 = FUN_007706e0(0x3b,0);
    if (((cVar8 != '\0') &&
        (0x7b < *(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2)) &&
       (iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1ec), iVar9 != 0)) {
      local_c0 = *(undefined4 *)(iVar9 + 0x78);
      local_c4 = 0;
      local_bc = 0;
      local_c8 = iVar9;
      FUN_00930220(&local_c8,1,4);
    }
  }
  in_ECX[0x6c7] = DAT_00c7b640;
  in_ECX[0x6c8] = (int)DAT_00c7b644;
  FUN_007d1620(&local_a0);
  piVar11 = DAT_00c71678;
  if (((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) &&
     (uVar10 = DAT_00c71678[0x60da], uVar10 < (uint)DAT_00c71678[0x60cd])) {
    uVar10 = -(uint)(uVar10 != 0) & uVar10;
    uVar14 = 0xc;
    if (uVar10 < 0xc) {
      uVar14 = uVar10;
    }
    DAT_00c71678[0x60cd] = uVar14;
  }
  local_80 = (float *)(in_ECX + 0xcf);
  *local_80 = local_a0;
  in_ECX[0xd0] = local_9c;
  in_ECX[0xd8] = DAT_00c7b640;
  puVar18 = DAT_00c7b644;
  in_ECX[0xd9] = (int)DAT_00c7b644;
  in_ECX[0x628] = 0;
  in_ECX[0x79c] = 0;
  in_ECX[0xd4] = 0;
  if ((in_ECX[0x5b] & 0x4000000U) != 0) {
    in_ECX[0x5a] = in_ECX[0x5a];
    in_ECX[0x5b] = in_ECX[0x5b] & 0xfbffffff;
    *(undefined1 *)(in_ECX + 0x104) = 1;
  }
  iVar9 = FUN_00740bc0(piVar11[0x60c2],piVar11[0x60c4]);
  if ((*(int *)(*(int *)(iVar9 + 0x10) + 8) == 0x10) &&
     ((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 0x10000) != 0)) {
    FUN_0041af60(local_d8,0x38f,0,0xffffffff,0,0);
    local_8 = 1;
    if (local_cc != 0) {
      iVar9 = *(int *)(*local_d4 + 0x340);
      in_ECX[0xcf] = *(int *)(*local_d4 + 0x33c);
      in_ECX[0xd0] = iVar9;
      pcVar6 = *(code **)(*in_ECX + 0x54);
      iVar9 = FUN_006eef60();
      puVar16 = (uint *)((((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                           2.3283064e-10 - 0.5) * 70.0 + 90.0) * 0.017453292);
      local_70 = puVar16;
      FUN_0041d520();
      puVar18 = local_70;
      local_74 = puVar16;
      FUN_0041d540();
      puVar18 = (uint *)((float)puVar18 * 6.0);
      local_a4 = (float)local_74 * 6.0;
      local_a8 = puVar18;
      FUN_00431310(0);
      (*pcVar6)(local_138,&local_a8,0x41900000);
    }
    local_8 = 0xffffffff;
    if (local_d8[0] == '\0') {
      local_8 = 2;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  cVar8 = FUN_007706e0(0x253,0);
  if (cVar8 != '\0') {
    FUN_007d3e40();
  }
  if ((in_ECX[0xff] != 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
    in_ECX[0x100] = 0;
    in_ECX[0xff] = 0;
    *(undefined1 *)(in_ECX + 0x4e6) = 0;
    *(undefined1 *)((int)in_ECX + 0x139a) = 0;
    *(undefined1 *)(in_ECX + 0x104) = 1;
    in_ECX[0x62] = 4;
  }
  if (0 < in_ECX[0x627]) {
    *(undefined1 *)(in_ECX + 0x104) = 1;
    in_ECX[0x62] = 4;
    in_ECX[0x627] = 0;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
  }
  if ((in_ECX[0x5b] & 0x2000000U) == 0) {
    in_ECX[0x62] = 4;
  }
  cVar8 = FUN_00771550(0x4b,0);
  if ((cVar8 != '\0') || (cVar8 = FUN_00771550(0xa6,0), cVar8 != '\0')) {
    in_ECX[0x55d] = in_ECX[0x55d] | 0xffff;
    FUN_00763570();
    FUN_009a8970(0,0);
  }
  cVar8 = FUN_00771550(0x35,0);
  if (((cVar8 != '\0') && (*(int *)(DAT_00c71678[0x60c0] + 8) == 5)) &&
     (*(char *)(DAT_00c71678[0x60c0] + 1) != '\0')) {
    uVar24 = 0;
    uVar13 = 0;
    iVar9 = FUN_007cb6e0(0x35);
    FUN_00758a70(iVar9 * 2,uVar13,uVar24);
  }
  cVar8 = FUN_007706e0(0x24e,0);
  if ((cVar8 != '\0') && (iVar9 = DAT_00c71678[0x60c0], *(int *)(iVar9 + 8) == 1)) {
    uVar10 = 0;
    do {
      iVar12 = *(int *)(iVar9 + 0x724 + uVar10 * 4);
      if ((iVar12 != 0) && (*(int *)(iVar12 + 0x160) == 1)) {
        FUN_00710dd0();
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 8);
  }
  cVar8 = FUN_00771550(0x7c,0);
  if (cVar8 != '\0') {
    uVar10 = DAT_00c71678[0x60c7];
    if (uVar10 == 0xffffffff) {
      uVar10 = 0;
      do {
        iVar9 = *(int *)(DAT_00c71678[0x60c0] + 0x724 + uVar10 * 4);
        if ((iVar9 != 0) &&
           (iVar9 = *(int *)(iVar9 + 0x24), iVar12 = *(int *)(DAT_00c71678[0x60c0] + 0xc),
           puVar18 = (uint *)((float)(iVar9 / iVar12) * 40.0 + 120.0),
           fVar20 = (float)in_ECX[0xcf] - ((float)(iVar9 % iVar12) * 40.0 + 40.0),
           ((float)in_ECX[0xd0] - (float)puVar18) * ((float)in_ECX[0xd0] - (float)puVar18) +
           fVar20 * fVar20 < 10000.0)) goto LAB_007a75ef;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 8);
    }
    else {
LAB_007a75ef:
      if (-1 < (int)uVar10) {
        if ((int)uVar10 < 8) {
          iVar12 = *(int *)(DAT_00c71678[0x60c0] + 0x724 + uVar10 * 4);
          iVar9 = FUN_007cb6e0(0x7c);
          if ((iVar12 == 0) || (FUN_00710dd0(), iVar9 < 3)) goto LAB_007a7642;
          if ((*(uint *)(iVar12 + 0x3a0) >> 3 & 1) != 0) {
            FUN_00710480(in_ECX,1);
          }
        }
        else {
          iVar9 = FUN_007cb6e0(0x7c);
LAB_007a7642:
          if (iVar9 < 2) goto LAB_007a766b;
        }
        if (DAT_00c71678[0x60c2] == -5) {
          FUN_007f9960(1,1);
        }
      }
    }
  }
LAB_007a766b:
  if ((char)DAT_00c71678[0x60e8] == '\0') {
    FUN_007a49e0();
  }
  cVar8 = FUN_007706e0(0x15e,0);
  if ((cVar8 != '\0') && ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0)) {
    local_110 = 0x3f800000;
    uStack_10c = 0x3f800000;
    uStack_108 = 0x3f800000;
    uStack_104 = 0x3f800000;
    local_f0 = 0;
    puVar18 = (uint *)0x0;
    local_ec = 0;
    local_e8 = 0;
    local_100 = 0;
    uStack_fc = 0x3f800000;
    uStack_f8 = 0;
    uStack_f4 = 0x3f800000;
    FUN_009960b0(&local_110);
  }
  cVar8 = FUN_007706e0(0x1f9,0);
  if (((cVar8 != '\0') && (*(char *)(DAT_00c71678[0x60c0] + 1) != '\0')) &&
     ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0)) {
    iVar9 = in_ECX[0x5dc];
    puVar16 = (uint *)(iVar9 + 0x1f90);
    uVar10 = *puVar16;
    if (uVar10 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar10 = *puVar16;
      if (uVar10 == 0) {
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0x1f94) & 0x1f) ^ uVar10;
    uVar10 = uVar10 << ((byte)*(undefined4 *)(iVar9 + 0x1f98) & 0x1f) ^ uVar10;
    uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0x1f9c) & 0x1f) ^ uVar10;
    *puVar16 = uVar10;
    if (uVar10 == (uVar10 / 5) * 5) {
      iVar9 = in_ECX[0x5dc];
      puVar16 = (uint *)(iVar9 + 0x1f90);
      uVar10 = *puVar16;
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar10 = *puVar16;
        if (uVar10 == 0) {
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0x1f94) & 0x1f) ^ uVar10;
      uVar10 = uVar10 << ((byte)*(undefined4 *)(iVar9 + 0x1f98) & 0x1f) ^ uVar10;
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0x1f9c) & 0x1f) ^ uVar10;
      *puVar16 = uVar10;
      iVar9 = *(int *)(&DAT_00b6bc74 + (uVar10 % 6) * 4);
      uVar13 = FUN_006eef60();
      uVar25 = 0;
      pTVar23 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar13 = FUN_00428b20(iVar9,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar13);
      piVar11 = (int *)__RTDynamicCast(uVar13,uVar24,pTVar22,pTVar23,uVar25);
      FUN_00431310(in_ECX);
      FUN_006ad870(local_160,0xffffffff,0,0);
      (**(code **)(*piVar11 + 0xc))();
      FUN_00436220(0);
      local_98 = iVar9 << 0x14;
      _Find_lower_bound<>(local_e4,&local_98);
      FUN_00694d20(local_6c,0x14);
      local_8 = 3;
      pppppppuVar15 = local_6c;
      if (0xf < local_58) {
        pppppppuVar15 = local_6c[0];
      }
      uVar13 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#POKE_GO_APPEAR_NOTIFY");
      FUN_00420a80(local_54,uVar13,pppppppuVar15);
      FUN_009a3590(local_54,uVar13,pppppppuVar15);
      local_8 = 0xffffffff;
      if (0xf < local_58) {
        uVar10 = local_58 + 1;
        pppppppuVar15 = local_6c[0];
        if (0xfff < uVar10) {
          pppppppuVar15 = (undefined4 *******)local_6c[0][-1];
          uVar10 = local_58 + 0x24;
          if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppppuVar15))) {
LAB_007a7912:
            local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppppuVar15,uVar10);
      }
      local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
    }
  }
  cVar8 = FUN_007706e0(0x1bd,0);
  piVar11 = DAT_00c71678;
  if (cVar8 != '\0') {
    local_70 = (uint *)(DAT_00c71678[0x60c0] + 0x724);
    uVar10 = 0;
    do {
      uVar14 = local_70[uVar10];
      if ((((uVar14 != 0) && (*(int *)(uVar14 + 0xc) != 2)) &&
          ((*(int *)(uVar14 + 0x160) == 7 || (*(int *)(uVar14 + 0x160) == 8)))) &&
         (iVar9 = FUN_00740bc0(*(undefined4 *)(uVar14 + 0x394),0xffffffff), piVar11 = DAT_00c71678,
         *(int *)(iVar9 + 0x40) == 0)) {
        if (((uint *)in_ECX[0x6c9] != (uint *)0x0) && (0 < in_ECX[0x6cb])) {
          local_74 = (uint *)in_ECX[0x6ca];
          iVar9 = in_ECX[0x6cc];
          local_70 = (uint *)in_ECX[0x6c9];
          FUN_00956780();
          puVar18 = local_74;
          FUN_0092dc30(local_70,local_74,iVar9,0,0x3f800000,0);
        }
        piVar11 = DAT_00c71678;
        in_ECX[0x6c9] = 0x1ba;
        in_ECX[0x6ca] = 0x3f800000;
        in_ECX[0x6cb] = 0x1e;
        in_ECX[0x6cc] = 2;
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 8);
    if (((((((piVar11[0x60e7] & 0x2000U) == 0) &&
           (iVar9 = *(int *)(piVar11[0x60c0] + 0x768), -1 < iVar9)) && (iVar9 < 0x1c0)) &&
         (iVar9 = *(int *)(piVar11[0x60c0] + 0x24 + iVar9 * 4), iVar9 != 0)) &&
        ((iVar12 = *(int *)(iVar9 + 4), iVar12 == 2 ||
         ((iVar12 != 3 &&
          ((((iVar12 == 4 || (iVar12 == 5)) || ((iVar12 == 6 || (iVar12 == 0x16)))) ||
           ((iVar12 != 0x18 && (((iVar12 == 0x19 || (iVar12 == 0x1a)) || (iVar12 == 0x1b))))))))))))
       && (*(int *)(iVar9 + 0xc) != 2)) {
      if (((uint *)in_ECX[0x6c9] != (uint *)0x0) && (0 < in_ECX[0x6cb])) {
        local_78 = (uint *)in_ECX[0x6ca];
        iVar9 = in_ECX[0x6cc];
        local_74 = (uint *)in_ECX[0x6c9];
        FUN_00956780();
        puVar18 = local_78;
        FUN_0092dc30(local_74,local_78,iVar9,0,0x3f800000,0);
        piVar11 = DAT_00c71678;
      }
      in_ECX[0x6c9] = 0x1b9;
      in_ECX[0x6ca] = 0x3f800000;
      in_ECX[0x6cb] = 0x3c;
      in_ECX[0x6cc] = 2;
    }
  }
  if (((*(byte *)(*(int *)(piVar11[0x60c0] + 4) + 0x44) & 1) == 0) &&
     (*(char *)(piVar11[0x60c0] + 1) != '\0')) {
    FUN_007c8830();
    piVar11 = DAT_00c71678;
  }
  iVar9 = in_ECX[0xb];
  if (iVar9 == 1) {
    *(undefined1 *)(in_ECX + 0x6c4) = 1;
    if (in_ECX[0x6bb] != 0x3a) goto LAB_007a7cd9;
    iVar9 = in_ECX[0xef];
    if ((iVar9 == 0) || (*(int *)(iVar9 + 0x28) != 1)) {
      piVar19 = (int *)piVar11[0x6eaa];
      if (piVar11[0x6eab] - (int)piVar19 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        piVar19 = (int *)piVar11[0x6eaa];
      }
      iVar9 = *piVar19;
    }
    uVar13 = FUN_006eef60();
    piVar11 = (int *)FUN_00428b20(1000,0x72,iVar9 + 0x33c,&DAT_00c7b640,0,0,uVar13);
    if (piVar11[0xf0] != 0) {
      local_78 = (uint *)(piVar11 + 0xf0);
      FUN_004cf210(&local_78);
    }
    piVar11[0xf0] = iVar9;
    if (iVar9 != 0) {
      FUN_004cdcf0(piVar11 + 0xf0);
    }
    puVar16 = (uint *)(piVar11 + 0xf1);
    if (piVar11[0xf1] != 0) {
      local_78 = puVar16;
      FUN_004cf210(&local_78);
    }
    *puVar16 = (uint)in_ECX;
    FUN_004cdcf0(puVar16);
    piVar11[0x11e] = 0x42f00000;
    (**(code **)(*piVar11 + 0xc))();
    iVar9 = in_ECX[0xb];
    piVar11 = DAT_00c71678;
  }
  if ((iVar9 == 0) && (*(char *)(piVar11[0x60c0] + 1) != '\0')) {
    in_ECX[0x608] = in_ECX[0x608] + 1;
    cVar8 = FUN_007706e0(0x151,0);
    piVar11 = DAT_00c71678;
    if ((cVar8 != '\0') && ((*(byte *)(in_ECX + 0x608) & 3) == 0)) {
      iVar9 = DAT_00c71678[0x60c0];
      uVar10 = FUN_006eef60();
      iVar12 = DAT_00c7169c;
      *(uint *)(iVar9 + 0x1210) = 2 - (uint)(uVar10 % 10 != 0);
      FUN_007ea2d0();
      *(uint **)(iVar12 + 0x2a2d4) = puVar18;
      piVar11 = DAT_00c71678;
    }
  }
LAB_007a7cd9:
  if ((((in_ECX[0xb] == 1) && (in_ECX[0xef] != 0)) &&
      (iVar9 = FUN_00740bc0(piVar11[0x60c1],0xffffffff), *(int *)(iVar9 + 8) == DAT_00c71678[0x60c5]
      )) && (*DAT_00c71678 == 6)) {
    iVar9 = *(int *)(in_ECX[0xef] + 0x340);
    in_ECX[0xcf] = *(int *)(in_ECX[0xef] + 0x33c);
    in_ECX[0xd0] = iVar9;
  }
  piVar11 = in_ECX + 0x4f8;
  iVar9 = 4;
  do {
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 0x2c))();
    }
    piVar11 = piVar11 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  if ((int *)in_ECX[0x4f7] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x4f7] + 0x2c))();
  }
  iVar9 = DAT_00c71678[0x60c0];
  iVar17 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
  iVar12 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
  if ((char)in_ECX[0x55c] == '\0') {
    if (((-1 < iVar17) && (iVar17 < *(int *)(iVar9 + 0xc))) &&
       ((-1 < iVar12 &&
        ((((iVar12 < *(int *)(iVar9 + 0x10) &&
           (uVar10 = *(int *)(iVar9 + 0xc) * iVar12 + iVar17, uVar10 < 0x1c0)) &&
          (iVar3 = *(int *)(iVar9 + 0x24 + uVar10 * 4), iVar3 != 0)) && (*(int *)(iVar3 + 4) == 0xe)
         ))))) {
      FUN_0081e930(*(int *)(iVar9 + 0xc) * iVar12 + iVar17,900,1);
    }
  }
  else if ((((-1 < iVar17) && (iVar17 < *(int *)(iVar9 + 0xc))) &&
           ((-1 < iVar12 &&
            ((iVar12 < *(int *)(iVar9 + 0x10) &&
             (uVar10 = *(int *)(iVar9 + 0xc) * iVar12 + iVar17, uVar10 < 0x1c0)))))) &&
          ((iVar9 = *(int *)(iVar9 + 0x24 + uVar10 * 4), iVar9 != 0 &&
           (((*(int *)(iVar9 + 4) == 0xe && (*(int *)(iVar9 + 8) == 1)) &&
            (iVar9 = __RTDynamicCast(iVar9,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::GridEntity_Poop::RTTI_Type_Descriptor,0),
            *(int *)(iVar9 + 8) == 1)))))) {
    *(undefined4 *)(iVar9 + 0xc) = 1000;
    *(undefined4 *)(iVar9 + 0x154) = 0x78;
    *(undefined4 *)(iVar9 + 0x3c) = 0;
    FUN_0040bcd0("State5");
    cVar8 = FUN_0040a5d0("State5",1);
    if (((cVar8 != '\0') && (*(int *)(iVar9 + 0x74) != 0)) &&
       (FUN_00408e00(), *(int *)(iVar9 + 0x74) != 0)) {
      *(undefined1 *)(iVar9 + 0x84) = 0;
    }
  }
  iVar9 = DAT_00c71678[0x60c0];
  if (DAT_00c71678[0x60c7] + 1U < 9) {
    iVar12 = *(int *)(iVar9 + 0x724 + DAT_00c71678[0x60c7] * 4);
  }
  else {
    iVar12 = 0;
  }
  local_7c = iVar9;
  iVar17 = FUN_006eef60();
  fVar20 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) * 2.3283064e-10 *
           3.14;
  puVar16 = (uint *)(fVar20 + fVar20);
  local_78 = puVar16;
  FUN_0041d540();
  puVar18 = local_78;
  local_74 = puVar16;
  FUN_0041d520();
  pfVar7 = local_80;
  local_70 = puVar18;
  if (iVar12 != 0) {
    switch(*(undefined4 *)(iVar12 + 0x164)) {
    case 0:
      local_74 = (uint *)0x3f800000;
      local_70 = (uint *)0x0;
      break;
    case 1:
      local_74 = (uint *)0x0;
      local_70 = (uint *)0x3f800000;
      break;
    case 2:
      local_74 = (uint *)&DAT_bf800000;
      local_70 = (uint *)0x0;
      break;
    case 3:
      local_74 = (uint *)0x0;
      local_70 = (uint *)&DAT_bf800000;
    }
  }
  uVar10 = 0;
  if (*(int *)(iVar9 + 0x1254) != 0) {
    do {
      if ((*(char *)((int)DAT_00c71678 + 0x269eb) == '\0') ||
         (piVar11 = *(int **)(*(int *)(iVar9 + 0x124c) + uVar10 * 4), piVar11[10] != 0x322)) {
        iVar12 = *(int *)(*(int *)(iVar9 + 0x124c) + uVar10 * 4);
        if (((*(uint *)(iVar12 + 0x168) & 0x20000000) != 0) &&
           (((1 < DAT_00c71678[0x9985] && (*(int *)(iVar12 + 0x28) == 1)) ||
            (*(int *)(iVar12 + 0x28) - 10U < 0x3de)))) {
          piVar11 = (int *)__RTDynamicCast(iVar12,0,&IsaacRepentancePlus::Entity::
                                                     RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0)
          ;
          uVar14 = FUN_006eef60();
          puVar18 = (uint *)((float)(int)(uVar14 % 0x5a - 0x2d) * 0.017453292);
          local_80 = (float *)puVar18;
          FUN_0041d540();
          local_78 = puVar18;
          FUN_0041d520();
          fVar20 = (float)local_80 * (float)local_74;
          local_80 = (float *)((float)local_78 * (float)local_74 - (float)local_80 * (float)local_70
                              );
          local_78 = (uint *)(fVar20 + (float)local_78 * (float)local_70);
          iVar12 = FUN_006eef60();
          iVar9 = piVar11[10];
          fVar20 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10 * 10.0;
          if (((iVar9 == 0x24) || (iVar9 == 0x106)) || (iVar9 == 0x107)) {
            fVar20 = (float)piVar11[0xdc];
          }
          fVar1 = (float)piVar11[0xce];
          fVar2 = (float)piVar11[0xcd];
          fVar21 = (float)local_80 * fVar20 + *pfVar7;
          fVar20 = (float)local_78 * fVar20 + pfVar7[1];
          if (3600.0 < fVar2 * fVar2 + fVar1 * fVar1) {
            piVar11[0xcd] = (int)((fVar2 - (float)piVar11[0xcf]) + fVar21);
            piVar11[0xce] = (int)((fVar1 - (float)piVar11[0xd0]) + fVar20);
          }
          piVar11[0xcf] = (int)fVar21;
          piVar11[0xd0] = (int)fVar20;
          piVar11[0x106] = DAT_00c7b640;
          piVar11[0x107] = (int)DAT_00c7b644;
          piVar11[0x108] = DAT_00c7b640;
          piVar11[0x109] = (int)DAT_00c7b644;
          iVar9 = local_7c;
          if (piVar11[10] == 0x1e) {
            (**(code **)(*piVar11 + 0xc))();
            piVar11[0xcd] = piVar11[0xcf];
            piVar11[0xce] = piVar11[0xd0];
            iVar9 = local_7c;
          }
        }
      }
      else {
        (**(code **)(*piVar11 + 0x28))();
      }
      uVar10 = uVar10 + 1;
      in_ECX = local_90;
    } while (uVar10 < *(uint *)(iVar9 + 0x1254));
  }
  cVar8 = FUN_00771550(0x5d,0);
  if (((cVar8 != '\0') &&
      (iVar9 = DAT_00c71678[0x60c0], (*(byte *)(*(int *)(iVar9 + 4) + 0x44) & 1) == 0)) &&
     (*(char *)(iVar9 + 1) != '\0')) {
    iVar12 = *(int *)(iVar9 + 0x12c4) + *(int *)(iVar9 + 0x12c0);
    iVar9 = 0;
    if (0 < iVar12) {
      iVar9 = iVar12;
    }
    if (((0 < iVar9) && (*(char *)((int)DAT_00c71678 + 0x269eb) == '\0')) &&
       (iVar9 = FUN_007cb6e0(0x5d), 0 < iVar9)) {
      do {
        FUN_007599d0(1,in_ECX + 0xcf,0);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  cVar8 = FUN_00771550(0xb0,0);
  if (cVar8 != '\0') {
    FUN_007d83f0();
  }
  if (in_ECX[0x4f0] == 0x11) {
    FUN_007cbef0();
  }
  FUN_007c3a60();
  puVar4 = (undefined4 *)in_ECX[0x6cd];
  *(undefined4 *)puVar4[1] = 0;
  puVar4 = (undefined4 *)*puVar4;
  while (puVar4 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar4;
    FUN_00aef15c(puVar4,0x28);
    puVar4 = puVar5;
  }
  *(int *)in_ECX[0x6cd] = in_ECX[0x6cd];
  *(int *)(in_ECX[0x6cd] + 4) = in_ECX[0x6cd];
  in_ECX[0x6ce] = 0;
  in_ECX[0x6cf] = *(int *)in_ECX[0x6cd];
  in_ECX[0x715] = 0;
  if (in_ECX[0x717] != 0) {
    in_ECX[0x718] = *(int *)in_ECX[0x716];
  }
  ExceptionList = local_10;
  return;
}

