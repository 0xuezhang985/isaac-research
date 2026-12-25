/* Static decompiler output; not original source. Address 0x0047d8a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047d8a0(void)

{
  code *pcVar1;
  void *pvVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *in_ECX;
  int iVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  undefined1 local_258 [8];
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  undefined1 *local_23c;
  float local_238;
  undefined4 *local_234;
  undefined4 local_230;
  int *local_22c;
  undefined4 *local_228;
  int *local_224;
  undefined4 local_220;
  undefined4 *local_21c;
  float local_218;
  undefined4 *local_214;
  undefined1 local_168 [60];
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 local_74;
  undefined4 local_6c;
  undefined1 local_68 [16];
  int local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int local_40;
  int aiStack_3c [7];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  pvVar2 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2bc5;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_228 = (undefined4 *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_224 = in_ECX;
  aiStack_3c[6] = uVar5;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    if (9 < (uint)in_ECX[0xb]) {
      in_ECX[0x5a] = in_ECX[0x5a] | 1;
      in_ECX[0x5b] = in_ECX[0x5b] | 8;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x61] = 3;
      if (in_ECX[0xc] != 99) {
        ExceptionList = pvVar2;
        return;
      }
      *(undefined1 *)(in_ECX + 0x30f) = 0;
      ExceptionList = pvVar2;
      return;
    }
    if (in_ECX[0xb] != 1) {
      ExceptionList = pvVar2;
      return;
    }
    if (DAT_00c71678[0x9961] != 0x20) {
      ExceptionList = pvVar2;
      return;
    }
    if (*DAT_00c71678 != 6) {
      ExceptionList = pvVar2;
      return;
    }
    if (*(int *)(DAT_00c71678[0x60c0] + 8) != 5) {
      ExceptionList = pvVar2;
      return;
    }
    if (in_ECX[0xd] == in_ECX[10]) {
      ExceptionList = pvVar2;
      return;
    }
    puStack_20 = &stack0xfffffffc;
    uVar6 = FUN_006eef60(uVar5);
    iVar8 = in_ECX[0xc];
    pfVar7 = (float *)FUN_0067f070(&local_240);
    local_218 = *pfVar7 * 40.0 + (float)local_224[0xcf];
    local_214 = (undefined4 *)(pfVar7[1] * 40.0 + (float)local_224[0xd0]);
    FUN_00428b20(local_224[10],local_224[0xb],&local_218,local_224 + 0xd8,local_224,iVar8,uVar6);
    ExceptionList = local_1c;
    return;
  }
  FUN_006bec40(&local_218,0);
  iVar8 = FUN_006be840();
  uVar12 = in_ECX[0xb];
  local_234 = (undefined4 *)(*(float *)(iVar8 + 0x360) + *(float *)(iVar8 + 0x360));
  local_21c = (undefined4 *)(*(float *)(iVar8 + 0x364) + *(float *)(iVar8 + 0x364));
  if (9 < uVar12) {
    FUN_0040a380(&DAT_00b1dce4,0);
    if (in_ECX[0xc] == 99) {
      iVar8 = FUN_00740bc0(DAT_00c71678[0x60c1],DAT_00c71678[0x60c3]);
      if (((*(uint *)(iVar8 + 0x44) >> 1 & 1) == 0) &&
         ((iVar8 = FUN_006d6c20(), 0 < iVar8 || (8 < *(int *)(DAT_00c71678[0x60c0] + 0x11ec)))))
      goto LAB_0047dade;
    }
    else if ((in_ECX[0xef] != 0) && (*(char *)(in_ECX[0xef] + 0x173) == '\0')) goto LAB_0047dade;
    uVar6 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar6);
LAB_0047dade:
    uVar5 = FUN_006eef60(uVar5);
    if ((uVar5 & 3) == 0) {
      iVar8 = FUN_006eef60();
      FUN_006b64d0((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 0.3 + 0.3);
    }
    fVar15 = 2.0;
    FUN_00435a50();
    local_22c = (int *)(fVar15 * 0.45);
    local_224 = (int *)in_ECX[0xd8];
    if (((0.0 < (float)local_224) && ((float)in_ECX[0x2ec] <= 0.0)) ||
       ((local_228 = (undefined4 *)in_ECX[0xd9], 0.0 < (float)local_228 &&
        ((float)in_ECX[0x2ed] <= 0.0)))) {
      uVar5 = FUN_006eef60();
      in_ECX[0x2f1] = uVar5 % 0x1f - 0xf;
      local_228 = (undefined4 *)in_ECX[0xd9];
      local_224 = (int *)in_ECX[0xd8];
    }
    puVar13 = (undefined4 *)(((float)in_ECX[0x2f1] * 3.1415927) / 180.0 + 0.7853982);
    local_21c = puVar13;
    FUN_0041d520();
    if ((float)local_228 <= 0.0) {
      puVar13 = (undefined4 *)((uint)puVar13 ^ 0x80000000);
    }
    local_234 = (undefined4 *)((float)local_22c * (float)puVar13);
    FUN_0041d540();
    if ((float)local_224 <= 0.0) {
      local_21c = (undefined4 *)((uint)local_21c ^ 0x80000000);
    }
    fVar15 = (float)in_ECX[0xdb] * 0.9;
    in_ECX[0xdb] = (int)fVar15;
    if (fVar15 != 0.0) {
      in_ECX[0xd8] = (int)(((float)local_22c * (float)local_21c * (float)in_ECX[0xe7]) / fVar15 +
                          (float)local_224);
      in_ECX[0xd9] = (int)(((float)local_234 * (float)in_ECX[0xe7]) / fVar15 + (float)in_ECX[0xd9]);
    }
    in_ECX[0x2ec] = in_ECX[0xd8];
    in_ECX[0x2ed] = in_ECX[0xd9];
    ExceptionList = local_1c;
    return;
  }
  if (uVar12 == 1) {
    if (in_ECX[0xc] == 1) {
      uVar16 = CONCAT44(1,&local_c0);
      local_c0 = 0x3f800000;
      uStack_bc = 0x3f800000;
      uStack_b8 = 0x3f800000;
      uStack_b4 = 0x3f666666;
      local_a0 = 0;
      local_b0 = 0x3f000000;
      uStack_ac = 0x40400000;
      uStack_a8 = 0;
      uStack_a4 = 0x3f800000;
      uStack_9c = 0;
      local_98 = 0;
    }
    else {
      uVar16 = FUN_00407170();
    }
    uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
    puVar14 = (undefined4 *)uVar16;
    local_94 = *puVar14;
    uStack_90 = puVar14[1];
    uStack_8c = puVar14[2];
    uStack_88 = puVar14[3];
    local_84 = puVar14[4];
    uStack_80 = puVar14[5];
    uStack_7c = puVar14[6];
    uStack_78 = puVar14[7];
    local_6c = puVar14[10];
    puVar13 = &local_94;
    local_74 = *(undefined8 *)(puVar14 + 8);
  }
  else {
    puVar13 = &local_50;
    local_50 = 0x3f800000;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f666666;
    aiStack_3c[3] = 0;
    local_40 = 0x40400000;
    aiStack_3c[0] = 0x40400000;
    aiStack_3c[1] = 0;
    aiStack_3c[2] = 0x3f800000;
    aiStack_3c[4] = 0;
    aiStack_3c[5] = 0;
  }
  local_c0 = *puVar13;
  uStack_bc = puVar13[1];
  uStack_b8 = puVar13[2];
  uStack_b4 = puVar13[3];
  local_b0 = puVar13[4];
  uStack_ac = puVar13[5];
  uStack_a8 = puVar13[6];
  uStack_a4 = puVar13[7];
  local_a0 = puVar13[8];
  uStack_9c = puVar13[9];
  local_98 = puVar13[10];
  if (in_ECX[0x62] == 0) {
LAB_0047ddee:
    if (uVar12 == 0) goto LAB_0047ddf6;
  }
  else {
    if ((uVar12 != 0) || (in_ECX[0xc] != 1)) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
      goto LAB_0047ddee;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
LAB_0047ddf6:
    if (((in_ECX[0xc] == 1) && (*(char *)DAT_00c71678[0x60c0] != '\0')) &&
       (iVar8 = DAT_00c71678[0x993e] - *(int *)((char *)DAT_00c71678[0x60c0] + 0x11f0),
       iVar8 == (iVar8 / 0xd) * 0xd)) {
      uVar6 = FUN_006eef60(uVar5);
      uVar20 = 0;
      pTVar19 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar17 = 0;
      uVar6 = FUN_00428b20(1000,0x18,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
      piVar9 = (int *)__RTDynamicCast(uVar6,uVar17,pTVar18,pTVar19,uVar20);
      fVar15 = DAT_00c37940 * 1.6;
      piVar9[0x39] = (int)(DAT_00c3793c * 1.6);
      piVar9[0x3a] = (int)fVar15;
      (**(code **)(*piVar9 + 0xc))();
    }
  }
  switch(in_ECX[0x2d9]) {
  case 4:
    FUN_007e6650(0);
    FUN_0040a380(&DAT_00b1dce4,0);
    in_ECX[0x104] = 0;
    cVar4 = FUN_00417430(0,0x10000000);
    if (((cVar4 == '\0') || ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0)) &&
       ((in_ECX[0xb] != 0 || ((in_ECX[0xc] != 1 || (uVar5 = FUN_006eef60(), uVar5 % 3 != 0)))))) {
      uVar5 = FUN_006eef60();
      if (uVar5 % 0x17 == 0) {
        in_ECX[0x2d9] = 6;
      }
      uVar5 = FUN_006eef60();
      if (uVar5 % 0x14 == 0) {
        uVar5 = FUN_006eef60();
        iVar8 = 0xd;
        if ((uVar5 & 1) == 0) {
          iVar8 = 8;
        }
        in_ECX[0x2d9] = iVar8;
      }
      if (in_ECX[0xb] == 1) {
        uVar6 = FUN_004238f0(0x3f4ccccd);
        FUN_004071c0(uVar6);
        if ((ABS((((float)in_ECX[0xd0] - (float)local_214) - 40.0) - (float)local_21c * 5.0) < 20.0)
           && ((float)in_ECX[0xdc] * (float)in_ECX[0x30e] < ABS((float)in_ECX[0xcf] - local_218))) {
          puVar13 = (undefined4 *)0x0;
          in_ECX[0x2d9] = 10;
          FUN_0041d520();
          uVar6 = 0;
          local_21c = puVar13;
          FUN_0041d540();
          local_22c = local_21c;
          local_220 = 0x41a00000;
          local_21c = (undefined4 *)0xc2a00000;
          local_230 = uVar6;
          FUN_0060b890(&local_230,0xc,&local_94,0x40800000);
          puVar13 = (undefined4 *)0x40490fdb;
          FUN_0041d520();
          uVar6 = 0x40490fdb;
          local_21c = puVar13;
          FUN_0041d540();
          local_22c = local_21c;
          local_220 = 0xc1a00000;
          local_21c = (undefined4 *)0xc2a00000;
          local_230 = uVar6;
          FUN_0060b890(&local_230,0xc,&local_94,0x40800000);
        }
        if ((ABS(((float)in_ECX[0xcf] - local_218) - (float)local_234 * 5.0) < 40.0) &&
           ((float)in_ECX[0xd0] <= (float)local_214 && (float)local_214 != (float)in_ECX[0xd0])) {
          puVar13 = (undefined4 *)0x3fc90fdb;
          in_ECX[0x2d9] = 9;
          FUN_0041d520();
          fVar15 = 1.5707964;
          local_22c = puVar13;
          FUN_0041d540();
          local_214 = local_22c;
          local_220 = 0x41700000;
          local_21c = (undefined4 *)0xc2200000;
          local_218 = fVar15;
          FUN_0060b890(&local_218,0xc,&local_94,0x40800000);
          local_214 = local_22c;
          local_220 = 0xc1700000;
          local_21c = (undefined4 *)0xc2200000;
          FUN_0060b890(&local_218,0xc,&local_94,0x40800000);
        }
      }
    }
    break;
  case 6:
    iVar8 = in_ECX[0x104];
    if (iVar8 == 0) {
      cVar4 = FUN_0040a5d0(&DAT_00b1e0e4,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      FUN_006d6ba0(0xf,0x3f800000,2,0,0x3f800000);
      iVar8 = in_ECX[0x104];
    }
    in_ECX[0x104] = iVar8 + 1;
    cVar4 = FUN_0040b030(&DAT_00b1d560);
    if (cVar4 != '\0') {
      in_ECX[0xd8] = (int)((local_218 - (float)in_ECX[0xcf]) * 0.033);
      in_ECX[0xd9] = (int)(((float)local_214 - (float)in_ECX[0xd0]) * 0.033);
    }
    cVar4 = FUN_0040b090(&DAT_00b1d560);
    if (cVar4 != '\0') {
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 3;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x104] = 0;
      in_ECX[0x2d9] = 7;
    }
    break;
  case 7:
    if ((in_ECX[0x104] == 0) && (cVar4 = FUN_0040a5d0("JumpDown",1), cVar4 != '\0')) {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    in_ECX[0x104] = in_ECX[0x104] + 1;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 4;
    }
    cVar4 = FUN_0040b090("Shoot");
    if (cVar4 != '\0') {
      in_ECX[0x62] = 4;
      in_ECX[0x61] = 5;
    }
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      FUN_00456570();
      local_40 = in_ECX[0xcf];
      aiStack_3c[0] = in_ECX[0xd0];
      iVar8 = DAT_00c71678[0x60c0];
      aiStack_3c[5] = 10;
      aiStack_3c[3] = 0x3ccccccd;
      aiStack_3c[2] = 0x3d0f5c29;
      piVar9 = (int *)(iVar8 + 0x70fc);
      *piVar9 = *piVar9 + 1;
      uVar5 = *(uint *)(iVar8 + 0x70fc) & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      FUN_0081df10(uVar5,&local_40);
      FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      if (in_ECX[0xb] == 1) {
        local_22c = (undefined4 *)0xa;
        do {
          uVar6 = FUN_006eef60();
          iVar8 = FUN_006eef60();
          fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          puVar13 = (undefined4 *)(fVar15 + fVar15);
          local_21c = puVar13;
          FUN_0041d520();
          local_228 = puVar13;
          iVar8 = FUN_006eef60();
          local_234 = (undefined4 *)
                      ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                       2.3283064e-10 * 100.0);
          puVar13 = local_21c;
          FUN_0041d540();
          uVar20 = 0;
          pTVar19 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          local_218 = (float)puVar13 * (float)local_234 + (float)in_ECX[0xcf];
          pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          local_214 = (undefined4 *)((float)local_228 * (float)local_234 + (float)in_ECX[0xd0]);
          uVar17 = 0;
          uVar6 = FUN_00428b20(1000,0x17 - (uint)(in_ECX[0xc] != 1),&local_218,&DAT_00c7b640,in_ECX,
                               0,uVar6);
          iVar8 = __RTDynamicCast(uVar6,uVar17,pTVar18,pTVar19,uVar20);
          local_22c = (int *)((int)local_22c + -1);
          fVar15 = DAT_00c37940 * 2.0;
          *(float *)(iVar8 + 0xe4) = DAT_00c3793c * 2.0;
          *(float *)(iVar8 + 0xe8) = fVar15;
        } while (local_22c != (undefined4 *)0x0);
        if (in_ECX[0xc] == 0) {
          iVar8 = FUN_006d8240();
          if (iVar8 < 1) {
            local_218 = 10.0;
            local_214 = (undefined4 *)0x0;
            uVar6 = 8;
          }
          else {
            local_218 = 12.0;
            local_214 = (undefined4 *)0x0;
            uVar6 = 8;
          }
          goto LAB_0047ea10;
        }
        iVar8 = 0;
        do {
          local_21c = (undefined4 *)FUN_0043ef30();
          if (iVar8 == 0) {
            iVar11 = FUN_006be840();
            local_218 = *(float *)(iVar11 + 0x33c);
            local_214 = *(undefined4 **)(iVar11 + 0x340);
            pfVar7 = &local_218;
          }
          else {
            pfVar7 = &local_238;
            local_238 = DAT_00c7b640;
            local_234 = (undefined4 *)DAT_00c7b644;
          }
          piVar9 = (int *)FUN_006ccdd0(1,pfVar7,0x41200000,local_21c);
          piVar9[0x10e] = piVar9[0x10e] | 2;
          piVar9[0x10f] = piVar9[0x10f];
          piVar9[0x108] = 0x3fcccccd;
          piVar9[0x106] = (int)((float)piVar9[0x106] - 0.3);
          piVar9[0x105] = (int)((float)piVar9[0x105] * 0.7 - 13.0);
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          aiStack_3c[3] = 0;
          aiStack_3c[4] = 0;
          aiStack_3c[5] = 0;
          local_40 = 0x3ecccccd;
          aiStack_3c[0] = 0x40000000;
          aiStack_3c[1] = 0x3f000000;
          aiStack_3c[2] = 0x3f800000;
          (**(code **)(*piVar9 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          iVar8 = iVar8 + 1;
        } while (iVar8 < 3);
      }
      else {
        local_12c = 0x3f99999a;
        uStack_128 = 0x3f99999a;
        uStack_124 = 0x3e4ccccd;
        uStack_120 = 0x3f800000;
        local_11c = 0x3e70f0f2;
        local_118 = 0x3e70f0f2;
        local_114 = 0;
        iVar8 = FUN_006d8240();
        local_218 = 12.0;
        if (iVar8 < 1) {
          local_218 = 10.0;
        }
        local_214 = (undefined4 *)0x41400000;
        uVar6 = 9;
LAB_0047ea10:
        FUN_006cb2e0(in_ECX + 0xcf,&local_218,uVar6,local_168);
      }
      FUN_006b66c0(in_ECX + 0xcf,&local_c0);
    }
    break;
  case 8:
    iVar8 = in_ECX[0x104];
    if (iVar8 == 0) {
      cVar4 = FUN_0040a5d0(&DAT_00b1d53c,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      FUN_006d6ba0(0xf,0x3f800000,2,0,0x3f800000);
      iVar8 = in_ECX[0x104];
    }
    in_ECX[0x104] = iVar8 + 1;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 4;
    }
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x30,0x3f4ccccd,2,0,0x3f800000);
      FUN_0043ef30();
      if (in_ECX[0xb] == 1) {
        if (in_ECX[0xc] == 0) {
          iVar8 = FUN_006d8240();
          if (iVar8 < 1) {
            local_218 = 10.0;
            local_214 = (undefined4 *)0x0;
            uVar6 = 8;
          }
          else {
            local_218 = 12.0;
            local_214 = (undefined4 *)0x0;
            uVar6 = 8;
          }
          goto LAB_0047e4ac;
        }
        iVar8 = 2;
        do {
          uVar6 = FUN_0043ef30();
          piVar9 = (int *)FUN_006ccdd0(1,&DAT_00c7b640,0x41200000,uVar6);
          piVar9[0x10e] = piVar9[0x10e] | 2;
          piVar9[0x10f] = piVar9[0x10f];
          piVar9[0x108] = 0x3fcccccd;
          piVar9[0x106] = (int)((float)piVar9[0x106] - 0.3);
          piVar9[0x105] = (int)((float)piVar9[0x105] * 0.7 - 13.0);
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          aiStack_3c[3] = 0;
          aiStack_3c[4] = 0;
          aiStack_3c[5] = 0;
          local_40 = 0x3ecccccd;
          aiStack_3c[0] = 0x40000000;
          aiStack_3c[1] = 0x3f000000;
          aiStack_3c[2] = 0x3f800000;
          (**(code **)(*piVar9 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      else {
        local_12c = 0x3f99999a;
        uStack_128 = 0x3f99999a;
        uStack_124 = 0x3e4ccccd;
        uStack_120 = 0x3f800000;
        local_11c = 0x3e70f0f2;
        local_118 = 0x3e70f0f2;
        local_114 = 0;
        iVar8 = FUN_006d8240();
        if (iVar8 < 1) {
          local_218 = 10.0;
        }
        else {
          local_218 = 12.0;
        }
        local_214 = (undefined4 *)0x41000000;
        uVar6 = 9;
LAB_0047e4ac:
        FUN_006cb2e0(in_ECX + 0xcf,&local_218,uVar6,local_168);
      }
      FUN_006b66c0(in_ECX + 0xcf,&local_c0);
    }
    break;
  case 9:
    iVar8 = in_ECX[0x104];
    if (iVar8 == 0) {
      FUN_0040a380("AttackAlt01",1);
      iVar8 = in_ECX[0x104];
    }
    in_ECX[0x104] = iVar8 + 1;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 4;
    }
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      local_250 = (float)in_ECX[0xcf] - 15.0;
      local_24c = (float)in_ECX[0xd0] - 40.0;
      local_240 = 0.0;
      local_23c = &DAT_c1c80000;
      piVar9 = (int *)FUN_0096f310(1,&local_250,0x42b40000,0x28,&local_240);
      local_23c = &DAT_c1c80000;
      local_248 = (float)local_224[0xcf] + 15.0;
      uVar6 = 0x42b40000;
LAB_0047f0d6:
      local_244 = (float)local_224[0xd0] - 40.0;
      local_240 = 0.0;
      piVar10 = (int *)FUN_0096f310(1,&local_248,uVar6,0x28,&local_240,local_224,0);
      piVar9[0xd6] = 0x453b8000;
      piVar10[0xd6] = 0x453b8000;
      (**(code **)(*piVar9 + 0xc))();
      (**(code **)(*piVar10 + 0xc))();
      in_ECX = local_224;
    }
    break;
  case 10:
    iVar8 = in_ECX[0x104];
    if (iVar8 == 0) {
      FUN_0040a380("AttackAlt02",1);
      iVar8 = in_ECX[0x104];
    }
    in_ECX[0x104] = iVar8 + 1;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 4;
    }
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      local_250 = (float)in_ECX[0xcf] - 20.0;
      local_24c = (float)in_ECX[0xd0] - 40.0;
      local_240 = 0.0;
      local_23c = (undefined1 *)0xc20c0000;
      piVar9 = (int *)FUN_0096f310(1,&local_250,0x43340000,0x28,&local_240);
      local_23c = (undefined1 *)0xc20c0000;
      local_248 = (float)local_224[0xcf] + 20.0;
      uVar6 = 0;
      goto LAB_0047f0d6;
    }
    break;
  case 0xd:
    if ((in_ECX[0x104] == 0) && (cVar4 = FUN_0040a5d0(&DAT_00b1d554,1), cVar4 != '\0')) {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    in_ECX[0x104] = in_ECX[0x104] + 1;
    cVar4 = FUN_0040b030(&DAT_00b1d560);
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x95,0x3f800000,2,0,0x3f800000);
      uVar6 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0x10,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,3,uVar6);
      (**(code **)(*piVar9 + 0x3c))(&local_c0,0xffffffff,0xff,0,1);
      bVar3 = FUN_006eef60();
      *(byte *)(piVar9 + 0x52) = (bVar3 ^ 0xff) & 1;
      (**(code **)(*piVar9 + 0xc))();
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 4;
    }
    local_21c = (undefined4 *)0x0;
    puVar13 = local_228;
    if (0 < (int)local_228) {
      do {
        puVar14 = local_21c;
        if (((in_ECX[0x1f] != 0) &&
            (local_22c = (int *)FUN_0040ace0("BloodGuide"), puVar13 = local_228,
            local_22c != (undefined4 *)0x0)) && (*(char *)(local_22c + 3) != '\0')) {
          iVar8 = FUN_006eef60();
          fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar15 = fVar15 + fVar15;
          local_234 = (undefined4 *)fVar15;
          FUN_0041d520();
          local_224 = (int *)fVar15;
          FUN_0041d540();
          local_234 = (undefined4 *)((float)local_234 * (float)local_22c[4] * 10.0);
          local_224 = (int *)((float)local_224 * (float)local_22c[5] * 10.0);
          iVar8 = FUN_006eef60();
          fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10;
          local_234 = (undefined4 *)(fVar15 * (float)local_234);
          local_224 = (int *)((float)local_224 * fVar15);
          if (((in_ECX[0xb] == 1) && (in_ECX[0xc] == 1)) &&
             ((in_ECX[0x1f] != 0 &&
              ((cVar4 = FUN_0040add0("Shoot"), cVar4 != '\0' && (puVar14 == (undefined4 *)0x0))))))
          {
            FUN_00813520(&local_218,in_ECX + 0xcf,0x42480000,0,0,0);
            uVar6 = FUN_006eef60();
            FUN_00428b20(0x17,0,&local_218,&DAT_00c7b640,in_ECX,0,uVar6);
            pfVar7 = (float *)FUN_00813520(local_258,in_ECX + 0xcf,0x42480000,0,0,0);
            local_218 = *pfVar7;
            local_214 = (undefined4 *)pfVar7[1];
            uVar6 = FUN_006eef60();
            FUN_00428b20(0x17,0,&local_218,&DAT_00c7b640,in_ECX,0,uVar6);
          }
          iVar8 = 0x18;
          local_22c = (undefined4 *)0x40000000;
          if (in_ECX[0xb] == 1) {
            local_22c = (undefined4 *)0x40266666;
            iVar8 = 0x17 - (uint)(in_ECX[0xc] != 1);
          }
          uVar6 = FUN_006eef60();
          local_248 = (float)local_234 + (float)in_ECX[0xcf];
          local_244 = (float)local_224 + (float)in_ECX[0xd0];
          piVar9 = (int *)FUN_00428b20(1000,iVar8,&local_248,&DAT_00c7b640,in_ECX,0,uVar6);
          fVar15 = (float)local_22c * DAT_00c3793c;
          piVar9[0x3a] = (int)((float)local_22c * DAT_00c37940);
          piVar9[0x39] = (int)fVar15;
          (**(code **)(*piVar9 + 0xc))();
          local_240 = (float)local_234 * 0.35 + (float)in_ECX[0xcf];
          local_250 = (float)local_234 * 0.01;
          local_23c = (undefined1 *)((float)local_224 * 0.35 + (float)in_ECX[0xd0]);
          local_24c = (float)local_224 * 0.01;
          uVar6 = FUN_006eef60();
          piVar9 = (int *)FUN_00428b20(1000,2,&local_240,&local_250,0,3,uVar6);
          (**(code **)(*piVar9 + 0x3c))(&local_c0,0xffffffff,0xff,0,1);
          piVar9[0x37] = (int)DAT_00c7b640;
          piVar9[0x38] = (int)DAT_00c7b644;
          piVar9[0xd6] = 0x41200000;
          puVar13 = local_228;
          puVar14 = local_21c;
        }
        local_21c = (undefined4 *)((int)puVar14 + 1);
      } while ((int)local_21c < (int)puVar13);
    }
  }
  iVar8 = FUN_006eef60();
  piVar9 = (int *)FUN_006b64d0((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                               2.3283064e-10 * 0.5 + 0.2);
  local_22c = piVar9;
  iVar8 = FUN_006eef60();
  fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 * 3.14
  ;
  puVar14 = (undefined4 *)(fVar15 + fVar15);
  local_21c = puVar14;
  FUN_0041d520();
  puVar13 = local_21c;
  local_234 = puVar14;
  FUN_0041d540();
  fVar15 = (float)in_ECX[0xd0];
  piVar9[0xcf] = (int)((float)puVar13 + (float)puVar13 + (float)in_ECX[0xcf] + 0.0);
  piVar9[0xd0] = (int)((float)local_234 + (float)local_234 + fVar15 + 8.0);
  iVar8 = in_ECX[0xb];
  if (iVar8 == 0) {
    pcVar1 = *(code **)(*piVar9 + 0x3c);
    FUN_00682ed0();
    local_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0x3f333333;
    local_74 = 0x3f48c8ca3f48c8ca;
    local_6c = 0;
    (*pcVar1)(&local_94,0xffffffff,0xff,0,1);
    iVar8 = in_ECX[0xb];
  }
  iVar11 = 2 - (int)(((float)in_ECX[0xe0] * 3.0) / (float)in_ECX[0xe1]);
  local_234 = (undefined4 *)2;
  if (iVar11 < 2) {
    local_234 = (undefined4 *)iVar11;
  }
  if ((iVar8 == 1) || (in_ECX[0xc] == 2)) {
    local_234 = (undefined4 *)0x2;
  }
  puVar13 = local_234;
  iVar11 = in_ECX[0x2f0];
  if (iVar11 < (int)local_234) {
    if (local_234 != (undefined4 *)0x1) goto LAB_0047f387;
    if (iVar8 == 0) {
      FUN_0040b220(0);
      FUN_004562f0(local_68);
      local_14 = 0;
      FUN_00414520(local_58 + -4,0);
      FUN_004997f0("_b.png",6);
      uVar6 = FUN_006ba840(aiStack_3c,local_68);
      local_14._0_1_ = 1;
      FUN_0040bf30(0,uVar6);
      local_14 = (uint)local_14._1_3_ << 8;
      FUN_0040d040();
      cVar4 = FUN_00417430(0,0x10000000);
      uVar6 = extraout_ECX;
      if (cVar4 != '\0') {
        FUN_004a5d10(in_ECX[0xb],0);
        uVar6 = extraout_ECX_00;
      }
      FUN_0040c000(uVar6);
      local_14 = 0xffffffff;
      FUN_0040d040();
      iVar11 = in_ECX[0x2f0];
    }
  }
  if ((int)puVar13 <= iVar11) {
    ExceptionList = local_1c;
    return;
  }
LAB_0047f387:
  if (puVar13 == (undefined4 *)0x2) {
    if (in_ECX[0xb] == 0) {
      FUN_0040b220(0);
      FUN_004562f0(local_68);
      local_14 = (int)puVar13;
      FUN_00414520(local_58 + -4,0);
      FUN_004997f0("_c.png",6);
      uVar6 = FUN_006ba840(aiStack_3c,local_68);
      local_14._0_1_ = 3;
      FUN_0040bf30(0,uVar6);
      local_14 = CONCAT31(local_14._1_3_,2);
      FUN_0040d040();
      cVar4 = FUN_00417430(0,0x10000000);
      uVar6 = extraout_ECX_01;
      if (cVar4 != '\0') {
        FUN_004a5d10(in_ECX[0xb],0);
        uVar6 = extraout_ECX_02;
      }
      FUN_0040c000(uVar6);
      local_14 = 0xffffffff;
      FUN_0040d040();
      iVar11 = in_ECX[0x2f0];
    }
    if (1 < iVar11) {
      ExceptionList = local_1c;
      return;
    }
  }
  do {
    local_228 = (undefined4 *)0x3f800000;
    if (in_ECX[0x319] == 0x12) {
      local_228 = (undefined4 *)0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_228 = (undefined4 *)0x3f000000;
    }
    local_21c = (undefined4 *)0xed;
    FUN_00956780();
    FUN_0092dc30(local_21c,0x3f800000,2,0,local_228,0);
    in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
    uVar6 = FUN_006eef60();
    iVar8 = FUN_006eef60();
    fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    puVar13 = (undefined4 *)(fVar15 + fVar15);
    local_21c = puVar13;
    FUN_0041d540();
    local_240 = (float)puVar13 * 30.0 + (float)in_ECX[0xcf];
    puVar13 = local_21c;
    FUN_0041d520();
    uVar20 = 0;
    pTVar19 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
    local_23c = (undefined1 *)((float)puVar13 * 30.0 + (float)in_ECX[0xd0]);
    pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar6 = FUN_00428b20(in_ECX[10],in_ECX[0xb] + 10,&local_240,&DAT_00c7b640,in_ECX,0,uVar6);
    iVar8 = __RTDynamicCast(uVar6,uVar17,pTVar18,pTVar19,uVar20);
    FUN_006d0300(in_ECX[0x31e],uVar20);
    puVar13 = (undefined4 *)(iVar8 + 0x3bc);
    if (*(int *)(iVar8 + 0x3bc) != 0) {
      local_21c = puVar13;
      FUN_004cf210(&local_21c);
    }
    *puVar13 = in_ECX;
    FUN_004cdcf0(puVar13);
  } while (in_ECX[0x2f0] < (int)local_234);
  ExceptionList = local_1c;
  return;
}

