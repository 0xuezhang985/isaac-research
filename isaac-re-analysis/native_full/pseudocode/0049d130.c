/* Static decompiler output; not original source. Address 0x0049d130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0049d130(void)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  char *pcVar14;
  float local_178;
  int *local_174;
  float local_170;
  float local_16c;
  float local_168;
  int *local_164;
  float local_160;
  char local_15c;
  char local_15b;
  char local_15a;
  char local_159;
  int local_158;
  undefined4 *local_154;
  undefined4 *local_150;
  uint local_14c;
  undefined8 uStack_148;
  int *piStack_140;
  int *local_13c;
  float local_138;
  char local_131;
  int *local_130;
  char local_129;
  undefined1 local_128 [20];
  undefined4 local_114;
  int local_7c [4];
  int local_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined8 local_5c;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2f40;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar3 = *(int *)(in_ECX + 0x3c0);
  if ((((iVar3 == 0) || (*(char *)(in_ECX + 0xbbb) != '\0')) ||
      ((*(int *)(in_ECX + 0xb64) != 3 && (*(int *)(in_ECX + 0xb64) != 4)))) ||
     (*(char *)(iVar3 + 0xbc0) == '\0')) {
    local_131 = '\0';
  }
  else {
    local_131 = '\x01';
  }
  if (*(int *)(in_ECX + 0xb74) == 1) {
    if (*(int *)(in_ECX + 0x2c) != 0) {
      return;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    if (*(int *)(in_ECX + 0x9c) == 0) {
      return;
    }
    if (*(uint *)(in_ECX + 0xb64) < 3) {
      return;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    iVar3 = FUN_0040b220(2);
    *(undefined1 *)(iVar3 + 0x74) = 0;
    iVar3 = FUN_0040a220(2);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x2c) != '\0')) {
      iVar4 = FUN_0040b220(1);
      *(undefined1 *)(iVar4 + 0x74) = 1;
      iVar4 = FUN_0040b220(2);
      local_138 = *(float *)(iVar3 + 0x10);
      if (*(char *)(iVar4 + 0x32) != '\0') {
        local_138 = (float)((uint)local_138 ^ 0x80000000);
      }
      iVar4 = FUN_0040b220(1);
      *(float *)(iVar4 + 0x40) = local_138;
      local_130 = *(int **)(iVar3 + 0x14);
      iVar4 = FUN_0040b220(1);
      *(int **)(iVar4 + 0x44) = local_130;
      iVar4 = FUN_0040b220(1);
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar3 + 0x1c);
      ExceptionList = local_1c;
      return;
    }
    iVar3 = FUN_0040b220(1);
    *(undefined1 *)(iVar3 + 0x74) = 0;
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(in_ECX + 0xb74) == 3) {
    iVar4 = *(int *)(in_ECX + 0xb7c);
    if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar4 + 0x28) != 1)) {
      iVar10 = *(int *)(iVar4 + 0x28);
      if (0x3dd < iVar10 - 10U) {
        return;
      }
    }
    else {
      iVar10 = 1;
    }
    if ((iVar4 != iVar3) && (iVar4 != *(int *)(in_ECX + 0x3bc))) {
      return;
    }
    if ((((*(int *)(in_ECX + 0x2c) == 1) &&
         ((((iVar10 == 0x38e && (*(int *)(iVar4 + 0x2c) == 2)) && (iVar4 == iVar3)) &&
          ((iVar3 != 0 && (*(char *)(in_ECX + 0xbbb) == '\0')))))) &&
        ((*(int *)(in_ECX + 0xb64) == 3 || (*(int *)(in_ECX + 0xb64) == 4)))) &&
       ((*(int *)(iVar3 + 0xb64) == 10 && (*(char *)(iVar3 + 0xbc0) != '\0')))) {
      ExceptionList = &local_1c;
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      *(undefined4 *)(iVar3 + 0xb64) = 0x10;
      *(undefined1 *)(iVar3 + 0x171) = 0;
      *(float *)(in_ECX + 0x360) = *(float *)(iVar3 + 0x360) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = *(float *)(iVar3 + 0x364) + *(float *)(in_ECX + 0x364);
      *(undefined4 *)(iVar3 + 0x360) = DAT_00c7b640;
      *(undefined4 *)(iVar3 + 0x364) = DAT_00c7b644;
      *(undefined4 *)(iVar3 + 0x188) = 0;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("ThrowHead",0);
    }
    *(undefined4 *)(in_ECX + 0xb80) = 0;
    ExceptionList = local_1c;
    return;
  }
  ExceptionList = &local_1c;
  puVar1 = &stack0xfffffffc;
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    puStack_20 = &stack0xfffffffc;
    FUN_0040a940("HeadIdle",0);
    *(undefined4 *)(in_ECX + 0xf18) = 5;
    *(undefined4 *)(in_ECX + 0xba0) = 0;
    *(undefined4 *)(in_ECX + 3000) = 0;
    *(undefined2 *)(in_ECX + 0xbbc) = 0;
    puVar1 = puStack_20;
    break;
  case 3:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    if (local_131 == '\0') {
      puStack_20 = &stack0xfffffffc;
      iVar3 = FUN_006be840(local_24);
      piStack_140 = *(int **)(iVar3 + 0x340);
      uStack_148 = CONCAT44(*(undefined4 *)(iVar3 + 0x33c),(uint)uStack_148);
    }
    else {
      piStack_140 = *(int **)(iVar3 + 0x340);
      uStack_148 = CONCAT44(*(undefined4 *)(iVar3 + 0x33c),(uint)uStack_148);
      puStack_20 = &stack0xfffffffc;
    }
    FUN_007e33c0((int)&uStack_148 + 4,0x3f19999a,0,1);
    iVar3 = *(int *)(in_ECX + 0x2c);
    if (iVar3 == 0) {
      FUN_0049cd90();
      iVar3 = *(int *)(in_ECX + 0x2c);
    }
    if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
      pcVar14 = "WalkVert";
      if (iVar3 != 0) {
        pcVar14 = "WalkVertHeadless";
      }
      FUN_0040a380(pcVar14,0);
      iVar3 = FUN_0040b220(0);
      *(undefined1 *)(iVar3 + 0x32) = 0;
    }
    else {
      pcVar14 = "WalkHori";
      if (iVar3 != 0) {
        pcVar14 = "WalkHoriHeadless";
      }
      FUN_0040a380(pcVar14,0);
      local_129 = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
      iVar3 = FUN_0040b220(0);
      *(char *)(iVar3 + 0x32) = local_129;
    }
    if (*(int *)(in_ECX + 0x2c) == 0) {
      uVar8 = *(uint *)(in_ECX + 0xba0);
      if (uVar8 == 0xfffffc18) {
        FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0x37c) = 0x447a0000;
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        FUN_0040a940("HeadAngry",0);
        *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
        *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
        uVar8 = *(uint *)(in_ECX + 0xba0);
        *(undefined4 *)(in_ECX + 0xba4) = 0;
      }
      puVar1 = puStack_20;
      if (uVar8 < 0x1e) {
        local_158 = 0;
        local_154 = (undefined4 *)0x0;
        local_150 = (undefined4 *)0x0;
        local_14 = 0;
        if (*(char *)(in_ECX + 3000) == '\0') {
          uStack_148 = CONCAT44(1,(uint)uStack_148);
          piStack_140 = (int *)&DAT_00000008;
          FUN_004a11c0(0,(int)&uStack_148 + 4);
        }
        if (*(char *)(in_ECX + 0xbb9) == '\0') {
          uVar8 = 0;
          uVar11 = (int)local_154 - local_158 >> 3;
          if (uVar11 != 0) {
            do {
              if (*(int *)(local_158 + uVar8 * 8) == 2) {
                piVar7 = (int *)(local_158 + 4 + uVar8 * 8);
                *piVar7 = *piVar7 + 10;
                if (*piVar7 < 0) {
                  *(undefined4 *)(local_158 + 4 + uVar8 * 8) = 0;
                }
                goto LAB_0049d6c1;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar11);
          }
          uStack_148 = CONCAT44(2,(uint)uStack_148);
          piStack_140 = (int *)0xa;
          if (local_154 == local_150) {
            FUN_004a11c0(local_154,(int)&uStack_148 + 4);
          }
          else {
            *local_154 = 2;
            local_154[1] = 10;
            local_154 = local_154 + 2;
          }
        }
LAB_0049d6c1:
        if (*(char *)(in_ECX + 0xbba) == '\0') {
          uVar8 = 0;
          uVar11 = (int)local_154 - local_158 >> 3;
          if (uVar11 != 0) {
            do {
              if (*(int *)(local_158 + uVar8 * 8) == 3) {
                piVar7 = (int *)(local_158 + 4 + uVar8 * 8);
                *piVar7 = *piVar7 + 10;
                if (*piVar7 < 0) {
                  *(undefined4 *)(local_158 + 4 + uVar8 * 8) = 0;
                }
                goto LAB_0049d746;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar11);
          }
          uStack_148 = CONCAT44(3,(uint)uStack_148);
          piStack_140 = (int *)0xa;
          if (local_154 == local_150) {
            FUN_004a11c0(local_154,(int)&uStack_148 + 4);
          }
          else {
            *local_154 = 3;
            local_154[1] = 10;
            local_154 = local_154 + 2;
          }
        }
LAB_0049d746:
        uVar8 = 0;
        uVar11 = (int)local_154 - local_158 >> 3;
        if (uVar11 != 0) {
          do {
            if (*(int *)(local_158 + uVar8 * 8) == 0) {
              piVar7 = (int *)(local_158 + 4 + uVar8 * 8);
              *piVar7 = *piVar7 + 600;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_158 + 4 + uVar8 * 8) = 0;
              }
              goto LAB_0049d7b3;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar11);
        }
        piStack_140 = (int *)0x258;
        uStack_148 = uStack_148 & 0xffffffff;
        if (local_154 == local_150) {
          FUN_004a11c0(local_154,(int)&uStack_148 + 4);
        }
        else {
          *local_154 = 0;
          local_154[1] = 600;
          local_154 = local_154 + 2;
        }
LAB_0049d7b3:
        local_14c = FUN_006eef60();
        local_14c = local_14c | 1;
        uStack_148 = 0x900000005;
        piStack_140 = (int *)&DAT_00000007;
        iVar3 = FUN_0049cbf0(local_14c,5,9,7);
        if (iVar3 == 1) {
          FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
          *(undefined4 *)(in_ECX + 0x37c) = 0x447a0000;
          *(undefined4 *)(in_ECX + 0xb64) = 4;
          FUN_0040a940("HeadCharge",0);
          iVar3 = *(int *)(in_ECX + 0xba0);
          if (iVar3 < 0x1e) {
            iVar3 = 0x1e;
          }
          *(int *)(in_ECX + 0xba0) = iVar3;
          *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
          *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
LAB_0049d8b7:
          *(undefined4 *)(in_ECX + 0xba4) = 0;
        }
        else {
          if (iVar3 == 2) {
            *(undefined4 *)(in_ECX + 0xb64) = 8;
            FUN_0040a380("SpitFly",0);
            goto LAB_0049d8b7;
          }
          if (iVar3 == 3) {
            *(undefined4 *)(in_ECX + 0xb64) = 9;
            FUN_0040a380("FallBack",0);
            goto LAB_0049d8b7;
          }
        }
        puVar1 = puStack_20;
        if (local_158 != 0) {
          uVar8 = (int)local_150 - local_158 & 0xfffffff8;
          iVar3 = local_158;
          if (0xfff < uVar8) {
            iVar3 = *(int *)(local_158 + -4);
            uVar8 = uVar8 + 0x23;
            if (0x1f < (local_158 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar3,uVar8);
          puVar1 = puStack_20;
        }
      }
    }
    else {
      iVar3 = FUN_006be840();
      local_13c = *(int **)(iVar3 + 0x360);
      fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c);
      local_160 = *(float *)(iVar3 + 0x364);
      fVar12 = *(float *)(in_ECX + 0x340) - *(float *)(iVar3 + 0x340);
      fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
      FUN_00435a50();
      local_13c = (int *)((float)local_13c * fVar12 * 0.04 + *(float *)(iVar3 + 0x33c));
      local_160 = local_160 * fVar12 * 0.04 + *(float *)(iVar3 + 0x340);
      if (((*(char *)(in_ECX + 0xbbc) == '\0') &&
          (((*(int *)(in_ECX + 0x3c0) == 0 || (*(int *)(*(int *)(in_ECX + 0x3c0) + 0xb64) == 3)) &&
           (uVar8 = FUN_006eef60(), uVar8 % 0x3c == 0)))) || (*(int *)(in_ECX + 0x3c0) == 0)) {
        FUN_006d6ba0(0xf,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0x37c) = 0x447a0000;
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
        *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
        *(undefined4 *)(in_ECX + 0xba4) = 0;
        puVar1 = puStack_20;
      }
      else {
        puVar1 = puStack_20;
        if (((*(char *)(in_ECX + 0xbbd) == '\0') &&
            (60.0 < ABS(local_160 - *(float *)(in_ECX + 0x340)))) &&
           (ABS((float)local_13c - *(float *)(in_ECX + 0x33c)) < 20.0)) {
          *(undefined4 *)(in_ECX + 0xb64) = 10;
          FUN_0040a380("BrimstoneStart",0);
          *(undefined4 *)(in_ECX + 0xba4) = 0xffffffff;
          puVar1 = puStack_20;
        }
      }
    }
    break;
  case 4:
    puStack_20 = &stack0xfffffffc;
    iVar3 = FUN_006be840(local_24);
    local_130 = *(int **)(iVar3 + 0x364);
    local_138 = *(float *)(iVar3 + 0x340);
    fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c);
    fVar12 = *(float *)(in_ECX + 0x340) - local_138;
    fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
    FUN_00435a50();
    local_174 = (int *)(fVar12 * 0.2 * (float)local_130 + local_138);
    local_178 = fVar12 * 0.2 * *(float *)(iVar3 + 0x360) + *(float *)(iVar3 + 0x33c);
    if (local_131 != '\0') {
      local_178 = *(float *)(*(int *)(in_ECX + 0x3c0) + 0x33c);
      local_174 = *(int **)(*(int *)(in_ECX + 0x3c0) + 0x340);
    }
    local_130 = *(int **)(in_ECX + 0x360);
    local_164 = *(int **)(in_ECX + 0x364);
    if (*(int *)(in_ECX + 0xba0) == -1000) {
      uVar6 = 0x3e23d70a;
    }
    else {
      uVar6 = 0x3df5c28f;
    }
    FUN_007e33c0(&local_178,uVar6,0,1);
    local_138 = *(float *)(in_ECX + 0x360) - (float)local_130;
    piStack_140 = (int *)(*(float *)(in_ECX + 0x364) - (float)local_164);
    iVar3 = *(int *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f75c28f;
    uStack_148 = CONCAT44(local_138,(uint)uStack_148);
    local_130 = piStack_140;
    if (iVar3 == 0) {
      FUN_0049cd90();
      iVar3 = *(int *)(in_ECX + 0x2c);
    }
    if (ABS(local_138) <= ABS((float)local_130)) {
      pcVar14 = "RunVert";
      if (iVar3 != 0) {
        pcVar14 = "RunVertHeadless";
      }
      FUN_0040a380(pcVar14,0);
      iVar3 = FUN_0040b220(0);
      *(undefined1 *)(iVar3 + 0x32) = 0;
    }
    else {
      pcVar14 = "RunHori";
      if (iVar3 != 0) {
        pcVar14 = "RunHoriHeadless";
      }
      FUN_0040a380(pcVar14,0);
      local_129 = local_138 < 0.0;
      iVar3 = FUN_0040b220(0);
      *(char *)(iVar3 + 0x32) = local_129;
    }
    *(int *)(in_ECX + 0xba4) =
         *(int *)(in_ECX + 0xba4) +
         ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
    if (*(int *)(in_ECX + 0x2c) == 0) {
      uVar8 = FUN_006eef60();
      if (uVar8 % 3 == 0) {
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(1000,0x17,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,100,uVar6);
        piVar7[0x117] = 0x14;
        piVar7[0x118] = 0x14;
        (**(code **)(*piVar7 + 0xc))();
        iVar3 = FUN_006eef60();
        piVar7 = (int *)FUN_006b64d0(((float)((double)iVar3 +
                                             (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                      2.3283064e-10 * 0.5 + 0.5) * 0.25);
        (**(code **)(*piVar7 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
      }
      iVar3 = *(int *)(in_ECX + 0xba0);
      if (iVar3 == -1000) {
        iVar3 = FUN_006be840();
        local_130 = *(int **)(iVar3 + 0x33c);
        local_138 = *(float *)(iVar3 + 0x340);
        local_170 = (float)local_130 - *(float *)(in_ECX + 0x33c);
        local_16c = local_138 - *(float *)(in_ECX + 0x340);
        FUN_00a10030(&local_168);
        if ((*(int *)(in_ECX + 0xba4) < 0x79) || (uVar8 = FUN_006eef60(), uVar8 % 0xf != 0)) {
          puVar1 = puStack_20;
          if (0x3c < *(int *)(in_ECX + 0xba4)) {
            fVar12 = local_138 - *(float *)(in_ECX + 0x340);
            fVar13 = (float)local_130 - *(float *)(in_ECX + 0x33c);
            fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
            FUN_00435a50();
            puVar1 = puStack_20;
            if ((fVar12 < 300.0) &&
               (pfVar5 = (float *)FUN_0067f170(), puVar1 = puStack_20,
               0.94 < (float)local_164 * pfVar5[1] + local_168 * *pfVar5)) goto LAB_0049deaa;
          }
        }
        else {
LAB_0049deaa:
          FUN_0067f170();
          *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x44);
          *(undefined4 *)(in_ECX + 0xb64) = 7;
          FUN_0040a940("HeadTrip",0);
          *(float *)(in_ECX + 0x334) = local_168;
          *(int **)(in_ECX + 0x338) = local_164;
          *(float *)(in_ECX + 0x360) = local_168 * 5.0 + *(float *)(in_ECX + 0x360);
          *(float *)(in_ECX + 0x364) = (float)local_164 * 5.0 + *(float *)(in_ECX + 0x364);
          if (ABS(local_170) <= ABS(local_16c)) {
            FUN_0040a380("TripVert",0);
            iVar3 = FUN_0040b220(0);
            *(undefined1 *)(iVar3 + 0x32) = 0;
          }
          else {
            FUN_0040a380("TripHori",0);
            local_129 = local_170 < 0.0;
            iVar3 = FUN_0040b220(0);
            *(char *)(iVar3 + 0x32) = local_129;
          }
          iVar3 = FUN_0040b220(0);
          local_129 = *(undefined1 *)(iVar3 + 0x32);
          iVar3 = FUN_0040b220(2);
          *(char *)(iVar3 + 0x32) = local_129;
          puVar1 = puStack_20;
        }
      }
      else {
        puVar1 = puStack_20;
        if ((((0x5a < *(int *)(in_ECX + 0xba4)) && (-1 < iVar3)) && (iVar3 < 0x2e)) &&
           (uVar8 = FUN_006eef60(), puVar1 = puStack_20, uVar8 % 0xf == 0)) {
          pcVar14 = "Leap";
          *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x44);
          *(undefined4 *)(in_ECX + 0xb64) = 6;
          *(undefined4 *)(in_ECX + 0xba4) = 0;
          goto LAB_0049f62a;
        }
      }
    }
    else {
      iVar3 = FUN_006be840();
      piStack_140 = (int *)(*(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340));
      uStack_148 = CONCAT44(*(float *)(iVar3 + 0x33c) - *(float *)(in_ECX + 0x33c),(uint)uStack_148)
      ;
      FUN_00a10030(&local_170);
      if ((100 < *(int *)(in_ECX + 0xba4)) ||
         ((puVar1 = puStack_20, 0x1e < *(int *)(in_ECX + 0xba4) && (*(int *)(in_ECX + 0x3c0) == 0)))
         ) {
        *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x44);
        *(undefined4 *)(in_ECX + 0xb64) = 0xb;
        FUN_0040a380("RollBegin",0);
        piVar7 = (int *)0x3f490fdb;
        FUN_0041d540();
        fVar12 = 0.7853982;
        local_130 = piVar7;
        FUN_0041d520();
        piStack_140 = (int *)(local_16c * (float)local_130 + local_170 * fVar12);
        uStack_148 = CONCAT44(local_170 * (float)local_130 - local_16c * fVar12,(uint)uStack_148);
        pfVar5 = (float *)FUN_0067f170();
        piVar7 = (int *)0xbf490fdb;
        FUN_0041d540();
        fVar12 = -0.7853982;
        local_130 = piVar7;
        FUN_0041d520();
        local_138 = pfVar5[1] * (float)local_130;
        local_130 = (int *)(*pfVar5 * (float)local_130 - fVar12 * pfVar5[1]);
        local_138 = local_138 + fVar12 * *pfVar5;
        fVar12 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                 *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        FUN_00435a50();
        *(float *)(in_ECX + 0x360) = (float)local_130 * fVar12 * 0.6;
        *(int **)(in_ECX + 0x334) = local_130;
        *(float *)(in_ECX + 0x364) = local_138 * fVar12 * 0.6;
        *(float *)(in_ECX + 0x338) = local_138;
        iVar3 = FUN_0040b220(0);
        *(undefined1 *)(iVar3 + 0x32) = 0;
        *(undefined4 *)(in_ECX + 0xba4) = 0;
        puVar1 = puStack_20;
      }
    }
    break;
  case 6:
    if (*(int *)(in_ECX + 0x188) != 0) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    puStack_20 = &stack0xfffffffc;
    cVar2 = FUN_0040b030(&DAT_00b1d560);
    if (cVar2 != '\0') {
      iVar3 = FUN_006be840();
      local_130 = *(int **)(iVar3 + 0x360);
      fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c);
      local_138 = *(float *)(iVar3 + 0x364);
      fVar12 = *(float *)(in_ECX + 0x340) - *(float *)(iVar3 + 0x340);
      fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
      FUN_00435a50();
      pfVar5 = (float *)(in_ECX + 0x360);
      fVar13 = (((float)local_130 * fVar12 * 0.1 + *(float *)(iVar3 + 0x33c)) -
               *(float *)(in_ECX + 0x33c)) * 0.08;
      fVar12 = ((local_138 * fVar12 * 0.1 + *(float *)(iVar3 + 0x340)) - *(float *)(in_ECX + 0x340))
               * 0.08;
      *pfVar5 = fVar13;
      *(float *)(in_ECX + 0x364) = fVar12;
      fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
      FUN_00435a50();
      if (10.0 < fVar12) {
        FUN_00a0ffc0();
        *pfVar5 = *pfVar5 * 10.0;
        *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 10.0;
      }
      *(undefined4 *)(in_ECX + 0x36c) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x188) = 0;
      FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0x188) = 4;
      *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
      if (*(int *)(in_ECX + 0xba4) == 0) {
        FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
        FUN_00703670(8);
        FUN_0043ef30();
        local_114 = 0x3fb33333;
        uStack_148 = CONCAT44(0x41200000,(uint)uStack_148);
        piStack_140 = (int *)0x0;
        FUN_006cb2e0(in_ECX + 0x33c,(int)&uStack_148 + 4,8,local_128);
      }
      else {
        FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
        FUN_00703670(0xc);
        local_138 = -45.0;
        local_164 = (int *)&DAT_00000004;
        do {
          uVar6 = FUN_006eef60();
          local_13c = (int *)FUN_00428b20(1000,0x48,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,2,uVar6);
          piVar7 = local_13c + 0xef;
          if (local_13c[0xef] != 0) {
            local_130 = piVar7;
            FUN_004cf210(&local_130);
          }
          *piVar7 = in_ECX;
          FUN_004cdcf0(piVar7);
          local_164 = (int *)((int)local_164 + -1);
          local_13c[0x11d] = (int)local_138;
          local_138 = local_138 + 90.0;
        } while (local_164 != (int *)0x0);
      }
      *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) + 1;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (puVar1 = puStack_20, *(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      FUN_0040a940("HeadIdle",0);
      *(undefined1 *)(in_ECX + 3000) = 0xf;
      puVar1 = puStack_20;
    }
    break;
  case 7:
    puStack_20 = &stack0xfffffffc;
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_00703670(6);
      *(undefined4 *)(in_ECX + 0x2c) = 1;
      FUN_006d6ba0(0x30,0x3f333333,2,0,0x3f800000);
      FUN_006d6ba0(0xed,0x3f800000,2,0,0x3f800000);
      iVar3 = FUN_0040b220(1);
      local_174 = *(int **)(iVar3 + 0x40);
      local_130 = *(int **)(iVar3 + 0x44);
      uVar6 = FUN_006eef60();
      local_154 = (undefined4 *)(*(float *)(in_ECX + 0x334) * 10.0);
      uStack_148 = CONCAT44((float)local_174 / 0.65 + *(float *)(in_ECX + 0x33c),(uint)uStack_148);
      piStack_140 = (int *)((float)local_130 / 0.65 + *(float *)(in_ECX + 0x340));
      local_150 = (undefined4 *)(*(float *)(in_ECX + 0x338) * 10.0);
      iVar3 = FUN_00428b20(0x38e,2,(int)&uStack_148 + 4,&local_154,0,0,uVar6);
      *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
      FUN_006a92a0(in_ECX);
      FUN_006a92e0(iVar3);
      *(undefined4 *)(iVar3 + 0x380) = *(undefined4 *)(in_ECX + 0x380);
      *(float *)(iVar3 + 0x334) = *(float *)(iVar3 + 0x360) * 0.1;
      *(float *)(iVar3 + 0x338) = *(float *)(iVar3 + 0x364) * 0.1;
      uVar6 = FUN_00407170();
      piStack_140 = *(int **)(iVar3 + 0x340);
      local_154 = (undefined4 *)0x0;
      local_150 = (undefined4 *)0xc2400000;
      uStack_148 = CONCAT44(*(undefined4 *)(iVar3 + 0x33c),(uint)uStack_148);
      FUN_006d7cf0(&local_154,uVar6,&DAT_00c7b640);
      iVar3 = FUN_0040b220(1);
      *(undefined1 *)(iVar3 + 0x74) = 0;
    }
    cVar2 = FUN_0040b090("Shoot");
    if (cVar2 != '\0') {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    cVar2 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
    }
    goto LAB_0049f635;
  case 8:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    puStack_20 = &stack0xfffffffc;
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x13f,0x3f800000,2,0,0x3f800000);
      uVar6 = FUN_006eef60();
      uStack_148 = (ulonglong)(uint)uStack_148;
      piStack_140 = (int *)0x41200000;
      iVar3 = FUN_00428b20(0x19,5,(float *)(in_ECX + 0x33c),(int)&uStack_148 + 4,in_ECX,0,uVar6);
      *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
      *(undefined4 *)(iVar3 + 0xe4) = 0x3f000000;
      *(undefined4 *)(iVar3 + 0xe8) = 0x3f000000;
      *(undefined4 *)(iVar3 + 0x188) = 0;
      *(undefined4 *)(iVar3 + 0xb64) = 0x10;
      fVar12 = *(float *)(in_ECX + 0x33c);
      fVar13 = *(float *)(in_ECX + 0x340);
      *(undefined4 *)(iVar3 + 0xbb0) = 0xc1000000;
      *(undefined4 *)(iVar3 + 0x34c) = 0;
      *(undefined4 *)(iVar3 + 0x350) = 0xc1800000;
      *(float *)(iVar3 + 0x334) = fVar12 + 0.0;
      *(float *)(iVar3 + 0x338) = fVar13 + 10.0;
      FUN_006a92e0(iVar3);
      uStack_148 = uStack_148 & 0xffffffff;
      piStack_140 = (int *)0xc2400000;
      FUN_006d7cf0((int)&uStack_148 + 4,&DAT_00c34ed8,&DAT_00c7b640);
      FUN_004564b0(in_ECX);
    }
    iVar3 = *(int *)(in_ECX + 0x3c0);
    if (iVar3 != 0) {
      fVar12 = *(float *)(in_ECX + 0x340);
      *(float *)(iVar3 + 0x334) = *(float *)(in_ECX + 0x33c) + 0.0;
      *(float *)(iVar3 + 0x338) = fVar12 + 10.0;
    }
    cVar2 = FUN_0040b030(&DAT_00b1d560);
    if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x3c0) != 0)) {
      iVar3 = FUN_006be840();
      piStack_140 = (int *)(*(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340));
      uStack_148 = CONCAT44(*(float *)(iVar3 + 0x33c) - *(float *)(in_ECX + 0x33c),(uint)uStack_148)
      ;
      FUN_00a10030(&local_170);
      FUN_006d6ba0(0x1e5,0x3f800000,2,0,0x3f800000);
      iVar3 = *(int *)(in_ECX + 0x3c0);
      *(undefined4 *)(iVar3 + 0xb64) = 5;
      *(undefined4 *)(iVar3 + 0xe4) = DAT_00c3793c;
      *(undefined4 *)(iVar3 + 0xe8) = DAT_00c37940;
      *(float *)(iVar3 + 0x334) = local_170 * 15.0;
      *(float *)(iVar3 + 0x338) = local_16c * 15.0;
      *(undefined4 *)(iVar3 + 0x188) = 4;
      *(undefined4 *)(iVar3 + 0x34c) = DAT_00c7b640;
      *(undefined4 *)(iVar3 + 0x350) = DAT_00c7b644;
      FUN_006a92e0(0);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (puVar1 = puStack_20, *(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      FUN_0040a940("HeadIdle",0);
      *(undefined1 *)(in_ECX + 0xbb9) = 0xf;
      puVar1 = puStack_20;
    }
    break;
  case 9:
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f333333;
    puStack_20 = &stack0xfffffffc;
    cVar2 = FUN_0040b030(&DAT_00b1d560);
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0xba4) = 1;
      FUN_00703670(8);
      FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x134,0x3f800000,2,0,0x3f800000);
    }
    local_130 = (int *)0x0;
    if ((int)*(float *)(in_ECX + 0x3a4) != (int)*(float *)(in_ECX + 0x3a0) &&
        -1 < (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)) {
      do {
        if (0 < *(int *)(in_ECX + 0xba4)) {
          uVar8 = *(int *)(in_ECX + 0xba4) + 1;
          *(uint *)(in_ECX + 0xba4) = uVar8;
          if (((0 < (int)uVar8) && ((uVar8 & 1) == 0)) && ((int)uVar8 < 0x12)) {
            local_138 = ((float)(int)uVar8 - 0.0) / 22.0;
            iVar3 = FUN_006be840();
            local_164 = *(int **)(in_ECX + 0x33c);
            local_13c = *(int **)(in_ECX + 0x340);
            fVar12 = (float)local_13c - *(float *)(iVar3 + 0x340);
            fVar13 = (float)local_164 - *(float *)(iVar3 + 0x33c);
            fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
            FUN_00435a50();
            fVar12 = fVar12 * (local_138 * 0.2 + 0.0);
            local_174 = (int *)((*(float *)(iVar3 + 0x360) * fVar12 + *(float *)(iVar3 + 0x33c)) -
                               (float)local_164);
            local_13c = (int *)((*(float *)(iVar3 + 0x364) * fVar12 + *(float *)(iVar3 + 0x340)) -
                               (float)local_13c);
            fVar12 = (local_138 * 40.0 - 20.0) * 0.017453292;
            local_164 = (int *)fVar12;
            FUN_0041d540();
            piVar7 = local_164;
            local_160 = fVar12;
            FUN_0041d520();
            pfVar5 = (float *)(in_ECX + 0x33c);
            piStack_140 = (int *)(local_160 * (float)local_13c + (float)piVar7 * (float)local_174 +
                                 *(float *)(in_ECX + 0x340));
            local_170 = local_138 * 30.0 + 20.0;
            fVar12 = (local_160 * (float)local_174 - (float)piVar7 * (float)local_13c) + *pfVar5;
            uStack_148 = CONCAT44(fVar12,(uint)uStack_148);
            local_16c = ((float)piStack_140 - *(float *)(in_ECX + 0x340)) / local_170;
            local_170 = (fVar12 - *pfVar5) / local_170;
            fVar12 = local_16c * local_16c + local_170 * local_170;
            local_160 = local_16c;
            local_13c = (int *)local_170;
            FUN_00435a50();
            if ((10.0 < fVar12) && (0.0 < fVar12)) {
              local_170 = (float)local_13c * (10.0 / fVar12);
              local_16c = local_160 * (10.0 / fVar12);
              local_160 = local_16c;
              local_13c = (int *)local_170;
            }
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
            uStack_44 = 0x3f800000;
            local_30 = 0;
            local_40 = 0x3f333333;
            uStack_3c = 0x40000000;
            uStack_38 = 0x3f000000;
            uStack_34 = 0x3f800000;
            local_2c = 0;
            local_28 = 0;
            uVar6 = FUN_006eef60();
            piVar7 = (int *)FUN_00428b20(9,0,pfVar5,&local_170,in_ECX,0,uVar6);
            fVar12 = *(float *)(in_ECX + 0x340) - (float)piStack_140;
            fVar13 = *(float *)(in_ECX + 0x33c) - uStack_148._4_4_;
            fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
            FUN_00435a50();
            fVar13 = local_160 * local_160 + (float)local_13c * (float)local_13c;
            local_164 = (int *)fVar12;
            FUN_00435a50();
            local_164 = (int *)((float)local_164 / fVar13);
            fVar12 = 0.9;
            FUN_004e4690();
            fVar12 = (fVar12 - 1.0) * -9.491221;
            if (fVar12 <= 0.01) {
              fVar12 = 0.01;
            }
            piVar7[0x106] = 0x40000000;
            piVar7[0x108] = 0x3fb33333;
            piVar7[0x10e] = 2;
            piVar7[0x10f] = 0;
            piVar7[0x105] =
                 (int)(((-5.0 - (float)piVar7[0x104]) - ((float)local_164 - fVar12) * 21.0) / fVar12
                      );
            (**(code **)(*piVar7 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
            uVar6 = FUN_006eef60();
            local_13c = (int *)FUN_00428b20(1000,0x99,(int)&uStack_148 + 4,&DAT_00c7b640,0,10,uVar6)
            ;
            local_164 = local_13c + 0xef;
            if (local_13c[0xef] != 0) {
              local_174 = local_164;
              FUN_004cf210(&local_174);
            }
            *local_164 = (int)piVar7;
            FUN_004cdcf0(local_164);
            FUN_00682ed0();
            if (local_13c + 0x3c != local_7c) {
              local_13c[0x3c] = 0x3ecccccd;
              local_13c[0x3d] = 0x3f800000;
              local_13c[0x3e] = 0x3dcccccd;
              local_13c[0x3f] = 0x3f800000;
              local_13c[0x40] = local_6c;
              local_13c[0x41] = iStack_68;
              local_13c[0x42] = iStack_64;
              local_13c[0x43] = iStack_60;
              *(undefined8 *)(local_13c + 0x44) = local_5c;
              local_13c[0x46] = local_54;
            }
            (**(code **)(*local_13c + 0xc))();
            local_154 = (undefined4 *)0x0;
            local_174 = (int *)(-20.0 - local_138 * 100.0);
            iVar3 = FUN_006eef60();
            local_150 = (undefined4 *)
                        ((float)local_174 -
                        (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 16.0);
            FUN_006d7cf0(&local_154,&DAT_00c34e80,&DAT_00c7b640);
          }
        }
        local_130 = (int *)((int)local_130 + 1);
      } while ((int)local_130 < (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (puVar1 = puStack_20, *(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      FUN_0040a940("HeadIdle",0);
      *(undefined1 *)(in_ECX + 0xbba) = 0xf;
      puVar1 = puStack_20;
    }
    break;
  case 10:
    iVar3 = *(int *)(in_ECX + 0xba4);
    if (iVar3 < 0) {
      if (((iVar3 == -1) || (iVar3 == -3)) &&
         (*(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8, iVar3 == -3)) {
        puStack_20 = &stack0xfffffffc;
        cVar2 = FUN_0040a550(&DAT_00b1a4ec);
        if (cVar2 != '\0') {
          *(undefined4 *)(in_ECX + 0xb64) = 3;
          *(undefined1 *)(in_ECX + 0xbbd) = 9;
        }
        goto LAB_0049f635;
      }
      puStack_20 = &stack0xfffffffc;
      cVar2 = FUN_0040b030(&DAT_00b1d560);
      if (cVar2 != '\0') {
        FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0xba4) = 0xfffffffe;
        *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) + 0.0;
        *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) + 5.0;
      }
      cVar2 = FUN_0040b030("Shoot");
      puVar1 = puStack_20;
      if (cVar2 != '\0') {
        local_154 = (undefined4 *)(*(float *)(in_ECX + 0x33c) + 0.0);
        local_150 = (undefined4 *)(*(float *)(in_ECX + 0x340) + 4.0);
        piVar7 = (int *)FUN_0096f310(1,&local_154,0x42b40000,0x1e,&DAT_00c7b640);
        local_30 = 0;
        local_2c = 0;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        local_28 = 0;
        piVar7[0xd6] = 0x447a0000;
        local_40 = 0x3fc00000;
        uStack_3c = 0x40000000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        (**(code **)(*piVar7 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        (**(code **)(*piVar7 + 0xc))();
        FUN_006d0c20(piVar7);
        *(undefined4 *)(in_ECX + 0xba4) = 0;
        puVar1 = puStack_20;
      }
    }
    else {
      puStack_20 = &stack0xfffffffc;
      cVar2 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar2 != '\0') {
        FUN_0040a380("BrimstoneLoop",0);
      }
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x39c) * 0.0 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) - *(float *)(in_ECX + 0x39c) * 2.0;
      if ((*(char *)(in_ECX + 400) == '\0') ||
         (0.0 < *(float *)(in_ECX + 0x198) || *(float *)(in_ECX + 0x198) == 0.0)) goto LAB_0049f635;
      local_174 = *(int **)(in_ECX + 0xbec);
      if ((local_174 == (int *)0x0) || (local_174[10] != 7)) {
        FUN_0040a380("BrimstoneEnd",0);
      }
      else {
        FUN_0040a380("BrimstoneEnd",0);
        local_174[0x116] = 1;
      }
      FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
      FUN_00703670(8);
      *(undefined4 *)(in_ECX + 0xba4) = 0xfffffffd;
      puVar1 = puStack_20;
    }
    break;
  case 0xb:
    if ((*(int *)(in_ECX + 0xba4) < 0) && (iVar3 != 0)) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      puStack_20 = &stack0xfffffffc;
      cVar2 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar2 != '\0') {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        *(undefined1 *)(in_ECX + 0xbbc) = 0xf;
      }
      goto LAB_0049f635;
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    puStack_20 = &stack0xfffffffc;
    cVar2 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar2 != '\0') {
      FUN_0040a380(&DAT_00b1e758,0);
    }
    cVar2 = FUN_00a10630(&DAT_00c7b640);
    if (cVar2 != '\0') {
      FUN_00a0ffc0();
      if (*(int *)(in_ECX + 0x3c0) == 0) {
        fVar12 = 18.0;
      }
      else {
        fVar12 = 14.0;
      }
      *(float *)(in_ECX + 0x364) = fVar12 * *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) = fVar12 * *(float *)(in_ECX + 0x360);
    }
    *(int *)(in_ECX + 0xba4) =
         *(int *)(in_ECX + 0xba4) +
         ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
    puVar1 = puStack_20;
    if (((0x59 < *(int *)(in_ECX + 0xba4)) &&
        (uVar8 = FUN_006eef60(), puVar1 = puStack_20, uVar8 % 0x14 == 0)) &&
       (*(int *)(in_ECX + 0x3c0) != 0)) {
      *(undefined4 *)(in_ECX + 0xba4) = 0xffffffff;
      pcVar14 = "RollEnd";
LAB_0049f62a:
      FUN_0040a380(pcVar14,0);
      puVar1 = puStack_20;
    }
    break;
  case 0x10:
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    cVar2 = FUN_0040b030(&DAT_00b1d560);
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
    }
    fVar12 = *(float *)(in_ECX + 0x3c0);
    if ((fVar12 != 0.0) && (*(int *)((int)fVar12 + 0xb64) == 0x10)) {
      fVar13 = *(float *)(in_ECX + 0x340);
      *(float *)((int)fVar12 + 0x360) = *(float *)(in_ECX + 0x33c) - *(float *)((int)fVar12 + 0x33c)
      ;
      *(float *)((int)fVar12 + 0x364) = fVar13 - *(float *)((int)fVar12 + 0x340);
    }
    local_138 = fVar12;
    cVar2 = FUN_0040b030("Shoot");
    if (((cVar2 != '\0') && (FUN_006d6ba0(0xfc,0x3f800000,2,0,0x3f4ccccd), fVar12 != 0.0)) &&
       (*(int *)((int)fVar12 + 0xb64) == 0x10)) {
      *(undefined4 *)((int)fVar12 + 0x188) = 4;
      iVar3 = FUN_006be840();
      local_174 = *(int **)(iVar3 + 0x33c);
      local_130 = *(int **)(iVar3 + 0x340);
      fVar13 = *(float *)(in_ECX + 0x33c) - (float)local_174;
      fVar12 = *(float *)(in_ECX + 0x340) - (float)local_130;
      fVar13 = fVar12 * fVar12 + fVar13 * fVar13;
      FUN_00435a50();
      fVar12 = local_138;
      local_154 = (undefined4 *)(*(float *)(iVar3 + 0x360) * fVar13 * 0.3 + (float)local_174);
      local_150 = (undefined4 *)(*(float *)(iVar3 + 0x364) * fVar13 * 0.3 + (float)local_130);
      FUN_0049f870(&local_154);
      *(undefined1 *)((int)fVar12 + 0xbc1) = 1;
      *(undefined4 *)((int)fVar12 + 0x350) = 0xc1a00000;
      *(undefined1 *)((int)fVar12 + 0x171) = 1;
      *(float *)((int)fVar12 + 0x360) =
           *(float *)((int)fVar12 + 0x334) + *(float *)((int)fVar12 + 0x334);
      *(float *)((int)fVar12 + 0x364) =
           *(float *)((int)fVar12 + 0x338) + *(float *)((int)fVar12 + 0x338);
    }
    cVar2 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(undefined1 *)(in_ECX + 0xbbb) = 0xf;
    }
    goto LAB_0049f635;
  }
  puStack_20 = puVar1;
LAB_0049f635:
  iVar4 = 0;
  iVar3 = FUN_006ac760();
  if (0 < iVar3) {
    local_131 = *(char *)(in_ECX + 3000);
    local_159 = *(char *)(in_ECX + 0xbb9);
    local_15a = *(char *)(in_ECX + 0xbba);
    local_15b = *(char *)(in_ECX + 0xbbb);
    local_15c = *(char *)(in_ECX + 0xbbc);
    local_129 = *(char *)(in_ECX + 0xbbd);
    do {
      if (local_131 != '\0') {
        local_131 = local_131 + -1;
        *(char *)(in_ECX + 3000) = local_131;
      }
      if (local_159 != '\0') {
        local_159 = local_159 + -1;
        *(char *)(in_ECX + 0xbb9) = local_159;
      }
      if (local_15a != '\0') {
        local_15a = local_15a + -1;
        *(char *)(in_ECX + 0xbba) = local_15a;
      }
      if (local_15b != '\0') {
        local_15b = local_15b + -1;
        *(char *)(in_ECX + 0xbbb) = local_15b;
      }
      if (local_15c != '\0') {
        local_15c = local_15c + -1;
        *(char *)(in_ECX + 0xbbc) = local_15c;
      }
      if (local_129 != '\0') {
        local_129 = local_129 + -1;
        *(char *)(in_ECX + 0xbbd) = local_129;
      }
      iVar4 = iVar4 + 1;
      iVar3 = FUN_006ac760();
    } while (iVar4 < iVar3);
  }
  if (((*(int *)(in_ECX + 0x2c) == 0) && (*(int *)(in_ECX + 0xba0) != -1000)) &&
     (*(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900) < 0.5)) {
    *(undefined4 *)(in_ECX + 0xba0) = 0xfffffc18;
    *(float *)(in_ECX + 0x380) = *(float *)(in_ECX + 900) * 0.5;
  }
  pfVar5 = *(float **)(in_ECX + 8);
  pfVar9 = *(float **)(in_ECX + 0xc);
  if (pfVar5 != pfVar9) {
    do {
      if ((((uint)pfVar5[2] & 4) != 0) && (pfVar5[6] != 1.4013e-45)) {
        *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - *pfVar5;
        *pfVar5 = 0.0;
      }
      pfVar9 = *(float **)(in_ECX + 0xc);
      pfVar5 = pfVar5 + 0xe;
    } while (pfVar5 != pfVar9);
  }
  if ((*(int *)(in_ECX + 0xba0) == -1000) && (*(int *)(in_ECX + 0x2c) == 0)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    for (pfVar5 = *(float **)(in_ECX + 8); pfVar5 != pfVar9; pfVar5 = pfVar5 + 0xe) {
      fVar12 = *pfVar5;
      *pfVar5 = fVar12 * 0.1;
      *(float *)(in_ECX + 0x14) = fVar12 * 0.1 + *(float *)(in_ECX + 0x14);
    }
  }
  ExceptionList = local_1c;
  return;
}

