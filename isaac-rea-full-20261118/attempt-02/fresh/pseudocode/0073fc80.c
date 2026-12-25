/* Static decompiler output; not original source. Address 0x0073fc80 */

void FUN_0073fc80(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  char cVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  char extraout_CL;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char *pcVar20;
  uint uStack_4c;
  int *local_38;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  uint local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afda9d;
  local_10 = ExceptionList;
  uStack_4c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  if (param_1 < -0x13) {
    param_1 = -0x14;
  }
  local_14 = 0xa8;
  if (param_1 < 0xa8) {
    local_14 = param_1;
  }
  if (0x7fffffff < param_2) {
    param_2 = 0xffffffff;
  }
  uVar14 = 2;
  if ((int)param_2 < 2) {
    uVar14 = param_2;
  }
  FUN_007efa50();
  iVar11 = DAT_00c7169c;
  iVar17 = DAT_00c71678;
  pcVar20 = (char *)(DAT_00c7169c + 0x14);
  puVar2 = (undefined4 *)(DAT_00c71678 + 0x2654c);
  *(uint *)(DAT_00c71678 + 0x26548) = *(uint *)(DAT_00c71678 + 0x26548) | 0x10;
  *(undefined4 *)(iVar17 + 0x2654c) = *puVar2;
  if ((*pcVar20 != '\0') && (*(char *)(iVar11 + 4000) != '\0')) {
    *pcVar20 = '\0';
    FUN_009292c0();
    iVar17 = DAT_00c7169c;
    piVar10 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar10 == 0) || (*(char *)(iVar17 + 0x2a3a4) == '\0')) {
      FUN_009294f0();
    }
    else {
      FUN_00928ee0();
    }
  }
  iVar17 = local_14;
  if ((int)uVar14 < 0) {
    uVar14 = in_ECX[0x60c3];
  }
  if ((in_ECX[0x60c3] == 2) && (uVar14 != 2)) {
    in_ECX[0x60c1] = in_ECX[0x6240];
    in_ECX[0x60c2] = in_ECX[0x6242];
    in_ECX[0x60c3] = (int)(char)in_ECX[0x6241];
    in_ECX[0x60b2] = (int)(in_ECX + (char)in_ECX[0x6241] * 0xa9 + 0x5eb7);
    in_ECX[0x60c4] = (int)(char)in_ECX[0x6243];
    in_ECX[0x60c6] = in_ECX[0x623f];
  }
  iVar11 = FUN_00740bc0(local_14,uVar14);
  uVar16 = in_ECX[0x60c3];
  if ((uVar16 != uVar14) ||
     (((piVar10 = *(int **)(iVar11 + 0x10), piVar10 != (int *)0x0 && (piVar10[2] == 0x10)) &&
      (*piVar10 == 0x23)))) {
    in_ECX[0x60e1] = -99999;
    in_ECX[0x60de] = -99999;
  }
  iVar11 = in_ECX[0x60c1];
  in_ECX[0x60c4] = uVar16;
  if ((iVar17 == iVar11) && (uVar14 == uVar16)) {
    FUN_00a112c0(1,"[warn] ChangeRoom() called with current room index\n");
  }
  else {
    iVar18 = in_ECX[0x60c2];
    if (iVar17 < 0) {
LAB_0073fe36:
      if (((-1 < iVar11) || (iVar11 == -4)) || (iVar11 == -3)) goto LAB_0073fe4e;
LAB_0073fe44:
      if ((iVar11 == -0xb) || (iVar11 == -0xd)) goto LAB_0073fe4e;
    }
    else {
      if (iVar11 == -0xe) goto LAB_0073fe44;
      if (iVar11 == -0xf) goto LAB_0073fe36;
LAB_0073fe4e:
      in_ECX[0x60c2] = iVar11;
    }
    if (iVar17 == -0xe) {
      in_ECX[0x60c2] = iVar18;
    }
    in_ECX[0x60c3] = uVar14;
    in_ECX[0x60c1] = iVar17;
    in_ECX[0x60b2] = (int)(in_ECX + uVar14 * 0xa9 + 0x5eb7);
  }
  bVar7 = false;
  param_2 = 0xffffffff;
  uVar14 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar16 = in_ECX[3];
  uVar12 = FUN_006f9400();
  uVar13 = FUN_006f95a0();
  if ((((((~uVar13 & (uVar12 | uVar14 | uVar16) & 0x20) != 0) && (-1 < in_ECX[0x60c1])) &&
       (-1 < in_ECX[0x60c2])) && (in_ECX[0x60c3] == in_ECX[0x60c4])) &&
     ((in_ECX[0x60c3] != 1 || (cVar9 = FUN_0074efd0(), cVar9 == '\0')))) {
    uVar14 = FUN_006eef60();
    if (uVar14 % 10 == 0) {
      FUN_007496a0(&local_28,local_14);
      local_8 = 0;
      uVar14 = 0;
      local_38 = (int *)0x0;
      local_30 = (int *)0x0;
      local_20 = local_28;
      piVar10 = (int *)*local_28;
      local_18 = (int *)0x0;
      piVar15 = piVar10;
      if (piVar10 != local_28) {
        do {
          piVar3 = (int *)piVar15[2];
          uVar14 = uVar14 + 1;
          if (*(char *)((int)piVar3 + 0xd) == '\0') {
            cVar9 = *(char *)(*piVar3 + 0xd);
            piVar15 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar9 == '\0') {
              cVar9 = *(char *)(*piVar3 + 0xd);
              piVar15 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar9 = *(char *)(piVar15[1] + 0xd);
            piVar8 = (int *)piVar15[1];
            piVar3 = piVar15;
            while ((piVar15 = piVar8, cVar9 == '\0' && (piVar3 == (int *)piVar15[2]))) {
              cVar9 = *(char *)(piVar15[1] + 0xd);
              piVar8 = (int *)piVar15[1];
              piVar3 = piVar15;
            }
          }
        } while (piVar15 != local_28);
        if (uVar14 != 0) {
          if (0x3fffffff < uVar14) {
            uVar19 = FUN_00415bc0();
            puVar1 = (uint *)((int)&uStack_4c + (int)piVar10 * 2);
            *puVar1 = *puVar1 | CONCAT31((int3)((uint)uVar19 >> 8),(char)uVar19 + '\x04');
            *(char *)piVar10 = (char)*piVar10 + extraout_CL;
            *(char *)in_ECX = (char)*in_ECX + extraout_DL;
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          local_38 = (int *)FUN_0040cf00();
          local_30 = local_38 + uVar14;
          local_18 = local_38;
          do {
            *local_18 = piVar10[4];
            local_18 = local_18 + 1;
            piVar15 = (int *)piVar10[2];
            if (*(char *)((int)piVar15 + 0xd) == '\0') {
              cVar9 = *(char *)(*piVar15 + 0xd);
              piVar10 = piVar15;
              piVar15 = (int *)*piVar15;
              while (cVar9 == '\0') {
                cVar9 = *(char *)(*piVar15 + 0xd);
                piVar10 = piVar15;
                piVar15 = (int *)*piVar15;
              }
            }
            else {
              cVar9 = *(char *)(piVar10[1] + 0xd);
              piVar3 = (int *)piVar10[1];
              piVar15 = piVar10;
              while ((piVar10 = piVar3, cVar9 == '\0' && (piVar15 == (int *)piVar10[2]))) {
                cVar9 = *(char *)(piVar10[1] + 0xd);
                piVar3 = (int *)piVar10[1];
                piVar15 = piVar10;
              }
            }
          } while (piVar10 != local_20);
        }
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00752de0(local_38,local_18);
      uVar14 = 0;
      local_18 = (int *)((int)local_18 - (int)local_38 >> 2);
      if (local_18 != (int *)0x0) {
        do {
          local_20 = (int *)FUN_00740bc0(local_38[uVar14],0xffffffff);
          iVar17 = *(int *)(local_20[4] + 8);
          if ((((iVar17 != 7) && (iVar17 != 8)) && (iVar17 != 10)) && (-1 < *local_20)) {
            if (in_ECX[0x60c6] < 0) {
              local_14 = local_38[uVar14];
              in_ECX[0x60c1] = local_14;
              pcVar20 = "Found a candidate without leave door\n";
LAB_00740146:
              bVar7 = true;
              FUN_00a112c0(1,pcVar20);
              break;
            }
            param_2 = in_ECX[0x60c6] + 2U & 0x80000003;
            if ((int)param_2 < 0) {
              param_2 = (param_2 - 1 | 0xfffffffc) + 1;
            }
            uVar16 = FUN_0073da40(local_38[uVar14],param_2,iVar17);
            uVar12 = uVar16 & 0x80000003;
            if ((int)uVar12 < 0) {
              uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
            }
            if ((uVar12 == param_2) &&
               (local_1c = local_1c | 1,
               (local_20[(uVar16 >> 5) + 6] & 1 << ((byte)uVar16 & 0x1f)) != 0)) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            if ((local_1c & 1) != 0) {
              local_1c = local_1c & 0xfffffffe;
            }
            if (bVar6) {
              iVar17 = FUN_00740bc0(local_20[uVar16 + 7],0xffffffff);
              iVar17 = *(int *)(*(int *)(iVar17 + 0x10) + 8);
              if ((iVar17 != 8) && (iVar17 != 7)) {
                pcVar20 = "Found a candidate\n";
                local_14 = local_38[uVar14];
                in_ECX[0x60c1] = local_14;
                in_ECX[0x60c2] = local_20[uVar16 + 7];
                goto LAB_00740146;
              }
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < local_18);
      }
      local_8 = local_8 & 0xffffff00;
      if (local_38 != (int *)0x0) {
        uVar14 = ((int)local_30 - (int)local_38 >> 2) * 4;
        piVar10 = local_38;
        if (0xfff < uVar14) {
          piVar10 = (int *)local_38[-1];
          uVar14 = uVar14 + 0x23;
          if (0x1f < (uint)((int)local_38 + (-4 - (int)piVar10))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(piVar10,uVar14);
      }
      local_8 = 0xffffffff;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (&local_28,local_28[1]);
      FUN_00aef15c(local_28,0x14);
      iVar17 = DAT_00c71678;
      if ((bVar7) && (*(int *)(DAT_00c71678 + 0x1b858) == 0)) {
        *(undefined4 *)(DAT_00c71678 + 0x1b858) = 4;
        *(undefined4 *)(iVar17 + 0x264e8) = 0x1e;
        local_20 = (int *)0x16;
        FUN_00956780();
        FUN_0092dc30(local_20,0x3f000000,2,0,0x3f800000,0);
      }
    }
    uVar14 = FUN_006eef60();
    piVar10 = (int *)(uVar14 % 5);
    if (piVar10 == (int *)0x0) {
      local_8 = 2;
      local_2c = piVar10;
      local_28 = piVar10;
      local_24 = piVar10;
      std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve
                ((vector<unsigned_int,std::allocator<unsigned_int>_> *)&local_2c,in_ECX[0x60b3]);
      local_20 = (int *)0x0;
      if (0 < in_ECX[0x60b3]) {
        do {
          if (local_28 == local_24) {
            FUN_0042c920(local_28,&local_20);
          }
          else {
            *local_28 = (int)local_20;
            local_28 = local_28 + 1;
          }
          local_20 = (int *)((int)local_20 + 1);
        } while ((int)local_20 < in_ECX[0x60b3]);
      }
      piVar10 = local_2c;
      FUN_00752de0(local_2c,local_28);
      iVar17 = 0;
      uVar19 = extraout_ECX;
      piVar15 = piVar10;
      if (0 < in_ECX[0x60b3]) {
        do {
          if ((in_ECX[*piVar10 * 0x2e + 0x15] != 0) &&
             (iVar11 = FUN_00748d40(in_ECX[*piVar10 * 0x2e + 6],uVar19), uVar19 = extraout_ECX_00,
             iVar11 != -1)) {
            FUN_00749270(in_ECX[*piVar10 * 0x2e + 6],iVar11);
            piVar15 = local_2c;
            break;
          }
          iVar17 = iVar17 + 1;
          piVar10 = piVar10 + 1;
          piVar15 = local_2c;
        } while (iVar17 < in_ECX[0x60b3]);
      }
      local_8 = 0xffffffff;
      if (piVar15 != (int *)0x0) {
        uVar14 = (int)local_24 - (int)piVar15 & 0xfffffffc;
        piVar10 = piVar15;
        if (0xfff < uVar14) {
          piVar10 = (int *)piVar15[-1];
          uVar14 = uVar14 + 0x23;
          if ((char *)0x1f < (char *)((int)piVar15 + (-4 - (int)piVar10))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(piVar10,uVar14);
      }
    }
  }
  iVar17 = in_ECX[0x60c2];
  iVar11 = in_ECX[0x60c1];
  iVar18 = local_14;
  if ((in_ECX[0x60c6] < 0) || ((iVar11 == iVar17 && (in_ECX[0x60c3] == in_ECX[0x60c4])))) {
    if (local_14 < 0) {
      param_2 = FUN_006eef60();
      param_2 = param_2 & 3;
      iVar18 = local_14;
    }
    else {
      uVar14 = iVar11 % 0xd - iVar17 % 0xd;
      uVar16 = iVar11 / 0xd - iVar17 / 0xd;
      if ((int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f)) <
          (int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f))) {
        param_2 = 2;
        if (0 < (int)uVar14) {
          param_2 = 0;
        }
      }
      else {
        param_2 = (uint)((int)uVar16 < 1) * 2 + 1;
      }
    }
  }
  else {
    if (param_2 != 0xffffffff) goto LAB_007404a9;
    uVar14 = in_ECX[0x60c6] & 0x80000003;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
    }
    param_2 = uVar14 + 2 & 0x80000003;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffffc) + 1;
    }
    if (iVar17 < 0) goto LAB_007404a9;
    local_20 = (int *)FUN_00740bc0(iVar17,in_ECX[0x60c4]);
    uVar14 = in_ECX[0x60c6];
    uVar16 = 1 << ((byte)uVar14 & 0x1f);
    iVar18 = local_14;
    if ((((*(uint *)(local_20[4] + 0x38 + (uVar14 >> 5) * 4) & uVar16) == 0) ||
        (iVar17 = local_20[uVar14 + 7], iVar17 < 0)) || (in_ECX[0x60c3] != in_ECX[0x60c4]))
    goto LAB_007404a9;
    switch(param_2) {
    case 0:
      iVar11 = iVar17 + -1;
      break;
    case 1:
      iVar11 = iVar17 + -0xd;
      break;
    case 2:
      iVar11 = iVar17 + 1;
      break;
    case 3:
      iVar11 = iVar17 + 0xd;
      break;
    default:
      goto switchD_007403fd_default;
    }
    in_ECX[0x60c2] = iVar11;
switchD_007403fd_default:
    if ((-1 < in_ECX[0x60c1]) && ((local_20[(uVar14 >> 5) + 6] & uVar16) != 0)) {
      in_ECX[0x60c1] = iVar17;
      iVar18 = iVar17;
    }
  }
LAB_007404a9:
  iVar17 = FUN_0073da40(iVar18,param_2,iVar18);
  in_ECX[0x60c7] = iVar17;
  if (((in_ECX[0x60c1] == in_ECX[0x60c2]) && (in_ECX[0x60c3] != in_ECX[0x60c4])) &&
     (cVar9 = FUN_0074ef70(), cVar9 != '\0')) {
    in_ECX[0x60c7] = in_ECX[0x60c6];
  }
  iVar17 = FUN_00740bc0(in_ECX[0x60c2],in_ECX[0x60c4]);
  uVar16 = 0;
  uVar14 = 0x724;
  local_1c = *(int *)(*(int *)(iVar17 + 0x10) + 8);
  do {
    uVar16 = uVar16 + 1;
    if ((uVar16 < 9) && (*(int *)(uVar14 + in_ECX[0x60c0]) != 0)) {
      iVar17 = FUN_00740bc0(*(undefined4 *)(*(int *)(uVar14 + in_ECX[0x60c0]) + 0x394),0xffffffff);
      *(uint *)(iVar17 + 0x44) = *(uint *)(iVar17 + 0x44) & 0xfffbffff;
    }
    uVar14 = uVar14 + 4;
  } while (uVar14 < 0x744);
  if (((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) &&
     (((iVar17 = *in_ECX, 5 < iVar17 - 1U || ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) == 0))
      && ((in_ECX[1] == 4 || (in_ECX[1] == 5)))))) {
    if (iVar17 == 4) {
LAB_007405b4:
      if ((in_ECX[0x60c4] == 0) && (in_ECX[0x60c3] == 1)) {
        iVar17 = *(int *)(in_ECX[0x60c0] + 4);
        iVar11 = *(int *)(iVar17 + 0x10);
        if ((iVar11 != 0) &&
           ((*(int *)(in_ECX[0x60c0] + 8) == 1 && (*(int *)(iVar11 + 0x10) == 10)))) {
          puVar1 = (uint *)(iVar17 + 0x44);
          *puVar1 = *puVar1 | 4;
        }
      }
    }
    else if (iVar17 == 3) {
      uVar14 = *(uint *)(DAT_00c71678 + 0x26550);
      uVar16 = in_ECX[3];
      uVar12 = FUN_006f9400();
      uVar13 = FUN_006f95a0();
      if ((~uVar13 & (uVar12 | uVar14 | uVar16) & 2) != 0) goto LAB_007405b4;
    }
  }
  FUN_0073e0a0();
  FUN_009bc000();
  if ((in_ECX[0x60c1] < 0) || (bVar7)) goto LAB_0074080d;
  if (in_ECX[0x60c7] + 1U < 9) {
    iVar17 = *(int *)(in_ECX[0x60c0] + 0x724 + in_ECX[0x60c7] * 4);
  }
  else {
    iVar17 = 0;
  }
  iVar11 = *(int *)(in_ECX[0x60c0] + 8);
  if ((iVar11 == 7) || (iVar11 == 8)) {
    bVar7 = true;
    if ((iVar17 == 0) ||
       ((iVar11 = FUN_00740bc0(*(undefined4 *)(iVar17 + 0x394),0xffffffff), iVar11 != 0 &&
        ((*(uint *)(iVar11 + 0x44) >> 10 & 1) != 0)))) goto LAB_00740680;
  }
  else {
    bVar7 = false;
    if (iVar17 == 0) {
LAB_00740680:
      param_2 = 0;
      uVar14 = FUN_006eef60();
      local_20 = (int *)(uVar14 & 7);
      iVar11 = 0;
      do {
        uVar14 = (uint)(iVar11 + (int)local_20) & 0x80000007;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffff8) + 1;
        }
        in_ECX[0x60c7] = uVar14;
        if (uVar14 + 1 < 9) {
          iVar17 = *(int *)(in_ECX[0x60c0] + 0x724 + uVar14 * 4);
        }
        else {
          iVar17 = 0;
        }
        if (bVar7) {
          if (iVar17 != 0) {
            iVar18 = FUN_00740bc0(*(undefined4 *)(iVar17 + 0x394),0xffffffff);
            if ((iVar18 == 0) || ((*(uint *)(iVar18 + 0x44) >> 10 & 1) == 0)) goto LAB_00740830;
            iVar17 = 0;
          }
        }
        else if (iVar17 != 0) {
LAB_00740830:
          param_2 = iVar17;
          if (*(int *)(iVar17 + 0x160) == 1) goto LAB_00740722;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 8);
      if ((iVar17 == 0) && (iVar17 = param_2, param_2 == 0)) goto LAB_0074080d;
    }
  }
LAB_00740722:
  iVar11 = FUN_00740bc0(in_ECX[0x60c1],0xffffffff);
  if ((((*(int *)(in_ECX[0x60c0] + 8) == 7) || (*(int *)(in_ECX[0x60c0] + 8) == 8)) ||
      ((*(int *)(iVar17 + 0x394) == in_ECX[0x60c2] && ((local_1c == 7 || (local_1c == 8)))))) &&
     ((FUN_0070fb60(0,0), (*(byte *)(iVar11 + 0x44) & 1) == 0 && (*(int *)(iVar17 + 0xc) != 1)))) {
    *(undefined4 *)(iVar17 + 0xc) = 1;
    FUN_0070ee40();
    iVar18 = *(int *)(iVar17 + 0x15c);
    if (((((iVar18 == 7) || (iVar4 = *(int *)(iVar17 + 0x160), iVar4 == 7)) || (iVar18 == 8)) ||
        ((iVar4 == 8 || (iVar18 == 0x1d)))) || (iVar4 == 0x1d)) {
      FUN_0040ccd0(&DAT_00b1d644,4);
    }
  }
  iVar18 = DAT_00c71678;
  if (((*(int *)(iVar11 + 0x40) != 0) && (*(int *)(iVar17 + 0x394) == in_ECX[0x60c2])) &&
     (*(int *)(iVar17 + 8) != 4)) {
    if (*(int *)(iVar17 + 8) == 5) {
      puVar2 = (undefined4 *)(DAT_00c71678 + 0x26548);
      *(uint *)(DAT_00c71678 + 0x2654c) = *(uint *)(DAT_00c71678 + 0x2654c) | 0x20000;
      *(undefined4 *)(iVar18 + 0x26548) = *puVar2;
    }
    *(undefined4 *)(iVar17 + 8) = 8;
    FUN_0070ee40();
  }
LAB_0074080d:
  FUN_0073f940();
  ExceptionList = local_10;
  return;
}

