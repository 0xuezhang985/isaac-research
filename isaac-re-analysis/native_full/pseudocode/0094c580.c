/* Static decompiler output; not original source. Address 0x0094c580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0094c7ae) */

void FUN_0094c580(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar6;
  char *extraout_EDX;
  char *pcVar7;
  uint uVar8;
  undefined **ppuVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  char **ppcVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 local_40;
  char local_3b;
  char local_3a;
  char local_39;
  undefined4 local_38;
  int local_34;
  char *local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd29d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*in_ECX == 0) {
    ppcVar18 = &local_30;
    uVar20 = 0;
    uVar19 = 0;
    pcVar17 = FUN_00a209e0;
    uVar16 = 0xffffffff;
    local_30 = (char *)0xe;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                      (0xffffffff,FUN_00a209e0,ppcVar18,0,0,local_14);
    iVar5 = DAT_00c72a20;
    if (cVar1 == '\0') {
      local_38 = 0x16;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_38,0,0);
      if (cVar1 == '\0') {
        local_38 = 0x17;
        cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_38,0,0);
        if (cVar1 == '\0') {
          local_38 = 0x14;
          cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_38,0,0);
          if (cVar1 == '\0') {
            local_30 = (char *)0x14;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (0xffffffff,FUN_00a20940,&local_30,0,0);
            if (((cVar1 != '\0') && (*(char *)((int)in_ECX + 6) != '\0')) &&
               (iVar5 = in_ECX[3], in_ECX[3] = iVar5 + -1, iVar5 < 1)) goto LAB_0094c9ac;
            local_38 = 0x15;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (0xffffffff,FUN_00a209e0,&local_38,0,0);
            iVar5 = extraout_ECX;
            if (cVar1 == '\0') {
              local_30 = (char *)0x15;
              cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                (0xffffffff,FUN_00a20940,&local_30,0,0);
              if ((cVar1 != '\0') && (*(char *)((int)in_ECX + 6) != '\0')) {
                iVar5 = in_ECX[3];
                in_ECX[3] = iVar5 + -1;
                if (iVar5 < 1) goto LAB_0094c92d;
              }
              local_38 = 0xf;
              cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                (0xffffffff,FUN_00a209e0,&local_38,0,0);
              if (cVar1 != '\0') {
                FUN_00929660(1);
                FUN_0098aec0();
              }
              goto LAB_0094ca89;
            }
LAB_0094c92d:
            iVar10 = in_ECX[4] + 1;
            in_ECX[3] = 10;
            piVar6 = in_ECX + 0x2c7;
            *piVar6 = *piVar6 + -1;
            in_ECX[4] = iVar10;
            if (*piVar6 < 0) {
              in_ECX[0x2c7] = in_ECX[0x2c6] + -1;
            }
            if (iVar10 < 0x12) {
              ppuVar9 = &PTR_s_00_Random_00b24140 + iVar10 * 6;
              do {
                if ((*(char *)(ppuVar9 + 2) == '\0') ||
                   (local_34 = iVar10, cVar1 = FUN_00946cd0(iVar5), cVar1 != '\0')) break;
                ppuVar9 = ppuVar9 + 6;
                iVar10 = local_34 + 1;
                in_ECX[4] = iVar10;
                iVar5 = extraout_ECX_00;
              } while (iVar10 < 0x12);
            }
            if ((DAT_00c79888 - DAT_00c79884 >> 3) + 0x12 <= iVar10) {
              in_ECX[4] = 0;
            }
            local_34 = 0xc3;
          }
          else {
LAB_0094c9ac:
            piVar6 = in_ECX + 4;
            *piVar6 = *piVar6 + -1;
            iVar10 = in_ECX[4];
            in_ECX[3] = 10;
            iVar5 = in_ECX[0x2c7] + 1;
            in_ECX[0x2c7] = iVar5;
            if (*piVar6 < 0) {
              iVar10 = (DAT_00c79888 - DAT_00c79884 >> 3) + 0x11;
              in_ECX[4] = iVar10;
            }
            iVar4 = iVar5;
            if (in_ECX[0x2c6] <= iVar5) {
              iVar4 = 0;
            }
            in_ECX[0x2c7] = iVar4;
            if (iVar10 < 0x12) {
              ppuVar9 = &PTR_s_00_Random_00b24140 + iVar10 * 6;
              do {
                if ((*(char *)(ppuVar9 + 2) == '\0') || (cVar1 = FUN_00946cd0(iVar5), cVar1 != '\0')
                   ) break;
                iVar10 = iVar10 + -1;
                ppuVar9 = ppuVar9 + -6;
                in_ECX[4] = iVar10;
                iVar5 = extraout_ECX_01;
              } while (iVar10 < 0x12);
            }
            local_34 = 0xc2;
          }
          FUN_00956780();
          FUN_0092dc30(local_34,0x3f800000,0,0,0x3f800000,0);
          if (in_ECX[4] < 0x12) {
            FUN_0040a380((&PTR_s_00_Random_00b24140)[(in_ECX[4] + in_ECX[0x36d] * 0x12) * 6],0);
          }
          goto LAB_0094ca89;
        }
        switch(in_ECX[2]) {
        case 0:
          goto switchD_0094c6c7_caseD_2;
        case 1:
          goto switchD_0094c6c7_caseD_3;
        case 2:
          if ((*(char *)(DAT_00c7169c + 0x1a1) == '\0') &&
             (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
              ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')
               ))))) {
            in_ECX[2] = 0;
          }
          else {
            in_ECX[2] = 3;
          }
          break;
        case 3:
          goto switchD_0094c6c7_caseD_1;
        }
      }
      else {
        switch(in_ECX[2]) {
        case 0:
          if ((*(char *)(DAT_00c7169c + 0x1a1) == '\0') &&
             (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
              ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')
               ))))) {
            in_ECX[2] = 2;
          }
          else {
            in_ECX[2] = 3;
          }
          break;
        case 1:
switchD_0094c6c7_caseD_1:
          in_ECX[2] = 0;
          break;
        case 2:
switchD_0094c6c7_caseD_2:
          in_ECX[2] = 1;
          break;
        case 3:
switchD_0094c6c7_caseD_3:
          in_ECX[2] = 2;
        }
      }
      local_34 = 0x11a;
      FUN_00956780();
      FUN_0092dc30(local_34,0x3f800000,2,0,0x3f800000,0);
      iVar5 = DAT_00c7169c;
      *(int *)(DAT_00c7169c + 0xf20) = in_ECX[2];
      *(undefined1 *)(iVar5 + 0x14) = 1;
    }
    else if (in_ECX[4] == 0) {
      *in_ECX = 2;
      *(undefined4 *)(iVar5 + 0xf72c) = 0;
      *(undefined1 *)(iVar5 + 0xc) = 1;
      FUN_0094de50();
      FUN_00954b40();
    }
    else if (*(char *)((int)in_ECX + 5) == '\0') {
      local_34 = 0xbb;
      FUN_00956780();
      FUN_0092dc30(local_34,0x3f800000,2,0,0x3f800000,0);
    }
    else {
      *(int *)(DAT_00c7169c + 0x4b0d4) = in_ECX[2];
      FUN_00a0f550(0xff000000);
      FUN_00989750(uVar16,pcVar17,ppcVar18,uVar19,uVar20);
      *in_ECX = 3;
    }
  }
LAB_0094ca89:
  local_40 = 0xffffffff;
  local_38 = 0x1c;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_38,0,&local_40);
  local_38 = 0x18;
  local_3a = cVar2;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_38,0,0);
  local_38 = 0x19;
  local_39 = cVar1;
  local_3b = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_38,0,0);
  if (*in_ECX != 1) goto LAB_0094ceb0;
  local_30 = (char *)0xe;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
  if (cVar3 == '\0') {
    local_30 = (char *)0xf;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
    if (cVar3 == '\0') {
      local_30 = (char *)0x155;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_30,0,0);
      if (cVar3 == '\0') {
        local_30 = (char *)0x159;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_30,0,0);
        if (cVar3 != '\0') goto LAB_0094cc67;
LAB_0094cc94:
        local_30 = (char *)0x157;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_30,0,0);
        if (cVar3 == '\0') {
          local_30 = (char *)0x15b;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_30,0,0);
          if (cVar3 != '\0') goto LAB_0094cce6;
        }
        else {
LAB_0094cce6:
          local_30 = (char *)0x56;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_30,0,0);
          if (cVar3 != '\0') goto LAB_0094cdef;
        }
        if ((uint)in_ECX[0x35d] < 9) {
          cVar1 = 'A';
          pcVar11 = (char *)0x41;
          local_34 = CONCAT31(local_34._1_3_,0x41);
          do {
            local_30 = pcVar11;
            cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_30,0,0);
            if (cVar2 != '\0') {
              FUN_0094c4e0(local_34);
            }
            cVar1 = cVar1 + '\x01';
            pcVar11 = pcVar11 + 1;
            local_34 = CONCAT31(local_34._1_3_,cVar1);
          } while (cVar1 < '[');
          pcVar11 = (char *)0x30;
          do {
            local_30 = pcVar11;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_30,0,0);
            if (cVar1 != '\0') {
              FUN_0094c4e0(pcVar11);
            }
            pcVar11 = pcVar11 + 1;
          } while ((int)pcVar11 < 0x3a);
          pcVar11 = (char *)0x140;
          do {
            local_30 = pcVar11;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_30,0,0);
            if (cVar1 != '\0') {
              FUN_0094c4e0((char)pcVar11 + -0x10);
            }
            pcVar11 = pcVar11 + 1;
            cVar1 = local_39;
            cVar2 = local_3a;
          } while ((int)pcVar11 < 0x14a);
        }
      }
      else {
LAB_0094cc67:
        local_30 = (char *)0x56;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_30,0,0);
        if (cVar3 == '\0') goto LAB_0094cc94;
LAB_0094cdef:
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
        }
        else {
          local_30 = (char *)(*DAT_00c736d0)();
          if (local_30 != (char *)0x0) {
            pcVar11 = local_30 + 1;
            pcVar12 = local_30;
            do {
              cVar3 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar3 != '\0');
            if (pcVar12 != pcVar11) {
              FUN_0040c2f0();
              uVar8 = 0;
              pcVar7 = extraout_EDX;
              do {
                cVar1 = local_39;
                cVar2 = local_3a;
                if (8 < (uint)in_ECX[0x35d]) break;
                FUN_0094c4e0(pcVar7[uVar8]);
                uVar8 = uVar8 + 1;
                pcVar7 = local_30;
                cVar1 = local_39;
                cVar2 = local_3a;
              } while (uVar8 < (uint)((int)pcVar12 - (int)pcVar11));
            }
          }
        }
      }
      local_30 = (char *)0x103;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_30,0,0);
      if ((cVar3 != '\0') && (iVar5 = in_ECX[0x35d], iVar5 != 0)) {
        if (iVar5 == 5) {
          uVar16 = 2;
          iVar5 = 3;
        }
        else {
          uVar16 = 1;
          iVar5 = iVar5 + -1;
        }
        FUN_00684ee0(iVar5,uVar16);
      }
      goto LAB_0094ceb0;
    }
    local_34 = 8;
    FUN_00956780();
    FUN_0092dc30(local_34,0x3f800000,0,0,0x3f800000,0);
    iVar5 = DAT_00c72a20;
    piVar6 = in_ECX + 0x359;
    if (0xf < (uint)in_ECX[0x35e]) {
      piVar6 = (int *)in_ECX[0x359];
    }
    in_ECX[0x35d] = 0;
    *(undefined1 *)piVar6 = 0;
    *(undefined1 *)(iVar5 + 0x178) = 0;
  }
  else {
    FUN_0094d040();
    iVar5 = DAT_00c72a20;
  }
  *in_ECX = 0;
  *(undefined4 *)(iVar5 + 0xf72c) = 0;
  *(undefined1 *)(iVar5 + 0xc) = 1;
  *(undefined1 *)(DAT_00c7169c + 0x4abc7) = 1;
LAB_0094ceb0:
  if (*in_ECX == 0) {
    if ((cVar1 != '\0') && (iVar5 = FUN_009e9ab0(), 0 < iVar5)) {
      FUN_0098ae20(6,extraout_ECX_02);
    }
    if (cVar2 != '\0') {
      *in_ECX = 1;
      local_34 = 8;
      FUN_00956780();
      uVar15 = 0;
      uVar14 = 0x3f800000;
      uVar20 = 0;
      uVar19 = 0;
      uVar16 = 0x3f800000;
      iVar10 = local_34;
      FUN_0092dc30(local_34,0x3f800000,0,0,0x3f800000,0);
      iVar5 = DAT_00c72a20;
      if (*in_ECX == 1) {
        uVar13 = 0xc3f00000;
      }
      else {
        uVar13 = 0;
      }
      *(undefined4 *)(DAT_00c72a20 + 0xf72c) = uVar13;
      iVar4 = DAT_00c7169c;
      piVar6 = in_ECX + 0x359;
      *(undefined1 *)(iVar5 + 0xc) = 1;
      *(undefined1 *)(iVar4 + 0x4abc7) = 0;
      if (0xf < (uint)in_ECX[0x35e]) {
        piVar6 = (int *)in_ECX[0x359];
      }
      in_ECX[0x35d] = 0;
      *(undefined1 *)piVar6 = 0;
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = 0;
      local_8 = 0;
      FUN_0040cf50(local_2c);
      FUN_009eb7f0(iVar10,uVar16,uVar19,uVar20,uVar14,uVar15);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar8 = local_18 + 1;
        iVar5 = local_2c[0];
        if (0xfff < uVar8) {
          iVar5 = *(int *)(local_2c[0] + -4);
          uVar8 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar8);
      }
    }
    if ((local_3b != '\0') && (0.0 < (float)in_ECX[0x39b])) {
      FUN_0094e210();
    }
  }
  ExceptionList = local_10;
  return;
}

