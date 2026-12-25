/* Static decompiler output; not original source. Address 0x00a06a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_00a06a30(float *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float **ppfVar10;
  uint uVar11;
  int *piVar12;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  float *pfVar13;
  float *extraout_EDX;
  float *pfVar14;
  float fVar15;
  float fVar16;
  short local_1b0 [18];
  undefined1 local_18c [32];
  int local_16c;
  float *pfStack_168;
  int iStack_164;
  float *pfStack_160;
  undefined1 local_15c [4];
  float *local_158;
  float *local_154;
  float *local_150;
  int local_14c;
  float *local_148;
  float *local_144;
  float *local_140;
  int local_13c;
  int iStack_138;
  int iStack_134;
  float *pfStack_130;
  int local_12c;
  float *local_128 [3];
  float *local_11c;
  float *local_118;
  float *local_114;
  float local_110;
  int *local_10c;
  int local_108;
  int local_104;
  float *local_100;
  float local_fc;
  float *local_f8;
  float *local_f4;
  float *local_f0;
  float *local_ec;
  float *local_e8;
  undefined4 local_e4 [2];
  undefined1 local_dc [64];
  float local_9c;
  undefined1 local_7c [104];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10866;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_f4 = param_1;
  local_104 = in_ECX;
  local_14 = uVar2;
  FUN_009f3540(param_1,param_2,param_3);
  iVar9 = *(int *)(in_ECX + 4);
  if (iVar9 == 0) {
LAB_00a06a9a:
    local_108 = 0;
    if (iVar9 != 0) goto LAB_00a06aa0;
    local_f0 = DAT_00c7b640;
    local_ec = (float *)DAT_00c7b644;
    local_108 = 0;
LAB_00a06b2b:
    local_114 = (float *)0x0;
    if (iVar9 != 0) goto LAB_00a06b3a;
LAB_00a06b6d:
    local_110 = 1.0;
  }
  else {
    local_108 = iVar9;
    if (*(int *)(iVar9 + 0x28) != 1) {
      if (*(int *)(iVar9 + 0x28) != 3) goto LAB_00a06a9a;
      local_108 = *(int *)(iVar9 + 0x410);
    }
LAB_00a06aa0:
    local_f0 = *(float **)(iVar9 + 0x33c);
    local_ec = *(float **)(iVar9 + 0x340);
    iVar7 = iVar9;
    if ((*(int *)(iVar9 + 0x28) != 1) &&
       ((*(int *)(iVar9 + 0x28) != 3 ||
        (iVar7 = *(int *)(iVar9 + 0x410), *(int *)(iVar9 + 0x410) == 0)))) goto LAB_00a06b2b;
    local_114 = *(float **)(iVar7 + 0x156c);
LAB_00a06b3a:
    if ((*(int *)(iVar9 + 0x28) != 1) &&
       ((*(int *)(iVar9 + 0x28) != 3 || (iVar9 = *(int *)(iVar9 + 0x410), iVar9 == 0))))
    goto LAB_00a06b6d;
    local_110 = *(float *)(iVar9 + 0x1464);
  }
  iVar7 = local_108;
  local_128[0] = (float *)(in_ECX + 0x44);
  piVar12 = *(int **)(in_ECX + 0x44);
  local_10c = piVar12;
  if ((piVar12 == (int *)0x0) || (piVar12[10] != 2)) {
    if ((char)param_3 != '\0') {
      ExceptionList = local_10;
      return local_128[0];
    }
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x28))(uVar2);
    }
    FUN_005cd690();
    if (iVar7 != 0) {
      iVar9 = *(int *)(local_104 + 4);
      if ((iVar9 == 0) || (*(int *)(iVar9 + 0x28) != 1)) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)*(char *)(iVar9 + 0x1578);
      }
      uVar4 = FUN_007bf6c0(local_7c,8,0x3f800000,iVar7,iVar9);
      FUN_006075a0(uVar4);
    }
    uVar4 = FUN_006eef60();
    local_11c = (float *)((float)local_f0 + 0.0);
    fVar15 = (float)local_ec + 5.0;
    local_118 = (float *)fVar15;
    piVar12 = (int *)FUN_00428b20(2,local_e4[0],&local_11c,&DAT_00c7b640,
                                  *(undefined4 *)(local_104 + 4),0,uVar4);
    if ((piVar12 == (int *)0x0) || (piVar12[10] != 2)) {
      piVar12 = (int *)0x0;
    }
    pfStack_130 = *(float **)(local_104 + 4);
    pfVar13 = (float *)(piVar12 + 0xef);
    if (*pfVar13 != 0.0) {
      local_f8 = pfVar13;
      FUN_004cf210(&local_f8);
    }
    *pfVar13 = (float)pfStack_130;
    if (pfStack_130 != (float *)0x0) {
      FUN_004cdcf0(pfVar13);
    }
    piVar12[0x104] = -0x3de00000;
    FUN_00676020();
    iVar9 = DAT_00c71678;
    piVar12[0xd4] = (int)fVar15;
    if (*(int *)(*(int *)(iVar9 + 0x18300) + 8) == 0x10) {
      piVar12[0xd4] = -0x3e700000;
    }
    (**(code **)(*piVar12 + 0x40))(local_9c);
    puVar6 = (undefined4 *)FUN_00435c20(&DAT_00c34c50);
    FUN_00676150(*puVar6,puVar6[1],puVar6[2],puVar6[3]);
    (**(code **)(*piVar12 + 0x3c))(local_dc,0xffffffff,0xff,0,1);
    fVar15 = local_9c;
    FUN_00435a50();
    fVar15 = fVar15 * 0.15 + local_9c * 0.04 + 1.5;
    if (fVar15 <= 0.01) {
      fVar15 = 0.01;
    }
    piVar12[0x109] = (int)fVar15;
    piVar12[0x108] = (int)fVar15;
    FUN_00677780();
    pfVar5 = (float *)(**(code **)(*piVar12 + 0xc))();
    pfVar13 = local_128[0];
    if ((int *)*local_128[0] == piVar12) {
      ExceptionList = local_10;
      return pfVar5;
    }
    if ((int *)*local_128[0] != (int *)0x0) {
      local_f8 = local_128[0];
      FUN_004cf210(&local_f8);
    }
    *pfVar13 = (float)piVar12;
    pfVar13 = (float *)FUN_004cdcf0(pfVar13);
    ExceptionList = local_10;
    return pfVar13;
  }
  if ((char)param_3 != '\0') {
    ExceptionList = local_10;
    return local_128[0];
  }
  if ((char)param_2 != '\0') {
    local_fc = *local_f4;
    local_100 = (float *)local_f4[1];
    local_f8 = local_100;
    if (1.0 < local_fc * local_fc + (float)local_100 * (float)local_100) {
      local_e8 = (float *)local_fc;
      FUN_00a0ffc0();
      iVar9 = extraout_ECX;
    }
    local_100 = local_f8;
    local_e8 = (float *)local_fc;
    if (((iVar7 != 0) && (cVar1 = FUN_007706e0(0x166,0), iVar9 = extraout_ECX_00, cVar1 != '\0')) &&
       (cVar1 = FUN_007706e0(0xf5,0), iVar9 = extraout_ECX_01, cVar1 == '\0')) {
      pfVar13 = (float *)0x3f490fdb;
      FUN_0041d540();
      fVar15 = 0.7853982;
      local_f0 = pfVar13;
      FUN_0041d520();
      fVar16 = (float)local_e8 * fVar15;
      local_e8 = (float *)((float)local_e8 * (float)local_f0 - fVar15 * (float)local_100);
      local_100 = (float *)((float)local_f0 * (float)local_100 + fVar16);
      iVar9 = extraout_ECX_02;
    }
    fVar15 = (float)piVar12[0xdb];
    if (fVar15 != 0.0) {
      piVar12[0xd9] =
           (int)(((float)piVar12[0xe7] * (float)local_100 * local_110 * 3.0) / fVar15 +
                (float)piVar12[0xd9]);
      piVar12[0xd8] =
           (int)(((float)piVar12[0xe7] * (float)local_e8 * local_110 * 3.0) / fVar15 +
                (float)piVar12[0xd8]);
    }
  }
  iVar7 = local_104;
  if ((*(int *)(local_104 + 4) != 0) &&
     (iVar3 = FUN_006ac760(), iVar9 = extraout_ECX_03, iVar3 != 0)) {
    iVar9 = *(int *)(iVar7 + 0x44);
    if (iVar9 == 0) {
LAB_00a06df7:
      uVar4 = FUN_0067f070(&local_fc);
    }
    else {
      iStack_134 = *(int *)(iVar9 + 0x33c);
      pfStack_130 = *(float **)(iVar9 + 0x340);
      local_fc = *(float *)(*(int *)(iVar7 + 4) + 0x33c);
      local_f8 = *(float **)(*(int *)(iVar7 + 4) + 0x340);
      cVar1 = FUN_00a10630(&local_fc);
      if (cVar1 == '\0') goto LAB_00a06df7;
      local_fc = *(float *)(*(int *)(iVar7 + 0x44) + 0x33c) -
                 *(float *)(*(int *)(iVar7 + 4) + 0x33c);
      local_f8 = (float *)(*(float *)(*(int *)(iVar7 + 0x44) + 0x340) -
                          *(float *)(*(int *)(iVar7 + 4) + 0x340));
      uVar4 = FUN_00a10030(&local_11c);
    }
    FUN_009f7930(uVar4,1);
    iVar9 = extraout_ECX_04;
  }
  FUN_009f41c0(local_1b0,iVar9);
  local_e8 = (float *)(local_1b0[0] + -1);
  local_100 = (float *)0x0;
  local_14c = 0;
  if ((int)local_e8 < 0) {
    local_e8 = (float *)0x0;
  }
  pfVar13 = (float *)0x0;
  local_ec = (float *)0x0;
  local_148 = (float *)0x0;
  local_140 = (float *)0x0;
  local_144 = (float *)0x0;
  local_8 = 0;
  local_f4 = (float *)piVar12[0xf0];
  if (local_f4 != (float *)0x0) {
    do {
      if (local_148 == pfVar13) {
        FUN_0042c920(local_148,&local_f4);
        pfVar13 = local_144;
      }
      else {
        *local_148 = (float)local_f4;
        local_148 = local_148 + 1;
      }
      local_f4 = (float *)local_f4[0xf0];
    } while (local_f4 != (float *)0x0);
    local_100 = (float *)local_14c;
    local_140 = pfVar13;
    local_ec = local_148;
  }
  pfVar14 = local_ec;
  pfVar13 = local_100;
  pfVar5 = (float *)((int)local_ec - (int)local_100 >> 2);
  local_f4 = pfVar5;
  local_14c = (int)local_100;
  local_148 = local_ec;
  if (pfVar5 < local_e8) {
    FUN_005cd690();
    pfVar13 = extraout_EDX;
    if (local_108 != 0) {
      uVar4 = FUN_009f57f0();
      uVar4 = FUN_007bf6c0(local_7c,8,0x3f800000,uVar4,*(undefined4 *)(extraout_ECX_05 + 4));
      FUN_006075a0(uVar4);
      pfVar13 = local_e8;
    }
    local_e8 = (float *)((int)pfVar13 - (int)local_f4);
    if (0 < (int)local_e8) {
      local_ec = (float *)(piVar12 + 0x3c);
      local_f4 = (float *)0x3c23d70a;
      do {
        uVar4 = FUN_006eef60();
        fVar15 = (float)piVar12[0xcf] + 0.0;
        local_f8 = (float *)((float)piVar12[0xd0] + 5.0);
        local_fc = fVar15;
        pfVar13 = (float *)FUN_00428b20(2,local_e4[0],&local_fc,&DAT_00c7b640,
                                        *(undefined4 *)(local_104 + 4),4,uVar4);
        if ((pfVar13 == (float *)0x0) || (pfVar13[10] != 2.8026e-45)) {
          pfVar13 = (float *)0x0;
        }
        if (pfVar13[0xef] != 0.0) {
          local_f0 = pfVar13 + 0xef;
          FUN_004cf210(&local_f0);
        }
        pfVar13[0xef] = (float)local_10c;
        FUN_004cdcf0(pfVar13 + 0xef);
        pfVar13[0x104] = -40.0;
        FUN_00676020();
        iVar9 = DAT_00c71678;
        pfVar13[0xd4] = fVar15;
        if (*(int *)(*(int *)(iVar9 + 0x18300) + 8) == 0x10) {
          pfVar13[0xd4] = -18.0;
        }
        (**(code **)((int)*pfVar13 + 0x40))(local_10c[0xe2]);
        uVar4 = FUN_00592200(local_15c);
        local_16c = local_10c[0x10a];
        pfStack_168 = (float *)local_10c[0x10b];
        iStack_164 = local_10c[0x10c];
        pfStack_160 = (float *)local_10c[0x10d];
        puVar6 = (undefined4 *)FUN_00417170(uVar4);
        FUN_00676150(*puVar6,puVar6[1],puVar6[2],puVar6[3]);
        (**(code **)((int)*pfVar13 + 0x3c))(local_ec,0xffffffff,0xff,0,1);
        local_f0 = (float *)((float)local_10c[0x108] * 0.5);
        ppfVar10 = &local_f0;
        if ((float)local_10c[0x108] * 0.5 <= 0.01) {
          ppfVar10 = &local_f4;
        }
        pfVar5 = *ppfVar10;
        pfVar13[0x109] = (float)pfVar5;
        pfVar13[0x108] = (float)pfVar5;
        FUN_00677780();
        pfVar13[0x61] = 0.0;
        local_f0 = pfVar13;
        if (pfVar14 == local_140) {
          FUN_0042c920(pfVar14,&local_f0);
          local_140 = local_144;
        }
        else {
          *pfVar14 = (float)pfVar13;
          local_148 = pfVar14 + 1;
        }
        local_e8 = (float *)((int)local_e8 + -1);
        pfVar14 = local_148;
        piVar12 = local_10c;
      } while (local_e8 != (float *)0x0);
      local_100 = (float *)local_14c;
    }
LAB_00a07202:
    pfVar5 = (float *)0x0;
    pfVar14 = (float *)((int)pfVar14 - (int)local_100 >> 2);
    local_e8 = (float *)0x0;
    pfVar13 = local_100;
    piVar8 = piVar12;
    if (pfVar14 != (float *)0x0) {
      do {
        local_ec = *(float **)((int)pfVar13 + (int)local_e8 * 4);
        local_f0 = (float *)(piVar8 + 0xf0);
        if (*local_f0 != 0.0) {
          local_128[0] = local_f0;
          FUN_004cf210(local_128);
          pfVar13 = local_100;
        }
        *local_f0 = (float)local_ec;
        if (local_ec != (float *)0x0) {
          FUN_004cdcf0(local_f0);
          pfVar13 = local_100;
        }
        piVar8 = *(int **)((int)pfVar13 + (int)local_e8 * 4);
        if (*(int *)(DAT_00c71678 + 0x264f8) == piVar8[0xca]) {
          (**(code **)(*piVar8 + 0xc))();
          piVar8 = *(int **)((int)local_100 + (int)local_e8 * 4);
          pfVar13 = local_100;
        }
        pfVar5 = (float *)((int)local_e8 + 1);
        local_e8 = pfVar5;
      } while (pfVar5 < pfVar14);
    }
  }
  else {
    pfVar14 = local_e8;
    if (local_e8 < pfVar5) {
      do {
        local_f0 = local_114;
        (**(code **)(**(int **)((int)pfVar13 + (int)pfVar14 * 4) + 0x28))();
        pfVar14 = (float *)((int)pfVar14 + 1);
      } while (pfVar14 < local_f4);
      local_114 = local_f0;
      pfVar13 = (float *)((int)pfVar13 + (int)local_e8 * 4);
      pfVar14 = local_ec;
      piVar12 = local_10c;
      if (pfVar13 != local_ec) {
        pfVar14 = pfVar13;
        local_148 = pfVar13;
      }
      goto LAB_00a07202;
    }
  }
  if (local_108 != 0) {
    cVar1 = FUN_007706e0(0xe5,0);
    if (cVar1 != '\0') {
      pfVar13 = (float *)0x0;
      local_f0 = (float *)0x0;
      local_158 = (float *)0x0;
      local_154 = (float *)0x0;
      local_ec = (float *)0x0;
      local_150 = (float *)0x0;
      local_8._0_1_ = 1;
      FUN_0041af60(&local_16c,2,0xffffffff,5,0,0);
      local_8 = CONCAT31(local_8._1_3_,2);
      local_e8 = pfStack_160;
      if (pfStack_160 == (float *)0x0) {
        pfVar5 = (float *)0x0;
      }
      else {
        pfVar5 = (float *)0x0;
        local_f4 = pfStack_168;
        do {
          if (*(int **)((int)*local_f4 + 0x3bc) == piVar12) {
            if (pfVar13 == pfVar5) {
              FUN_0042c920(pfVar13,local_f4);
              local_ec = local_150;
              pfVar5 = local_150;
              pfVar13 = local_154;
            }
            else {
              *pfVar13 = *local_f4;
              local_154 = pfVar13 + 1;
              pfVar13 = local_154;
            }
          }
          local_f4 = local_f4 + 1;
          local_e8 = (float *)((int)local_e8 + -1);
        } while (local_e8 != (float *)0x0);
        local_f0 = local_158;
        local_e8 = (float *)0x0;
        pfVar5 = local_158;
      }
      iVar9 = local_104;
      if ((int)pfVar13 - (int)pfVar5 < 4) {
        iVar7 = *(int *)(local_104 + 4);
        if ((iVar7 == 0) || (*(int *)(iVar7 + 0x28) != 1)) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)*(char *)(iVar7 + 0x1578);
        }
        FUN_007bf6c0(local_e4,8,0x3f800000,iVar3,iVar7);
        local_f8 = (float *)0x3c23d70a;
        local_10c = (int *)&DAT_00000005;
        do {
          iVar7 = FUN_006eef60();
          fVar15 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pfVar13 = (float *)(fVar15 + fVar15);
          local_128[0] = pfVar13;
          FUN_0041d520();
          pfStack_130 = pfVar13;
          iVar7 = FUN_006eef60();
          local_e8 = (float *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 * 20.0 + 5.0);
          pfVar13 = local_128[0];
          FUN_0041d540();
          local_f4 = (float *)((float)pfVar13 * (float)local_e8);
          local_e8 = (float *)((float)local_e8 * (float)pfStack_130);
          uVar4 = FUN_006eef60();
          local_11c = (float *)((float)local_f4 + (float)piVar12[0xcf]);
          local_118 = (float *)((float)local_e8 + (float)piVar12[0xd0]);
          piVar8 = (int *)FUN_00428b20(2,local_e4[0],&local_11c,&DAT_00c7b640,
                                       *(undefined4 *)(iVar9 + 4),5,uVar4);
          if ((piVar8 == (int *)0x0) || (piVar8[10] != 2)) {
            piVar8 = (int *)0x0;
          }
          piVar8[0x1fd] = (int)local_f4;
          piVar8[0x1fe] = (int)local_e8;
          pfVar13 = local_e8;
          if ((float)piVar8[0xef] != 0.0) {
            pfStack_130 = (float *)(piVar8 + 0xef);
            FUN_004cf210(&pfStack_130);
          }
          piVar8[0xef] = (int)piVar12;
          FUN_004cdcf0(piVar8 + 0xef);
          piVar8[0x104] = -0x3de00000;
          FUN_00676020();
          iVar9 = DAT_00c71678;
          piVar8[0xd4] = (int)pfVar13;
          if (*(int *)(*(int *)(iVar9 + 0x18300) + 8) == 0x10) {
            piVar8[0xd4] = -0x3e700000;
          }
          (**(code **)(*piVar8 + 0x40))(piVar12[0xe2]);
          uVar4 = FUN_00592200(local_18c);
          local_13c = piVar12[0x10a];
          iStack_138 = piVar12[0x10b];
          iStack_134 = piVar12[0x10c];
          pfStack_130 = (float *)piVar12[0x10d];
          puVar6 = (undefined4 *)FUN_00417170(uVar4);
          FUN_00676150(*puVar6,puVar6[1],puVar6[2],puVar6[3]);
          (**(code **)(*piVar8 + 0x3c))(piVar12 + 0x3c,0xffffffff,0xff,0,1);
          iVar9 = FUN_006eef60();
          pfStack_130 = (float *)(((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]
                                          ) * 2.3283064e-10 * 0.75 + 0.5) * (float)piVar12[0x108]);
          ppfVar10 = &pfStack_130;
          if ((float)pfStack_130 <= 0.01) {
            ppfVar10 = &local_f8;
          }
          pfVar13 = *ppfVar10;
          piVar8[0x109] = (int)pfVar13;
          piVar8[0x108] = (int)pfVar13;
          FUN_00677780();
          local_10c = (int *)((int)local_10c + -1);
          piVar8[0x61] = 0;
          iVar9 = local_104;
        } while (local_10c != (int *)0x0);
      }
      if ((char)local_16c == '\0') {
        if (DAT_00c7de78 == 0) {
          pfVar13 = (float *)&DAT_00c7f618;
        }
        else {
          pfVar13 = (float *)(DAT_00c7de78 + 0x30);
        }
        if (pfStack_168 != (float *)0x0) {
          fVar16 = pfStack_168[-1];
          fVar15 = *pfVar13;
          *pfVar13 = (float)((int)*pfVar13 - (int)fVar16);
          pfVar13[1] = (float)((int)pfVar13[1] - (uint)((uint)fVar15 < (uint)fVar16));
          free(pfStack_168 + -1);
        }
      }
      local_8 = local_8 & 0xffffff00;
      if (local_f0 != (float *)0x0) {
        uVar2 = (int)local_ec - (int)local_f0 & 0xfffffffc;
        pfVar13 = local_f0;
        if (0xfff < uVar2) {
          pfVar13 = (float *)local_f0[-1];
          uVar2 = uVar2 + 0x23;
          if (0x1f < (uint)((int)local_f0 + (-4 - (int)pfVar13))) goto LAB_00a07ae8;
        }
        FUN_00aef15c(pfVar13,uVar2);
      }
    }
    iVar9 = FUN_006ac760();
    pfVar5 = (float *)0x0;
    if (iVar9 != 0) {
      uVar4 = 0xa07781;
      cVar1 = FUN_007706e0(0x57,0);
      if ((cVar1 != '\0') &&
         ((local_f8 = (float *)FUN_00aefca0(), local_f8 == (float *)0x0 ||
          (uVar2 = FUN_006eef60(), uVar2 % (uint)local_f8 == 0)))) {
        local_11c = (float *)(local_110 * 10.0);
        iStack_134 = piVar12[0xcf];
        pfStack_130 = (float *)piVar12[0xd0];
        local_118 = (float *)(local_110 * 0.0);
        local_f8 = local_11c;
        local_ec = local_118;
        FUN_009f5ad0(&iStack_134,&local_11c,6,uVar4,0x3f800000,0);
        pfStack_130 = (float *)(local_110 * -10.0);
        local_12c = piVar12[0xcf];
        local_128[0] = (float *)piVar12[0xd0];
        local_118 = local_ec;
        local_11c = pfStack_130;
        FUN_009f5ad0(&local_12c,&local_11c,6,uVar4,0x3f800000,0);
        local_fc = (float)piVar12[0xcf];
        local_11c = local_ec;
        local_118 = local_f8;
        local_f8 = (float *)piVar12[0xd0];
        FUN_009f5ad0(&local_fc,&local_11c,6,uVar4,0x3f800000,0);
        local_fc = (float)piVar12[0xcf];
        local_f8 = (float *)piVar12[0xd0];
        local_11c = local_ec;
        local_118 = pfStack_130;
        FUN_009f5ad0(&local_fc,&local_11c,6,uVar4,0x3f800000,0);
      }
      uVar4 = 0xa079a4;
      pfVar5 = (float *)FUN_007706e0(0x37,0);
      if ((char)pfVar5 != '\0') {
        uVar2 = FUN_00aefca0();
        if (uVar2 != 0) {
          uVar11 = FUN_006eef60();
          pfVar5 = (float *)(uVar11 / uVar2);
          if (uVar11 % uVar2 != 0) goto LAB_00a07ab5;
        }
        iVar9 = FUN_006eef60();
        local_110 = local_110 * 10.0;
        fVar15 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        pfVar13 = (float *)(fVar15 + fVar15);
        local_f8 = pfVar13;
        FUN_0041d540();
        local_11c = (float *)((float)pfVar13 * local_110);
        pfVar13 = local_f8;
        FUN_0041d520();
        iStack_134 = piVar12[0xcf];
        local_118 = (float *)((float)pfVar13 * local_110);
        pfStack_130 = (float *)piVar12[0xd0];
        pfVar5 = (float *)FUN_009f5ad0(&iStack_134,&local_11c,6,uVar4,0x3f800000,0);
      }
    }
  }
LAB_00a07ab5:
  if (local_100 != (float *)0x0) {
    uVar2 = (int)local_140 - (int)local_100 & 0xfffffffc;
    pfVar13 = local_100;
    if (0xfff < uVar2) {
      pfVar13 = *(float **)((int)local_100 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < ((int)local_100 - (int)pfVar13) - 4U) {
LAB_00a07ae8:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    pfVar5 = (float *)FUN_00aef15c(pfVar13,uVar2);
  }
  ExceptionList = local_10;
  return pfVar5;
}

