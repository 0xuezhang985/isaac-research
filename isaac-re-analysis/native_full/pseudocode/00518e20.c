/* Static decompiler output; not original source. Address 0x00518e20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00518e20(void)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int **ppiVar10;
  float *pfVar11;
  int *in_ECX;
  int *extraout_ECX;
  undefined8 *puVar12;
  undefined4 *******pppppppuVar13;
  uint uVar14;
  undefined8 *puVar15;
  float fVar16;
  int *piVar17;
  int *piVar18;
  float fVar19;
  undefined1 *puVar20;
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  char *pcVar23;
  int *local_190;
  int *local_18c;
  float local_188;
  float local_184;
  undefined1 local_180 [4];
  undefined1 *local_17c;
  float local_178;
  float local_174;
  int *local_170;
  int local_16c;
  int *local_168;
  uint local_164;
  float local_160;
  int *local_15c [2];
  int *local_154;
  char local_14d;
  undefined1 *local_14c;
  int *local_148;
  char local_141;
  undefined1 local_140 [88];
  uint local_e8;
  undefined4 local_e4;
  int local_d8;
  int local_d4;
  uint local_98 [4];
  undefined4 local_88;
  uint local_84;
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_77;
  undefined4 local_70;
  uint local_6c;
  undefined4 ******local_68;
  undefined2 local_64;
  undefined1 local_62;
  undefined1 local_61;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar3 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4442;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_154 = (int *)0x0;
  local_164 = 0;
  if ((in_ECX[10] != 0xe5) || (local_141 = '\x01', in_ECX[0xb] != 1)) {
    local_141 = '\0';
  }
  local_15c[0] = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  if ((in_ECX[0x2dd] == 1) || (in_ECX[0x2dd] == 2)) {
    iVar6 = in_ECX[0x300];
    if (iVar6 != 0) {
      while (*(int *)(*(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4)
                     + (in_ECX[0x2ff] & 3U) * 4) == 0) {
        iVar6 = iVar6 + -1;
        in_ECX[0x300] = iVar6;
        if (iVar6 == 0) goto LAB_0051a9d4;
        in_ECX[0x2ff] = in_ECX[0x2ff] + 1;
      }
      do {
        uVar9 = (in_ECX[0x2ff] + in_ECX[0x300]) - 1;
        if (*(int *)(*(int *)(in_ECX[0x2fd] + (uVar9 >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                    (uVar9 & 3) * 4) != 0) goto LAB_0051a9de;
        iVar6 = in_ECX[0x300] + -1;
        in_ECX[0x300] = iVar6;
      } while (iVar6 != 0);
LAB_0051a9d4:
      in_ECX[0x2ff] = 0;
    }
LAB_0051a9de:
    local_15c[0] = (int *)in_ECX[0x2fc];
    for (uVar9 = in_ECX[0x2ff]; uVar9 != in_ECX[0x2ff] + in_ECX[0x300]; uVar9 = uVar9 + 1) {
      if (local_15c[0] == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *local_15c[0];
      }
      iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 4) + (uVar9 >> 2 & *(int *)(iVar6 + 8) - 1U) * 4) +
                      (uVar9 & 3) * 4);
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 9)) &&
         (*(char *)((int)in_ECX + 0x173) != '\0')) {
        *(uint *)(iVar6 + 0x43c) = *(uint *)(iVar6 + 0x43c) & 0xfeffffff;
        *(undefined4 *)(iVar6 + 0x438) = *(undefined4 *)(iVar6 + 0x438);
        *(undefined4 *)(iVar6 + 0x418) = 0xbd23d70a;
        *(undefined4 *)(iVar6 + 0x430) = 0;
      }
    }
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      ExceptionList = pvVar3;
      return;
    }
    FUN_006d81c0(local_24);
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    in_ECX[0x2ec] = (int)DAT_00c7b640;
    in_ECX[0x2ed] = (int)DAT_00c7b644;
    in_ECX[0x104] = 0;
    in_ECX[0x61] = 3;
    puStack_20 = &stack0xfffffffc;
    iVar6 = FUN_006eef60();
    fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar16 = fVar16 + fVar16;
    local_154 = (int *)fVar16;
    FUN_0041d540();
    piVar17 = local_154;
    local_148 = (int *)fVar16;
    FUN_0041d520();
    in_ECX[0xd8] = (int)local_148;
    in_ECX[0xd9] = (int)piVar17;
    if (in_ECX[10] == 0x5b) {
      puVar7 = &local_50;
      local_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f800000;
      fStack_44 = 1.0;
      local_30 = 0;
      local_40 = 0x3f19999a;
      uStack_3c = 0x3ecccccd;
      uStack_38 = 0x3ecccccd;
      uStack_34 = 0x3f800000;
      local_2c = 0;
      local_28 = 0;
    }
    else {
      if (in_ECX[10] != 0xe6) goto LAB_00518fda;
      puVar7 = (undefined4 *)FUN_00435a80();
    }
    FUN_004071f0(puVar7);
LAB_00518fda:
    if (local_141 != '\0') {
      in_ECX[0x3c6] = in_ECX[0x3c6] | 3;
    }
    ExceptionList = local_1c;
    return;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.77);
  local_168 = in_ECX;
  puStack_20 = &stack0xfffffffc;
  iVar6 = FUN_006be840();
  pfVar11 = (float *)(in_ECX + 0xcf);
  local_178 = *(float *)(iVar6 + 0x340) - (float)in_ECX[0xd0];
  local_154 = (int *)(*(float *)(iVar6 + 0x33c) - *pfVar11);
  local_14c = (undefined1 *)0x0;
  local_148 = (int *)0x0;
  local_17c = (undefined1 *)0x0;
  if (local_141 == '\0') {
LAB_00519079:
    local_14d = '\0';
  }
  else {
    cVar5 = FUN_006d8260(9);
    local_14d = '\x01';
    if (cVar5 == '\0') goto LAB_00519079;
  }
  if (in_ECX[0x3c7] != -1) {
    puVar7 = (undefined4 *)FUN_006d85a0(&local_174);
    local_17c = (undefined1 *)*puVar7;
    local_148 = (int *)puVar7[1];
    if ((local_141 != '\0') && (cVar5 = FUN_006d8260(9), cVar5 != '\0')) {
      local_17c = local_14c;
      local_148 = (int *)0x3f800000;
    }
    local_154 = (int *)((float)local_17c * 100.0);
    local_178 = (float)local_148 * 100.0;
  }
  local_184 = (1.0 - (float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * 0.1;
  iVar6 = FUN_006ac760();
  if (((iVar6 == 0) && ((float)local_17c == DAT_00c7b640)) &&
     ((float)local_148 == (float)DAT_00c7b644)) {
    if (in_ECX[0x104] == 0) {
      *(bool *)(in_ECX + 0x52) =
           (float)in_ECX[0xd8] <= (float)local_14c && (float)local_14c != (float)in_ECX[0xd8];
    }
  }
  else {
    if (((local_141 != '\0') && ((uint)in_ECX[0x300] < 3)) &&
       (uVar9 = FUN_006eef60(), uVar9 % 10 == 0)) {
      local_184 = local_184 + 0.1;
    }
    if (in_ECX[10] == 0x5b) {
      fVar16 = 1.0 - local_184 * 4.0;
      in_ECX[0x57] = (int)(fVar16 * *(float *)(in_ECX[0xcc] + 0x24));
      local_18c = (int *)(fVar16 * DAT_00c3793c);
      local_170 = (int *)(fVar16 * DAT_00c37940);
      iVar6 = FUN_0040b220(1);
      *(int **)(iVar6 + 0x34) = local_18c;
      *(int **)(iVar6 + 0x38) = local_170;
    }
    piVar17 = local_168;
    if ((((((in_ECX[0x3c7] == -1) || ((float)local_17c != DAT_00c7b640)) ||
          ((float)local_148 != (float)DAT_00c7b644)) &&
         ((float)in_ECX[0x2ec] <= local_184 * 100.0 && local_184 * 100.0 != (float)in_ECX[0x2ec]))
        || (local_14d != '\0')) && (in_ECX[0x2e8] == 0)) {
      if ((in_ECX[0x1f] != 0) && (*(char *)(in_ECX[0x1f] + 0x34) != '\0')) {
        in_ECX[0x2ec] = (int)((float)in_ECX[0x2ec] + 1.0);
      }
      iVar6 = in_ECX[10];
      if (iVar6 == 0x5b) {
        FUN_0040a380("Attack",0);
      }
      else if (((iVar6 == 0xe5) || (iVar6 == 0xfd)) || (iVar6 == 0xe6)) {
        if (local_141 == '\0') {
          pcVar23 = "ShootUp";
          piVar17 = in_ECX;
          if ((float)local_14c <= local_178) {
            pcVar23 = "ShootDown";
          }
        }
        else {
          local_170 = (int *)in_ECX[0x2fc];
          piVar18 = (int *)in_ECX[0x2ff];
          local_18c = (int *)(in_ECX[0x300] + (int)piVar18);
          local_148 = (int *)0x0;
          piVar4 = local_148;
          while (local_148 = piVar4, piVar18 != local_18c) {
            if (local_170 == (int *)0x0) {
              iVar6 = 0;
            }
            else {
              iVar6 = *local_170;
            }
            iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 4) +
                                     ((uint)piVar18 >> 2 & *(int *)(iVar6 + 8) - 1U) * 4) +
                            ((uint)piVar18 & 3) * 4);
            if ((iVar6 == 0) || (*(int *)(iVar6 + 0x28) != 9)) {
              iVar6 = 0;
            }
            piVar18 = (int *)((int)piVar18 + 1);
            piVar4 = (int *)((int)local_148 + 1);
            if (iVar6 == 0) {
              piVar4 = local_148;
            }
          }
          cVar5 = local_14d;
          if (local_168[0x3c7] == -1) {
            if (((int)local_148 < 3) ||
               (((uVar9 = FUN_006eef60(), uVar9 % 3 != 0 && ((int)local_148 < 6)) &&
                (local_184 <= 0.05)))) {
              cVar5 = '\0';
            }
            else {
              cVar5 = '\x01';
            }
          }
          pfVar11 = (float *)(piVar17 + 0xcf);
          pcVar23 = "Shoot";
          if (cVar5 != '\0') {
            pcVar23 = "Blow";
          }
        }
        FUN_0040a380(pcVar23,0);
        piVar17[0xcd] = (int)local_154;
        piVar17[0xce] = (int)local_178;
        in_ECX = piVar17;
      }
      *(bool *)(in_ECX + 0x52) = (float)local_154 < (float)local_14c;
      if (in_ECX[0x3c7] == -1) {
        in_ECX[0x3c8] = (int)DAT_00c7b640;
        piVar17 = DAT_00c7b644;
      }
      else {
        FUN_006d85a0(&local_16c);
        in_ECX[0x3c8] = local_16c;
        piVar17 = local_168;
      }
      in_ECX[0x3c9] = (int)piVar17;
    }
  }
  if (((in_ECX[10] == 0x5b) && (in_ECX[0x1f] != 0)) &&
     (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
    FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
    if ((char)in_ECX[0x52] == '\0') {
      local_148 = (int *)0x3f800000;
    }
    else {
      local_148 = (int *)&DAT_bf800000;
    }
    iVar6 = FUN_006eef60();
    piVar17 = (int *)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
    local_168 = piVar17;
    FUN_0041d540();
    local_170 = piVar17;
    FUN_0041d520();
    fVar16 = (float)local_148 * (float)local_168;
    local_168 = (int *)((float)local_148 * (float)local_170 - (float)local_168 * (float)local_14c);
    local_148 = (int *)(fVar16 + (float)local_170 * (float)local_14c);
    iVar6 = FUN_006eef60();
    fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             3.0 + 3.0;
    local_18c = (int *)(fVar16 * (float)local_148);
    local_190 = (int *)(fVar16 * (float)local_168);
    local_170 = local_18c;
    local_168 = local_190;
    uVar8 = FUN_006eef60();
    local_188 = *pfVar11 + (float)local_14c;
    local_184 = pfVar11[1] - 34.0;
    local_148 = (int *)FUN_00428b20(1000,0x3b,&local_188,&local_190,in_ECX,0,uVar8);
    local_17c = (undefined1 *)0x3f800000;
    if (((float)local_148[0xcf] - *pfVar11) * (float)local_170 +
        ((float)local_148[0xd0] - pfVar11[1]) * -(float)local_168 < (float)local_14c) {
      local_17c = &DAT_bf800000;
    }
    iVar6 = FUN_006eef60();
    piVar17 = local_148;
    local_148[0x11d] =
         (int)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
                10.0 + 2.0) * (float)local_17c);
    uVar9 = FUN_006eef60();
    iVar6 = uVar9 % 0xf + 0xf;
    piVar17[0x117] = iVar6;
    piVar17[0x118] = iVar6;
    pcVar1 = *(code **)(*piVar17 + 0x3c);
    iVar6 = FUN_006eef60();
    local_50 = 0x3f800000;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    fStack_44 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
                0.5 + 0.2;
    (*pcVar1)(&local_50,0xffffffff,0xff,0,1);
    (**(code **)(*local_148 + 0xc))();
    if (in_ECX[0x3c7] == -1) {
      fVar16 = (float)in_ECX[0x2ed];
    }
    else {
      fVar16 = (float)in_ECX[0x2ec] - 0.1;
      in_ECX[0x2ed] = (int)fVar16;
    }
    if (fVar16 < (float)in_ECX[0x2ec]) {
      do {
        iVar6 = FUN_006eef60();
        local_168 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                            2.3283064e-10 + 1.0 + (float)in_ECX[0x2ed]);
        in_ECX[0x2ed] = (int)local_168;
        iVar6 = FUN_006d6c20();
        piVar17 = local_168;
        if (iVar6 < 7) {
          iVar6 = FUN_006eef60();
          fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.1415927;
          fVar16 = fVar16 + fVar16;
          FUN_0041d540();
          local_174 = (float)local_154 * 0.1 + fVar16 * 10.0;
          iVar6 = FUN_006eef60();
          fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.1415927;
          fVar16 = fVar16 + fVar16;
          FUN_0041d520();
          local_170 = (int *)(local_178 * 0.1 + fVar16 * 10.0);
          uVar8 = FUN_006eef60();
          FUN_00428b20(0xe,0,in_ECX + 0xcf,&local_174,in_ECX,0,uVar8);
          piVar17 = (int *)in_ECX[0x2ed];
        }
      } while ((float)piVar17 < (float)in_ECX[0x2ec]);
    }
  }
  if (in_ECX[0x3c7] != -1) {
    if (-2.0 < (float)in_ECX[0x2ec]) {
      local_170 = (int *)0xc0000000;
      local_168 = (int *)((float)in_ECX[0x2ec] - (float)in_ECX[0xe7] / 60.0);
      ppiVar10 = &local_168;
      if ((float)local_168 <= -2.0) {
        ppiVar10 = &local_170;
      }
      in_ECX[0x2ec] = (int)*ppiVar10;
    }
    if ((in_ECX[0x1f] == 0) || (*(char *)(in_ECX[0x1f] + 0x34) == '\0')) {
      FUN_006d9050(0);
      cVar5 = FUN_00a10630(&DAT_00c7b640);
      if (cVar5 != '\0') {
        in_ECX[0xcd] = *extraout_ECX;
        in_ECX[0xce] = extraout_ECX[1];
      }
    }
  }
  iVar6 = in_ECX[10];
  if (iVar6 == 0x5b) {
    uVar9 = FUN_006eef60();
    if (((uVar9 % 100 == 0) && (iVar6 = FUN_006d6c20(), iVar6 < 10)) &&
       (cVar5 = FUN_00417430(0x1000800,0), cVar5 == '\0')) {
      iVar6 = FUN_006eef60();
      fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               3.1415927;
      fVar16 = fVar16 + fVar16;
      FUN_0041d520();
      local_168 = (int *)(fVar16 * 10.0);
      iVar6 = FUN_006eef60();
      fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               3.1415927;
      fVar16 = fVar16 + fVar16;
      FUN_0041d540();
      local_174 = fVar16 * 10.0;
      local_170 = local_168;
      uVar8 = FUN_006eef60();
      iVar6 = FUN_00428b20(0x12,0,in_ECX + 0xcf,&local_174,in_ECX,0,uVar8);
      *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
    }
  }
  else if ((((iVar6 == 0xe5) || (iVar6 == 0xfd)) || (iVar6 == 0xe6)) &&
          ((in_ECX[0x3c7] == -1 &&
           (((uVar9 = FUN_006eef60(), uVar9 % 100 == 0 ||
             (((local_141 != '\0' && ((uint)in_ECX[0x300] < 5)) &&
              (uVar9 = FUN_006eef60(), uVar9 % 0x28 == 0)))) &&
            ((cVar5 = FUN_00417430(0x1000a00,0), cVar5 == '\0' && (in_ECX[0x2e8] == 0)))))))) {
    if (local_141 == '\0') {
      pcVar23 = "ShootUp";
      if ((float)local_14c <= local_178) {
        pcVar23 = "ShootDown";
      }
    }
    else {
      pcVar23 = "Shoot";
    }
    FUN_0040a380(pcVar23,0);
    in_ECX[0xce] = (int)local_178;
    in_ECX[0xcd] = (int)local_154;
    *(bool *)(in_ECX + 0x52) = (float)local_154 < (float)local_14c;
  }
  piVar17 = in_ECX + 0xcf;
  in_ECX[0x104] = in_ECX[0x104] + (int)local_15c[0];
  if ((float)local_14c < (float)in_ECX[0x2ee]) {
    in_ECX[0x2ee] = (int)((float)in_ECX[0x2ee] - (float)in_ECX[0xe7]);
  }
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
    iVar6 = in_ECX[10];
    if (iVar6 != 0x5b) goto LAB_00519d09;
    pcVar23 = "Idle";
LAB_00519d56:
    FUN_0040a380(pcVar23,0);
LAB_00519d5b:
    in_ECX[0x104] = 0;
  }
  else if ((((in_ECX[0x5a] & 0x1000a00U) != 0) && (in_ECX[10] != 0x5b)) &&
          (cVar5 = FUN_006ac710(0xf,in_ECX[8]), cVar5 != '\0')) {
    iVar6 = in_ECX[10];
LAB_00519d09:
    if (((iVar6 == 0xe5) || (iVar6 == 0xfd)) || (iVar6 == 0xe6)) {
      if (local_141 == '\0') {
        if ((float)local_14c <= local_178) {
          pcVar23 = "FloatDown";
        }
        else {
          pcVar23 = "FloatUp";
        }
      }
      else {
        pcVar23 = "Float";
      }
      goto LAB_00519d56;
    }
    goto LAB_00519d5b;
  }
  iVar6 = in_ECX[10];
  if (iVar6 == 0xe5) {
    if ((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
      if (local_141 == '\0') {
        FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
        uVar8 = FUN_0043ef30();
        local_160 = 10.0;
        local_15c[0] = (int *)0x40c00000;
        FUN_006cb2e0(piVar17,&local_160,9,uVar8);
      }
      else {
        cVar5 = FUN_0040a4d0(&DAT_00b60df0);
        if (cVar5 == '\0') {
          uVar9 = FUN_006eef60();
          piVar17 = (int *)((uVar9 & 1) + 1);
          local_148 = piVar17;
          iVar6 = FUN_006eef60();
          local_154 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 * 360.0);
          local_170 = (int *)(360.0 / (float)(int)piVar17);
          FUN_0043ef30();
          local_e8 = 0x3000;
          if ((*(byte *)(in_ECX + 0xfb) & 1) == 0) {
            local_e8 = 0x2800;
          }
          local_d8 = in_ECX[0xcf];
          local_d4 = in_ECX[0xd0];
          local_e4 = 0x1000000;
          while (piVar17 != (int *)0x0) {
            piVar18 = (int *)((float)local_154 * 0.017453292);
            local_15c[0] = piVar18;
            FUN_0041d520();
            piVar17 = local_15c[0];
            local_168 = piVar18;
            FUN_0041d540();
            local_190 = (int *)((float)piVar17 * 8.0);
            local_18c = (int *)((float)local_168 * 8.0);
            iVar6 = FUN_006cb2e0(in_ECX + 0xcf,&local_190,0,local_140);
            *(undefined4 *)(iVar6 + 0x430) = 0x42a00000;
            *(undefined4 *)(iVar6 + 0x414) = 0;
            *(undefined4 *)(iVar6 + 0x418) = 0xbdc28f5c;
            if (*(int *)(iVar6 + 0x3bc) != 0) {
              local_15c[0] = (int *)(iVar6 + 0x3bc);
              FUN_004cf210(local_15c);
            }
            *(float *)(iVar6 + 0x3bc) = (float)in_ECX;
            FUN_004cdcf0((float *)(iVar6 + 0x3bc));
            local_15c[0] = (int *)0x0;
            FUN_004b6a90(local_15c);
            local_15c[0] = (int *)(in_ECX[0x2ff] + in_ECX[0x300]);
            uVar9 = (int)local_15c[0] - 1U & 3;
            iVar2 = *(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & (int)local_15c[0] - 1U >> 2) * 4)
            ;
            local_168 = (int *)(iVar2 + uVar9 * 4);
            if (*(int *)(iVar2 + uVar9 * 4) != 0) {
              local_15c[0] = local_168;
              FUN_004cf210(local_15c);
            }
            *local_168 = iVar6;
            FUN_004cdcf0(local_168);
            local_154 = (int *)((float)local_170 + (float)local_154);
            local_148 = (int *)((int)local_148 + -1);
            piVar17 = local_148;
          }
          uVar8 = FUN_00407170();
          local_160 = 0.0;
          local_15c[0] = (int *)0xc1900000;
          iVar6 = FUN_006d7cf0(&local_160,uVar8,&DAT_00c7b640);
          FUN_004564b0(in_ECX);
          *(undefined4 *)(iVar6 + 0x358) = 0xc1200000;
          FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
        }
        else {
          in_ECX[0x2ee] = 0x42700000;
          FUN_00704360(piVar17,0x42f00000,in_ECX,1,0);
          local_15c[0] = (int *)in_ECX[0x2fc];
          for (local_17c = (undefined1 *)in_ECX[0x2ff];
              local_17c != (undefined1 *)(in_ECX[0x300] + in_ECX[0x2ff]); local_17c = local_17c + 1)
          {
            if (local_15c[0] == (int *)0x0) {
              iVar6 = 0;
            }
            else {
              iVar6 = *local_15c[0];
            }
            iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 4) +
                                     ((uint)local_17c >> 2 & *(int *)(iVar6 + 8) - 1U) * 4) +
                            ((uint)local_17c & 3) * 4);
            if ((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 9)) {
              local_148 = *(int **)(iVar6 + 0x364);
              local_154 = *(int **)(iVar6 + 0x360);
              *(undefined4 *)(iVar6 + 0x430) = 0;
              *(undefined4 *)(iVar6 + 0x410) = 0xc1b80000;
              *(undefined4 *)(iVar6 + 0x414) = 0;
              *(undefined4 *)(iVar6 + 0x418) = 0xbdae147b;
              fVar16 = (float)local_148 * (float)local_148 + (float)local_154 * (float)local_154;
              FUN_00435a50();
              piVar18 = local_148;
              piVar17 = local_154;
              if ((float)local_14c < fVar16) {
                piVar18 = (int *)((float)local_148 * (10.0 / fVar16));
                piVar17 = (int *)((float)local_154 * (10.0 / fVar16));
              }
              *(uint *)(iVar6 + 0x43c) = *(uint *)(iVar6 + 0x43c) & 0xfeffffff;
              *(int **)(iVar6 + 0x360) = piVar17;
              *(int **)(iVar6 + 0x364) = piVar18;
              *(undefined4 *)(iVar6 + 0x438) = *(undefined4 *)(iVar6 + 0x438);
            }
          }
          FUN_006d81c0();
        }
      }
    }
  }
  else if (iVar6 == 0xfd) {
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      local_e8 = local_e8 | 1;
      local_160 = 10.0;
      local_15c[0] = (int *)0x40c00000;
      FUN_006cb2e0(piVar17,&local_160,9,local_140);
    }
  }
  else if (iVar6 == 0xe6) {
    if (0 < in_ECX[0x2e8]) {
      in_ECX[0x2e8] = in_ECX[0x2e8] + -1;
    }
    cVar5 = FUN_0040b030("Shoot");
    if ((cVar5 != '\0') && (cVar5 = FUN_00944a40(piVar17), cVar5 != '\0')) {
      pfVar11 = (float *)FUN_0040b1d0("ShootPos");
      fVar16 = (float)in_ECX[0xce];
      local_15c[0] = (int *)(pfVar11[1] / 0.65);
      local_160 = *pfVar11 / 0.65;
      FUN_00499d60();
      piVar17 = (int *)FUN_0096f310(2,piVar17,fVar16 * 57.295776,3,&local_160,in_ECX,0);
      if ((float)local_14c <= local_178) {
        iVar6 = 0x453b8000;
      }
      else {
        iVar6 = -0x3ee00000;
      }
      piVar17[0xd6] = iVar6;
      (**(code **)(*piVar17 + 0xc))();
      in_ECX[0x2e8] = 0x3c;
    }
  }
  uVar9 = local_164;
  if (in_ECX[10] == 0xe6) {
    local_68 = (undefined4 ******)0x6f6f6853;
    local_64 = 0x5574;
    local_54 = 0xf;
    local_58 = 7;
    local_62 = 0x70;
    local_61 = 0;
    local_14 = 0;
    local_154 = (int *)(local_164 | 1);
    FUN_00452bf0(&uStack_3c);
    local_14 = 1;
    pppppppuVar13 = &local_68;
    if (0xf < local_54) {
      pppppppuVar13 = (undefined4 *******)local_68;
    }
    local_164 = uVar9 | 3;
    cVar5 = FUN_0040cae0(pppppppuVar13,7);
    uVar9 = uVar9 | 3;
    if (cVar5 == '\0') goto LAB_0051a432;
    puVar15 = (undefined8 *)local_80;
LAB_0051a4b1:
    local_14d = '\x01';
  }
  else {
LAB_0051a432:
    local_6c = 0xf;
    local_70 = 9;
    local_80 = 0x776f44746f6f6853;
    local_78 = 0x6e;
    local_77 = 0;
    local_14 = 2;
    local_154 = (int *)(uVar9 | 4);
    FUN_00452bf0(local_98);
    local_164 = uVar9 | 0xc;
    puVar15 = (undefined8 *)local_80;
    puVar12 = &local_80;
    if (0xf < local_6c) {
      puVar12 = (undefined8 *)local_80;
    }
    cVar5 = FUN_0040cae0(puVar12,9);
    local_14d = '\0';
    if (cVar5 != '\0') goto LAB_0051a4b1;
  }
  if ((local_164 & 8) != 0) {
    local_164 = local_164 & 0xfffffff7;
    if (0xf < local_84) {
      uVar14 = local_84 + 1;
      uVar9 = local_98[0];
      if (0xfff < uVar14) {
        uVar9 = *(uint *)(local_98[0] - 4);
        uVar14 = local_84 + 0x24;
        if (0x1f < (local_98[0] - uVar9) - 4) goto LAB_0051a5f7;
      }
      FUN_00aef15c(uVar9,uVar14);
    }
    local_88 = 0;
    local_84 = 0xf;
    local_98[0] = local_98[0] & 0xffffff00;
  }
  local_14 = 1;
  if (((local_164 & 4) != 0) && (local_164 = local_164 & 0xfffffffb, 0xf < local_6c)) {
    uVar9 = local_6c + 1;
    puVar12 = puVar15;
    if (0xfff < uVar9) {
      puVar12 = *(undefined8 **)((int)puVar15 + -4);
      uVar9 = local_6c + 0x24;
      if (0x1f < (uint)((int)puVar15 + (-4 - (int)puVar12))) goto LAB_0051a5f7;
    }
    FUN_00aef15c(puVar12,uVar9);
  }
  local_14 = 0;
  if ((local_164 & 2) != 0) {
    local_164 = local_164 & 0xfffffffd;
    if (0xf < local_28) {
      uVar14 = local_28 + 1;
      uVar9 = uStack_3c;
      if (0xfff < uVar14) {
        uVar9 = *(uint *)(uStack_3c - 4);
        uVar14 = local_28 + 0x24;
        if (0x1f < (uStack_3c - uVar9) - 4) goto LAB_0051a5f7;
      }
      FUN_00aef15c(uVar9,uVar14);
    }
    local_2c = 0;
    local_28 = 0xf;
    uStack_3c = uStack_3c & 0xffffff00;
  }
  local_14 = 0xffffffff;
  if (((local_164 & 1) != 0) && (0xf < local_54)) {
    uVar9 = local_54 + 1;
    pppppppuVar13 = (undefined4 *******)local_68;
    if (0xfff < uVar9) {
      pppppppuVar13 = (undefined4 *******)local_68[-1];
      uVar9 = local_54 + 0x24;
      if (0x1f < (uint)((int)local_68 + (-4 - (int)pppppppuVar13))) {
LAB_0051a5f7:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar13,uVar9);
  }
  if (local_14d == '\0') {
    fVar16 = (float)in_ECX[0xdb] * 0.9;
  }
  else {
    fVar16 = (float)in_ECX[0xdb] * 0.2;
  }
  in_ECX[0xdb] = (int)fVar16;
  if (((in_ECX[0x5a] & 0x200U) == 0) || (in_ECX[0x3c7] != -1)) {
    local_154 = (int *)0x3ee66666;
    iVar6 = FUN_009be080(9,DAT_00c71678 + 0x1baa8,1);
    if ((iVar6 == 0) ||
       ((in_ECX[10] != 0x5b || (cVar5 = FUN_00417430(0x20000000,0), cVar5 != '\0')))) {
      auVar21 = ZEXT812(0x3ee66666);
    }
    else {
      auVar21 = ZEXT812(0x3e800000);
      local_154 = (int *)0x3e800000;
    }
    local_148 = auVar21._0_4_;
    if (local_141 != '\0') {
      local_148 = (int *)((float)local_148 * 1.8);
      auVar21._4_8_ = auVar21._4_8_;
      auVar21._0_4_ = local_148;
      local_154 = local_148;
    }
    if ((float)in_ECX[0xd8] <= (float)local_14c && (float)local_14c != (float)in_ECX[0xd8]) {
      local_148 = (int *)((uint)local_148 ^ 0x80000000);
    }
    auVar22 = auVar21;
    if ((float)in_ECX[0xd9] <= (float)local_14c && (float)local_14c != (float)in_ECX[0xd9]) {
      auVar22._0_4_ = (int *)(auVar21._0_4_ ^ 0x80000000);
      auVar22._4_4_ = 0;
      auVar22._8_4_ = auVar21._8_4_;
      local_154 = auVar22._0_4_;
    }
    fVar16 = auVar22._0_4_;
    piVar17 = local_148;
    if (in_ECX[0x3c7] != -1) {
      pfVar11 = (float *)FUN_006d82d0(&local_160);
      fVar19 = (float)local_154 * (float)local_154 + (float)local_148 * (float)local_148;
      FUN_00435a50();
      fVar16 = (float)local_154 + fVar19 * 0.5 * pfVar11[1];
      piVar17 = (int *)(fVar19 * 0.5 * *pfVar11 + (float)local_148);
    }
    fVar19 = (float)in_ECX[0xdb];
    if (fVar19 != (float)local_14c) {
      in_ECX[0xd8] = (int)(((float)piVar17 * (float)in_ECX[0xe7]) / fVar19 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((fVar16 * (float)in_ECX[0xe7]) / fVar19 + (float)in_ECX[0xd9]);
    }
    if (((in_ECX[0x5a] & 0x1000800U) != 0) && (in_ECX[0x3c7] == -1)) {
      iVar6 = FUN_006be840();
      local_15c[0] = (int *)-(*(float *)(iVar6 + 0x340) - (float)in_ECX[0xd0]);
      local_160 = -(*(float *)(iVar6 + 0x33c) - (float)in_ECX[0xcf]);
      fVar16 = (float)local_15c[0] * (float)local_15c[0] + local_160 * local_160;
      FUN_00435a50();
      puVar20 = (undefined1 *)((80.0 - fVar16) * 0.02);
      if ((float)puVar20 <= (float)local_14c) {
        puVar20 = local_14c;
      }
      if (1.0 <= (float)puVar20) {
        puVar20 = (undefined1 *)0x3f800000;
      }
      pfVar11 = (float *)FUN_00a10100(local_180,puVar20);
      fVar16 = (float)in_ECX[0xdb];
      if (fVar16 != (float)local_14c) {
        fVar19 = pfVar11[1];
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * *pfVar11) / fVar16 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar19) / fVar16 + (float)in_ECX[0xd9]);
      }
    }
  }
  else {
    FUN_007e6300(0);
  }
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[10] != 0x5b) {
    ExceptionList = local_1c;
    return;
  }
  if (*(short *)((int)in_ECX + 0xc76) != 0) {
    ExceptionList = local_1c;
    return;
  }
  uVar8 = FUN_006eef60();
  iVar6 = FUN_00428b20(0x19,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar8);
  *(undefined4 *)(iVar6 + 0x184) = 3;
  ExceptionList = local_1c;
  return;
}

