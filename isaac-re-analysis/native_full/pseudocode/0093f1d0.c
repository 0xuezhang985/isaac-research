/* Static decompiler output; not original source. Address 0x0093f1d0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0093f1d0(float ****param_1)

{
  float *****pppppfVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  undefined4 extraout_ECX_01;
  float *****extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float *****extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  float ****unaff_ESI;
  float ****ppppfVar5;
  uint uVar6;
  float fVar7;
  float ****ppppfVar8;
  float ****ppppfVar9;
  float ***pppfVar10;
  float fVar11;
  float *****pppppfVar12;
  float *****pppppfVar13;
  float ****ppppfStack_1f8;
  float ****ppppfStack_1f4;
  float ****ppppfStack_1f0;
  float ****ppppfStack_1ec;
  float ****ppppfStack_1e8;
  float ****ppppfStack_1e4;
  float ****ppppfStack_1d8;
  float ****local_1d4;
  float ****local_1d0;
  float ****local_1cc;
  float ****local_1c8;
  float ****local_1c4;
  float ****local_1c0;
  float ****ppppfStack_1bc;
  float ****ppppfStack_1b8;
  float ****ppppfStack_1b4;
  float ****ppppfStack_1b0;
  float ****ppppfStack_1ac;
  float fStack_1a8;
  float ****ppppfStack_1a4;
  float ****ppppfStack_1a0;
  float ****ppppfStack_19c;
  float ****ppppfStack_198;
  float ****ppppfStack_194;
  float ****ppppfStack_190;
  float ****ppppfStack_18c;
  float ****local_188;
  float ****local_184;
  float ****local_180;
  float ****local_17c;
  float ****local_178;
  float ****local_174;
  float ****local_170;
  float ****local_16c;
  float ****local_168;
  float ****local_164;
  undefined4 local_160;
  float ****ppppfStack_15c;
  float ****ppppfStack_158;
  undefined4 uStack_154;
  float ****ppppfStack_150;
  float ****ppppfStack_14c;
  float ****ppppfStack_148;
  float ****local_144;
  float ****local_140;
  float local_13c;
  float ****local_138;
  float ****local_134 [5];
  float local_120;
  float ***local_11c [31];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  local_138 = param_1;
  if (*(int *)(in_ECX + 0x2c) != 0) {
    ppppfStack_1e4 = param_1;
    ppppfStack_1e8 = (float ****)0x93f1f6;
    FUN_00940d30();
  }
  iVar4 = *(int *)(in_ECX + 0x150);
  if (iVar4 == 0x12) {
    ppppfStack_1e4 = (float ****)&local_1d4;
    ppppfStack_1e8 = (float ****)&local_120;
    fVar11 = DAT_00c3793c * 26.0 * 0.5;
    fVar7 = DAT_00c37940 * 26.0 * 0.5;
    local_1d4 = (float ****)
                (fVar11 + fVar11 + (*(float *)(in_ECX + 0x4f20) - *(float *)(in_ECX + 0x4f18)));
    local_1d0 = (float ****)
                ((*(float *)(in_ECX + 0x4f24) - *(float *)(in_ECX + 0x4f1c)) + fVar7 + fVar7);
    local_120 = (((float)*param_1 + 52.0) - fVar11) + DAT_00c35e70;
    local_11c[0] = (float ***)((((float)param_1[1] + 52.0) - fVar7) + DAT_00c35e74);
    ppppfStack_1ec = (float ****)0x93f2cc;
    FUN_0093e770();
    return;
  }
  if (iVar4 == 0x23) {
    ppppfStack_1e4 = (float ****)&DAT_00c7b640;
    ppppfStack_1e8 = (float ****)&DAT_00c7b640;
    ppppfStack_1ec = param_1;
    DAT_00c33910 = 0;
    ppppfStack_1f0 = (float ****)0x93f2f3;
    FUN_0040a0d0();
    DAT_00c33910 = 1;
    return;
  }
  if (((iVar4 == 0x34) || (iVar4 == 0x35)) || (iVar4 == 0x36)) {
    uVar6 = 1;
    DAT_00c33910 = 0;
    if (1 < *(uint *)(in_ECX + 0xbc)) {
      local_1c4 = (float ****)0x3c;
      do {
        if (*(char *)(in_ECX + 0x145) != '\0') {
          if (*(char *)(in_ECX + 0xac) == '\0') {
            if (((*(int *)(in_ECX + 0x70) != 0) && (-1 < (int)uVar6)) &&
               (((int)uVar6 < *(int *)(*(int *)(in_ECX + 0x6c) + 0x80) &&
                (iVar4 = *(int *)((int)local_1c4 + *(int *)(in_ECX + 0x70)), -1 < iVar4)))) {
              ppppfStack_1e4 = *(float *****)(in_ECX + 0x6c);
              ppppfStack_1e8 = (float ****)&DAT_00c7b640;
              ppppfStack_1ec = (float ****)&DAT_00c7b640;
              ppppfStack_1f0 = *(float *****)(*(int *)(in_ECX + 0x74) + iVar4 * 4);
              ppppfStack_1f4 = local_138;
              ppppfStack_1f8 = (float ****)0x940cb3;
              FUN_00409120();
            }
            if (((*(int *)(in_ECX + 0x90) != 0) && (-1 < (int)uVar6)) &&
               (((int)uVar6 < *(int *)(*(int *)(in_ECX + 0x8c) + 0x80) &&
                (iVar4 = *(int *)((int)local_1c4 + *(int *)(in_ECX + 0x90)), -1 < iVar4)))) {
              ppppfStack_1e4 = *(float *****)(in_ECX + 0x8c);
              iVar3 = *(int *)(in_ECX + 0x94);
              goto LAB_00940ce6;
            }
          }
          else {
            if ((((*(int *)(in_ECX + 0x90) != 0) && (-1 < (int)uVar6)) &&
                ((int)uVar6 < *(int *)(*(int *)(in_ECX + 0x8c) + 0x80))) &&
               (iVar4 = *(int *)((int)local_1c4 + *(int *)(in_ECX + 0x90)), -1 < iVar4)) {
              ppppfStack_1e4 = *(float *****)(in_ECX + 0x8c);
              ppppfStack_1e8 = (float ****)&DAT_00c7b640;
              ppppfStack_1ec = (float ****)&DAT_00c7b640;
              ppppfStack_1f0 = *(float *****)(*(int *)(in_ECX + 0x94) + iVar4 * 4);
              ppppfStack_1f4 = local_138;
              ppppfStack_1f8 = (float ****)0x940c38;
              FUN_00409120();
            }
            if (((*(int *)(in_ECX + 0x70) != 0) && (-1 < (int)uVar6)) &&
               (((int)uVar6 < *(int *)(*(int *)(in_ECX + 0x6c) + 0x80) &&
                (iVar4 = *(int *)((int)local_1c4 + *(int *)(in_ECX + 0x70)), -1 < iVar4)))) {
              ppppfStack_1e4 = *(float *****)(in_ECX + 0x6c);
              iVar3 = *(int *)(in_ECX + 0x74);
LAB_00940ce6:
              ppppfStack_1e8 = (float ****)&DAT_00c7b640;
              ppppfStack_1ec = (float ****)&DAT_00c7b640;
              ppppfStack_1f0 = *(float *****)(iVar3 + iVar4 * 4);
              ppppfStack_1f4 = local_138;
              ppppfStack_1f8 = (float ****)0x940d05;
              FUN_00409120();
            }
          }
        }
        uVar6 = uVar6 + 1;
        local_1c4 = (float ****)((int)local_1c4 + 4);
      } while (uVar6 < *(uint *)(in_ECX + 0xbc));
    }
    DAT_00c33910 = 1;
    return;
  }
  if (*(int *)(iVar4 * 0x13c + 0x1b8 + in_ECX) == 0) {
    return;
  }
  ppppfStack_1e4 = (float ****)0x1;
  local_a0 = DAT_00c79900;
  uStack_9c = DAT_00c79904;
  uStack_98 = DAT_00c79908;
  uStack_94 = DAT_00c7990c;
  local_120 = DAT_00c79910;
  ppppfStack_1e8 = (float ****)0x93f358;
  FUN_00a13510();
  local_134[0] = (float ****)(*(float *)(in_ECX + 0x4f20) - *(float *)(in_ECX + 0x4f18));
  local_184 = (float ****)(*(float *)(in_ECX + 0x4f24) - *(float *)(in_ECX + 0x4f1c));
  ppppfStack_1e4 = (float ****)0x93f398;
  local_1cc = (float ****)FUN_0042a270();
  ppppfStack_1e4 = (float ****)&local_1d4;
  ppppfStack_1e8 = param_1;
  local_1d4 = (float ****)(DAT_00c3793c * 52.0 + DAT_00c3793c * 52.0 + (float)local_134[0]);
  local_1d0 = (float ****)(DAT_00c37940 * 52.0 + DAT_00c37940 * 52.0 + (float)local_184);
  ppppfStack_1ec = (float ****)0x93f3ea;
  FUN_0093e770();
  ppppfStack_1e4 = (float ****)0x93f3f1;
  FUN_00682260();
  ppppfVar5 = (float ****)(in_ECX + 8);
  ppppfStack_1f0 = (float ****)0x93f403;
  ppppfStack_1ec = ppppfVar5;
  local_188 = ppppfVar5;
  FUN_0040c550();
  ppppfStack_1ec = (float ****)0x1;
  ppppfStack_1f0 = (float ****)0x93f40d;
  FUN_00683060();
  ppppfVar9 = local_1cc;
  if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10) + 0x48) - 9U < 4) {
    if ((local_1cc == (float ****)0xa) || (local_1cc == (float ****)0xc)) {
      ppppfVar5 = (float ****)((float)local_184 + 104.0);
      ppppfStack_1e4 = (float ****)0xffffffff;
      local_170 = (float ****)0x0;
      local_180 = (float ****)0x0;
      local_174 = (float ****)0x0;
      local_17c = (float ****)0x0;
      local_168 = (float ****)0x42500000;
      local_178 = (float ****)0x42500000;
      local_160 = CONCAT31(local_160._1_3_,1);
      ppppfStack_1e8 = (float ****)0x93f4c1;
      local_1c4 = ppppfVar5;
      local_16c = ppppfVar5;
      local_164 = ppppfVar5;
      FUN_00a0f550();
      local_1d4 = (float ****)0x42500000;
      ppppfStack_1e8 = (float ****)&local_1d4;
      ppppfStack_1ec = param_1;
      ppppfStack_1f0 = (float ****)0x93f4e4;
      local_1d0 = ppppfVar5;
      FUN_00a10e70();
      ppppfStack_1e8 = local_11c + 3;
      ppppfStack_1e4 = (float ****)&DAT_00c37944;
      ppppfStack_1ec = (float ****)&local_180;
      ppppfStack_1f0 = (float ****)0x93f501;
      (*(code *)(**local_188)[5])();
    }
    else {
      local_1c4 = (float ****)((float)local_184 + 104.0);
    }
    fVar7 = 0.0;
    if ((ppppfVar9 == (float ****)&DAT_00000009) || (ppppfVar9 == (float ****)&DAT_0000000b)) {
      local_174 = (float ****)0x0;
      ppppfVar8 = (float ****)((float)local_134[0] + 52.0);
      local_178 = (float ****)((float)local_134[0] + 104.0);
      local_17c = (float ****)0x0;
      ppppfStack_1e4 = (float ****)0xffffffff;
      local_160 = CONCAT31(local_160._1_3_,1);
      ppppfStack_1e8 = (float ****)0x93f59d;
      ppppfVar5 = local_1c4;
      local_180 = ppppfVar8;
      local_170 = ppppfVar8;
      local_16c = local_1c4;
      local_168 = local_178;
      local_164 = local_1c4;
      local_144 = ppppfVar8;
      FUN_00a0f550();
      local_1d4 = (float ****)0x42500000;
      local_1cc = (float ****)((float)ppppfVar8 + (float)*param_1);
      ppppfStack_1e8 = (float ****)&local_1d4;
      ppppfStack_1ec = (float ****)&local_1cc;
      local_1c8 = (float ****)((float)param_1[1] + fVar7);
      ppppfStack_1f0 = (float ****)0x93f5e0;
      local_1d0 = ppppfVar5;
      FUN_00a10e70();
      ppppfStack_1e8 = local_11c + 3;
      ppppfStack_1e4 = (float ****)&DAT_00c37944;
      ppppfStack_1ec = (float ****)&local_180;
      ppppfStack_1f0 = (float ****)0x93f5fd;
      (*(code *)(**local_188)[5])();
      if (ppppfVar9 != (float ****)&DAT_0000000b) goto LAB_0093f60b;
LAB_0093f61d:
      ppppfStack_1e4 = (float ****)0xffffffff;
      local_170 = (float ****)0x42500000;
      local_180 = (float ****)0x42500000;
      local_174 = (float ****)0x0;
      local_17c = (float ****)0x0;
      local_164 = (float ****)0x42500000;
      local_16c = (float ****)0x42500000;
      local_160 = CONCAT31(local_160._1_3_,1);
      ppppfStack_1e8 = (float ****)0x93f678;
      local_178 = local_144;
      local_168 = local_144;
      FUN_00a0f550();
      local_1d4 = local_134[0];
      local_1cc = (float ****)((float)*param_1 + 52.0);
      ppppfStack_1e8 = (float ****)&local_1d4;
      local_1d0 = (float ****)0x42500000;
      ppppfStack_1ec = (float ****)&local_1cc;
      local_1c8 = (float ****)((float)param_1[1] + 0.0);
      ppppfStack_1f0 = (float ****)0x93f6cc;
      FUN_00a10e70();
      ppppfStack_1e8 = local_11c + 3;
      ppppfStack_1e4 = (float ****)&DAT_00c37944;
      ppppfStack_1ec = (float ****)&local_180;
      ppppfStack_1f0 = (float ****)0x93f6e9;
      (*(code *)(**local_188)[5])();
    }
    else {
      local_144 = (float ****)((float)local_134[0] + 52.0);
LAB_0093f60b:
      if (ppppfVar9 == (float ****)0xc) goto LAB_0093f61d;
    }
    if ((ppppfVar9 == (float ****)&DAT_00000009) || (ppppfVar9 == (float ****)0xa)) {
      ppppfVar5 = (float ****)((float)local_184 + 52.0);
      ppppfStack_1e4 = (float ****)0xffffffff;
      local_170 = (float ****)0x42500000;
      local_180 = (float ****)0x42500000;
      local_164 = local_1c4;
      local_16c = local_1c4;
      local_160 = CONCAT31(local_160._1_3_,1);
      ppppfStack_1e8 = (float ****)0x93f786;
      local_17c = ppppfVar5;
      local_178 = local_144;
      local_174 = ppppfVar5;
      local_168 = local_144;
      local_134[3] = ppppfVar5;
      FUN_00a0f550();
      local_1d4 = local_134[0];
      local_1cc = (float ****)((float)*param_1 + 52.0);
      ppppfStack_1e8 = (float ****)&local_1d4;
      local_1d0 = (float ****)0x42500000;
      ppppfStack_1ec = (float ****)&local_1cc;
      local_1c8 = (float ****)((float)ppppfVar5 + (float)param_1[1]);
      ppppfStack_1f0 = (float ****)0x93f7d6;
      FUN_00a10e70();
      ppppfStack_1e8 = local_11c + 3;
      ppppfStack_1e4 = (float ****)&DAT_00c37944;
      ppppfStack_1ec = (float ****)&local_180;
      ppppfStack_1f0 = (float ****)0x93f7f3;
      (*(code *)(**local_188)[5])();
      if (ppppfVar9 == (float ****)&DAT_00000009) {
        fVar7 = (float)local_184 * 0.5;
        ppppfStack_1e4 = (float ****)0xffffffff;
        local_170 = (float ****)0x0;
        local_180 = (float ****)0x0;
        local_168 = (float ****)0x42500000;
        local_178 = (float ****)0x42500000;
        local_164 = local_1c4;
        local_16c = local_1c4;
        local_160 = CONCAT31(local_160._1_3_,1);
        ppppfStack_1e8 = (float ****)0x93f864;
        local_184 = (float ****)fVar7;
        local_17c = (float ****)fVar7;
        local_174 = (float ****)fVar7;
        FUN_00a0f550();
        local_1d4 = (float ****)0x42500000;
        local_1d0 = (float ****)(fVar7 + 104.0);
        ppppfStack_1e8 = (float ****)&local_1d4;
        ppppfStack_1ec = (float ****)&local_1cc;
        local_1cc = (float ****)((float)*param_1 + 0.0);
        local_1c8 = (float ****)(fVar7 + (float)param_1[1]);
        ppppfStack_1f0 = (float ****)0x93f8b5;
        FUN_00a10e70();
        ppppfStack_1e8 = local_11c + 3;
        ppppfStack_1e4 = (float ****)&DAT_00c37944;
        ppppfStack_1ec = (float ****)&local_180;
        ppppfStack_1f0 = (float ****)0x93f8d2;
        (*(code *)(**local_188)[5])();
        ppppfVar9 = (float ****)((float)local_140 * 0.5);
        local_1c0 = (float ****)0x0;
        local_1c8 = (float ****)0x0;
        local_1c4 = (float ****)((float)ppppfVar9 + 52.0);
        ppppfStack_1ac = (float ****)CONCAT31(ppppfStack_1ac._1_3_,1);
        local_188 = (float ****)0x0;
        local_180 = (float ****)0x0;
        ppppfStack_1f0 = (float ****)0xffffffff;
        local_16c = ppppfStack_1ac;
        ppppfStack_1f4 = (float ****)0x93f969;
        local_1cc = ppppfVar9;
        ppppfStack_1bc = ppppfVar9;
        ppppfStack_1b8 = unaff_ESI;
        ppppfStack_1b4 = local_1c4;
        ppppfStack_1b0 = unaff_ESI;
        ppppfStack_18c = ppppfVar9;
        local_184 = local_1c4;
        local_17c = ppppfVar9;
        local_174 = local_1c4;
        local_170 = unaff_ESI;
        local_140 = ppppfVar9;
        local_134[0] = local_1c4;
        FUN_00a0f550();
        ppppfStack_1d8 = (float ****)((float)ppppfVar9 + (float)*param_1);
        ppppfStack_1f4 = (float ****)&stack0xfffffe20;
        local_1d4 = (float ****)((float)param_1[1] + 0.0);
        ppppfStack_1f8 = (float ****)&ppppfStack_1d8;
        puVar2 = (undefined4 *)FUN_00a10e70();
        ppppfStack_1f4 = local_11c;
        pppfVar10 = (float ***)local_11c;
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pppfVar10 = (float **)*puVar2;
          puVar2 = puVar2 + 1;
          pppfVar10 = pppfVar10 + 1;
        }
        ppppfStack_1f0 = (float ****)&DAT_00c37944;
        ppppfStack_1f8 = (float ****)&ppppfStack_18c;
        (*(code *)(**ppppfStack_194)[5])();
        local_1c4 = (float ****)((float)ppppfStack_19c + 52.0);
        ppppfStack_1d8 = (float ****)0x42500000;
        local_1cc = ppppfStack_19c;
        local_1d4 = ppppfStack_19c;
        local_1d0 = local_140;
        local_1c8 = (float ****)0x42500000;
        local_1c0 = local_140;
        ppppfStack_198 = (float ****)0x42500000;
        ppppfStack_194 = ppppfStack_19c;
        ppppfStack_190 = local_140;
        ppppfStack_18c = ppppfStack_19c;
        ppppfStack_1b8 = (float ****)CONCAT31(ppppfStack_1b8._1_3_,1);
        local_188 = (float ****)0x42500000;
        local_180 = local_140;
        local_178 = ppppfStack_1b8;
        ppppfStack_1bc = local_1c4;
        local_184 = local_1c4;
        local_17c = local_1c4;
        FUN_00a0f550(0xffffffff);
        ppppfStack_1ec = ppppfStack_14c;
        ppppfStack_1e8 = (float ****)0x42500000;
        ppppfStack_1e4 = (float ****)((float)*ppppfStack_150 + 52.0);
        puVar2 = (undefined4 *)FUN_00a10e70(&ppppfStack_1e4,&ppppfStack_1ec,extraout_ECX);
        ppppfVar9 = (float ****)(local_134 + 3);
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *ppppfVar9 = (float ***)*puVar2;
          puVar2 = puVar2 + 1;
          ppppfVar9 = ppppfVar9 + 1;
        }
        (*(code *)(**ppppfStack_1a0)[5])(&ppppfStack_198,local_134 + 3,&DAT_00c37944);
        local_1d4 = ppppfStack_14c;
        ppppfStack_1e4 = ppppfStack_14c;
        ppppfStack_1d8 = (float ****)0x0;
        local_1cc = local_168;
        local_1c8 = (float ****)0x42500000;
        local_1d0 = (float ****)0x42500000;
        local_1c4 = (float ****)CONCAT31(local_1c4._1_3_,1);
        ppppfStack_1a4 = ppppfStack_14c;
        ppppfStack_1a0 = (float ****)0x0;
        ppppfStack_19c = local_168;
        ppppfStack_198 = (float ****)0x0;
        ppppfStack_194 = ppppfStack_14c;
        ppppfStack_190 = (float ****)0x42500000;
        ppppfStack_18c = local_168;
        local_188 = (float ****)0x42500000;
        local_184 = local_1c4;
        ppppfVar9 = ppppfStack_14c;
        FUN_00a0f550(0xffffffff);
        ppppfStack_1f0 = (float ****)((float)ppppfVar9 + (float)*ppppfStack_15c);
      }
      else {
        if (ppppfVar9 != (float ****)0xa) goto LAB_0093ff6f;
        local_178 = (float ****)((float)local_134[0] + 104.0);
        fVar7 = (float)local_184 * 0.5;
        ppppfStack_1e4 = (float ****)0xffffffff;
        local_170 = local_144;
        local_180 = local_144;
        local_164 = local_1c4;
        local_16c = local_1c4;
        local_160 = CONCAT31(local_160._1_3_,1);
        ppppfStack_1e8 = (float ****)0x93fc46;
        ppppfVar9 = local_144;
        local_184 = (float ****)fVar7;
        local_17c = (float ****)fVar7;
        local_174 = (float ****)fVar7;
        local_168 = local_178;
        FUN_00a0f550();
        local_1d4 = (float ****)0x42500000;
        local_1d0 = (float ****)(fVar7 + 104.0);
        ppppfStack_1e8 = (float ****)&local_1d4;
        ppppfStack_1ec = (float ****)&local_1cc;
        local_1cc = (float ****)((float)ppppfVar9 + (float)*param_1);
        local_1c8 = (float ****)(fVar7 + (float)param_1[1]);
        ppppfStack_1f0 = (float ****)0x93fc93;
        FUN_00a10e70();
        ppppfStack_1e8 = local_11c + 3;
        ppppfStack_1e4 = (float ****)&DAT_00c37944;
        ppppfStack_1ec = (float ****)&local_180;
        ppppfStack_1f0 = (float ****)0x93fcb0;
        (*(code *)(**local_188)[5])();
        local_140 = (float ****)((float)local_140 * 0.5);
        local_1c0 = (float ****)0x0;
        local_1c8 = (float ****)0x0;
        local_1c4 = (float ****)((float)local_140 + 104.0);
        ppppfVar9 = (float ****)((float)local_140 + 52.0);
        ppppfStack_1ac = (float ****)CONCAT31(ppppfStack_1ac._1_3_,1);
        local_188 = (float ****)0x0;
        local_180 = (float ****)0x0;
        ppppfStack_1f0 = (float ****)0xffffffff;
        local_16c = ppppfStack_1ac;
        ppppfStack_1f4 = (float ****)0x93fd4f;
        local_1cc = ppppfVar9;
        ppppfStack_1bc = ppppfVar9;
        ppppfStack_1b8 = unaff_ESI;
        ppppfStack_1b4 = local_1c4;
        ppppfStack_1b0 = unaff_ESI;
        ppppfStack_18c = ppppfVar9;
        local_184 = local_1c4;
        local_17c = ppppfVar9;
        local_174 = local_1c4;
        local_170 = unaff_ESI;
        local_134[0] = ppppfVar9;
        FUN_00a0f550();
        ppppfStack_1d8 = (float ****)((float)ppppfVar9 + (float)*param_1);
        local_1d4 = (float ****)((float)param_1[1] + 0.0);
        ppppfStack_1f4 = (float ****)&stack0xfffffe20;
        ppppfStack_1f8 = (float ****)&ppppfStack_1d8;
        puVar2 = (undefined4 *)FUN_00a10e70();
        ppppfStack_1f4 = local_11c;
        pppfVar10 = (float ***)local_11c;
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pppfVar10 = (float **)*puVar2;
          puVar2 = puVar2 + 1;
          pppfVar10 = pppfVar10 + 1;
        }
        ppppfStack_1f0 = (float ****)&DAT_00c37944;
        ppppfStack_1f8 = (float ****)&ppppfStack_18c;
        (*(code *)(**ppppfStack_194)[5])();
        local_1c4 = (float ****)((float)ppppfStack_19c + 52.0);
        ppppfStack_1d8 = local_140;
        local_1cc = ppppfStack_19c;
        local_1d4 = ppppfStack_19c;
        local_1d0 = ppppfStack_15c;
        local_1c8 = local_140;
        local_1c0 = ppppfStack_15c;
        ppppfStack_198 = local_140;
        ppppfStack_194 = ppppfStack_19c;
        ppppfStack_190 = ppppfStack_15c;
        ppppfStack_18c = ppppfStack_19c;
        ppppfStack_1b8 = (float ****)CONCAT31(ppppfStack_1b8._1_3_,1);
        local_188 = local_140;
        local_180 = ppppfStack_15c;
        local_178 = ppppfStack_1b8;
        ppppfVar9 = local_140;
        ppppfStack_1bc = local_1c4;
        local_184 = local_1c4;
        local_17c = local_1c4;
        FUN_00a0f550(0xffffffff);
        ppppfStack_1ec = ppppfStack_14c;
        ppppfStack_1e8 = (float ****)0x42500000;
        ppppfStack_1e4 = (float ****)((float)ppppfVar9 + (float)*ppppfStack_150);
        puVar2 = (undefined4 *)FUN_00a10e70(&ppppfStack_1e4,&ppppfStack_1ec,extraout_ECX_00);
        ppppfVar9 = (float ****)(local_134 + 3);
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *ppppfVar9 = (float ***)*puVar2;
          puVar2 = puVar2 + 1;
          ppppfVar9 = ppppfVar9 + 1;
        }
        (*(code *)(**ppppfStack_1a0)[5])(&ppppfStack_198,local_134 + 3,&DAT_00c37944);
        local_1d4 = (float ****)0x42500000;
        ppppfStack_1e4 = (float ****)0x42500000;
        ppppfStack_1d8 = (float ****)0x0;
        local_1cc = ppppfStack_14c;
        local_1c8 = (float ****)0x42500000;
        local_1d0 = (float ****)0x42500000;
        ppppfStack_1a4 = (float ****)0x42500000;
        ppppfStack_1a0 = (float ****)0x0;
        ppppfStack_19c = ppppfStack_14c;
        ppppfStack_198 = (float ****)0x0;
        local_1c4 = (float ****)CONCAT31(local_1c4._1_3_,1);
        ppppfStack_194 = (float ****)0x42500000;
        ppppfStack_190 = (float ****)0x42500000;
        ppppfStack_18c = ppppfStack_14c;
        local_188 = (float ****)0x42500000;
        local_184 = local_1c4;
        FUN_00a0f550(0xffffffff);
        ppppfStack_1f0 = (float ****)((float)*ppppfStack_15c + 52.0);
      }
      pppppfVar13 = &ppppfStack_1e4;
      ppppfStack_1f4 = (float ****)0x42500000;
      ppppfStack_1ec = (float ****)((float)ppppfStack_15c[1] + 0.0);
      pppppfVar12 = &ppppfStack_1f8;
      pppppfVar1 = &ppppfStack_1f0;
      ppppfStack_1f8 = ppppfStack_158;
    }
    else {
      local_134[3] = (float ****)((float)local_184 + 52.0);
LAB_0093ff6f:
      if (ppppfVar9 == (float ****)&DAT_0000000b) {
        ppppfVar9 = (float ****)((float)local_134[0] * 0.5);
        ppppfStack_1e4 = (float ****)0xffffffff;
        fVar7 = (float)local_184 * 0.5;
        local_160 = CONCAT31(local_160._1_3_,1);
        local_178 = (float ****)((float)ppppfVar9 + 52.0);
        local_164 = local_1c4;
        local_16c = local_1c4;
        ppppfStack_1e8 = (float ****)0x93fffc;
        local_184 = (float ****)fVar7;
        local_180 = ppppfVar9;
        local_17c = (float ****)fVar7;
        local_174 = (float ****)fVar7;
        local_170 = ppppfVar9;
        local_168 = local_178;
        local_134[0] = ppppfVar9;
        local_134[2] = local_178;
        FUN_00a0f550();
        local_1cc = (float ****)0x42500000;
        local_1c8 = (float ****)(fVar7 + 104.0);
        ppppfStack_1e8 = (float ****)&local_1cc;
        ppppfStack_1ec = (float ****)&local_1d4;
        local_1d4 = (float ****)((float)ppppfVar9 + (float)*param_1);
        local_1d0 = (float ****)(fVar7 + (float)param_1[1]);
        ppppfStack_1f0 = (float ****)0x940049;
        FUN_00a10e70();
        ppppfStack_1e8 = local_11c + 3;
        ppppfStack_1e4 = (float ****)&DAT_00c37944;
        ppppfStack_1ec = (float ****)&local_180;
        ppppfStack_1f0 = (float ****)0x940066;
        (*(code *)(**local_188)[5])();
        local_1cc = (float ****)0x0;
        local_1c0 = (float ****)0x0;
        local_1c8 = (float ****)0x0;
        local_1c4 = (float ****)0x42500000;
        ppppfStack_1bc = (float ****)0x0;
        ppppfStack_1b4 = (float ****)0x42500000;
        ppppfStack_1b0 = local_1d4;
        ppppfStack_1b8 = local_1d4;
        ppppfStack_18c = (float ****)0x0;
        local_188 = (float ****)0x0;
        local_184 = (float ****)0x42500000;
        local_180 = (float ****)0x0;
        ppppfStack_1ac = (float ****)CONCAT31(ppppfStack_1ac._1_3_,1);
        ppppfStack_1f0 = (float ****)0xffffffff;
        local_17c = (float ****)0x0;
        local_178 = local_1d4;
        local_174 = (float ****)0x42500000;
        local_170 = local_1d4;
        local_16c = ppppfStack_1ac;
        ppppfStack_1f4 = (float ****)0x9400d7;
        FUN_00a0f550();
        ppppfStack_14c = (float ****)((float)*param_1 + 0.0);
        ppppfStack_1f4 = (float ****)&stack0xfffffe20;
        ppppfStack_1f8 = (float ****)&ppppfStack_14c;
        ppppfStack_148 = (float ****)((float)param_1[1] + 0.0);
        puVar2 = (undefined4 *)FUN_00a10e70();
        ppppfStack_1f4 = local_11c;
        pppfVar10 = (float ***)local_11c;
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pppfVar10 = (float **)*puVar2;
          puVar2 = puVar2 + 1;
          pppfVar10 = pppfVar10 + 1;
        }
        ppppfStack_1f0 = (float ****)&DAT_00c37944;
        ppppfStack_1f8 = (float ****)&ppppfStack_18c;
        (*(code *)(**ppppfStack_194)[5])();
        pppfVar10 = (float ***)((float)ppppfStack_19c + 52.0);
        local_1c0 = local_144;
        local_1d0 = local_144;
        ppppfStack_1bc = (float ****)0x42500000;
        local_1c4 = (float ****)0x42500000;
        ppppfStack_1d8 = (float ****)0x42500000;
        local_1c8 = (float ****)0x42500000;
        ppppfStack_198 = (float ****)0x42500000;
        ppppfStack_190 = local_144;
        ppppfStack_1b8 = (float ****)CONCAT31(ppppfStack_1b8._1_3_,1);
        local_188 = (float ****)0x42500000;
        local_184 = (float ****)0x42500000;
        local_180 = local_144;
        local_17c = (float ****)0x42500000;
        local_178 = ppppfStack_1b8;
        local_1d4 = (float ****)pppfVar10;
        local_1cc = (float ****)pppfVar10;
        ppppfStack_194 = (float ****)pppfVar10;
        ppppfStack_18c = (float ****)pppfVar10;
        FUN_00a0f550(0xffffffff);
        ppppfStack_158 = ppppfStack_14c;
        uStack_154 = 0x42500000;
        ppppfStack_1e8 = (float ****)((float)pppfVar10 + (float)ppppfStack_150[1]);
        ppppfStack_1ec = (float ****)((float)*ppppfStack_150 + 52.0);
        puVar2 = (undefined4 *)FUN_00a10e70(&ppppfStack_1ec,&ppppfStack_158,extraout_ECX_01);
        ppppfVar9 = (float ****)(local_134 + 3);
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *ppppfVar9 = (float ***)*puVar2;
          puVar2 = puVar2 + 1;
          ppppfVar9 = ppppfVar9 + 1;
        }
        (*(code *)(**ppppfStack_1a0)[5])(&ppppfStack_198,local_134 + 3,&DAT_00c37944);
        local_1d4 = ppppfStack_150;
        ppppfStack_1e4 = ppppfStack_150;
        ppppfStack_1d8 = ppppfStack_14c;
        local_1cc = local_168;
        local_1c8 = ppppfStack_1e8;
        local_1d0 = ppppfStack_1e8;
        local_1c4 = (float ****)CONCAT31(local_1c4._1_3_,1);
        ppppfStack_1a4 = ppppfStack_150;
        ppppfStack_1a0 = ppppfStack_14c;
        ppppfStack_19c = local_168;
        ppppfStack_198 = ppppfStack_14c;
        ppppfStack_194 = ppppfStack_150;
        ppppfStack_190 = ppppfStack_1e8;
        ppppfStack_18c = local_168;
        local_188 = ppppfStack_1e8;
        local_184 = local_1c4;
        ppppfVar9 = ppppfStack_14c;
        FUN_00a0f550(0xffffffff);
        local_164 = ppppfStack_158;
        local_160 = 0x42500000;
        ppppfStack_1f8 = (float ****)((float)ppppfStack_150 + (float)*ppppfStack_15c);
        ppppfStack_1f4 = (float ****)((float)ppppfVar9 + (float)ppppfStack_15c[1]);
        pppppfVar12 = &local_164;
        pppppfVar1 = &ppppfStack_1f8;
        pppppfVar13 = extraout_ECX_02;
      }
      else {
        if (ppppfVar9 != (float ****)0xc) goto LAB_00940b5f;
        local_1cc = (float ****)((float)local_134[0] * 0.5);
        ppppfStack_1e4 = (float ****)0xffffffff;
        fVar7 = (float)local_184 * 0.5;
        local_160 = CONCAT31(local_160._1_3_,1);
        local_178 = (float ****)((float)local_1cc + 104.0);
        ppppfVar9 = (float ****)((float)local_1cc + 52.0);
        local_164 = local_1c4;
        local_16c = local_1c4;
        ppppfStack_1e8 = (float ****)0x9403c0;
        local_184 = (float ****)fVar7;
        local_180 = ppppfVar9;
        local_17c = (float ****)fVar7;
        local_174 = (float ****)fVar7;
        local_170 = ppppfVar9;
        local_168 = local_178;
        local_134[2] = ppppfVar9;
        FUN_00a0f550();
        local_1d4 = (float ****)0x42500000;
        local_1d0 = (float ****)(fVar7 + 104.0);
        ppppfStack_1e8 = (float ****)&local_1d4;
        ppppfStack_1ec = (float ****)&local_140;
        local_140 = (float ****)((float)ppppfVar9 + (float)*param_1);
        local_13c = fVar7 + (float)param_1[1];
        ppppfStack_1f0 = (float ****)0x940416;
        FUN_00a10e70();
        ppppfStack_1e8 = local_11c + 3;
        ppppfStack_1e4 = (float ****)&DAT_00c37944;
        ppppfStack_1ec = (float ****)&local_180;
        ppppfStack_1f0 = (float ****)0x940433;
        (*(code *)(**local_188)[5])();
        local_1c4 = (float ****)((float)local_140 + 104.0);
        local_1cc = ppppfStack_150;
        local_1c0 = (float ****)0x0;
        local_1c8 = (float ****)0x0;
        ppppfStack_1bc = ppppfStack_150;
        ppppfStack_18c = ppppfStack_150;
        local_188 = (float ****)0x0;
        local_180 = (float ****)0x0;
        ppppfStack_1ac = (float ****)CONCAT31(ppppfStack_1ac._1_3_,1);
        ppppfStack_1f0 = (float ****)0xffffffff;
        local_17c = ppppfStack_150;
        local_16c = ppppfStack_1ac;
        ppppfStack_1f4 = (float ****)0x9404b6;
        ppppfVar9 = unaff_ESI;
        ppppfVar5 = ppppfStack_150;
        ppppfStack_1b8 = unaff_ESI;
        ppppfStack_1b4 = local_1c4;
        ppppfStack_1b0 = unaff_ESI;
        local_184 = local_1c4;
        local_174 = local_1c4;
        local_170 = unaff_ESI;
        FUN_00a0f550();
        ppppfStack_14c = (float ****)0x42500000;
        local_140 = (float ****)((float)ppppfVar5 + (float)*param_1);
        local_13c = (float)param_1[1] + 0.0;
        ppppfStack_1f4 = (float ****)&ppppfStack_14c;
        ppppfStack_1f8 = (float ****)&local_140;
        ppppfStack_148 = ppppfVar9;
        puVar2 = (undefined4 *)FUN_00a10e70();
        ppppfStack_1f4 = local_11c;
        pppfVar10 = (float ***)local_11c;
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pppfVar10 = (float **)*puVar2;
          puVar2 = puVar2 + 1;
          pppfVar10 = pppfVar10 + 1;
        }
        ppppfStack_1f0 = (float ****)&DAT_00c37944;
        ppppfStack_1f8 = (float ****)&ppppfStack_18c;
        (*(code *)(**ppppfStack_194)[5])();
        local_1c0 = local_144;
        local_1d0 = local_144;
        ppppfStack_1d8 = (float ****)0x42500000;
        local_1cc = local_140;
        local_1d4 = local_140;
        local_1c8 = (float ****)0x42500000;
        ppppfStack_198 = (float ****)0x42500000;
        ppppfStack_194 = local_140;
        ppppfStack_190 = local_144;
        ppppfStack_18c = local_140;
        ppppfStack_1b8 = (float ****)CONCAT31(ppppfStack_1b8._1_3_,1);
        local_188 = (float ****)0x42500000;
        local_180 = local_144;
        local_178 = ppppfStack_1b8;
        local_1c4 = unaff_ESI;
        ppppfStack_1bc = unaff_ESI;
        local_17c = unaff_ESI;
        FUN_00a0f550(0xffffffff);
        ppppfStack_158 = ppppfStack_1e4;
        uStack_154 = 0x42500000;
        local_13c = (float)local_140 + (float)ppppfStack_150[1];
        local_140 = (float ****)((float)*ppppfStack_150 + 52.0);
        puVar2 = (undefined4 *)FUN_00a10e70(&local_140,&ppppfStack_158,extraout_ECX_03);
        ppppfVar9 = (float ****)(local_134 + 3);
        for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *ppppfVar9 = (float ***)*puVar2;
          puVar2 = puVar2 + 1;
          ppppfVar9 = ppppfVar9 + 1;
        }
        (*(code *)(**ppppfStack_1a0)[5])(&ppppfStack_198,local_134 + 3,&DAT_00c37944);
        ppppfVar9 = (float ****)(fStack_1a8 + 52.0);
        local_1d4 = ppppfStack_150;
        ppppfStack_1e4 = ppppfStack_150;
        local_1cc = local_168;
        local_1c8 = ppppfStack_1f4;
        local_1d0 = ppppfStack_1f4;
        ppppfStack_1a4 = ppppfStack_150;
        ppppfStack_19c = local_168;
        local_1c4 = (float ****)CONCAT31(local_1c4._1_3_,1);
        ppppfStack_194 = ppppfStack_150;
        ppppfStack_190 = ppppfStack_1f4;
        ppppfStack_18c = local_168;
        local_188 = ppppfStack_1f4;
        local_184 = local_1c4;
        ppppfStack_1d8 = ppppfVar9;
        ppppfStack_1a0 = ppppfVar9;
        ppppfStack_198 = ppppfVar9;
        FUN_00a0f550(0xffffffff);
        local_164 = ppppfStack_1f0;
        local_160 = 0x42500000;
        ppppfStack_1f8 = (float ****)((float)ppppfStack_150 + (float)*ppppfStack_15c);
        ppppfStack_1f4 = (float ****)((float)ppppfVar9 + (float)ppppfStack_15c[1]);
        pppppfVar12 = &local_164;
        pppppfVar1 = &ppppfStack_1f8;
        pppppfVar13 = extraout_ECX_04;
      }
    }
    puVar2 = (undefined4 *)FUN_00a10e70(pppppfVar1,pppppfVar12,pppppfVar13);
    ppppfVar9 = (float ****)local_134;
    for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *ppppfVar9 = (float ***)*puVar2;
      puVar2 = puVar2 + 1;
      ppppfVar9 = ppppfVar9 + 1;
    }
    pppfVar10 = *ppppfStack_1ac;
  }
  else {
    if ((local_1cc == (float ****)0x2) || (local_1cc == (float ****)&DAT_00000007)) {
      ppppfVar8 = (float ****)0x0;
      ppppfVar9 = (float ****)0x42500000;
      local_184 = (float ****)((float)local_184 - 104.0);
    }
    else if ((local_1cc == (float ****)0x3) ||
            (ppppfVar9 = DAT_00c7b644, ppppfVar8 = DAT_00c7b640,
            local_1cc == (float ****)&DAT_00000005)) {
      ppppfVar8 = (float ****)0x42d00000;
      local_134[0] = (float ****)((float)local_134[0] - 208.0);
      ppppfVar9 = (float ****)0x0;
    }
    fVar7 = (float)local_184 + 104.0;
    local_1cc = (float ****)((float)ppppfVar8 + 52.0);
    ppppfStack_1e4 = (float ****)0xffffffff;
    local_16c = (float ****)((float)ppppfVar9 + fVar7);
    local_160 = CONCAT31(local_160._1_3_,1);
    ppppfStack_1e8 = (float ****)0x94081a;
    local_1c4 = ppppfVar9;
    local_180 = ppppfVar8;
    local_17c = ppppfVar9;
    local_178 = local_1cc;
    local_174 = ppppfVar9;
    local_170 = ppppfVar8;
    local_168 = local_1cc;
    local_164 = local_16c;
    local_144 = ppppfVar8;
    local_138 = (float ****)fVar7;
    local_134[3] = local_16c;
    FUN_00a0f550();
    local_140 = (float ****)0x42500000;
    local_1d4 = (float ****)((float)ppppfVar8 + (float)*param_1);
    ppppfStack_1e8 = (float ****)&local_140;
    ppppfStack_1ec = (float ****)&local_1d4;
    local_1d0 = (float ****)((float)ppppfVar9 + (float)param_1[1]);
    ppppfStack_1f0 = (float ****)0x940865;
    local_13c = fVar7;
    FUN_00a10e70();
    ppppfStack_1e8 = local_11c + 3;
    ppppfStack_1e4 = (float ****)&DAT_00c37944;
    ppppfStack_1ec = (float ****)&local_180;
    ppppfStack_1f0 = (float ****)0x94087e;
    (*(code *)(**ppppfVar5)[5])();
    ppppfStack_1f0 = (float ****)0xffffffff;
    local_180 = local_1d0;
    local_184 = (float ****)((float)local_140 + 104.0 + (float)ppppfStack_150);
    local_188 = local_1d0;
    ppppfStack_18c = (float ****)((float)ppppfStack_150 + (float)local_140 + 52.0);
    local_16c = (float ****)CONCAT31(local_16c._1_3_,1);
    local_170 = local_134[0];
    local_178 = local_134[0];
    ppppfStack_1f4 = (float ****)0x94090c;
    ppppfVar9 = local_1d0;
    local_17c = ppppfStack_18c;
    local_174 = local_184;
    local_138 = ppppfStack_18c;
    FUN_00a0f550();
    ppppfStack_148 = local_144;
    ppppfStack_14c = (float ****)0x42500000;
    pppfVar10 = (float ***)((float)param_1[1] + 0.0 + (float)ppppfVar9);
    ppppfStack_1f4 = (float ****)&ppppfStack_14c;
    ppppfStack_1f8 = (float ****)&stack0xfffffe20;
    FUN_00a10e70();
    ppppfStack_1f4 = local_11c;
    ppppfStack_1f0 = (float ****)&DAT_00c37944;
    ppppfStack_1f8 = (float ****)&ppppfStack_18c;
    (*(code *)(**ppppfVar5)[5])();
    local_184 = (float ****)((float)pppfVar10 + 52.0);
    local_188 = ppppfStack_1e4;
    ppppfStack_198 = ppppfStack_1e4;
    local_180 = local_144;
    ppppfStack_190 = local_144;
    local_178 = (float ****)CONCAT31(local_178._1_3_,1);
    ppppfStack_194 = (float ****)pppfVar10;
    ppppfStack_18c = (float ****)pppfVar10;
    local_17c = local_184;
    FUN_00a0f550(0xffffffff);
    ppppfStack_158 = ppppfStack_14c;
    uStack_154 = 0x42500000;
    ppppfStack_1ec = (float ****)((float)*param_1 + 52.0 + (float)ppppfStack_15c);
    ppppfStack_1e8 = (float ****)((float)param_1[1] + 0.0 + (float)pppfVar10);
    FUN_00a10e70(&ppppfStack_1ec,&ppppfStack_158,extraout_ECX_05);
    (*(code *)(**ppppfVar5)[5])(&ppppfStack_198,local_134 + 3,&DAT_00c37944);
    fVar7 = fStack_1a8 + 52.0;
    ppppfStack_194 = ppppfStack_1f0;
    ppppfStack_1a0 = (float ****)((float)ppppfStack_1e8 + fVar7);
    ppppfStack_1a4 = ppppfStack_1f0;
    local_184 = (float ****)CONCAT31(local_184._1_3_,1);
    ppppfStack_18c = ppppfStack_150;
    ppppfStack_19c = ppppfStack_150;
    local_188 = ppppfStack_14c;
    ppppfStack_190 = ppppfStack_14c;
    ppppfStack_198 = ppppfStack_1a0;
    FUN_00a0f550(0xffffffff);
    local_164 = ppppfStack_158;
    local_160 = 0x42500000;
    ppppfStack_1f8 = (float ****)((float)*param_1 + 52.0 + (float)local_168);
    ppppfStack_1f4 = (float ****)(fVar7 + (float)param_1[1] + (float)ppppfStack_1e8);
    FUN_00a10e70(&ppppfStack_1f8,&local_164,extraout_ECX_06);
    pppfVar10 = *ppppfVar5;
  }
  (*(code *)(*pppfVar10)[5])(&ppppfStack_1a4,local_134,&DAT_00c37944);
LAB_00940b5f:
  DAT_00c79900 = local_a0;
  DAT_00c79904 = uStack_9c;
  DAT_00c79908 = uStack_98;
  DAT_00c7990c = uStack_94;
  DAT_00c79910 = local_120;
  ppppfStack_1e8 = (float ****)0x940ba1;
  FUN_00a14050();
  return;
}

