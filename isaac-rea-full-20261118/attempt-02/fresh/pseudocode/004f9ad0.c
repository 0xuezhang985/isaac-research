/* Static decompiler output; not original source. Address 0x004f9ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004f9ad0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  char *local_2c;
  float local_28;
  char local_21;
  float local_20;
  float local_1c;
  char local_15;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar2 = FUN_009be080(0x179,DAT_00c71678 + 0x1baa8,1);
  local_21 = iVar2 != 0;
  local_15 = '\0';
  fVar9 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_2c = *(char **)(DAT_00c71678 + 0x18300);
  uVar5 = in_ECX[0x2d9];
  uVar3 = uVar5;
  local_20 = fVar9;
  if (0x10 < uVar5) goto switchD_004f9b60_caseD_1;
  uVar3 = (uint)(&switchD_004f9b60::switchdataD_004faaa4)[uVar5];
  local_1c = 1.0;
  switch(uVar5) {
  case 0:
    if (in_ECX[0xc] == 0) {
      in_ECX[0xc] = (uint)in_ECX[0xfb] % 3 + 1;
      (**(code **)(*in_ECX + 100))();
    }
    if ((*local_2c == '\0') || (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(local_2c + 0x11f0) < 2))
    {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    in_ECX[0x2d9] = 0x10;
    FUN_0040a380("IdleRock",0);
    local_15 = in_ECX[10] == 0x21;
    if (((bool)local_15) || (in_ECX[0xb] == 2)) {
      puVar12 = (undefined4 *)&DAT_00c34d4c;
    }
    else {
      local_50 = 0x3df0f0f2;
      local_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      puVar12 = &local_70;
      local_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0x3f800000;
      if (in_ECX[0xb] == 1) {
        local_4c = 0x3e189899;
        local_48 = 0x3e70f0f2;
      }
      else {
        local_4c = 0x3db0b0b1;
        local_48 = 0x3d909091;
      }
    }
    FUN_004071f0(puVar12);
    in_ECX[0x2ec] = 0;
    uVar3 = 0;
    if ((in_ECX[0x5a] & 4U) != 0) {
      uVar6 = FUN_006eef60();
      FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
      uVar3 = in_ECX[0x5b];
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = uVar3;
    }
    goto LAB_004fa057;
  case 3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    if (((in_ECX[0x3c7] != -1) &&
        (pfVar4 = (float *)FUN_006d82d0(&local_34), *pfVar4 == DAT_00c7b640)) &&
       (pfVar4[1] == DAT_00c7b644)) {
      in_ECX[0x104] = 0;
    }
    if (0 < (int)fVar9) {
      do {
        iVar2 = in_ECX[0x104];
        iVar8 = iVar2 + 1;
        in_ECX[0x104] = iVar8;
        if ((in_ECX[0xb] == 1) || (in_ECX[0xb] == 2)) {
          iVar8 = iVar2 + 2;
          in_ECX[0x104] = iVar8;
        }
        if (((iVar8 == 0xc) || (iVar8 == 0x18)) ||
           ((iVar8 == 0x24 || ((in_ECX[0x3c7] != -1 || (in_ECX[0x3ce] != 0)))))) {
          FUN_006bec40(&local_3c,0x42700000);
          if (local_21 == '\0') {
            if ((in_ECX[0xb] == 1) || (in_ECX[0xb] == 2)) {
              uVar3 = FUN_006eef60();
              uVar3 = uVar3 & 3;
            }
            else {
              uVar3 = FUN_006eef60();
              uVar3 = uVar3 % 6;
            }
            if (uVar3 == 0) goto LAB_004fa229;
            local_15 = '\x01';
            cVar1 = '\x01';
          }
          else {
LAB_004fa229:
            cVar1 = '\0';
          }
          iVar2 = in_ECX[0x3c7];
          if (iVar2 != -1) {
            local_15 = '\x01';
            pfVar4 = (float *)FUN_006d82d0(&local_34);
            iVar2 = in_ECX[0x3c7];
            local_3c = *pfVar4 * 100.0 + (float)in_ECX[0xcf];
            local_38 = pfVar4[1] * 100.0 + (float)in_ECX[0xd0];
            cVar1 = local_15;
          }
          if (((in_ECX[0x3ce] == 0) && ((in_ECX[0x5a] & 0x100U) == 0)) && (iVar8 = 0, cVar1 == '\0')
             ) {
            do {
              iVar2 = FUN_006eef60();
              fVar10 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar10 = fVar10 + fVar10;
              local_1c = fVar10;
              FUN_0041d540();
              fVar9 = local_1c;
              local_28 = fVar10;
              FUN_0041d520();
              in_ECX[0xcd] = (int)local_28;
              in_ECX[0xce] = (int)fVar9;
              local_44 = local_28 * 20.0 + (float)in_ECX[0xcf];
              local_40 = fVar9 * 20.0 + (float)in_ECX[0xd0];
              cVar1 = FUN_007f0df0(in_ECX + 0xcf,&local_44,1,999,0,0,0);
              fVar9 = local_20;
              if (cVar1 != '\0') break;
              iVar8 = iVar8 + 1;
            } while (iVar8 < 10);
          }
          else {
            if (((iVar2 == -1) && (in_ECX[0x3ce] == 0)) &&
               (cVar1 = FUN_007f0df0(in_ECX + 0xcf,&local_3c,1,999,0,0,0), cVar1 == '\0')) {
              FUN_007e3260();
              FUN_007e33c0(&local_3c,0x3f800000,0,1);
              local_1c = (float)in_ECX[0xd8];
              local_28 = (float)in_ECX[0xd9];
            }
            else {
              local_1c = local_3c - (float)in_ECX[0xcf];
              local_28 = local_38 - (float)in_ECX[0xd0];
            }
            fVar11 = local_1c * local_1c + local_28 * local_28;
            FUN_00435a50();
            fVar9 = local_1c;
            fVar10 = local_28;
            if (0.0 < fVar11) {
              fVar9 = local_1c * (1.0 / fVar11);
              fVar10 = local_28 * (1.0 / fVar11);
            }
            in_ECX[0xcd] = (int)fVar9;
            in_ECX[0xce] = (int)fVar10;
            iVar2 = FUN_006eef60();
            fVar9 = ((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                     2.3283064e-10 - 0.5) * 30.0 * 0.017453292;
            local_1c = fVar9;
            FUN_0041d540();
            fVar10 = local_1c;
            local_28 = fVar9;
            FUN_0041d520();
            fVar9 = (float)in_ECX[0xcd];
            in_ECX[0xcd] = (int)(fVar9 * local_28 - (float)in_ECX[0xce] * fVar10);
            in_ECX[0xce] = (int)((float)in_ECX[0xce] * local_28 + fVar9 * fVar10);
            fVar9 = local_20;
          }
        }
        uVar3 = FUN_006eef60();
        if (((uVar3 & 1) == 0) && ((in_ECX[0x104] & 1U) != 0)) {
          in_ECX[0x104] = in_ECX[0x104] + 1;
        }
        fVar9 = (float)((int)fVar9 + -1);
        local_20 = fVar9;
      } while (fVar9 != 0.0);
    }
    if ((in_ECX[0x3c7] != -1) && (0x28 < in_ECX[0x104])) {
      in_ECX[0xcd] = (int)DAT_00c7b640;
      in_ECX[0xce] = (int)DAT_00c7b644;
    }
    if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
      uVar3 = FUN_0040a380(&DAT_00b1bc54,0);
    }
    else {
      FUN_0040a380(&DAT_00b1dce4,0);
      fVar9 = 3.0;
      if (local_21 == '\0') {
        if (in_ECX[0xb] == 1) {
          fVar9 = 5.1000004;
        }
        else if (in_ECX[0xb] == 2) {
          if (in_ECX[0xd] == 0x38b) {
            fVar9 = 1.6;
          }
          else {
            fVar9 = 1.8;
          }
          fVar9 = fVar9 * 3.0;
        }
      }
      fVar10 = fVar9 * (float)in_ECX[0xcd] * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
      in_ECX[0xd8] = (int)fVar10;
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] * fVar9 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      uVar3 = (uint)(fVar10 <= 0.0);
      *(bool *)(in_ECX + 0x52) = fVar10 <= 0.0;
    }
    if (0x2f < in_ECX[0x104]) {
      in_ECX[0x104] = 0;
      in_ECX[0xcd] = (int)DAT_00c7b640;
      in_ECX[0xce] = (int)DAT_00c7b644;
    }
    break;
  case 7:
    uVar3 = FUN_0040a380("Appear",0);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
    }
    break;
  case 0x10:
    uVar3 = FUN_0040a380("IdleRock",0);
    fVar9 = (float)in_ECX[0x2ec];
    in_ECX[0xdf] = 0x42c80000;
    fVar10 = fVar9 * (float)in_ECX[0xe7] + (float)in_ECX[0xd4];
    in_ECX[0xd4] = (int)fVar10;
    if (0.0 < fVar10) {
      in_ECX[0xd4] = 0;
      iVar2 = FUN_007f0780(in_ECX[0xcf],in_ECX[0xd0]);
      if (iVar2 != 0) {
        uVar6 = FUN_00435c70();
        uVar3 = (**(code **)(*in_ECX + 0x24))(uVar6);
        break;
      }
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.8);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.8);
      uVar3 = 0;
      if (ABS((float)in_ECX[0x2ec]) <= local_1c) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)in_ECX[0x2ec] * -0.3;
      }
    }
    if (-50.0 <= (float)in_ECX[0xd4]) {
      in_ECX[0x62] = 4;
      uVar3 = (uint)(-4.0 <= (float)in_ECX[0xd4]) * 2 + 3;
      in_ECX[0x61] = uVar3;
    }
    else {
      in_ECX[0x61] = 3;
      in_ECX[0x62] = 0;
    }
    in_ECX[0x2ec] = (int)((float)in_ECX[0xe7] * 0.5 + fVar9);
    if (in_ECX[10] == 0x21) {
      in_ECX[0x5a] = in_ECX[0x5a] | 1;
      in_ECX[0x5b] = in_ECX[0x5b] | 0x10;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      cVar1 = FUN_006ac710(0x1e,0);
      if ((cVar1 != '\0') && (uVar3 = FUN_006eef60(), uVar3 % 3 != 0)) {
        uVar6 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x20))(0x3f800000,0,0,uVar6,0x1e);
      }
      if (0.0 < (float)in_ECX[5]) {
        if ((in_ECX[6] & 0x1000004U) == 0) {
          pfVar4 = (float *)in_ECX[2];
          if (pfVar4 == (float *)in_ECX[3]) {
            fVar9 = (float)in_ECX[0xe0];
          }
          else {
            do {
              if (10.0 < *pfVar4) {
                uVar3 = FUN_006eef60();
                if (uVar3 % 3 == 0) {
                  fVar9 = 3.0;
                }
                else {
LAB_004f9ecb:
                  fVar9 = 2.0;
                }
LAB_004f9edd:
                fVar9 = (float)in_ECX[0xe0] - fVar9;
                in_ECX[0xe0] = (int)fVar9;
              }
              else {
                if (0.0 < *pfVar4) {
                  uVar3 = FUN_006eef60();
                  fVar9 = local_1c;
                  if (uVar3 % 3 == 0) goto LAB_004f9ecb;
                  goto LAB_004f9edd;
                }
                fVar9 = (float)in_ECX[0xe0];
              }
              pfVar4 = pfVar4 + 0xe;
            } while (pfVar4 != (float *)in_ECX[3]);
          }
          if (fVar9 < local_1c) {
            in_ECX[0xe0] = 0x3f800000;
            fVar9 = local_1c;
          }
          local_15 = '\x01';
          if (fVar9 < 1.5) goto LAB_004f9f2e;
        }
        else {
          in_ECX[0xe0] = 0x3f800000;
LAB_004f9f2e:
          local_20 = 3.65739e-43;
          FUN_00956780();
          FUN_0092dc30(local_20,0x3f59999a,2,0,0x3f800000,0);
          uVar6 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar6);
        }
        local_15 = '\x01';
      }
      uVar3 = FUN_006d6c20();
      if (((int)uVar3 < 1) &&
         (uVar3 = *(uint *)(DAT_00c71678 + 0x18300), *(int *)(uVar3 + 0x11ec) < 3)) {
        uVar6 = FUN_00435c70();
        uVar3 = (**(code **)(*in_ECX + 0x24))(uVar6);
      }
    }
    if ((in_ECX[0x61] == 5) && (ABS((float)in_ECX[0x2ec]) < 0.6)) {
      if (in_ECX[10] == 0x21) {
        uVar3 = *(uint *)(in_ECX[0xcc] + 0x44);
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
      }
      else {
        fVar9 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
        uVar3 = FUN_00435a50();
        if ((2.0 <= fVar9) || (uVar3 = FUN_006eef60(), (uVar3 & 3) != 0)) goto LAB_004fa057;
        in_ECX[0x2d9] = 7;
        uVar3 = *(uint *)(in_ECX[0xcc] + 0x44);
      }
      in_ECX[0xdf] = uVar3;
    }
LAB_004fa057:
    if (local_15 != '\0') {
      local_20 = (float)in_ECX[0xe0] / (float)in_ECX[0xe1];
      if (local_20 <= 0.0) {
        local_20 = 0.0;
      }
      if (local_1c <= local_20) {
        local_20 = local_1c;
      }
      iVar2 = FUN_0040b220(1);
      *(float *)(iVar2 + 0x34) = local_20;
      *(float *)(iVar2 + 0x38) = local_20;
      uVar3 = FUN_0040b220(0);
      *(undefined4 *)(uVar3 + 0x54) = 0x3f800000;
      fVar9 = local_20 * 0.8 + 0.2;
      *(float *)(uVar3 + 0x48) = local_20 * 0.5 + 0.5;
      *(float *)(uVar3 + 0x4c) = fVar9;
      *(float *)(uVar3 + 0x50) = fVar9;
    }
  }
switchD_004f9b60_caseD_1:
  if ((in_ECX[0xb] == 2) || (in_ECX[10] == 0x21)) {
    uVar5 = FUN_006eef60();
    uVar3 = uVar5 / 5;
    if (uVar5 % 5 == 0) {
      iVar2 = FUN_006eef60();
      local_38 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * -1.2800001;
      iVar2 = FUN_006eef60();
      local_28 = ((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 - 0.5) * 0.4;
      iVar2 = FUN_006eef60();
      local_20 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
      local_20 = local_20 + local_20;
      iVar2 = FUN_006eef60();
      local_1c = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
      fVar9 = local_20;
      FUN_0041d540();
      local_34 = fVar9 * local_1c * 4.0 + (float)in_ECX[0xcf];
      fVar9 = local_20;
      FUN_0041d520();
      local_30 = fVar9 * local_1c * 4.0 + (float)in_ECX[0xd0];
      uVar6 = FUN_006eef60();
      local_44 = (float)in_ECX[0xd8] * 0.2 + local_28;
      local_40 = (float)in_ECX[0xd9] * 0.2 + local_38;
      uVar3 = FUN_00428b20(1000,0x42,&local_34,&local_44,0,0,uVar6);
    }
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[10] != 0x21)) {
    iVar8 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
    iVar2 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
    if ((iVar8 < 0) ||
       (((*(int *)(local_2c + 0xc) <= iVar8 || (iVar2 < 0)) || (*(int *)(local_2c + 0x10) <= iVar2))
       )) {
      iVar8 = -1;
    }
    else {
      iVar8 = iVar2 * *(int *)(local_2c + 0xc) + iVar8;
    }
    pfVar4 = (float *)(in_ECX + 0xcf);
    uVar3 = FUN_007f0800(iVar8);
    if (uVar3 == 0) {
      if (in_ECX[0xb] != 1) {
        if (in_ECX[0xb] == 2) {
          local_34 = (float)in_ECX[0xd8] * 0.5;
          local_30 = (float)in_ECX[0xd9] * 0.5;
          piVar7 = (int *)FUN_00428b20(0x21,0xb,pfVar4,&local_34,in_ECX,in_ECX[0xc],in_ECX[0xfb]);
          piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
          piVar7[0x5b] = piVar7[0x5b];
          (**(code **)(*piVar7 + 0xc))();
          piVar7[0xd4] = (int)&DAT_bf800000;
          iVar2 = FUN_006eef60();
          uVar3 = -(iVar2 >> 0x1f);
          piVar7[0x2ec] =
               (int)(-1.0 - (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                            2.3283064e-10);
        }
        else {
          FUN_006d4e00();
          FUN_006c0f30(0x55,0,0,0xffffffff);
          in_ECX[0x2d9] = 0;
          in_ECX[0xe0] = in_ECX[0xe1];
          *(undefined1 *)((int)in_ECX + 0x173) = 0;
          uVar6 = FUN_00407170();
          FUN_004071f0(uVar6);
          in_ECX[0xd3] = (int)DAT_00c7b640;
          in_ECX[0xd4] = (int)DAT_00c7b644;
          in_ECX[0xcd] = (int)DAT_00c7b640;
          in_ECX[0xce] = (int)DAT_00c7b644;
          uVar3 = (**(code **)(*in_ECX + 0xc))();
        }
        goto LAB_004faa25;
      }
      iVar2 = in_ECX[0xfb];
      piVar7 = in_ECX + 0xd8;
    }
    else {
      if (in_ECX[0xb] != 1) goto LAB_004faa25;
      FUN_00813520(&local_34,pfVar4,0,0,0,0);
      iVar2 = in_ECX[0xfb];
      pfVar4 = &local_34;
      piVar7 = (int *)&DAT_00c7b640;
    }
    uVar3 = FUN_00428b20(5,10,pfVar4,piVar7,0,3,iVar2);
  }
LAB_004faa25:
  pfVar4 = (float *)in_ECX[2];
  if (pfVar4 != (float *)in_ECX[3]) {
    do {
      uVar3 = 0;
      if (((uint)pfVar4[2] & 2) != 0) {
        in_ECX[5] = (int)((float)in_ECX[5] - *pfVar4);
        *pfVar4 = 0.0;
        uVar3 = FUN_00417220(0x332,0,0xffffffff);
        if ((char)uVar3 != '\0') {
          uVar3 = FUN_006c0f30(0x332,2,in_ECX[0xc],0xffffffff);
        }
      }
      pfVar4 = pfVar4 + 0xe;
    } while (pfVar4 != (float *)in_ECX[3]);
  }
  return uVar3;
}

