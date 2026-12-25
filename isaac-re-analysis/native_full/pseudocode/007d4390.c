/* Static decompiler output; not original source. Address 0x007d4390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007d4390(void)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  int **ppiVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *in_ECX;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float local_7cc;
  int local_7c8;
  int *local_7c4;
  int *local_7c0;
  int *local_7bc;
  int *local_7b8;
  int *local_7b4;
  char local_7ad;
  int *local_7ac [467];
  int local_60 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c [2];
  char local_24 [4];
  int local_20;
  float local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00308;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar10 = in_ECX[0x7cb];
  if (((iVar10 != 0) && (1 < iVar10)) && (in_ECX[0x62] = 0, 2 < iVar10)) {
    in_ECX[0x61] = 0;
  }
  iVar14 = in_ECX[0x504];
  if ((((iVar14 != 0) && (*(int *)(iVar14 + 0x28) == 4)) &&
      ((iVar10 == 2 || ((iVar10 == 3 || (iVar10 == 4)))))) && (*(int *)(iVar14 + 0x410) < 2)) {
    *(undefined4 *)(iVar14 + 0x410) = 10;
    *(undefined4 *)(iVar14 + 0x414) = 10;
    iVar10 = in_ECX[0x7cb];
  }
  local_7bc = in_ECX;
  local_14 = uVar4;
  if (in_ECX[0x7cc] < 1) goto LAB_007d46cc;
  iVar14 = in_ECX[0x7cc] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]) * -2;
  in_ECX[0x7cc] = iVar14;
  if (iVar10 == 5) {
    in_ECX[0x7cc] = 0;
  }
  else {
    if (0 < iVar14) goto LAB_007d46cc;
    in_ECX[0x7cc] = 0;
    if (iVar10 == 1) {
      in_ECX[0x55d] = in_ECX[0x55d] | 0x80;
      in_ECX[0x7cb] = 0;
      in_ECX[0x62] = 4;
      FUN_00763570(uVar4);
      goto LAB_007d46cc;
    }
    if (iVar10 != 2) goto LAB_007d46cc;
  }
  if (in_ECX[0x504] == 0) {
    in_ECX[0x55d] = in_ECX[0x55d] | 0x80;
    in_ECX[0x7cb] = 0;
    in_ECX[0x62] = 4;
    FUN_00763570(uVar4);
    in_ECX[0x4ce] = 1;
    in_ECX[0x581] = 5;
    FUN_007abe90("HideItem");
  }
  else {
    iVar10 = in_ECX[0x503];
    pfVar12 = &local_7cc;
    if (iVar10 == 0) {
      local_1c = (float)in_ECX[0xcf];
      local_18 = (int *)in_ECX[0xd0];
      pfVar12 = &local_1c;
    }
    else {
      local_7cc = *(float *)(iVar10 + 0x33c);
      local_7c8 = *(int *)(iVar10 + 0x340);
    }
    in_ECX[0x7cd] = (int)*pfVar12;
    in_ECX[0x7ce] = (int)pfVar12[1];
    in_ECX[1999] = in_ECX[0xcf];
    in_ECX[2000] = in_ECX[0xd0];
    pcVar5 = "SuperLeapUp";
    if (in_ECX[0x7cb] != 5) {
      pcVar5 = "LeapUp";
    }
    FUN_007abe20(pcVar5);
    in_ECX[0x7cb] = 3;
    local_7ac[0] = (int *)0x408;
    FUN_00956780();
    FUN_0092dc30(local_7ac[0],0x3f800000,2,0,0x3f800000,0);
    cVar2 = FUN_007706e0(0x248,0);
    if (cVar2 != '\0') {
      FUN_0041af60(local_24,3,0xce,0x2c5,0,0);
      piVar15 = (int *)0x0;
      local_8 = 0;
      iVar10 = local_20;
      if (local_18 != (int *)0x0) {
        do {
          piVar9 = *(int **)(iVar10 + (int)piVar15 * 4);
          if ((int *)piVar9[0x104] == in_ECX) {
            uStack_44 = DAT_00c7b640;
            uStack_3c = DAT_00c7b640;
            uStack_40 = DAT_00c7b644;
            local_38 = DAT_00c7b644;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            local_48 = 0;
            local_34 = 0;
            local_30 = 0;
            (**(code **)(*piVar9 + 0x24))(&uStack_54);
            iVar10 = local_20;
          }
          piVar15 = (int *)((int)piVar15 + 1);
        } while (piVar15 < local_18);
      }
      local_8 = 0xffffffff;
      if (local_24[0] == '\0') {
        local_8 = 1;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
      }
    }
  }
LAB_007d46cc:
  if (in_ECX[0x7cb] == 3) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x7cb] = 4;
      FUN_007cd950(in_ECX + 0x7cd,0,0);
      iVar10 = in_ECX[0x504];
      if (iVar10 != 0) {
        *(int *)(iVar10 + 0x33c) = in_ECX[0x7cd];
        *(int *)(iVar10 + 0x340) = in_ECX[0x7ce];
      }
      FUN_00452bf0(local_2c);
      local_7ad = FUN_0040cae0("SuperLeapUp",0xb);
      if (&DAT_0000000f < local_18) {
        piVar15 = (int *)((int)local_18 + 1);
        uVar4 = local_2c[0];
        if ((int *)0xfff < piVar15) {
          uVar4 = *(uint *)(local_2c[0] - 4);
          piVar15 = local_18 + 9;
          if (0x1f < (local_2c[0] - uVar4) - 4) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar4,piVar15);
      }
      if (local_7ad == '\0') {
        pcVar5 = "LeapDown";
      }
      else {
        pcVar5 = "SuperLeapDown";
      }
      FUN_007abe20(pcVar5);
    }
  }
  else if (in_ECX[0x7cb] == 4) {
    if (in_ECX[0x1f] != 0) {
      cVar2 = FUN_0040add0(&DAT_00b1d534);
      if (cVar2 != '\0') {
        if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
          local_7b4 = (int *)0x42200000;
          local_7b8 = (int *)((float)in_ECX[0x53c] * 50.0);
          ppiVar6 = &local_7b8;
          if ((float)local_7b8 <= 40.0) {
            ppiVar6 = &local_7b4;
          }
          local_7c0 = *ppiVar6;
        }
        else {
          local_7c0 = (int *)0x41c80000;
        }
        local_7b4 = (int *)((float)in_ECX[0x53c] * 25.0);
        local_7c4 = (int *)0x41a00000;
        local_7ac[0] = (int *)0x409;
        ppiVar6 = &local_7b4;
        if ((float)local_7b4 <= 20.0) {
          ppiVar6 = &local_7c4;
        }
        local_7b8 = *ppiVar6;
        FUN_00956780();
        FUN_0092dc30(local_7ac[0],0x3f800000,2,0,0x3f800000,0);
        FUN_00452bf0(local_2c);
        local_7ad = FUN_0040cae0("SuperLeapDown",0xd);
        if (&DAT_0000000f < local_18) {
          piVar15 = (int *)((int)local_18 + 1);
          uVar16 = local_2c[0];
          if ((int *)0xfff < piVar15) {
            uVar16 = *(uint *)(local_2c[0] - 4);
            piVar15 = local_18 + 9;
            if (0x1f < (local_2c[0] - uVar16) - 4) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar16,piVar15);
        }
        local_1c = 0.0;
        local_18 = (int *)0xf;
        local_2c[0] = local_2c[0] & 0xffffff00;
        if (local_7ad == '\0') {
          FUN_00703670(0xe);
          local_7b4 = (int *)0x34;
          FUN_00956780();
          FUN_0092dc30(local_7b4,0x3f800000,2,0,0x3f800000,0);
          in_ECX = local_7bc;
          FUN_00703770(local_7bc + 0xcf,0x3d23d70a,0x3ccccccd,0xd);
          local_7b4 = (int *)0x428c0000;
          local_7c4 = (int *)((float)local_7bc[0x53c] * 40.0 + 50.0);
          ppiVar6 = &local_7c4;
          if ((float)local_7c4 <= 70.0) {
            ppiVar6 = &local_7b4;
          }
          local_18 = (int *)((float)*ppiVar6 / 9.0);
          uVar7 = FUN_006eef60();
          local_7c8 = FUN_00428b20(1000,0x3d,local_7bc + 0xcf,&DAT_00c7b640,local_7bc,0,uVar7);
          local_7bc = (int *)(local_7c8 + 0x3bc);
          if (*(int *)(local_7c8 + 0x3bc) != 0) {
            local_7ac[0] = local_7bc;
            FUN_004cf210(local_7ac);
          }
          *local_7bc = (int)in_ECX;
          FUN_004cdcf0(local_7bc);
          *(int *)(local_7c8 + 0x454) = in_ECX[0xdc];
          *(int **)(local_7c8 + 0x458) = *ppiVar6;
          *(int *)(local_7c8 + 0x45c) = (int)(float)local_18;
          *(int *)(local_7c8 + 0x460) = (int)(float)local_18;
        }
        else {
          local_7c0 = (int *)((float)local_7c0 * 6.0);
          local_7ac[0] = (int *)0x34;
          local_7b8 = (int *)((float)*ppiVar6 + (float)*ppiVar6);
          FUN_00956780();
          FUN_0092dc30(local_7ac[0],0x3f800000,2,0,0x3f800000,0);
          uVar7 = FUN_006eef60();
          piVar9 = local_7bc;
          piVar15 = local_7bc + 0xcf;
          piVar8 = (int *)FUN_00428b20(1000,0x7f,piVar15,&DAT_00c7b640,local_7bc,0,uVar7);
          iVar10 = piVar9[0xd0];
          piVar8[0xcd] = *piVar15;
          piVar8[0xce] = iVar10;
          (**(code **)(*piVar8 + 0xc))();
          uVar7 = FUN_006eef60();
          piVar9 = (int *)FUN_00428b20(1000,0x12,piVar15,&DAT_00c7b640,0,0,uVar7);
          fVar17 = DAT_00c37940 * 2.0;
          piVar9[0x39] = (int)(DAT_00c3793c * 2.0);
          piVar9[0x3a] = (int)fVar17;
          (**(code **)(*piVar9 + 0xc))();
          uVar16 = 0;
          do {
            iVar10 = FUN_006eef60();
            piVar9 = (int *)((((((float)((double)(int)uVar16 +
                                        (double)(&DAT_00bacb00)[-((int)uVar16 >> 0x1f)]) +
                                (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                                * 2.3283064e-10) - 0.5) * 360.0) / 15.0) * 0.017453292);
            local_7c4 = piVar9;
            FUN_0041d520();
            local_7ac[0] = piVar9;
            iVar10 = FUN_006eef60();
            local_7b4 = (int *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                                * 2.3283064e-10 * 5.0 + 15.0);
            piVar9 = local_7c4;
            FUN_0041d540();
            local_1c = (float)piVar9 * (float)local_7b4;
            local_18 = (int *)((float)local_7b4 * (float)local_7ac[0] * 0.85);
            uVar7 = FUN_006eef60();
            local_7ac[0] = (int *)FUN_00428b20(1000,0x3b,piVar15,&local_1c,0,0,uVar7);
            uVar11 = FUN_006eef60();
            if ((uVar11 & 1) == 0) {
              local_7b4 = (int *)&DAT_bf800000;
            }
            else {
              local_7b4 = (int *)0x3f800000;
            }
            iVar10 = FUN_006eef60();
            local_7ac[0][0x11d] =
                 (int)(((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                        2.3283064e-10 * 10.0 + 2.0) * (float)local_7b4);
            iVar10 = FUN_006eef60();
            fVar18 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                     2.3283064e-10 * 0.6 + 1.0;
            fVar17 = fVar18 * DAT_00c3793c;
            local_7ac[0][0x3a] = (int)(fVar18 * DAT_00c37940);
            local_7ac[0][0x39] = (int)fVar17;
            uVar11 = FUN_006eef60();
            local_38 = 0;
            local_34 = 0;
            iVar10 = uVar11 % 0x28 + 0x28;
            local_30 = 0;
            local_48 = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            local_7ac[0][0x117] = iVar10;
            local_7ac[0][0x118] = iVar10;
            local_58 = 0x3ee66666;
            uStack_54 = 0x3ee66666;
            uStack_50 = 0x3eeb851f;
            uStack_4c = 0x3f400000;
            (**(code **)(*local_7ac[0] + 0x3c))(&local_58,0xffffffff,0xff,0,1);
            uVar16 = uVar16 + 1;
          } while (uVar16 < 0xf);
          uVar7 = FUN_006eef60();
          in_ECX = local_7bc;
          piVar15 = (int *)FUN_00428b20(1000,0x10,piVar15,&DAT_00c7b640,local_7bc,1,uVar7);
          fVar17 = DAT_00c37940 * 2.0;
          piVar15[0x39] = (int)(DAT_00c3793c * 2.0);
          piVar15[0x3a] = (int)fVar17;
          bVar3 = FUN_006eef60();
          *(byte *)(piVar15 + 0x52) = (bVar3 ^ 0xff) & 1;
          (**(code **)(*piVar15 + 0xc))();
        }
        local_18 = (int *)in_ECX[0x504];
        if (local_18 != (int *)0x0) {
          pcVar1 = *(code **)(*local_18 + 0x20);
          FUN_00431310(in_ECX);
          (*pcVar1)(local_7c0,0x1000000,0,&uStack_54,0x1e);
          iVar10 = in_ECX[0x504];
          if (*(int *)(iVar10 + 0x28) == 4) {
            *(undefined4 *)(iVar10 + 0x410) = 0;
            *(undefined4 *)(iVar10 + 0x414) = 0;
            (**(code **)(*(int *)in_ECX[0x504] + 0xc))();
          }
        }
        pfVar12 = (float *)(in_ECX + 0xcf);
        FUN_006ff2a0(pfVar12,local_7c0,local_7b8,0,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                     DAT_00c7910c,0x1000000,0,0);
        iVar10 = *(int *)(DAT_00c71678 + 0x18300);
        iVar13 = (int)((*pfVar12 - 40.0) / 40.0 + 0.5);
        iVar14 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
        if ((((iVar13 < 0) || (*(int *)(iVar10 + 0xc) <= iVar13)) || (iVar14 < 0)) ||
           (*(int *)(iVar10 + 0x10) <= iVar14)) {
          iVar13 = -1;
        }
        else {
          iVar13 = iVar14 * *(int *)(iVar10 + 0xc) + iVar13;
        }
        iVar10 = FUN_007f0800(iVar13);
        if ((iVar10 == 0) || (((char)in_ECX[0x55c] != '\0' && (iVar10 < 4)))) {
          FUN_007e31a0(in_ECX);
          local_8 = 2;
          cVar2 = FUN_007e7070(in_ECX + 1999,0);
          if (cVar2 != '\0') {
            in_ECX[1999] = (int)*pfVar12;
            in_ECX[2000] = in_ECX[0xd0];
          }
          local_8 = 0xffffffff;
          FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                    (local_60,*(undefined4 *)(local_60[0] + 4));
          FUN_00aef15c(local_60[0],0x14);
        }
        cVar2 = FUN_007706e0(0x248,0);
        if (cVar2 != '\0') {
          local_7b8 = (int *)0x3;
          do {
            iVar10 = FUN_005c93b0(0x2c5,pfVar12,0,1);
            if (iVar10 != 0) {
              iVar14 = in_ECX[0xd0];
              *(float *)(iVar10 + 0x334) = *pfVar12;
              *(int *)(iVar10 + 0x338) = iVar14;
            }
            local_7b8 = (int *)((int)local_7b8 + -1);
          } while (local_7b8 != (int *)0x0);
        }
      }
      if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0(&DAT_00b1d3b0), cVar2 != '\0')) {
        FUN_007d2470(&DAT_00c7b640);
      }
    }
    if (in_ECX[0x1f] != 0) {
      cVar2 = FUN_0040ae70(&DAT_00b1d3b0);
      if (cVar2 != '\0') {
        in_ECX[0xd8] = (int)(((float)in_ECX[1999] - (float)in_ECX[0xcf]) * 0.3);
        in_ECX[0xd9] = (int)(((float)in_ECX[2000] - (float)in_ECX[0xd0]) * 0.3);
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
        ExceptionList = local_10;
        return;
      }
    }
    in_ECX[0x7cb] = 0;
    in_ECX[0x4ce] = 1;
    in_ECX[0x581] = 5;
    iVar10 = in_ECX[0x4ef];
    in_ECX[0x62] = 4;
    if (iVar10 < 0xf) {
      iVar10 = 0xf;
    }
    in_ECX[0x55d] = in_ECX[0x55d] | 0x80;
    in_ECX[0x4ef] = iVar10;
    FUN_00763570(uVar4);
  }
  ExceptionList = local_10;
  return;
}

