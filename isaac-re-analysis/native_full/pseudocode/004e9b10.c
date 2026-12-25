/* Static decompiler output; not original source. Address 0x004e9b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e9b10(float *param_1,char param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int in_ECX;
  char extraout_DL;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  double dVar12;
  undefined1 auStack_134 [16];
  float local_124;
  undefined1 local_11d;
  float local_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_100;
  float local_fc;
  float local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  float local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  float local_48;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_134;
  if (*(int *)(in_ECX + 0xc28) != 0) {
    iVar9 = 2;
    iVar3 = *(int *)(in_ECX + 0x28);
    local_100 = 2;
    local_11d = 1;
    local_104 = 192.0;
    if (iVar3 == 0x3b6) {
      if (*(int *)(in_ECX + 0x7c) == 0) {
        return;
      }
      iVar3 = FUN_0040ace0();
      if (iVar3 == 0) {
        return;
      }
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return;
      }
      local_104 = 76.0;
    }
    else if (iVar3 == 0x361) {
      iVar9 = 0;
      local_11d = 0;
      local_100 = iVar9;
    }
    else {
      local_100 = iVar9;
      if (iVar3 == 0x343) {
        iVar9 = 1;
        local_100 = iVar9;
      }
    }
    if (iVar9 < *(int *)(in_ECX + 200)) {
      local_11c = 0.0;
      if (param_2 == '\0') {
        puVar4 = (undefined4 *)FUN_00407170();
        cVar6 = extraout_DL;
      }
      else {
        local_b8 = 0;
        uStack_b4 = 0;
        uStack_b0 = 0;
        uStack_ac = 0;
        puVar4 = &local_c8;
        local_a8 = 0;
        uStack_a4 = 0;
        local_a0 = 0;
        local_c8 = 0;
        uStack_c4 = 0;
        uStack_c0 = 0;
        uStack_bc = 0x3f800000;
        cVar6 = param_2;
      }
      local_e8 = *puVar4;
      uStack_e4 = puVar4[1];
      uStack_e0 = puVar4[2];
      uStack_dc = puVar4[3];
      local_70 = local_e8;
      uStack_6c = uStack_e4;
      uStack_68 = uStack_e0;
      uStack_64 = uStack_dc;
      local_d8 = puVar4[4];
      uStack_d4 = puVar4[5];
      uStack_d0 = puVar4[6];
      uStack_cc = puVar4[7];
      local_60 = local_d8;
      uStack_5c = uStack_d4;
      uStack_58 = uStack_d0;
      uStack_54 = uStack_cc;
      local_f0 = *(undefined8 *)(puVar4 + 8);
      local_fc = (float)puVar4[10];
      local_a8 = 0;
      uStack_a4 = 0;
      local_a0 = 0;
      local_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      if (cVar6 == '\0') {
        local_c8 = 0x3e99999a;
        uStack_c4 = 0x3e99999a;
        uStack_c0 = 0x3e99999a;
      }
      else {
        local_c8 = 0;
        uStack_c4 = 0;
        uStack_c0 = 0;
      }
      uStack_bc = 0x3f800000;
      uStack_90 = 0x3f800000;
      local_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      local_7c = 0;
      local_74 = 0.0;
      iVar3 = *(int *)ThreadLocalStoragePointer;
      local_9c = local_c8;
      uStack_98 = uStack_c4;
      uStack_94 = uStack_c0;
      local_50 = local_f0;
      local_48 = local_fc;
      if ((*(int *)(iVar3 + 0xc) < DAT_00c7f758) && (FUN_00aef29d(), DAT_00c7f758 == -1)) {
        _atexit((_func_4879 *)&LAB_00b154f0);
        FUN_00aef253();
      }
      if ((*(int *)(iVar3 + 0xc) < DAT_00c7f768) && (FUN_00aef29d(), DAT_00c7f768 == -1)) {
        _atexit((_func_4879 *)&LAB_00b15470);
        FUN_00aef253();
      }
      uVar10 = 0;
      DAT_00c7f760 = DAT_00c7f75c;
      DAT_00c7f770 = DAT_00c7f76c;
      if (*(int *)(in_ECX + 0xc28) != 0) {
        do {
          pfVar5 = DAT_00c7f760;
          uVar8 = *(int *)(in_ECX + 0xc24) + uVar10;
          uVar7 = uVar8 & 1;
          iVar3 = *(int *)(*(int *)(in_ECX + 0xc1c) +
                          (*(int *)(in_ECX + 0xc20) - 1U & uVar8 >> 1) * 4);
          local_118 = *(float *)(iVar3 + uVar7 * 8);
          fStack_114 = *(float *)(iVar3 + 4 + uVar7 * 8);
          local_10c = fStack_114;
          if (param_2 == '\0') {
            uVar8 = *(int *)(in_ECX + 0xc24) + 2 + uVar10;
            local_10c = fStack_114 +
                        *(float *)(*(int *)(*(int *)(in_ECX + 0xc1c) +
                                           (*(int *)(in_ECX + 0xc20) - 1U & uVar8 >> 1) * 4) +
                                  (uVar8 & 1) * 8);
          }
          local_108 = DAT_00bf941c * DAT_00bf93e8;
          local_124 = ((DAT_00c78dc4 - 338.0) * 0.5 + (local_118 - 60.0) * 0.65) * local_108 + 0.5;
          dVar12 = floor((double)local_124);
          local_f8 = (float)dVar12 / local_108;
          local_124 = ((DAT_00c78edc - 182.0) * 0.5 + (local_10c - 140.0) * 0.65) * local_108 + 0.5;
          dVar12 = floor((double)local_124);
          local_124 = (float)dVar12;
          local_118 = local_f8 + *param_1;
          fStack_114 = local_124 / local_108 + param_1[1];
          if (pfVar5 == DAT_00c7f764) {
            FUN_0042f430(pfVar5,&local_118);
          }
          else {
            *pfVar5 = local_118;
            DAT_00c7f760[1] = fStack_114;
            DAT_00c7f760 = DAT_00c7f760 + 2;
          }
          uVar10 = uVar10 + 3;
        } while (uVar10 < *(uint *)(in_ECX + 0xc28));
      }
      puVar2 = DAT_00c7f770;
      local_118 = *DAT_00c7f75c;
      fStack_114 = DAT_00c7f75c[1];
      local_110 = 0.0;
      if (DAT_00c7f770 == DAT_00c7f774) {
        FUN_004f84e0(DAT_00c7f770,&local_118);
      }
      else {
        *DAT_00c7f770 = *(undefined8 *)DAT_00c7f75c;
        *(undefined4 *)(puVar2 + 1) = 0;
        DAT_00c7f770 = (undefined8 *)((int)DAT_00c7f770 + 0xc);
      }
      uVar10 = 1;
      if (1 < ((int)DAT_00c7f760 - (int)DAT_00c7f75c >> 3) - 1U) {
        do {
          puVar2 = DAT_00c7f770;
          local_f8 = DAT_00c7f75c[uVar10 * 2] * 0.4 + DAT_00c7f75c[uVar10 * 2 + -2] * 0.3 +
                     DAT_00c7f75c[uVar10 * 2 + 2] * 0.3;
          fVar11 = *(float *)((int)DAT_00c7f770 + -0xc) - local_f8;
          local_124 = DAT_00c7f75c[uVar10 * 2 + -1] * 0.3 + DAT_00c7f75c[uVar10 * 2 + 1] * 0.4 +
                      DAT_00c7f75c[uVar10 * 2 + 3] * 0.3;
          fVar11 = (*(float *)(DAT_00c7f770 + -1) - local_124) *
                   (*(float *)(DAT_00c7f770 + -1) - local_124) + fVar11 * fVar11;
          FUN_00435a50();
          local_11c = local_11c + fVar11;
          local_118 = local_f8;
          fStack_114 = local_124;
          local_110 = local_11c;
          if (puVar2 == DAT_00c7f774) {
            FUN_004f84e0(puVar2,&local_118);
          }
          else {
            *puVar2 = CONCAT44(local_124,local_f8);
            *(float *)(puVar2 + 1) = local_11c;
            DAT_00c7f770 = (undefined8 *)((int)DAT_00c7f770 + 0xc);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < ((int)DAT_00c7f760 - (int)DAT_00c7f75c >> 3) - 1U);
      }
      puVar2 = DAT_00c7f770;
      pfVar1 = DAT_00c7f760;
      fVar11 = *(float *)((int)DAT_00c7f770 + -0xc) - DAT_00c7f760[-2];
      fVar11 = (*(float *)(DAT_00c7f770 + -1) - DAT_00c7f760[-1]) *
               (*(float *)(DAT_00c7f770 + -1) - DAT_00c7f760[-1]) + fVar11 * fVar11;
      FUN_00435a50();
      pfVar5 = pfVar1 + -2;
      local_118 = *pfVar5;
      local_11c = fVar11 + local_11c;
      fStack_114 = pfVar1[-1];
      local_110 = local_11c;
      if (puVar2 == DAT_00c7f774) {
        FUN_004f84e0(puVar2,&local_118);
      }
      else {
        *puVar2 = *(undefined8 *)pfVar5;
        *(float *)(puVar2 + 1) = local_11c;
        DAT_00c7f770 = (undefined8 *)((int)DAT_00c7f770 + 0xc);
      }
      local_10c = 1.0;
      local_108 = -NAN;
      fVar11 = local_104;
      if (*(int *)(in_ECX + 0x28) == 0x376) {
        if (0 < *(int *)(in_ECX + 0xba4)) {
          local_108 = (float)(*(int *)(in_ECX + 0xba4) / 2);
        }
      }
      else if (*(int *)(in_ECX + 0x28) == 0x361) {
        uVar8 = 0;
        uVar10 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x7c) + 0x18) + 8);
        if (uVar10 != 0) {
          pfVar5 = (float *)(*(int *)(*(int *)(*(int *)(in_ECX + 0x7c) + 0x18) + 4) + 0xc);
          do {
            if (local_11c <= *pfVar5) {
              if (*(int *)(in_ECX + 0x7c) != 0) {
                FUN_00408e00();
              }
              break;
            }
            uVar8 = uVar8 + 1;
            pfVar5 = pfVar5 + 0x1b;
          } while (uVar8 < uVar10);
        }
        local_74 = local_fc;
        local_9c = local_e8;
        uStack_98 = uStack_e4;
        uStack_94 = uStack_e0;
        uStack_90 = uStack_dc;
        local_8c = local_d8;
        uStack_88 = uStack_d4;
        uStack_84 = uStack_d0;
        uStack_80 = uStack_cc;
        local_7c = local_f0;
        fVar11 = local_11c;
        if (*(int *)(in_ECX + 0x3c4) != 0) {
          local_10c = 0.9;
          fVar11 = local_11c;
        }
      }
      DAT_00c78ef0 = in_ECX + 0x48;
      fVar11 = local_11c / fVar11;
      uVar10 = 0;
      DAT_00c78ef4 = local_100;
      DAT_00c78ef8._0_1_ = local_11d;
      DAT_00c78f00 = DAT_00c78efc;
      DAT_00c78ef8._1_1_ = 1;
      if (1.0 <= fVar11) {
        fVar11 = 1.0;
      }
      iVar3 = (int)DAT_00c7f770 - (int)DAT_00c7f76c >> 0x1f;
      if (((int)DAT_00c7f770 - (int)DAT_00c7f76c) / 0xc + iVar3 != iVar3) {
        local_fc = fVar11 * local_10c;
        iVar3 = 0;
        do {
          puVar4 = &local_9c;
          if (uVar10 != 0) {
            puVar4 = &local_70;
          }
          FUN_0041e720(iVar3 + (int)DAT_00c7f76c,puVar4);
          uVar10 = uVar10 + 1;
          iVar3 = iVar3 + 0xc;
        } while (uVar10 < (uint)(((int)DAT_00c7f770 - (int)DAT_00c7f76c) / 0xc));
      }
      FUN_0041e960();
    }
  }
  return;
}

