/* Static decompiler output; not original source. Address 0x00481410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00481410(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  void *pvVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *in_ECX;
  char *pcVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar14;
  bool bVar15;
  undefined4 uVar16;
  float fVar17;
  int *piVar18;
  undefined1 *puVar19;
  float fVar20;
  undefined1 local_1c0 [8];
  undefined1 local_1b8 [8];
  int local_1b0 [11];
  char local_184 [4];
  int local_180;
  undefined1 local_17c [4];
  uint local_178;
  float local_174;
  float local_170;
  int *local_16c;
  int *local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined1 local_150 [12];
  undefined4 local_144;
  int local_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 local_30;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar4 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2bf0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar7 = in_ECX[0xb];
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x104] = 0;
    if (iVar7 == 0) {
      in_ECX[0x62] = 2;
      in_ECX[0x61] = 3;
      in_ECX[0x2f0] = 3;
      if (in_ECX[0xc] == 1) {
        in_ECX[0x2f0] = 2;
      }
      else {
        iVar7 = in_ECX[0x2f0];
        if (in_ECX[0xc] == 2) {
          iVar7 = 1;
        }
        in_ECX[0x2f0] = iVar7;
      }
      local_16c = (int *)0x0;
      puStack_20 = &stack0xfffffffc;
      do {
        uVar6 = FUN_006eef60();
        piVar18 = (int *)(((float)(int)local_16c / (float)in_ECX[0x2f0]) * 360.0 * 0.017453292);
        local_168 = piVar18;
        FUN_0041d540();
        local_158 = (float)piVar18 * 50.0 + (float)in_ECX[0xcf];
        piVar18 = local_168;
        FUN_0041d520();
        local_154 = (float)piVar18 * 50.0 + (float)in_ECX[0xd0];
        uVar6 = FUN_006fe410(in_ECX[10],10,&local_158,&DAT_00c7b640,in_ECX,0,uVar6,0);
        piVar18 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if (piVar18[0xef] != 0) {
          local_168 = piVar18 + 0xef;
          FUN_004cf210(&local_168);
        }
        piVar18[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar18 + 0xef);
        local_40 = 0;
        iStack_3c = 0;
        iStack_38 = 0;
        iStack_34 = 0;
        local_50 = 0x3f800000;
        iStack_4c = 0x3f800000;
        iStack_48 = 0x3f800000;
        uStack_44 = 0x3f000000;
        local_30 = 0;
        local_28 = 0;
        (**(code **)(*piVar18 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        piVar18[0x2f0] = (int)local_16c;
        local_16c = (int *)((int)local_16c + 1);
        *(undefined1 *)(piVar18 + 0xec) = 1;
      } while ((int)local_16c < in_ECX[0x2f0]);
      uVar14 = 0;
      in_ECX[0xcd] = 0x3e99999a;
      in_ECX[0xce] = 0;
      if (in_ECX[0x32] != 0) {
        do {
          iVar7 = FUN_0040b220(uVar14);
          uVar14 = uVar14 + 1;
          *(undefined4 *)(iVar7 + 0x54) = 0x3f000000;
        } while (uVar14 < (uint)in_ECX[0x32]);
      }
      in_ECX[0x5a] = in_ECX[0x5a] | 0x10;
      in_ECX[0x5b] = in_ECX[0x5b];
      iVar7 = 4;
      *(undefined1 *)(in_ECX + 0xec) = 1;
    }
    else {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x80000000;
      in_ECX[0x5b] = in_ECX[0x5b];
      iVar7 = 3;
      in_ECX[0x61] = 0;
      in_ECX[0x62] = 1;
    }
    in_ECX[0x2d9] = iVar7;
    if (in_ECX + 0x79 == local_1b0) {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0x81] = 0x3f4ccccd;
    in_ECX[0x82] = 0x3f4ccccd;
    in_ECX[0x79] = 0;
    in_ECX[0x7a] = 0;
    in_ECX[0x7b] = 0;
    in_ECX[0x7c] = 0x3e99999a;
    in_ECX[0x83] = 0x3f4ccccd;
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    ExceptionList = local_1c;
    return;
  }
  *(undefined1 *)(in_ECX + 0xec) = 0;
  iVar10 = DAT_00c71678;
  if (iVar7 != 0) {
    if (iVar7 != 10) {
      ExceptionList = pvVar4;
      return;
    }
    FUN_006d8e40(1);
    iVar7 = in_ECX[0x2d9];
    if (iVar7 != 4) {
      if (iVar7 == 8) {
        FUN_006d9050(0);
        FUN_0040a380("Shoot",0);
        cVar5 = FUN_0040b030("Shoot");
        if (cVar5 != '\0') {
          iVar7 = FUN_006eef60();
          FUN_006d6ba0(0x13e,0x3f800000,2,0,
                       (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 0.1 + 1.2);
          local_158 = 0.0;
          local_154 = -12.0;
          iVar7 = FUN_006d7cf0(&local_158,in_ECX + 0x79,&DAT_00c7b640);
          *(undefined4 *)(iVar7 + 0x358) = 0x40800000;
          FUN_004564b0(in_ECX);
          iVar7 = FUN_006be840();
          local_154 = *(float *)(iVar7 + 0x33c);
          local_160 = *(float *)(iVar7 + 0x340);
          iVar7 = FUN_006be840();
          local_158 = (*(float *)(iVar7 + 0x360) * 5.0 + local_154) - (float)in_ECX[0xcf];
          local_154 = (*(float *)(iVar7 + 0x364) * 5.0 + local_160) - (float)in_ECX[0xd0];
          if (in_ECX[0x3c7] != -1) {
            local_158 = (float)in_ECX[0x3c8];
            local_154 = (float)in_ECX[0x3c9];
          }
          uVar6 = FUN_0043ef30();
          pfVar9 = (float *)FUN_00a10030(local_17c);
          local_160 = pfVar9[1] * 10.0;
          local_164 = *pfVar9 * 10.0;
          FUN_006cb2e0(in_ECX + 0xcf,&local_164,0,uVar6);
          in_ECX[0x2d9] = 4;
        }
        in_ECX[0x104] = 0;
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
      }
      else if (iVar7 == 3) {
        FUN_0040a380("Float",0);
        local_168 = (int *)0x0;
        fVar20 = 0.0;
        if (in_ECX[0xef] != 0) {
          iVar7 = FUN_00447770();
          piVar18 = *(int **)(iVar7 + 0xbc0);
          local_168 = piVar18;
          iVar7 = FUN_00447770();
          local_170 = *(float *)(iVar7 + 0x30);
          if (local_170 == 0.0) {
            iVar7 = *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca];
            if (iVar7 < 0x5b) {
              fVar20 = 3.0;
            }
            else if (iVar7 < 0x96) {
              fVar20 = 3.0 - (float)(iVar7 + -0x5a) / 60.0;
            }
            else {
              fVar20 = 2.0;
            }
          }
          else {
            fVar20 = (float)(int)piVar18;
          }
          iVar7 = in_ECX[0xef];
          if (**(char **)(DAT_00c71678 + 0x18300) == '\0') {
            iVar10 = -1;
          }
          else {
            iVar10 = *(int *)(DAT_00c71678 + 0x264f8) -
                     *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0);
          }
          fVar20 = ((((float)in_ECX[0x2f0] / fVar20) * 360.0 + (float)iVar10 + (float)iVar10) - 40.0
                   ) * 0.017453292;
          local_154 = fVar20;
          FUN_0041d540();
          local_160 = fVar20 * 50.0 + *(float *)(iVar7 + 0x33c);
          fVar17 = local_154;
          FUN_0041d520();
          fVar20 = *(float *)(iVar7 + 0x340);
          in_ECX[0xcf] = (int)local_160;
          in_ECX[0xd0] = (int)(fVar17 * 50.0 + fVar20);
          fVar20 = local_170;
        }
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
        if (0.0 < (float)in_ECX[5]) {
          local_40 = 0;
          iStack_3c = 0;
          iStack_38 = 0;
          iStack_34 = 0;
          local_50 = 0x3f800000;
          iStack_4c = 0x3f800000;
          iStack_48 = 0x3f800000;
          uStack_44 = 0x3e4ccccd;
          local_30 = 0;
          local_28 = 0;
          (**(code **)(*in_ECX + 0x3c))(&local_50,10,1,0,1);
          in_ECX[3] = in_ECX[2];
          in_ECX[5] = 0;
          in_ECX[6] = 0;
          in_ECX[7] = 0;
        }
        if ((((in_ECX[0x2f0] == 0) || (fVar20 != 0.0)) &&
            (0x5a < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca])) ||
           ((((int)local_168 < 3 && (fVar20 == 0.0)) || (in_ECX[0x3c7] != -1)))) {
          in_ECX[0x2d9] = 4;
          FUN_0040a380("FloatChase",0);
          uVar6 = FUN_00435a80();
          (**(code **)(*in_ECX + 0x3c))(uVar6,0xffffffff,0xff,0,1);
          in_ECX[0x62] = 4;
          FUN_006d6ba0(0x3e6,0x3f800000,2,0,0x3f800000);
        }
      }
      goto LAB_00482f74;
    }
    pfVar9 = (float *)FUN_006bec40(local_17c,0);
    local_168 = (int *)(*pfVar9 - (float)in_ECX[0xcf]);
    local_15c = pfVar9[1] - (float)in_ECX[0xd0];
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("FloatChase",0);
    }
    fVar20 = local_15c * local_15c + (float)local_168 * (float)local_168;
    local_160 = fVar20;
    FUN_00435a50();
    local_154 = fVar20;
    if (in_ECX[0x3c7] == -1) {
      iVar7 = FUN_006be840();
      local_158 = local_154 * *(float *)(iVar7 + 0x360) * 0.5 + (float)local_168;
      local_154 = local_154 * *(float *)(iVar7 + 0x364) * 0.5 + local_15c;
      pfVar9 = (float *)FUN_00a10030(local_17c);
    }
    else {
      pfVar9 = (float *)FUN_006d82d0(local_17c);
    }
    fVar20 = (float)in_ECX[0xdb];
    fVar17 = *pfVar9;
    if (fVar20 != 0.0) {
      in_ECX[0xd9] = (int)((pfVar9[1] * 0.5 * (float)in_ECX[0xe7]) / fVar20 + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)((fVar17 * 0.5 * (float)in_ECX[0xe7]) / fVar20 + (float)in_ECX[0xd8]);
    }
    *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0xd8];
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
    if (in_ECX[0x3c7] == -1) {
      if (((0x5a < in_ECX[0x104]) && (local_160 < 40000.0)) &&
         (uVar14 = FUN_006eef60(), uVar14 % 0x32 == 0)) goto LAB_00482a9e;
    }
    else if ((0x3c < in_ECX[0x104]) && (cVar5 = FUN_006cae60(0,7), cVar5 != '\0')) {
LAB_00482a9e:
      FUN_006d9050(1);
      in_ECX[0x2d9] = 8;
    }
    in_ECX[0x104] = in_ECX[0x104] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
LAB_00482f74:
    if (in_ECX[0x2d9] != 3) {
      FUN_00812f50(&local_174,in_ECX + 0xcf,0,0,0);
      local_158 = local_174 - (float)in_ECX[0xcf];
      local_154 = local_170 - (float)in_ECX[0xd0];
      if ((local_158 != DAT_00c7b640) || (local_154 != DAT_00c7b644)) {
        FUN_00a0ffc0();
        fVar20 = -(local_154 * (float)in_ECX[0xd9] + (float)in_ECX[0xd8] * local_158);
        if (fVar20 <= 0.02) {
          fVar20 = 0.02;
        }
        if (1.0 <= fVar20) {
          fVar20 = 1.0;
        }
        in_ECX[0xd9] = (int)(fVar20 * local_154 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(fVar20 * local_158 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      }
    }
    if (in_ECX[0xef] == 0) {
      ExceptionList = local_1c;
      return;
    }
    if (*(char *)(in_ECX[0xef] + 0x173) == '\0') {
      ExceptionList = local_1c;
      return;
    }
    uVar6 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar6);
    ExceptionList = local_1c;
    return;
  }
  local_16c = in_ECX;
  puStack_20 = &stack0xfffffffc;
  if (((0 < in_ECX[0x2f0]) && (puStack_20 = &stack0xfffffffc, (in_ECX[0x5a] & 0x4000U) == 0)) &&
     (puStack_20 = &stack0xfffffffc, cVar5 = FUN_006fd350(local_24), cVar5 == '\0')) {
    uVar14 = *(uint *)(iVar10 + 0x264f8) & 0x80000003;
    bVar15 = uVar14 == 0;
    if ((int)uVar14 < 0) {
      bVar15 = (uVar14 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (bVar15) {
      in_ECX[0x2f0] = 0;
      FUN_006d0c60(local_184,0x104,10);
      uVar14 = 0;
      if (local_178 != 0) {
        do {
          if (*(int **)(*(int *)(local_180 + uVar14 * 4) + 0x3bc) == in_ECX) {
            in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < local_178);
      }
      if (local_184[0] == '\0') {
        local_14 = 0;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
  }
  iVar7 = in_ECX[0x2d9];
  if (((iVar7 == 4) || (iVar7 == 0x10)) && (0.0 < (float)in_ECX[5])) {
    if ((iVar7 == 4) && (0 < in_ECX[0x2f0])) {
      local_50 = in_ECX[0x3c];
      iStack_4c = in_ECX[0x3d];
      iStack_48 = in_ECX[0x3e];
      local_28 = in_ECX[0x46];
      local_40 = in_ECX[0x40];
      iStack_3c = in_ECX[0x41];
      iStack_38 = in_ECX[0x42];
      iStack_34 = in_ECX[0x43];
      local_30 = *(undefined8 *)(in_ECX + 0x44);
      uStack_44 = 0x3e4ccccd;
      (**(code **)(*in_ECX + 0x3c))(&local_50,10,1,0,1);
    }
    in_ECX[3] = in_ECX[2];
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
  }
  iVar7 = in_ECX[0x2d9];
  local_168 = (int *)0x3f800000;
  if (iVar7 == 4) {
    if (in_ECX[0x2f0] < 1) {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xffffffef;
      in_ECX[0x5b] = in_ECX[0x5b];
      FUN_0040a380("AngrySkin",0);
      FUN_006d6ba0(300,0x3f800000,600,0,0x3f800000);
      if (in_ECX[0x1f] == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(in_ECX[0x1f] + 0x30);
      }
      uVar14 = 0;
      local_170 = (float)in_ECX[0x22] / (float)iVar7;
      local_15c = local_170 * 0.5 + 0.5;
      if (in_ECX[0x32] != 0) {
        do {
          iVar7 = FUN_0040b220(uVar14);
          uVar14 = uVar14 + 1;
          *(float *)(iVar7 + 0x54) = local_15c;
        } while (uVar14 < (uint)in_ECX[0x32]);
      }
      iVar7 = DAT_00c71678;
      in_ECX[0xd0] = (int)(((*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) + 20.0) -
                           (float)in_ECX[0xd0]) * local_170 + (float)in_ECX[0xd0]);
      if ((((in_ECX[0x5b] & 0x10000000U) == 0) ||
          ((*(byte *)(*(int *)(*(int *)(iVar7 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
         ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
        FUN_0040a380(&DAT_00b1e588,0);
        FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
        iVar7 = DAT_00c71678;
        in_ECX[0x2d9] = 0x10;
        *(undefined1 *)(iVar7 + 0x22ea0) = 1;
      }
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
    }
    else {
      FUN_0040a380("IdleSkin",0);
      FUN_007e6650(0);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
      uVar14 = FUN_006eef60();
      if ((uVar14 % 100 == 0) && (cVar5 = FUN_0092e560(0x3e6), cVar5 == '\0')) {
        FUN_006d6ba0(0x3e5,0x3f800000,100,0,0x3f800000);
      }
    }
  }
  else if (iVar7 == 0x10) {
    uVar14 = 0;
    if (in_ECX[0x32] != 0) {
      do {
        iVar7 = FUN_0040b220(uVar14);
        uVar14 = uVar14 + 1;
        *(undefined4 *)(iVar7 + 0x54) = 0x3f800000;
      } while (uVar14 < (uint)in_ECX[0x32]);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0;
      in_ECX[0x62] = 2;
    }
  }
  else if (iVar7 == 3) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("IdleNoSkin",0);
    }
    pfVar9 = (float *)FUN_006bec40(&local_158,0);
    local_170 = *pfVar9 - (float)in_ECX[0xcf];
    if ((ABS(pfVar9[1] - (float)in_ECX[0xd0]) < 40.0) &&
       (uVar14 = FUN_006eef60(), uVar14 % 0x28 == 0)) {
      if (0.0 <= local_170) {
        in_ECX[0xcd] = in_ECX[0xcd] & 0x7fffffffU;
        in_ECX[0xd8] = in_ECX[0xd8] & 0x7fffffffU;
        iVar7 = FUN_006eef60();
        fVar20 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 5.0 + 10.0 + (float)in_ECX[0xd8];
      }
      else {
        in_ECX[0xcd] = in_ECX[0xcd] & 0x7fffffffU ^ 0x80000000;
        in_ECX[0xd8] = in_ECX[0xd8] & 0x7fffffffU ^ 0x80000000;
        iVar7 = FUN_006eef60();
        fVar20 = (float)in_ECX[0xd8] -
                 ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                  * 5.0 + 10.0);
      }
      in_ECX[0xd8] = (int)fVar20;
      cVar5 = FUN_0040a4d0("AngryNoSkin");
      if (cVar5 == '\0') {
        FUN_0040a380("AngryNoSkin",0);
        FUN_006d6ba0(0x3e3,0x3f800000,2,0,0x3f800000);
      }
    }
    cVar5 = FUN_00417430(0,0x10000000);
    if ((((cVar5 == '\0') ||
         ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
        (iVar7 = in_ECX[0x104], in_ECX[0x104] = iVar7 + 1, 0x3c < iVar7)) &&
       (uVar14 = FUN_006eef60(), uVar14 % 0x3c == 0)) {
      uVar14 = FUN_006eef60();
      if ((uVar14 & 1) == 0) {
        in_ECX[0x2d9] = 8;
        in_ECX[0x2ee] = 0;
      }
      else {
        in_ECX[0x2d9] = 9;
        if (in_ECX[0xc] != 1) {
          if (in_ECX[0xc] == 2) {
            uVar6 = FUN_004238f0(0x3f4ccccd);
            fVar20 = 2.3561945;
            FUN_0041d540();
            uVar16 = 0x4016cbe4;
            local_158 = fVar20;
            FUN_0041d520();
            local_164 = 0.0;
            local_160 = -46.0;
            local_154 = (float)uVar16;
            FUN_0060b890(&local_158,0x12,uVar6,0x40800000);
            uVar6 = FUN_004238f0(0x3f4ccccd);
            fVar20 = 0.7853982;
            FUN_0041d540();
            fVar17 = 0.7853982;
            local_158 = fVar20;
            FUN_0041d520();
            local_160 = -46.0;
          }
          else {
            uVar6 = FUN_004238f0(0x3f4ccccd);
            fVar20 = 1.5707964;
            FUN_0041d540();
            fVar17 = 1.5707964;
            local_158 = fVar20;
            FUN_0041d520();
            local_160 = -28.0;
          }
          local_164 = 0.0;
          local_154 = fVar17;
          FUN_0060b890(&local_158,0x12,uVar6,0x40800000);
        }
      }
    }
  }
  iVar7 = in_ECX[0x2d9];
  if (iVar7 == 8) {
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_00481ef3:
      cVar5 = FUN_0040a5d0("SpitNoSkin",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar8 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar8 = *(byte **)pbVar2;
      }
      pcVar13 = "SpitNoSkin";
      do {
        bVar1 = *pbVar8;
        bVar15 = bVar1 < (byte)*pcVar13;
        if (bVar1 != *pcVar13) {
LAB_00481ed5:
          uVar14 = -(uint)bVar15 | 1;
          goto LAB_00481eda;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar15 = bVar1 < (byte)pcVar13[1];
        if (bVar1 != pcVar13[1]) goto LAB_00481ed5;
        pbVar8 = pbVar8 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar1 != 0);
      uVar14 = 0;
LAB_00481eda:
      if ((uVar14 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00481ef3;
    }
    if (in_ECX[0xc] == 2) {
      if ((((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040ae70("Shoot"), cVar5 != '\0')) &&
          ((in_ECX[0x1f] == 0 || (cVar5 = FUN_0040ae70(&DAT_00b1d6f4), cVar5 == '\0')))) &&
         (cVar5 = FUN_006ac710(2,0), cVar5 != '\0')) {
        FUN_0043ef30();
        local_144 = 0xbdcccccd;
        cVar5 = FUN_006ac710(4,0);
        if (cVar5 == '\0') {
          puVar19 = &DAT_bf800000;
        }
        else {
          puVar19 = (undefined1 *)0x3f800000;
        }
        local_15c = (float)in_ECX[0x2ee] * 0.5 * (float)puVar19 + 0.5;
        pfVar9 = (float *)FUN_006bec40(&local_164,0);
        local_158 = *pfVar9 - (float)in_ECX[0xcf];
        local_154 = pfVar9[1] - (float)in_ECX[0xd0];
        FUN_00a10100(&local_164,0x41200000);
        fVar17 = (local_15c * 120.0 - 60.0) * 0.017453292;
        local_15c = fVar17;
        FUN_0041d540();
        fVar20 = local_15c;
        local_170 = fVar17;
        FUN_0041d520();
        local_158 = local_170 * local_164 - local_160 * fVar20;
        local_154 = fVar20 * local_164 + local_160 * local_170;
        local_164 = (float)in_ECX[0xcf] + (float)in_ECX[0xd8];
        local_160 = (float)in_ECX[0xd0] + (float)in_ECX[0xd9];
        FUN_006cb2e0(&local_164,&local_158,0,local_150);
        FUN_006d6ba0(0x132,0x3f800000,2,0,0x3f800000);
        in_ECX[0x2ee] = (int)((float)in_ECX[0x2ee] + 0.125);
      }
    }
    else if ((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
      uVar6 = FUN_0043ef30();
      local_164 = (float)in_ECX[0xd8] + (float)in_ECX[0xcf];
      local_158 = 0.0;
      local_160 = (float)in_ECX[0xd9] + (float)in_ECX[0xd0];
      local_154 = 10.0;
      FUN_006cb2e0(&local_164,&local_158,5,uVar6);
      FUN_006d6ba0(0x132,0x3f800000,2,0,0x3f800000);
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
      iVar7 = in_ECX[0x2d9];
      goto LAB_004821f1;
    }
LAB_004827f0:
    in_ECX[0x2d9] = 3;
    in_ECX[0x104] = 0;
  }
  else {
LAB_004821f1:
    if (iVar7 == 9) {
      pbVar2 = (byte *)in_ECX[0x1f];
      if (pbVar2 == (byte *)0x0) {
LAB_0048224e:
        cVar5 = FUN_0040a5d0("LaserNoSkin",1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar8 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar8 = *(byte **)pbVar2;
        }
        pcVar13 = "LaserNoSkin";
        do {
          bVar1 = *pbVar8;
          bVar15 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_00482230:
            uVar14 = -(uint)bVar15 | 1;
            goto LAB_00482235;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar15 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_00482230;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar14 = 0;
LAB_00482235:
        if ((uVar14 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_0048224e;
      }
      if (in_ECX[0x1f] == 0) goto LAB_004827f0;
      cVar5 = FUN_0040add0("Shoot");
      if (cVar5 != '\0') {
        if (in_ECX[0xc] == 1) {
          local_15c = 2.8026e-45;
          if ((in_ECX[0x5b] & 0x10000000U) == 0) {
LAB_00482300:
            iVar7 = FUN_006be840();
            pfVar9 = (float *)(in_ECX + 0xcf);
            local_158 = (*(float *)(iVar7 + 0x33c) - *pfVar9) * 0.5 + *pfVar9;
            local_154 = (*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]) * 0.5 +
                        (float)in_ECX[0xd0];
            puVar12 = (undefined4 *)FUN_00813520(local_1b8,&local_158,0,0,0,0);
            in_ECX = local_16c;
            FUN_006c2750(pfVar9,local_16c,*puVar12,puVar12[1],0,0xc2480000);
          }
          else {
            iVar7 = FUN_006ac7e0(0x5e,0,in_ECX[0x5b] & 0x10000000U,0);
            iVar10 = FUN_006ac7e0(0x55,0,extraout_ECX,0);
            iVar11 = FUN_006ac7e0(0x32e,0,extraout_ECX_00,0);
            iVar11 = ((3 - iVar7) - iVar10) - iVar11;
            if ((2 < iVar11) || (local_15c = (float)iVar11, 0 < iVar11)) goto LAB_00482300;
          }
          if ((1 < (int)local_15c) &&
             (uVar14 = FUN_006eef60(), piVar18 = local_16c, (uVar14 & 1) == 0)) {
            iVar7 = FUN_006be840();
            local_15c = *(float *)(iVar7 + 0x33c);
            local_154 = *(float *)(iVar7 + 0x340);
            local_170 = (float)piVar18[0xcf];
            local_160 = (float)piVar18[0xd0];
            pfVar9 = (float *)FUN_0067f070(local_1c0);
            iVar7 = FUN_006eef60();
            fVar20 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 50.0;
            local_174 = (local_15c - local_170) * 0.5 + local_170 + fVar20 * *pfVar9;
            local_170 = (local_154 - local_160) * 0.5 + local_160 + fVar20 * pfVar9[1];
            FUN_00812f50(&local_158,&local_174,0,0,0);
            puVar12 = (undefined4 *)FUN_00813520(local_17c,&local_158,0,0,0,0);
            FUN_006c2750(local_16c + 0xcf,local_16c,*puVar12,puVar12[1],0,0xc2480000);
            in_ECX = local_16c;
          }
        }
        else {
          local_158 = 0.0;
          local_154 = -50.0;
          if (in_ECX[0xc] == 2) {
            local_15c = 135.0;
            iVar7 = 2;
            do {
              piVar18 = (int *)FUN_0096f310(1,in_ECX + 0xcf,local_15c,10,&local_158);
              piVar18[0xd6] = 0x453b8000;
              iVar3 = DAT_00c34b8c;
              iVar11 = DAT_00c34b88;
              iVar10 = DAT_00c34b84;
              piVar18[0x10a] = DAT_00c34b80;
              piVar18[0x10b] = iVar10;
              piVar18[0x10c] = iVar11;
              piVar18[0x10d] = iVar3;
              (**(code **)(*piVar18 + 0xc))();
              local_15c = local_15c - 90.0;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          else {
            piVar18 = (int *)FUN_0096f310(1,in_ECX + 0xcf,0x42b40000,10,&local_158);
            piVar18[0xd6] = 0x453b8000;
            (**(code **)(*piVar18 + 0xc))();
          }
        }
        local_15c = 1.0;
        if (in_ECX[0x319] == 0x12) {
          local_15c = 1.5;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_15c = 0.5;
        }
        local_16c = (int *)0x131;
        FUN_00956780();
        FUN_0092dc30(local_16c,0x3f800000,2,0,local_15c,0);
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_004827f0;
      iVar7 = in_ECX[0x2d9];
    }
    if (((iVar7 != 3) && (iVar7 != 8)) && (iVar7 != 9)) goto LAB_00482785;
  }
  in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0xcd] + (float)in_ECX[0xd8]);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
  if (((char)in_ECX[100] != '\0') && (0.5 < ABS((float)in_ECX[0x67]))) {
    fVar20 = (float)in_ECX[0xcd];
    fVar17 = (float)in_ECX[0xce];
    in_ECX[0xcd] = (int)-fVar20;
    in_ECX[0xce] = (int)-fVar17;
    in_ECX[0xd8] = (int)(-fVar20 * 15.0 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(-fVar17 * 15.0 + (float)in_ECX[0xd9]);
  }
LAB_00482785:
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.96);
  if (in_ECX[0x2d9] != 4) {
    in_ECX[0xd0] = (int)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) + 30.0);
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[0x319] == 0x12) {
      local_168 = (int *)0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_168 = (int *)0x3f000000;
    }
    local_15c = 1.39569e-42;
    FUN_00956780();
    FUN_0092dc30(local_15c,0x3f800000,2,0,local_168,0);
  }
  ExceptionList = local_1c;
  return;
}

