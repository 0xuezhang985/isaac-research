/* Static decompiler output; not original source. Address 0x0073e0a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0073e0a0(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar14;
  short *psVar15;
  float fVar16;
  float fVar17;
  undefined4 in_stack_fffffed0;
  undefined4 in_stack_fffffed4;
  undefined4 uVar18;
  undefined4 uVar19;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  int *local_a8;
  int *local_a4;
  float local_a0;
  char local_99;
  int *local_98;
  int *local_94;
  float *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  int local_44 [9];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afda20;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_a4 = in_ECX;
  local_44[8] = uVar4;
  piVar5 = (int *)FUN_00740bc0(in_ECX[0x60c1],0xffffffff);
  local_8c = piVar5;
  cVar3 = FUN_0044bfb0(0x54);
  if ((cVar3 != '\0') && (*(int *)(piVar5[4] + 8) != 0xe)) {
    piVar5[0x11] = piVar5[0x11] & 0xffffffef;
  }
  piVar14 = DAT_00c71678;
  if (((DAT_00c71678[0x6e0f] != 0) && (((uint)DAT_00c71678[0x6e18] >> 1 & 1) != 0)) &&
     (*(int *)(piVar5[4] + 8) == 2)) {
    piVar5[0x11] = piVar5[0x11] & 0xffffffef;
  }
  if (((piVar5[0x10] == 0) && (((uint)piVar5[0x11] >> 0xb & 1) != 0)) &&
     (local_84 = (int *)FUN_009be6b0(0x92), piVar14 = DAT_00c71678, local_84 != (int *)0x0)) {
    iVar6 = FUN_007cb6e0(0x92);
    if (iVar6 == 2) {
      if (*(int *)((int)local_84 + 0x1780) - *(int *)((int)local_84 + 0x177c) >> 4 < 0x93) {
        FUN_00a112c0(0x10,"Trinket ID out of bounds!\n",uVar4);
      }
      iVar6 = FUN_007e9020(4);
    }
    else {
      piVar14 = DAT_00c71678;
      if (iVar6 < 3) goto LAB_0073e31c;
      if (*(int *)((int)local_84 + 0x1780) - *(int *)((int)local_84 + 0x177c) >> 4 < 0x93) {
        FUN_00a112c0(0x10,"Trinket ID out of bounds!\n",uVar4);
      }
      iVar6 = FUN_007e9020(3);
    }
    piVar14 = DAT_00c71678;
    if (iVar6 == 0) {
      local_98 = DAT_00c71678 + 0x6244;
      local_94 = (int *)0xa;
      do {
        piVar14 = DAT_00c71678;
        piVar5 = local_8c;
        if ((int)local_94 < 1) goto LAB_0073e31c;
        uVar4 = in_ECX[0x60b9];
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar4 = in_ECX[0x60b9];
          if (uVar4 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar4 = uVar4 >> ((byte)in_ECX[0x60ba] & 0x1f) ^ uVar4;
        uVar4 = uVar4 << ((byte)in_ECX[0x60bb] & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)in_ECX[0x60bc] & 0x1f) ^ uVar4;
        in_stack_fffffed4 = 99;
        in_stack_fffffed0 = 0;
        in_ECX[0x60b9] = uVar4;
        iVar6 = FUN_0082c7d0(uVar4,1,0,0xe,0xd,0,99,1,10,local_8c + 6,1,0xffffffff);
        local_94 = (int *)((int)local_94 + -1);
      } while (iVar6 == 0);
      local_8c[0x11] = local_8c[0x11] | 0x800;
      local_8c[4] = iVar6;
      piVar14 = DAT_00c71678;
      piVar5 = local_8c;
    }
  }
LAB_0073e31c:
  local_99 = '\0';
  if (((*(int *)(piVar5[4] + 8) == 4) && (piVar5[0x10] == 0)) &&
     (((*piVar14 == 10 &&
       ((((piVar14[1] == 0 && (iVar6 = FUN_009be6b0(0xa1), piVar14 = DAT_00c71678, iVar6 != 0)) &&
         (iVar6 = FUN_007cb6e0(0xa1), piVar14 = DAT_00c71678, 1 < iVar6)) ||
        (((*piVar14 == 10 && (piVar14[1] == 1)) &&
         ((iVar6 = FUN_009be6b0(0x9b), piVar14 = DAT_00c71678, iVar6 != 0 &&
          (iVar6 = FUN_007cb6e0(0x9b), piVar14 = DAT_00c71678, 1 < iVar6)))))))) ||
      ((((*piVar14 == 7 || (*piVar14 == 8)) &&
        (iVar6 = FUN_009be6b0(0x6f), piVar14 = DAT_00c71678, iVar6 != 0)) &&
       (iVar6 = FUN_007cb6e0(0x6f), piVar14 = DAT_00c71678, 1 < iVar6)))))) {
    local_99 = '\x01';
    piVar14 = DAT_00c71678;
  }
  iVar6 = FUN_009be080(0x19e,piVar14 + 0x6eaa,1);
  if ((iVar6 == 0) && (local_99 == '\0')) {
    cVar3 = FUN_0044bfb0(0xbb);
    if ((cVar3 != '\0') && ((in_ECX[1] != 4 && (in_ECX[1] != 5)))) {
      local_54 = piVar5[0x17];
      local_50 = 0x500000009;
      local_48 = 0x19;
      iVar6 = FUN_009bea80(0xbb);
      iVar7 = FUN_007e9020(2);
      piVar5 = local_8c;
      if (iVar7 < iVar6) goto LAB_0073e556;
    }
    local_84 = DAT_00c71678;
    if ((DAT_00c71678[0x6e0f] != 0) && ((*(byte *)(DAT_00c71678 + 0x6e18) & 1) != 0))
    goto LAB_0073e556;
  }
  else {
LAB_0073e556:
    piVar14 = (int *)piVar5[4];
    local_94 = piVar14;
    local_84 = DAT_00c71678;
    if ((piVar14[2] == 4) && (piVar5[0x10] == 0)) {
      local_98 = (int *)piVar5[0x17];
      local_90 = (float *)0x10;
      if (local_98 == (int *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = (uint)local_98 >> 1 ^ (uint)local_98;
      uVar4 = uVar4 << 5 ^ uVar4;
      local_90 = (float *)(uVar4 >> 0x10 ^ uVar4);
      if (piVar14[4] == 0) {
        iVar6 = piVar14[0x12];
        uVar8 = FUN_00738470(piVar14);
        uVar19 = 1;
        uVar18 = extraout_ECX;
      }
      else {
        if (piVar14[4] != 2) goto LAB_0073e495;
        iVar6 = piVar14[0x12];
        uVar8 = FUN_00738470(piVar14);
        uVar19 = 3;
        uVar18 = extraout_ECX_00;
      }
      iVar6 = FUN_0082cdd0(local_90,1,uVar8,0,4,iVar6,in_stack_fffffed0,in_stack_fffffed4,1,10,
                           piVar14 + 0xe,uVar19,uVar18);
      in_ECX = local_a4;
      if (iVar6 == 0) {
        local_84 = DAT_00c71678;
      }
      else {
        local_84 = DAT_00c71678;
        local_8c[4] = iVar6;
      }
    }
  }
LAB_0073e495:
  piVar5 = local_8c;
  if (((uint)local_8c[0x11] >> 4 & 1) == 0) {
    local_88 = (int *)local_8c[4];
  }
  else {
    local_88 = (int *)local_8c[5];
    if (((local_88 == (int *)0x0) || (*local_88 != 0)) || (local_88[2] != 6)) {
      local_98 = (int *)local_8c[0x17];
      local_94 = (int *)0x10;
      if (local_98 == (int *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = (uint)local_98 >> 1 ^ (uint)local_98;
      uVar4 = uVar4 << 5 ^ uVar4;
      iVar6 = local_8c[4];
      local_90 = (float *)(uVar4 >> 0x10 ^ uVar4);
      if (*(int *)(iVar6 + 8) == 0xe) {
        iVar7 = 0xf;
      }
      else {
        local_98 = (int *)&DAT_0000000b;
        iVar7 = local_8c[0x13];
        iVar6 = 4;
        if ((local_84[0x9952] & 0x8000U) != 0) {
          iVar6 = 0xb;
        }
        if (iVar7 == 0) {
          local_8c[0x13] = iVar6;
          iVar7 = iVar6;
        }
        if (iVar7 == 4) {
          local_84[0x9952] = local_84[0x9952] | 0x8000;
LAB_0073e6d7:
          local_84[0x9953] = local_84[0x9953];
        }
        else if (iVar7 == 0xb) {
          local_84[0x9952] = local_84[0x9952] | 0x10000;
          goto LAB_0073e6d7;
        }
        iVar6 = local_8c[4];
      }
      local_94 = local_84 + 0x6244;
      local_88 = (int *)FUN_0082c7d0(local_90,1,0,6,*(undefined4 *)(iVar6 + 0x48),0,0xffffffff,1,1,
                                     iVar6 + 0x38,iVar7,0);
      if (local_88 == (int *)0x0) {
        local_88 = (int *)piVar5[4];
        piVar5[0x11] = piVar5[0x11] & 0xffffffef;
      }
      piVar5[5] = (int)local_88;
    }
  }
  iVar6 = FUN_00740bc0(in_ECX[0x60c2],in_ECX[0x60c4]);
  iVar6 = *(int *)(*(int *)(iVar6 + 0x10) + 8);
  local_94 = *(int **)(piVar5[4] + 8);
  if ((((0x1fa < piVar5[2]) && (*piVar5 != -0x10)) &&
      ((piVar5[6] = 0, local_94 != (undefined4 *)0x3 &&
       ((local_94 != (undefined4 *)0x10 && (iVar7 = in_ECX[0x60c1], iVar7 != -7)))))) &&
     ((iVar7 != -0xc && ((iVar7 != -0xd && ((local_94 != (undefined4 *)0x16 || (iVar6 == 0x10)))))))
     ) {
    piVar14 = (int *)in_ECX[0x60c7];
    local_84 = piVar14;
    if ((int)piVar14 < 0) {
LAB_0073e7e8:
      uVar4 = FUN_006eef60();
      local_a0 = (float)(uVar4 & 7);
      local_98 = (int *)(piVar5[4] + 0x38);
      local_90 = (float *)0x0;
      do {
        local_84 = (int *)((uint)((int)local_90 + (int)local_a0) & 0x80000007);
        if ((int)local_84 < 0) {
          local_84 = (int *)(((uint)((int)local_84 + -1) | 0xfffffff8) + 1);
        }
        if ((local_98[(uint)local_84 >> 5] & 1 << ((byte)local_84 & 0x1f)) != 0) {
          in_ECX[0x60c7] = (int)local_84;
          piVar14 = local_84;
          goto LAB_0073e863;
        }
        local_90 = (float *)((int)local_90 + 1);
      } while ((int)local_90 < 8);
      piVar14 = (int *)in_ECX[0x60c7];
    }
    else if ((*(uint *)(piVar5[4] + 0x38 + ((uint)piVar14 >> 5) * 4) & 1 << ((byte)piVar14 & 0x1f))
             == 0) {
      in_ECX[0x60c7] = -1;
      goto LAB_0073e7e8;
    }
LAB_0073e863:
    if ((int)piVar14 < 0) {
      FUN_00a112c0(0x10,
                   "Level::load_room: could not choose a door from where to enter off grid room");
      piVar14 = (int *)in_ECX[0x60c7];
    }
    if (&DAT_00000007 < piVar14) {
      FUN_0042a030();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    piVar5[((uint)piVar14 >> 5) + 6] =
         piVar5[((uint)piVar14 >> 5) + 6] | 1 << ((byte)piVar14 & 0x1f);
  }
  FUN_007f2800(local_88,piVar5);
  iVar6 = in_ECX[0x60c0];
  if (*(int *)(iVar6 + 8) == 0x1d) {
    uVar4 = 0;
    do {
      if (*(int *)(iVar6 + 0x724 + uVar4 * 4) != 0) goto LAB_0073ea3c;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
    local_90 = *(float **)(*(int *)(iVar6 + 4) + 4);
    if (-1 < (int)local_90) {
      local_84 = (int *)0x0;
      do {
        iVar6 = FUN_0074c540(local_90,local_84);
        if (-1 < iVar6) {
          local_44[0] = -1;
          local_44[1] = 0;
          local_44[2] = 0;
          local_44[3] = 0xffffffff;
          local_44[4] = 1;
          local_44[5] = 0;
          local_44[6] = 0;
          local_44[7] = 1;
          piVar5 = (int *)(iVar6 / 0xd);
          local_a0 = (float)(iVar6 % 0xd);
          uVar4 = 0;
          local_88 = piVar5;
          do {
            iVar6 = local_44[uVar4 * 2 + 1] + (int)piVar5;
            iVar7 = local_44[uVar4 * 2] + (int)local_a0;
            if ((((-1 < iVar7) && (-1 < iVar6)) && (iVar7 < 0xd)) &&
               ((iVar6 < 0xd && (pfVar9 = (float *)(iVar6 * 0xd + iVar7), pfVar9 != local_90)))) {
              iVar6 = FUN_00740bc0(pfVar9,0xffffffff);
              piVar14 = local_84;
              piVar5 = local_88;
              if ((*(int *)(iVar6 + 0x10) != 0) &&
                 ((*(int *)(iVar6 + 0xb4) == -1 && (*(int *)(*(int *)(iVar6 + 0x10) + 8) != 10)))) {
                cVar3 = FUN_0074d010(local_90,local_84);
                if (cVar3 != '\0') {
                  if (((((undefined1 *)((int)piVar14 + 1) < (undefined1 *)0x9) &&
                       (iVar6 = *(int *)(in_ECX[0x60c0] + 0x724 + (int)piVar14 * 4), iVar6 != 0)) &&
                      (FUN_0070fb60(0,0), (*(byte *)(local_8c + 0x11) & 1) == 0)) &&
                     (*(int *)(iVar6 + 0xc) != 1)) {
                    *(undefined4 *)(iVar6 + 0xc) = 1;
                    FUN_0070ee40();
                    iVar7 = *(int *)(iVar6 + 0x15c);
                    if (((iVar7 == 7) || (iVar6 = *(int *)(iVar6 + 0x160), iVar6 == 7)) ||
                       (((iVar7 == 8 || ((iVar6 == 8 || (iVar7 == 0x1d)))) || (iVar6 == 0x1d)))) {
                      FUN_0040ccd0(&DAT_00b1d644,4);
                    }
                  }
                  goto LAB_0073ea3c;
                }
                break;
              }
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 4);
        }
        local_84 = (int *)((int)local_84 + 1);
      } while (local_84 <= &DAT_00000007);
    }
  }
LAB_0073ea3c:
  piVar5 = local_8c;
  if ((((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) &&
      ((iVar6 = *in_ECX, 5 < iVar6 - 1U || ((DAT_00c71678[0x9953] & 0x10000U) == 0)))) &&
     ((in_ECX[1] == 4 || (in_ECX[1] == 5)))) {
    if (iVar6 == 4) {
LAB_0073eac8:
      iVar6 = local_8c[4];
      piVar5 = local_8c;
      if ((((*(int *)(iVar6 + 8) == 1) && (*(int *)(iVar6 + 0x10) == 10)) &&
          (((uint)local_8c[0x11] >> 2 & 1) != 0)) &&
         (local_88 = (int *)0x0, *(short *)(iVar6 + 0x44) != 0)) {
        local_90 = (float *)0x0;
        do {
          psVar15 = (short *)(*(int *)(iVar6 + 0x40) + (int)local_90);
          if (((char)psVar15[4] != '\0') && (**(int **)(psVar15 + 2) == 0xbba)) {
            local_a0 = (float)((*(byte *)(iVar6 + 0x46) + 2) * (psVar15[1] + 1) + (int)*psVar15);
            if ((((int)local_a0 + 1U < 0x1c0) &&
                ((iVar6 = *(int *)(in_ECX[0x60c0] + 0x28 + (int)local_a0 * 4), iVar6 != 0 &&
                 (*(int *)(iVar6 + 4) == 7)))) && (*(int *)(iVar6 + 0x3c) == 1)) {
              if (*(int *)(iVar6 + 0xc) == 0) {
                *(undefined4 *)(iVar6 + 0xc) = 2;
                FUN_00714610();
                piVar5 = local_8c;
              }
              *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) & 0xffff01ff | 0x100;
              *(undefined1 *)(DAT_00c71678[0x60c0] + 0x746d + (int)local_a0) = 1;
            }
          }
          iVar6 = piVar5[4];
          local_90 = local_90 + 4;
          local_88 = (int *)((int)local_88 + 1);
        } while (local_88 < (int *)(uint)*(ushort *)(iVar6 + 0x44));
      }
    }
    else if (iVar6 == 3) {
      uVar4 = DAT_00c71678[0x9954];
      uVar13 = in_ECX[3];
      uVar10 = FUN_006f9400();
      uVar11 = FUN_006f95a0();
      piVar5 = local_8c;
      in_ECX = local_a4;
      if ((~uVar11 & (uVar10 | uVar4 | uVar13) & 2) != 0) goto LAB_0073eac8;
    }
  }
  piVar14 = local_a4;
  iVar6 = local_a4[0x60c1];
  fVar16 = (float)(local_a4[0x60c0] + 0x724);
  local_84 = (int *)fVar16;
  if ((((((iVar6 == -1) || (iVar6 == -6)) || (iVar6 == -3)) || ((iVar6 == -5 || (iVar6 == -8)))) ||
      ((iVar6 == -9 || ((iVar6 == -10 || (iVar6 == -0x11)))))) || (iVar6 == -0x12)) {
    iVar6 = local_a4[0x60c7];
    if ((-1 < iVar6) && (iVar7 = *(int *)((int)fVar16 + iVar6 * 4), iVar7 != 0)) {
      *(int *)(iVar7 + 0x158) = iVar6;
      FUN_00710fa0(local_94,1);
      *(int *)(*(int *)((int)fVar16 + piVar14[0x60c7] * 4) + 0x394) = piVar14[0x60c2];
    }
  }
  else {
    local_90 = (float *)(piVar5 + 7);
    local_88 = (int *)0x0;
    do {
      iVar6 = *(int *)((int)local_84 + (int)local_88 * 4);
      local_a0 = *local_90;
      if (iVar6 != 0) {
        if (local_a0 == -NAN) {
          *(int **)(iVar6 + 0x158) = local_88;
          *(undefined4 *)(iVar6 + 0x394) = 0xfffffffe;
          uVar18 = 1;
        }
        else {
          if (((int)local_a0 < 0) || (*(int *)(piVar14[0x60b2] + (int)local_a0 * 4) < 0))
          goto LAB_0073ecaa;
          iVar7 = FUN_00740bc0(local_a0,0xffffffff);
          uVar18 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + 8);
          *(int **)(iVar6 + 0x158) = local_88;
          *(float *)(iVar6 + 0x394) = local_a0;
        }
        FUN_00710fa0(local_94,uVar18);
      }
LAB_0073ecaa:
      local_88 = (int *)((int)local_88 + 1);
      local_90 = local_90 + 1;
    } while ((int)local_88 < 8);
  }
  iVar6 = FUN_00740bc0(piVar14[0x60c1],0xffffffff);
  if ((*(byte *)(iVar6 + 0x44) & 1) != 0) {
    if ((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) {
      FUN_007f7a40(0,0);
      FUN_007f83b0(0,0);
      FUN_007f9960(0,0);
      FUN_008204b0(0);
    }
    FUN_00820170(0,0,0);
  }
  iVar6 = 0;
  piVar5 = local_84;
  do {
    if (*(int *)((int)piVar5 + iVar6 * 4) == 0) {
      iVar7 = *(int *)(piVar14[0x60c0] + 4);
      if ((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 0x10), iVar7 == 0)) {
        uVar18 = 1;
      }
      else {
        uVar18 = *(undefined4 *)(iVar7 + 0x48);
      }
      iVar7 = FUN_007f20e0(*(undefined4 *)(piVar14[0x60c0] + 0x10),uVar18);
      piVar5 = local_84;
      if ((((-1 < iVar7) && (iVar7 < 0x1c0)) &&
          (iVar7 = *(int *)(piVar14[0x60c0] + 0x24 + iVar7 * 4), iVar7 != 0)) &&
         ((*(int *)(iVar7 + 4) == 0x10 && (*(int *)(iVar7 + 0x164) == -1)))) {
        *(int *)((int)local_84 + iVar6 * 4) = iVar7;
        FUN_008167e0(iVar6);
        piVar5 = local_84;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 8);
  FUN_007f8190(0);
  if (DAT_00c71678[0x9961] == 0x2c) {
    FUN_0074f690(piVar14[0x60c1]);
LAB_0073ee35:
    iVar6 = FUN_0082d030(0xffffffff);
    if ((iVar6 == 0x21) && (*(int *)(piVar14[0x60c0] + 0x1d18) != 0x2c)) {
      local_90 = (float *)0x0;
      local_88 = (int *)0x724;
      do {
        local_90 = (float *)((int)local_90 + 1);
        if ((((local_90 < &DAT_00000009) &&
             (iVar6 = *(int *)((int)local_88 + piVar14[0x60c0]), iVar6 != 0)) &&
            ((iVar7 = *(int *)(iVar6 + 0x160), iVar7 == 1 ||
             (((iVar7 == 4 || (iVar7 == 6)) || (iVar7 == 5)))))) &&
           (iVar7 = FUN_00740bc0(*(undefined4 *)(iVar6 + 0x394),0xffffffff),
           (*(uint *)(iVar7 + 0x44) & 0x1000) != 0)) {
          uVar4 = *(uint *)(iVar7 + 0x58);
          local_98 = (int *)&DAT_00000011;
          pfVar9 = (float *)FUN_0067f1d0();
          local_84 = (int *)-*pfVar9;
          local_8c = (int *)-pfVar9[1];
          iVar7 = 0;
          local_bc = (float)local_8c * 20.0 +
                     (float)(*(int *)(iVar6 + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
                     120.0;
          fVar16 = 1.5707964;
          local_b8 = (float)local_84 * 20.0 +
                     (float)(*(int *)(iVar6 + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
                     40.0;
          FUN_0041d540();
          fVar17 = 1.5707964;
          local_a0 = fVar16;
          FUN_0041d520();
          local_c0 = (float)local_84 * local_a0 - (float)local_8c * fVar17;
          local_c4 = (float)local_84 * fVar17 + (float)local_8c * local_a0;
          do {
            local_94 = (int *)((float)iVar7 * 0.125);
            local_a8 = (int *)FUN_006eef60();
            local_a0 = local_bc + (float)local_8c * (float)local_94 * 128.0;
            local_c8 = local_b8 + (float)local_94 * 128.0 * (float)local_84;
            if (uVar4 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar4 = uVar4 >> 2 ^ uVar4;
            uVar4 = uVar4 << 0xf ^ uVar4;
            uVar4 = uVar4 >> ((byte)local_98 & 0x1f) ^ uVar4;
            fVar16 = ((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
                      2.3283062e-10 - 0.5) * (float)local_94 * 40.0;
            local_d0 = local_c0 * fVar16 + local_c8;
            local_cc = local_a0 + fVar16 * local_c4;
            local_a8 = (int *)FUN_00428b20(1000,7,&local_d0,&DAT_00c7b640,0,0,local_a8);
            if (uVar4 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar4 = uVar4 >> 2 ^ uVar4;
            local_60 = 0;
            uVar4 = uVar4 << 0xf ^ uVar4;
            uStack_5c = 0;
            uVar4 = uVar4 >> ((byte)local_98 & 0x1f) ^ uVar4;
            local_58 = 0;
            fVar17 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
                     2.3283062e-10 * (1.0 - (float)local_94) * 5.0 + 0.5;
            fVar16 = fVar17 * DAT_00c3793c;
            local_a8[0x3a] = (int)(fVar17 * DAT_00c37940);
            local_a8[0x39] = (int)fVar16;
            local_70 = 0;
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            local_80 = 0x3f4ccccd;
            uStack_7c = 0x3f4ccccd;
            uStack_78 = 0x3f4ccccd;
            uStack_74 = 0x3f800000;
            if (local_a8 + 0x3c != &local_80) {
              local_a8[0x40] = 0;
              local_a8[0x41] = 0;
              local_a8[0x42] = 0;
              local_a8[0x43] = 0;
              local_a8[0x44] = 0;
              local_a8[0x45] = 0;
              local_a8[0x3c] = 0x3f4ccccd;
              local_a8[0x3d] = 0x3f4ccccd;
              local_a8[0x3e] = 0x3f4ccccd;
              local_a8[0x3f] = 0x3f800000;
              local_a8[0x46] = 0;
            }
            (**(code **)(*local_a8 + 0xc))();
            iVar7 = iVar7 + 1;
            piVar14 = local_a4;
          } while (iVar7 < 9);
        }
        local_88 = local_88 + 1;
      } while (local_88 < (int *)0x744);
    }
  }
  else if (piVar14[0x60c3] != 2) goto LAB_0073ee35;
  if ((piVar14[0x60c1] == -0xc) && (*(int *)(*(int *)(piVar14[0x60c0] + 4) + 0x40) == 1)) {
    FUN_00748bc0(0xffffffff);
    piVar5 = DAT_00c71678;
    local_98 = DAT_00c71678 + 0x6eaa;
    local_88 = (int *)0x0;
    local_b4 = (int *)0x0;
    local_b0 = (undefined4 *)0x0;
    *(undefined1 *)(DAT_00c71678 + 0x6ec1) = 0;
    local_94 = (undefined4 *)0x0;
    local_ac = (undefined4 *)0x0;
    local_14 = 0;
    if (piVar5[0x6eab] - *local_98 >> 2 != 0) {
      uVar4 = 0;
      do {
        puVar2 = local_b0;
        iVar6 = local_98[1];
        if (iVar6 - *local_98 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar6 = local_98[1];
        }
        puVar12 = (undefined4 *)*local_98;
        if (uVar4 < (uint)(iVar6 - (int)puVar12 >> 2)) {
          puVar12 = puVar12 + uVar4;
        }
        local_a8 = (int *)*puVar12;
        if (puVar2 == local_94) {
          FUN_0042c920(puVar2,&local_a8);
          local_94 = local_ac;
        }
        else {
          *puVar2 = local_a8;
          local_b0 = puVar2 + 1;
        }
        uVar4 = uVar4 + 1;
        local_98 = DAT_00c71678 + 0x6eaa;
      } while (uVar4 < (uint)(DAT_00c71678[0x6eab] - *local_98 >> 2));
      local_88 = local_b4;
    }
    piVar5 = (int *)((int)local_b0 - (int)local_88 >> 2);
    local_98 = (int *)0x0;
    local_b4 = local_88;
    if (piVar5 != (int *)0x0) {
      do {
        FUN_007dad80();
        local_98 = (int *)((int)local_98 + 1);
      } while (local_98 < piVar5);
      local_98 = (int *)0x0;
      do {
        FUN_007db3b0();
        local_98 = (int *)((int)local_98 + 1);
      } while (local_98 < piVar5);
    }
    *(undefined1 *)(DAT_00c71678 + 0x6ec1) = 1;
    FUN_009a8970(0,0);
    local_14 = 0xffffffff;
    if (local_88 != (int *)0x0) {
      uVar4 = (int)local_94 - (int)local_88 & 0xfffffffc;
      piVar5 = local_88;
      if (0xfff < uVar4) {
        piVar5 = (int *)local_88[-1];
        uVar4 = uVar4 + 0x23;
        if (0x1f < (uint)((int)local_88 + (-4 - (int)piVar5))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar5,uVar4);
    }
  }
  if (DAT_00c71678[0x9985] < 2) {
    FUN_009bba30();
  }
  FUN_00993a70(1);
  FUN_008271e0();
  if (DAT_00c71678[0x998c] == 0) {
    uVar4 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
    uVar13 = -(uint)(DAT_00c71678[0x9961] != 0) & DAT_00c71678[0x9961];
    if (uVar13 < uVar4) {
      uVar4 = uVar13;
    }
    piVar5 = (int *)(uVar4 * 0xa4 + *(int *)(DAT_00c7169c + 0x2a664));
  }
  else {
    piVar5 = DAT_00c71678 + 0x9990;
  }
  if (piVar5[0x20] != 3) goto LAB_0073f55d;
  if (*DAT_00c71678 != 6) {
    if (*DAT_00c71678 != 5) goto LAB_0073f55d;
    uVar4 = DAT_00c71678[0x9954];
    uVar13 = DAT_00c71678[3];
    uVar10 = FUN_006f9400();
    uVar11 = FUN_006f95a0();
    if ((~uVar11 & (uVar10 | uVar4 | uVar13) & 2) == 0) goto LAB_0073f55d;
  }
  iVar6 = FUN_00740bc0(DAT_00c71678[0x60c1],0xffffffff);
  if ((*(int *)(iVar6 + 8) == DAT_00c71678[0x60c5]) &&
     ((*(byte *)(*(int *)(local_a4[0x60c0] + 4) + 0x44) & 1) != 0)) {
    FUN_00802670();
    FUN_007f9960(0,0);
  }
LAB_0073f55d:
  iVar6 = DAT_00c71678[0x60c0];
  uVar4 = 0;
  piVar5 = DAT_00c71678;
  if (*(int *)(iVar6 + 0x1264) != 0) {
    do {
      piVar14 = *(int **)(*(int *)(iVar6 + 0x125c) + uVar4 * 4);
      if ((((1 < piVar5[0x9985]) && (piVar14[10] == 1)) || (piVar14[10] - 10U < 0x3de)) &&
         (piVar5[0x993e] == piVar14[0xca])) {
        (**(code **)(*piVar14 + 0xc))();
        piVar5 = DAT_00c71678;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(iVar6 + 0x1264));
  }
  FUN_00865180();
  if (1 < DAT_00c71678[0x9985]) {
    (**(code **)(*(int *)DAT_00c71678[0x9988] + 8))();
    piVar5 = DAT_00c71678;
    DAT_00c71678[0x19dcf] = 0;
    piVar5[0x19dce] = 0;
  }
  ExceptionList = local_1c;
  return;
}

