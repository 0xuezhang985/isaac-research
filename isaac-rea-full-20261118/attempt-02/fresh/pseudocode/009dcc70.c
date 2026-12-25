/* Static decompiler output; not original source. Address 0x009dcc70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_009dcc70(int *param_1,byte param_2)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  uint *puVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  char *_Str1;
  undefined1 (*pauVar13) [16];
  int iVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int *in_ECX;
  undefined *puVar18;
  uint uVar19;
  int *piVar20;
  undefined *puVar21;
  float *pfVar22;
  ushort *puVar23;
  undefined1 *puVar24;
  float local_268;
  float local_264;
  int *local_260;
  int *local_25c;
  undefined8 local_254;
  int *local_24c;
  float *local_248;
  int local_244;
  float local_240;
  ushort *local_23c;
  int *local_238;
  int *local_234;
  ushort *local_230;
  uint local_22c;
  undefined4 local_228;
  undefined *local_224;
  bool local_21d;
  float *local_21c;
  undefined *local_218;
  float local_214;
  int *local_210;
  undefined *local_20c;
  float local_208;
  float *local_204;
  undefined1 local_200 [16];
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int local_1d4 [4];
  undefined4 local_1c4;
  uint local_1c0;
  uint local_1bc [4];
  undefined4 local_1ac;
  uint local_1a8;
  undefined4 uStack_194;
  float local_190 [4];
  ushort local_180;
  undefined2 uStack_17e;
  uint uStack_17c;
  undefined *local_178;
  undefined8 local_174;
  undefined *local_16c;
  undefined1 local_167 [191];
  int local_a8 [8];
  float local_88 [7];
  int iStack_6c;
  ushort *local_68;
  ushort *puStack_64;
  int iStack_60;
  float *pfStack_5c;
  undefined *local_58;
  undefined8 uStack_54;
  float *pfStack_4c;
  float afStack_44 [2];
  uint local_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar6 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f6d5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (0x3ff < (uint)(in_ECX[1] - *in_ECX >> 2)) {
    local_178 = (undefined *)param_1;
    local_174 = 0x500000001;
    local_16c = (undefined *)0x10;
    puStack_20 = &stack0xfffffffc;
    iVar6 = FUN_007e9020();
    ExceptionList = local_1c;
    return *(int *)(**(int **)(*in_ECX + iVar6 * 4) + 4);
  }
  local_208 = 1.10703e-43;
  local_24c = in_ECX;
  FUN_004288a0();
  if ((*(char *)((int)local_254._4_4_ + 0xd) != '\0') ||
     (0x4f < *(int *)((int)local_254._4_4_ + 0x10))) {
    local_254._4_4_ = *(int **)(iVar6 + 0x1bbd8);
  }
  if ((local_254._4_4_ != (int *)*(int *)(iVar6 + 0x1bbd8)) && (param_1 == (int *)0x1)) {
    local_210 = (int *)FUN_00a0f4c0();
    if (local_210 == (int *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)FUN_00722a80();
    }
    FUN_0040ccd0();
    FUN_0040ccd0();
    FUN_0040ccd0();
    puVar7[0x2e] = puVar7[0x2e] | 0x8000;
    puVar7[0x15] = puVar7[0x15] | 0xffff;
    puVar7[0x2f] = puVar7[0x2f];
    *puVar7 = 1;
    *(undefined1 *)((int)puVar7 + 0xb2) = 1;
    FUN_00728710();
    FUN_009dfc90(1,puVar7);
  }
  local_210 = (int *)FUN_00a0f4c0();
  if (local_210 == (int *)0x0) {
    local_21c = (float *)0x0;
  }
  else {
    local_21c = (float *)FUN_009dc6e0();
  }
  local_204 = local_21c;
  if ((undefined4 *)local_24c[1] == (undefined4 *)local_24c[2]) {
    FUN_00428590();
  }
  else {
    *(undefined4 *)local_24c[1] = local_21c;
    local_24c[1] = local_24c[1] + 4;
  }
  pfVar22 = local_204;
  iVar6 = local_24c[1];
  local_21d = ((uint)param_1 & 0xc000) == 0xc000;
  if (local_21d) {
    if ((param_2 & 2) != 0) {
      param_1 = (int *)((uint)param_1 & 0xffff3fff);
      local_21d = false;
    }
  }
  else if ((param_2 & 8) != 0) {
    param_1 = (int *)((uint)param_1 | 0xc000);
    local_21d = true;
  }
  iVar14 = *local_24c;
  local_204[2] = (float)param_1;
  local_204[1] = (float)((iVar6 - iVar14 >> 2) + -1);
  local_21c = local_204;
  local_210 = (int *)FUN_00a0f4c0();
  if (local_210 == (int *)0x0) {
    local_234 = (int *)0x0;
  }
  else {
    local_234 = (int *)FUN_00722a80();
  }
  *pfVar22 = (float)local_234;
  *local_234 = 1;
  local_174 = 0x300000004;
  local_234[1] = -(local_24c[1] - *local_24c >> 2);
  local_20c = (undefined *)0x1b;
  local_16c = (undefined *)0x1b;
  local_1c0 = 0xf;
  local_1c4 = 0;
  local_1d4[0] = 0;
  local_1a8 = 0xf;
  local_1ac = 0;
  local_1bc[0] = 0;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  local_254 = CONCAT44(local_1bc,local_1d4);
  local_224 = (undefined *)0x0;
  do {
    if (param_1 == (int *)0x0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    bVar15 = (byte)local_174;
    uVar8 = (uint)param_1 >> (bVar15 & 0x1f) ^ (uint)param_1;
    bVar16 = (byte)((ulonglong)local_174 >> 0x20);
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    bVar17 = (byte)local_20c;
    uVar8 = uVar8 >> (bVar17 & 0x1f) ^ uVar8;
    local_208 = (float)(uVar8 & 7);
    if (uVar8 == 0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar9 = uVar8 >> (bVar15 & 0x1f) ^ uVar8;
    uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> (bVar17 & 0x1f) ^ uVar9;
    local_204 = (float *)(uVar9 & 7);
    if (uVar9 == 0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar9 = uVar9 >> (bVar15 & 0x1f) ^ uVar9;
    uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> (bVar17 & 0x1f) ^ uVar9;
    local_244 = (int)local_204 + 4U + (uVar9 & 7) + (uVar8 & 7);
    if (uVar9 == 0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar9 = uVar9 >> (bVar15 & 0x1f) ^ uVar9;
    uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> (bVar17 & 0x1f) ^ uVar9;
    if (uVar9 == (uVar9 / 0x50) * 0x50) {
      if (uVar9 == 0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar9 = uVar9 >> (bVar15 & 0x1f) ^ uVar9;
      uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> (bVar17 & 0x1f) ^ uVar9;
      local_244 = local_244 + uVar9 % 0x28;
    }
    uVar8 = *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2;
    if (uVar9 == 0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar9 = uVar9 >> (bVar15 & 0x1f) ^ uVar9;
    uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
    local_204 = (float *)(uVar9 >> (bVar17 & 0x1f) ^ uVar9);
    if (uVar8 == 0) {
      local_238 = (int *)0x0;
    }
    else {
      local_238 = (int *)((uint)local_204 % uVar8);
    }
    if (DAT_00c71678 == 0) {
      if (-1 < (int)local_238) goto LAB_009dd205;
LAB_009dd227:
      local_208 = *(float *)(DAT_00c7169c + 0x2a404);
      uVar8 = *(int *)(DAT_00c7169c + 0x2a408) - (int)local_208 >> 2;
LAB_009dd240:
      do {
        local_238 = (int *)(((int)local_238 + 1U) % uVar8);
        if (DAT_00c71678 == 0) {
          if ((int)local_238 < 0) goto LAB_009dd240;
LAB_009dd28d:
          if ((int)uVar8 <= (int)local_238) goto LAB_009dd240;
          local_230 = *(ushort **)((int)local_208 + (int)local_238 * 4);
        }
        else {
          if (-1 < (int)local_238) goto LAB_009dd28d;
          iVar6 = -1 - (int)local_238;
          if ((iVar6 < 0) ||
             (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <= iVar6)) {
            local_230 = (ushort *)0x0;
          }
          else {
            local_230 = (ushort *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + iVar6 * 4);
          }
        }
      } while (local_230 == (ushort *)0x0);
    }
    else {
      if ((int)local_238 < 0) {
        if (((int)local_238 < 0) &&
           ((int)~(uint)local_238 <
            *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
          local_230 = (ushort *)
                      **(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~(uint)local_238 * 4);
        }
        else {
          local_230 = (ushort *)0x0;
        }
      }
      else {
LAB_009dd205:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
            (int)local_238) goto LAB_009dd227;
        local_230 = *(ushort **)(*(int *)(DAT_00c7169c + 0x2a404) + (int)local_238 * 4);
      }
      if (local_230 == (ushort *)0x0) goto LAB_009dd227;
    }
    local_190[0] = 0.0;
    uStack_17c = 0xf;
    local_180 = 1;
    uStack_17e = 0;
    pfVar22 = *(float **)((int)&local_254 + (int)local_224 * 4);
    local_190[0] = 1.4013e-45;
    local_248 = pfVar22;
    if (pfVar22 != local_190) {
      FUN_0040d040();
      *pfVar22 = local_190[0];
      pfVar22[1] = local_190[1];
      pfVar22[2] = local_190[2];
      pfVar22[3] = local_190[3];
      *(ulonglong *)(pfVar22 + 4) = CONCAT44(uStack_17c,CONCAT22(uStack_17e,local_180));
    }
    local_180 = 0;
    uStack_17e = 0;
    local_190[0] = (float)((uint)local_190[0] & 0xffffff00);
    if (local_204 == (float *)0x0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)local_204 >> ((byte)local_174 & 0x1f) ^ (uint)local_204;
    bVar15 = (byte)((ulonglong)local_174 >> 0x20);
    uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
    puVar21 = (undefined *)(uVar8 >> ((byte)local_20c & 0x1f) ^ uVar8);
    if (puVar21 == (undefined *)0x0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)puVar21 >> ((byte)local_174 & 0x1f) ^ (uint)puVar21;
    local_58 = puVar21;
    uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
    uStack_54 = 0x150000000b;
    iVar6 = 0;
    local_210 = (int *)(uVar8 >> ((byte)local_20c & 0x1f) ^ uVar8);
    local_178 = (undefined *)local_210;
    local_23c = (ushort *)((uint)local_210 & 0x3f);
    puStack_64 = (ushort *)((uint)local_210 & 0x3f);
    pfStack_5c = local_248;
    iStack_6c = 0;
    local_68 = (ushort *)0x0;
    iStack_60 = local_244;
    local_204 = (float *)&DAT_0000000d;
    pfStack_4c = (float *)&DAT_0000000d;
    if (0 < local_244) {
LAB_009dd400:
      FUN_0072ff10();
      local_14._0_1_ = 2;
      FUN_0072fff0();
      local_14._0_1_ = 3;
      puVar23 = local_230;
      while ((local_230 = puVar23, (int)local_23c < 0x20 && (0 < local_244))) {
        if (puVar21 == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)puVar21 >> ((byte)uStack_54 & 0x1f) ^ (uint)puVar21;
        uVar8 = uVar8 << ((byte)((ulonglong)uStack_54 >> 0x20) & 0x1f) ^ uVar8;
        local_218 = (undefined *)(uVar8 >> ((byte)local_204 & 0x1f) ^ uVar8);
        cVar5 = (char)local_218;
        local_58 = local_218;
        if (iVar6 < 1) {
          if (cVar5 < '\0') {
            FUN_0059c4c0();
            iVar6 = 1;
            iStack_6c = 1;
          }
          else {
            if (cVar5 == '\0') {
              cVar5 = '\x01';
            }
            uVar8 = (uint)local_264 >> 8;
            local_264 = (float)CONCAT31((int3)uVar8,cVar5);
            FUN_0059c4c0();
          }
        }
        else {
          FUN_0059c4c0();
          iVar6 = iVar6 + -1;
          iStack_6c = iVar6;
        }
        local_23c = (ushort *)((int)local_23c + 1);
        local_244 = local_244 + -1;
        puStack_64 = local_23c;
        iStack_60 = local_244;
        puVar21 = local_218;
        puVar23 = local_230;
      }
      local_68 = (ushort *)0x20;
      if (local_244 < 1) {
LAB_009dddbd:
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_3c - *(int *)(local_3c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        fVar12 = local_190[0];
        goto joined_r0x009dde14;
      }
      local_208 = (float)(uint)puVar23[2];
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') goto LAB_009dddbd;
      local_208 = (float)(uint)local_180;
      cVar5 = FUN_009dcbb0();
      fVar12 = local_190[0];
      if (cVar5 != '\0') goto LAB_009dddbd;
      local_208 = local_190[0];
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_3c - *(int *)(local_3c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (uStack_17c + 1 < 0x1000) goto LAB_009dde3d;
        iVar6 = *(int *)((int)fVar12 - 4);
joined_r0x009dddb0:
        iVar6 = (int)fVar12 - iVar6;
        goto joined_r0x009dddb0;
      }
      local_204 = (float *)(local_2c & 0xffff);
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_3c - *(int *)(local_3c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (0xfff < uStack_17c + 1) {
          iVar6 = *(int *)((int)fVar12 - 4);
          goto joined_r0x009dddb0;
        }
        goto LAB_009dde3d;
      }
      local_22c = local_3c;
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (0xfff < uStack_17c + 1) {
          iVar6 = *(int *)((int)fVar12 - 4);
          goto joined_r0x009dddb0;
        }
        goto LAB_009dde3d;
      }
      local_204 = (float *)(uint)*puVar23;
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (0xfff < uStack_17c + 1) {
          iVar6 = *(int *)((int)fVar12 - 4);
          goto joined_r0x009dddb0;
        }
        goto LAB_009dde3d;
      }
      local_204 = (float *)(uint)puVar23[0x56];
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (0xfff < uStack_17c + 1) {
          iVar6 = *(int *)((int)fVar12 - 4);
          goto joined_r0x009dddb0;
        }
        goto LAB_009dde3d;
      }
      local_204 = (float *)(uint)puVar23[100];
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (0xfff < uStack_17c + 1) {
          iVar6 = *(int *)((int)fVar12 - 4);
          goto joined_r0x009dddb0;
        }
        goto LAB_009dde3d;
      }
      local_204 = (float *)(uint)puVar23[0x3a];
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (0xfff < uStack_17c + 1) {
          iVar6 = *(int *)((int)fVar12 - 4);
          goto joined_r0x009dddb0;
        }
        goto LAB_009dde3d;
      }
      local_204 = (float *)(uint)puVar23[0x3c];
      cVar5 = FUN_009dcbb0();
      if (cVar5 != '\0') {
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        if (uStack_17c < 0x10) goto LAB_009dde45;
        if (0xfff < uStack_17c + 1) {
          iVar6 = *(int *)((int)fVar12 - 4);
          goto joined_r0x009dddb0;
        }
        goto LAB_009dde3d;
      }
      local_230 = puStack_64;
      local_204 = pfStack_4c;
      local_248 = pfStack_5c;
      local_23c = local_68 + 0x10;
      local_218 = local_58;
      iVar6 = iStack_6c;
      if ((int)puStack_64 < (int)(local_68 + 0x10)) {
        do {
          if (iStack_60 < 1) break;
          local_244 = iStack_60;
          if (local_218 == (undefined *)0x0) {
            FUN_00a112c0();
            pcVar4 = (code *)swi(3);
            iVar6 = (*pcVar4)();
            return iVar6;
          }
          uVar8 = (uint)local_218 >> ((byte)uStack_54 & 0x1f) ^ (uint)local_218;
          uVar8 = uVar8 << ((byte)((ulonglong)uStack_54 >> 0x20) & 0x1f) ^ uVar8;
          local_218 = (undefined *)(uVar8 >> ((byte)local_204 & 0x1f) ^ uVar8);
          local_58 = local_218;
          if (iVar6 < 1) {
            if ((char)local_218 < '\0') {
              FUN_0059c4c0();
              iVar6 = 1;
              iStack_6c = 1;
            }
            else {
              FUN_0059c4c0();
            }
          }
          else {
            FUN_0059c4c0();
            iVar6 = iVar6 + -1;
            iStack_6c = iVar6;
          }
          local_230 = (ushort *)((int)local_230 + 1);
          iStack_60 = local_244 + -1;
        } while ((int)local_230 < (int)local_23c);
      }
      local_68 = local_23c;
      local_244 = iStack_60;
      if (0 < iStack_60) {
        local_25c = (int *)(DAT_00c7169c + 0x2a404);
        local_23c = (ushort *)(*(int *)(DAT_00c7169c + 0x2a408) - *local_25c >> 2);
        piVar20 = local_238;
        do {
          piVar20 = (int *)(((int)piVar20 + 1U) % (uint)local_23c);
          local_230 = (ushort *)FUN_0072fd10();
          iVar6 = iStack_6c;
          puVar21 = local_218;
        } while (local_230 == (ushort *)0x0);
        local_23c = (ushort *)0x0;
        puStack_64 = (ushort *)0x0;
        local_68 = (ushort *)0x0;
        local_14._0_1_ = 2;
        local_238 = piVar20;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
          goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        local_14._0_1_ = 1;
        if (0xf < uStack_17c) {
          if ((0xfff < uStack_17c + 1) &&
             (0x1f < ((int)local_208 - *(int *)((int)local_208 - 4)) - 4U)) goto LAB_009dfb4f;
          FUN_00aef15c();
        }
        goto LAB_009dd400;
      }
      local_14._0_1_ = 2;
      if (0xf < local_28) {
        if ((0xfff < local_28 + 1) && (0x1f < (local_22c - *(int *)(local_22c - 4)) - 4))
        goto LAB_009dfb4f;
        FUN_00aef15c();
      }
      local_14._0_1_ = 1;
      local_2c = 0;
      local_28 = 0xf;
      fVar12 = local_208;
joined_r0x009dde14:
      local_14._0_1_ = 1;
      local_3c = local_3c & 0xffffff00;
      local_28 = 0xf;
      local_2c = 0;
      if (0xf < uStack_17c) {
        if (0xfff < uStack_17c + 1) {
          iVar6 = (int)fVar12 - *(int *)((int)fVar12 - 4);
joined_r0x009dddb0:
          local_14._0_1_ = 1;
          local_28 = 0xf;
          local_2c = 0;
          if (0x1f < iVar6 - 4U) goto LAB_009dfb4f;
        }
LAB_009dde3d:
        local_14._0_1_ = 1;
        local_28 = 0xf;
        local_2c = 0;
        FUN_00aef15c();
      }
LAB_009dde45:
      uStack_17c = 0xf;
      local_190[0] = (float)((uint)local_190[0] & 0xffffff00);
    }
    piVar20 = local_234;
    uStack_17e = 0;
    local_180 = 0;
    local_224 = local_224 + 1;
    param_1 = local_210;
  } while (local_224 < (undefined *)0x2);
  if (local_234 + 2 != local_1d4) {
    FUN_0040ccd0();
  }
  if ((uint *)(piVar20 + 8) != local_1bc) {
    FUN_0040ccd0();
  }
  FUN_007e90f0();
  switch((uint)local_178 % 0xe) {
  case 0:
    iVar6 = FUN_007e9020();
    iVar14 = FUN_007e9020();
    piVar20[0x16] = iVar6 - iVar14;
    iVar6 = FUN_007e9020();
    iVar14 = FUN_007e9020();
    piVar20[0x17] = iVar6 - iVar14;
    break;
  case 1:
    iVar6 = FUN_007e9020();
    piVar20[0x18] = iVar6;
    break;
  case 2:
    iVar6 = FUN_007e9020();
    piVar20[0x19] = iVar6;
    break;
  case 3:
    iVar6 = FUN_007e9020();
    iVar14 = FUN_007e9020();
    piVar20[0x1a] = iVar6 - iVar14;
    break;
  case 4:
    iVar6 = FUN_007e9020();
    iVar14 = FUN_007e9020();
    piVar20[0x1b] = iVar6 - iVar14;
    break;
  case 5:
    iVar6 = FUN_007e9020();
    iVar14 = FUN_007e9020();
    iVar10 = FUN_007e9020();
    iVar11 = FUN_007e9020();
    piVar20[0x1c] = iVar11 + (iVar6 - iVar14) + iVar10;
  }
  pfVar22 = local_21c;
  local_21c[4] = 0.0;
  FUN_007e90f0();
  iVar6 = DAT_00c7169c;
  if (((uint)local_178 & 1) == 0) {
    FUN_007e9020();
    fVar12 = (float)FUN_0072fd10();
LAB_009de0b7:
    local_21c[4] = fVar12;
    pfVar22 = local_21c;
    if (fVar12 != 0.0) {
      piVar20[0x15] = piVar20[0x15] | *(uint *)((int)fVar12 + 0x54);
    }
  }
  else if (((uint)local_178 & 1) == 1) {
    uVar8 = FUN_007e9020();
    iVar14 = *(int *)(iVar6 + 0x2a410);
    if ((int)(uVar8 & 0x7fff) < *(int *)(iVar6 + 0x2a414) - iVar14 >> 2) {
      fVar12 = *(float *)(iVar14 + (uVar8 & 0x7fff) * 4);
      goto LAB_009de0b7;
    }
    local_21c[4] = 0.0;
    pfVar22 = local_21c;
  }
  FUN_007e90f0();
  if (local_178 == (undefined *)(((uint)local_178 / 0x28) * 0x28)) {
    iVar6 = FUN_007e9020();
    piVar20[0x16] = piVar20[0x16] + iVar6;
  }
  FUN_007e90f0();
  if (local_178 == (undefined *)(((uint)local_178 / 0x28) * 0x28)) {
    iVar6 = FUN_007e9020();
    piVar20[0x17] = piVar20[0x17] + iVar6;
  }
  FUN_007e90f0();
  if (local_178 == (undefined *)(((uint)local_178 / 0x28) * 0x28)) {
    iVar6 = FUN_007e9020();
    piVar20[0x18] = piVar20[0x18] + iVar6;
  }
  FUN_007e90f0();
  if (local_178 == (undefined *)(((uint)local_178 / 0x28) * 0x28)) {
    iVar6 = FUN_007e9020();
    piVar20[0x19] = piVar20[0x19] + iVar6;
  }
  FUN_007e90f0();
  if (local_178 == (undefined *)(((uint)local_178 / 0x28) * 0x28)) {
    iVar6 = FUN_007e9020();
    piVar20[0x1a] = piVar20[0x1a] + iVar6;
  }
  FUN_007e90f0();
  if (local_178 == (undefined *)(((uint)local_178 / 0x28) * 0x28)) {
    iVar6 = FUN_007e9020();
    piVar20[0x1b] = piVar20[0x1b] + iVar6;
  }
  FUN_007e90f0();
  if (local_178 == (undefined *)(((uint)local_178 / 0x28) * 0x28)) {
    iVar6 = FUN_007e9020();
    piVar20[0x1c] = piVar20[0x1c] + iVar6;
  }
  piVar20[0x16] = piVar20[0x16] & 0xfffffffe;
  pfVar22[5] = 0.0;
  pfVar22[6] = 0.0;
  pfVar22[7] = 0.0;
  pfVar22[8] = 0.0;
  pfVar22[9] = 0.0;
  pfVar22[10] = 0.0;
  local_23c = (ushort *)0x0;
  iVar6 = FUN_007e9020();
  puVar21 = local_178;
  if (iVar6 == 0) {
    uVar8 = 0;
    local_190[0] = 0.0;
    local_190[1] = 1.4013e-45;
    local_190[2] = 2.8026e-45;
    local_190[3] = 4.2039e-45;
    local_180 = 4;
    uStack_17e = 0;
    uStack_17c = 5;
    local_3c = 1;
    uStack_38 = 2;
    uStack_34 = 0x10;
    uStack_30 = 8;
    do {
      iVar6 = FUN_007e9020();
      uVar9 = iVar6 + uVar8;
      if (uVar9 != uVar8) {
        fVar12 = local_190[uVar8];
        local_190[uVar8] = local_190[uVar9];
        local_190[uVar9] = fVar12;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 5);
    if (local_178 == (undefined *)0x0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    bVar15 = (byte)local_174;
    uVar8 = (uint)local_178 >> (bVar15 & 0x1f) ^ (uint)local_178;
    bVar16 = (byte)((ulonglong)local_174 >> 0x20);
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    bVar17 = (byte)local_16c;
    local_218 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
    if (local_218 == (undefined *)(((uint)local_218 / 0x28) * 0x28)) {
      local_204 = local_21c + 5;
      local_224 = (undefined *)0x6;
      do {
        if (local_218 == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)local_218 >> (bVar15 & 0x1f) ^ (uint)local_218;
        uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
        local_208 = (float)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
        local_210 = (int *)((float)((double)(int)local_208 +
                                   (double)(&DAT_00bacb00)[-((int)local_208 >> 0x1f)]) *
                           2.3283062e-10);
        if (local_208 == 0.0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)local_208 >> (bVar15 & 0x1f) ^ (uint)local_208;
        uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
        puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
        local_218 = puVar21;
        *local_204 = (float)((double)(int)puVar21 + (double)(&DAT_00bacb00)[-((int)puVar21 >> 0x1f)]
                            ) * 2.3283062e-10 + (float)local_210;
        local_224 = local_224 + -1;
        local_204 = local_204 + 1;
      } while (local_224 != (undefined *)0x0);
    }
    else {
      if (local_218 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)local_218 >> (bVar15 & 0x1f) ^ (uint)local_218;
      uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
      local_20c = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      fVar12 = (float)((double)(int)local_20c + (double)(&DAT_00bacb00)[-((int)local_20c >> 0x1f)])
               * 2.3283062e-10 + 0.25;
      local_21c[(int)local_190[0] + 5] = fVar12;
      if (fVar12 < 0.5) {
LAB_009de603:
        if (local_20c == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)local_20c >> (bVar15 & 0x1f) ^ (uint)local_20c;
        uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
        local_178 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
        local_21c[(int)local_190[1] + 5] =
             (float)((double)(int)local_178 + (double)(&DAT_00bacb00)[-((int)local_178 >> 0x1f)]) *
             2.3283062e-10 + 0.25;
      }
      else {
        if (local_20c == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)local_20c >> (bVar15 & 0x1f) ^ (uint)local_20c;
        uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
        local_20c = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
        local_178 = local_20c;
        if (((uint)local_20c & 7) == 0) goto LAB_009de603;
      }
      iVar6 = FUN_007e9020();
      puVar21 = local_178;
      if (iVar6 == 0) {
        if (local_178 == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)local_178 >> ((byte)local_174 & 0x1f) ^ (uint)local_178;
        uVar8 = uVar8 << ((byte)((ulonglong)local_174 >> 0x20) & 0x1f) ^ uVar8;
        puVar21 = (undefined *)(uVar8 >> ((byte)local_16c & 0x1f) ^ uVar8);
        local_21c[(int)local_190[2] + 5] =
             0.1 - (float)((double)(int)puVar21 + (double)(&DAT_00bacb00)[-((int)puVar21 >> 0x1f)])
                   * 2.3283062e-10 * 0.5;
      }
    }
    if (local_21c[5] != 0.0) {
      local_234[0x15] = local_234[0x15] | local_3c;
    }
    if (local_21c[6] != 0.0) {
      local_234[0x15] = local_234[0x15] | uStack_38;
    }
    if (local_21c[7] != 0.0) {
      local_234[0x15] = local_234[0x15] | uStack_34;
    }
    if (local_21c[8] != 0.0) {
      local_234[0x15] = local_234[0x15] | uStack_30;
    }
    if (local_21c[9] != 0.0) {
      local_234[0x15] = local_234[0x15] | 4;
    }
    piVar20 = local_234;
    if (local_21c[10] != 0.0) {
      local_234[0x15] = local_234[0x15] | 0x400;
    }
  }
  bVar15 = (byte)local_174;
  bVar16 = (byte)((ulonglong)local_174 >> 0x20);
  bVar17 = (byte)local_16c;
  if (local_21d == false) {
    if (puVar21 == (undefined *)0x0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)puVar21 >> (bVar15 & 0x1f) ^ (uint)puVar21;
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    local_208 = (float)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
    local_210 = (int *)((float)((double)(int)local_208 +
                               (double)(&DAT_00bacb00)[-((int)local_208 >> 0x1f)]) * 2.3283062e-10);
    if (local_208 == 0.0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)local_208 >> (bVar15 & 0x1f) ^ (uint)local_208;
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    local_208 = (float)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
    local_20c = (undefined *)
                ((float)((double)(int)local_208 + (double)(&DAT_00bacb00)[-((int)local_208 >> 0x1f)]
                        ) * 2.3283062e-10);
    if (local_208 == 0.0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)local_208 >> (bVar15 & 0x1f) ^ (uint)local_208;
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
    local_20c = (undefined *)
                ((float)local_20c + (float)local_210 +
                (float)((double)(int)puVar21 + (double)(&DAT_00bacb00)[-((int)puVar21 >> 0x1f)]) *
                2.3283062e-10);
  }
  else {
    *piVar20 = 3;
    local_88[0] = 0.0;
    local_88[1] = 1.4013e-45;
    local_88[2] = 2.8026e-45;
    local_88[3] = 2.8026e-45;
    local_88[4] = 4.2039e-45;
    local_88[5] = 4.2039e-45;
    local_88[6] = 4.2039e-45;
    iStack_6c = 4;
    local_68 = (ushort *)&DAT_00000004;
    puStack_64 = (ushort *)&DAT_00000004;
    iStack_60 = 6;
    pfStack_5c = (float *)&DAT_00000006;
    local_58 = (undefined *)0x6;
    uStack_54 = 0x12c0000000c;
    pfStack_4c = (float *)0x258;
    if (puVar21 == (undefined *)0x0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)puVar21 >> (bVar15 & 0x1f) ^ (uint)puVar21;
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    local_224 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
    local_208 = local_88[(uint)local_224 & 0xf];
    local_234[0x1d] = (int)local_208;
    local_234[0x32] = (int)local_208;
    if ((int)local_208 < 0xd) {
      local_234[0x2b] = 0;
      if (local_224 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)local_224 >> (bVar15 & 0x1f) ^ (uint)local_224;
      uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
      puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      fVar12 = (float)((double)(int)puVar21 + (double)(&DAT_00bacb00)[-((int)puVar21 >> 0x1f)]) *
               2.3283062e-10 * (float)(int)local_208;
      local_20c = (undefined *)(fVar12 + fVar12 + 1.0);
    }
    else {
      local_234[0x2b] = 1;
      if (local_224 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)local_224 >> (bVar15 & 0x1f) ^ (uint)local_224;
      uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
      local_208 = (float)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      local_210 = (int *)((float)((double)(int)local_208 +
                                 (double)(&DAT_00bacb00)[-((int)local_208 >> 0x1f)]) * 2.3283062e-10
                         );
      if (local_208 == 0.0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)local_208 >> (bVar15 & 0x1f) ^ (uint)local_208;
      uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
      puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      local_20c = (undefined *)
                  ((float)((double)(int)puVar21 + (double)(&DAT_00bacb00)[-((int)puVar21 >> 0x1f)])
                   * 2.3283062e-10 + (float)local_210);
    }
  }
  local_204 = (float *)0x0;
  puVar23 = (ushort *)0.0;
  do {
    if (((float)local_20c <= (float)puVar23) ||
       (fVar12 = local_21c[0xc], 7 < (uint)((int)fVar12 - (int)local_21c[0xb] >> 2))) break;
    bVar15 = (byte)(undefined4)local_174;
    bVar16 = (byte)((ulonglong)local_174 >> 0x20);
    bVar17 = (byte)local_16c;
    if (*local_234 == 3) {
      local_224 = (undefined *)0x0;
    }
    else {
      local_190[3] = 7.00649e-45;
      local_180 = 6;
      uStack_17e = 0;
      uStack_17c = 7;
      local_208 = fVar12;
      uStack_194 = 1;
      local_190[0] = 2.8026e-45;
      local_190[1] = 4.2039e-45;
      local_190[2] = 5.60519e-45;
      if (puVar21 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)puVar21 >> (bVar15 & 0x1f) ^ (uint)puVar21;
      uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
      puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      local_224 = (undefined *)local_190[((uint)puVar21 / 7) * -7 + ((int)puVar21 - 1U)];
    }
    if (local_21c[0xb] != fVar12) {
      if (puVar21 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)puVar21 >> (bVar15 & 0x1f) ^ (uint)puVar21;
      uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
      puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      if (((uint)puVar21 & 3) != 0) {
        local_224 = (undefined *)0x8;
      }
    }
    afStack_44[0] = 0.0;
    afStack_44[1] = 0.0;
    local_3c = 1;
    uStack_38 = 1;
    uStack_34 = 2;
    uStack_30 = 3;
    local_2c = 4;
    local_28 = 5;
    if (puVar21 == (undefined *)0x0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)puVar21 >> (bVar15 & 0x1f) ^ (uint)puVar21;
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    local_208 = (float)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
    local_210 = (int *)afStack_44[(uint)local_208 & 7];
    piVar20 = (int *)FUN_00a0f4c0();
    local_25c = piVar20;
    if (piVar20 == (int *)0x0) {
      piVar20 = (int *)0x0;
    }
    else {
      memset(piVar20,0,0x68);
      piVar20[8] = 0;
      piVar20[9] = 0;
      piVar20[10] = 0;
      piVar20[0xb] = 0;
      FUN_00407170();
    }
    local_238 = piVar20;
    if (local_208 == 0.0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    uVar8 = (uint)local_208 >> ((byte)local_174 & 0x1f) ^ (uint)local_208;
    uVar8 = uVar8 << (bVar16 & 0x1f) ^ uVar8;
    puVar21 = (undefined *)(uVar8 >> ((byte)local_16c & 0x1f) ^ uVar8);
    FUN_009e0f60(local_224);
    if ((local_204 == (float *)0x63) || ((float)local_23c + (float)piVar20[0x18] < (float)local_20c)
       ) {
LAB_009ded9d:
      if (*piVar20 == 6) {
        uVar8 = piVar20[3] & 0xffff;
        if (uVar8 == 0xffff) {
          uVar8 = 0xffffffff;
        }
        local_254 = CONCAT44(uVar8,(uint)*(ushort *)((int)piVar20 + 0xe));
        FUN_009e24f0();
      }
      if ((undefined4 *)local_21c[0xc] == (undefined4 *)local_21c[0xd]) {
        FUN_00428590();
        piVar20 = local_238;
      }
      else {
        *(undefined4 *)local_21c[0xc] = piVar20;
        local_21c[0xc] = (float)((int)local_21c[0xc] + 4);
      }
      local_23c = (ushort *)((float)local_23c + (float)piVar20[0x18]);
    }
    else {
      if (puVar21 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)puVar21 >> ((byte)local_174 & 0x1f) ^ (uint)puVar21;
      uVar8 = uVar8 << ((byte)((ulonglong)local_174 >> 0x20) & 0x1f) ^ uVar8;
      puVar21 = (undefined *)(uVar8 >> ((byte)local_16c & 0x1f) ^ uVar8);
      if (puVar21 == (undefined *)(((uint)puVar21 / 0x14) * 0x14)) goto LAB_009ded9d;
      FUN_00aef15c();
    }
    local_204 = (float *)((int)local_204 + 1);
    puVar23 = local_23c;
  } while (local_204 < 100);
  local_20c = puVar21;
  FUN_00a112c0(1,"initialized with %d effects (score: %g)\n",
               (int)local_21c[0xc] - (int)local_21c[0xb] >> 2);
  pfVar22 = local_21c;
  uVar8 = 0;
  if ((int)local_21c[0xc] - (int)local_21c[0xb] >> 2 != 0) {
    do {
      FUN_009e1c30();
      local_14._0_1_ = 4;
      FUN_00a112c0(1);
      local_14._0_1_ = 1;
      FUN_0040d040();
      uVar8 = uVar8 + 1;
      puVar21 = local_20c;
    } while (uVar8 < (uint)((int)pfVar22[0xc] - (int)pfVar22[0xb] >> 2));
  }
  if (puVar21 == (undefined *)0x0) {
    FUN_00a112c0();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  bVar16 = (byte)local_174;
  uVar8 = (uint)puVar21 >> (bVar16 & 0x1f) ^ (uint)puVar21;
  bVar15 = (byte)((ulonglong)local_174 >> 0x20);
  uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
  bVar17 = (byte)local_16c;
  local_208 = (float)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
  *(ushort *)(local_234 + 0x1f) = (SUB42(local_208,0) & 1) + 1;
  if (local_208 == 0.0) {
    FUN_00a112c0();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  uVar8 = (uint)local_208 >> (bVar16 & 0x1f) ^ (uint)local_208;
  uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
  local_204 = (float *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
  *(short *)((int)local_234 + 0x7e) = (short)local_204 + (short)((uint)local_204 / 99) * -99 + 1;
  if (local_204 == (float *)0x0) {
    FUN_00a112c0();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  uVar8 = (uint)local_204 >> (bVar16 & 0x1f) ^ (uint)local_204;
  uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
  local_224 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
  local_178 = local_224;
  if (((uint)local_224 & 1) == 0) {
    fVar12 = (float)FUN_007e9020();
    iVar6 = (int)fVar12 * 0x1b8 + *(int *)(DAT_00c7169c + 0x2a324);
    if (*(int *)(iVar6 + 400) != 0) {
      _Str1 = (char *)(iVar6 + 8);
      if (0xf < *(uint *)(iVar6 + 0x1c)) {
        _Str1 = *(char **)_Str1;
      }
      iVar6 = _strnicmp(_Str1,"sfx/voiceover",0xd);
      if (iVar6 != 0) {
        local_21c[3] = fVar12;
      }
    }
    bVar15 = (byte)((ulonglong)local_174 >> 0x20);
    bVar16 = (byte)local_174;
  }
  local_254 = 0;
  local_224 = local_178;
  FUN_006856c0();
  local_210 = (int *)FUN_00684f30();
  if ((byte *)(local_210 + 1) != (byte *)0x0) {
    *(byte *)(local_210 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *local_210 = DAT_00c79948;
  FUN_00a18300();
  pauVar13 = (undefined1 (*) [16])FUN_00a114d0();
  auVar2 = *pauVar13;
  DAT_00c79910 = *(undefined4 *)pauVar13[1];
  puVar21 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar21 = DAT_00c379b8;
  }
  DAT_00c79904 = auVar2._4_4_;
  DAT_00c79900 = auVar2._0_4_;
  DAT_00c79908 = auVar2._8_4_;
  DAT_00c7990c = auVar2._12_4_;
  local_218 = (undefined *)0x0;
  DAT_00c379b8 = puVar21;
  if (local_224 == (undefined *)0x0) {
    FUN_00a112c0();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  local_22c = (uint)local_224 >> (bVar16 & 0x1f) ^ (uint)local_224;
  local_22c = local_22c << (bVar15 & 0x1f) ^ local_22c;
  bVar17 = (byte)local_16c;
  local_22c = local_22c >> (bVar17 & 0x1f) ^ local_22c;
  if (local_22c == (local_22c / 5) * 5) {
    if (local_22c == 0) {
      FUN_00a112c0();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    local_22c = local_22c >> (bVar16 & 0x1f) ^ local_22c;
    local_22c = local_22c << (bVar15 & 0x1f) ^ local_22c;
    local_22c = local_22c >> (bVar17 & 0x1f) ^ local_22c;
    local_218 = (undefined *)(local_22c & 0x3f);
  }
  local_204 = (float *)0x0;
  local_20c = (undefined *)0x0;
  if (local_22c == 0) {
    FUN_00a112c0();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  uVar8 = local_22c >> (bVar16 & 0x1f) ^ local_22c;
  uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
  puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
  local_178 = puVar21;
  if (puVar21 == (undefined *)(((uint)puVar21 / 5) * 5)) {
    uVar8 = FUN_006eef60();
    local_20c = (undefined *)(uVar8 % 3 + 1);
  }
  local_23c = (ushort *)local_167;
  local_224 = (undefined *)0x0;
  puVar18 = local_20c;
  do {
    if (((uint)local_224 & 0xfffffff8) < 0x39) {
      puVar1 = local_218 + 1;
      *(char *)((int)local_23c + -1) = (char)local_218;
      *(char *)local_23c = (char)local_204;
      *(char *)((int)local_23c + 1) = (char)puVar18;
      local_218 = puVar1;
      if (puVar21 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)puVar21 >> (bVar16 & 0x1f) ^ (uint)puVar21;
      bVar15 = (byte)((ulonglong)local_174 >> 0x20);
      uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
      bVar17 = (byte)local_16c;
      puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      if (puVar21 == (undefined *)(((uint)puVar21 / 0xc) * 0xc)) {
        if (puVar21 == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)puVar21 >> (bVar16 & 0x1f) ^ (uint)puVar21;
        uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
        puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
        local_20c = (undefined *)((uint)puVar21 & 3);
      }
      if ((int)puVar1 < 0x40) {
        if (puVar21 == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)puVar21 >> (bVar16 & 0x1f) ^ (uint)puVar21;
        uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
        puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
        puVar18 = local_20c;
        local_178 = puVar21;
        if (puVar21 != (undefined *)(((uint)puVar21 / 0xc) * 0xc)) goto LAB_009df4cc;
      }
      local_204 = (float *)((int)local_204 + 1U & 0x80000003);
      if ((int)local_204 < 0) {
        local_204 = (float *)(((int)local_204 - 1U | 0xfffffffc) + 1);
      }
      local_218 = local_224;
      if (puVar21 == (undefined *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)puVar21 >> (bVar16 & 0x1f) ^ (uint)puVar21;
      uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
      local_238 = (int *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      if (local_238 == (int *)(((uint)local_238 / 0x14) * 0x14)) {
        local_218 = local_224 + 1;
      }
      local_20c = (undefined *)0x0;
      if (local_238 == (int *)0x0) {
        FUN_00a112c0();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      uVar8 = (uint)local_238 >> (bVar16 & 0x1f) ^ (uint)local_238;
      uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
      puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
      puVar18 = local_20c;
      local_178 = puVar21;
      if (puVar21 == (undefined *)(((uint)puVar21 / 5) * 5)) {
        if (puVar21 == (undefined *)0x0) {
          FUN_00a112c0();
          pcVar4 = (code *)swi(3);
          iVar6 = (*pcVar4)();
          return iVar6;
        }
        uVar8 = (uint)puVar21 >> (bVar16 & 0x1f) ^ (uint)puVar21;
        uVar8 = uVar8 << (bVar15 & 0x1f) ^ uVar8;
        puVar21 = (undefined *)(uVar8 >> (bVar17 & 0x1f) ^ uVar8);
        local_20c = (undefined *)((uint)puVar21 % 3 + 1);
        puVar18 = local_20c;
        local_178 = puVar21;
      }
    }
    else {
      *(undefined2 *)((int)local_23c + -1) = 0xffff;
      *(undefined1 *)((int)local_23c + 1) = 0;
    }
LAB_009df4cc:
    local_23c = (ushort *)((int)local_23c + 3);
    local_224 = local_224 + 1;
  } while ((int)local_224 < 0x40);
  _eh_vector_constructor_iterator_(local_a8,8,4,(_func_void_void_ptr *)&LAB_0040c5b0,FUN_0040c440);
  local_14 = CONCAT31(local_14._1_3_,5);
  local_204 = (float *)0x0;
  do {
    iVar6 = 0;
    do {
      FUN_007e9020();
      iVar14 = FUN_0072fd10();
      if ((iVar14 != 0) && (*(int *)(iVar14 + 0x48) != 0)) {
        FUN_009588a0();
        local_14._0_1_ = 6;
        piVar20 = (int *)FUN_0040c550();
        pfVar22 = local_204;
        iVar6 = piVar20[1];
        piVar20[1] = local_a8[(int)local_204 * 2 + 1];
        iVar14 = local_a8[(int)local_204 * 2];
        local_a8[(int)local_204 * 2 + 1] = iVar6;
        iVar6 = *piVar20;
        *piVar20 = iVar14;
        local_a8[(int)local_204 * 2] = iVar6;
        local_14._0_1_ = 7;
        if ((local_254._4_4_ != (int *)0x0) &&
           ((cVar5 = (**(code **)(*local_254._4_4_ + 0xc))(), cVar5 != '\0' &&
            (DAT_00c7163c != (code *)0x0)))) {
          (*DAT_00c7163c)();
        }
        local_14._0_1_ = 8;
        if (((local_210 != (int *)0x0) && (cVar5 = (**(code **)(*local_210 + 0xc))(), cVar5 != '\0')
            ) && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)();
        }
        local_14 = CONCAT31(local_14._1_3_,5);
        local_204 = pfVar22;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 10);
    local_204 = (float *)((int)local_204 + 1);
  } while ((int)local_204 < 4);
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c9437c) &&
     (FUN_00aef29d(), DAT_00c9437c == -1)) {
    FUN_00407170();
    FUN_00aef253();
  }
  FUN_00407170();
  if (local_178 == (undefined *)0x0) {
    FUN_00a112c0();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  puVar7 = (undefined4 *)FUN_00684b90();
  pfVar22 = (float *)(local_167 + 1);
  local_178 = &DAT_00c94380;
  uVar8 = 0;
  local_174 = CONCAT44(local_200,&DAT_00c5d400);
  local_1f0 = *puVar7;
  uStack_1ec = puVar7[1];
  uStack_1e8 = puVar7[2];
  uStack_1e4 = puVar7[3];
  local_16c = &DAT_00c5d42c;
  local_204 = pfVar22;
  do {
    puVar24 = &DAT_42000000;
    fVar12 = 4.0;
    local_210 = (int *)(uVar8 >> 3);
    local_25c = (int *)(uVar8 & 7);
    bVar15 = *(byte *)((int)pfVar22 + -1);
    local_204 = pfVar22;
    if ((bVar15 != 0xff) && (local_208 = (float)(uint)bVar15, local_a8[(uint)bVar15 * 2] != 0)) {
      local_254 = 0x4080000040800000;
      local_268 = (float)(*(byte *)((int)pfVar22 + -2) >> 3) * 4.0;
      local_264 = (float)(*(byte *)((int)pfVar22 + -2) & 7) * 4.0;
      FUN_00a11160(&local_268);
      FUN_00a0f550();
      local_228 = 0x40800000;
      local_224 = (undefined *)0x40800000;
      uVar9 = ~local_234[1];
      uVar19 = uVar9 & 0x8000001f;
      if ((int)uVar19 < 0) {
        uVar19 = (uVar19 - 1 | 0xffffffe0) + 1;
      }
      local_240 = (float)(int)uVar19 * (float)puVar24 + (float)(int)local_210 * fVar12;
      local_23c = (ushort *)
                  ((float)((int)(uVar9 + ((int)uVar9 >> 0x1f & 0x1fU)) >> 5) * (float)puVar24 +
                  (float)(int)local_25c * fVar12);
      FUN_00a10e70(&local_240);
      puVar3 = (uint *)(&local_178)[*(byte *)pfVar22];
      piVar20 = (int *)0x0;
      local_210 = (int *)local_a8[(int)local_208 * 2 + 1];
      local_25c = (int *)local_a8[(int)local_208 * 2];
      if ((((local_210 != (int *)0x0) && (cVar5 = (**(code **)(*local_210 + 4))(), cVar5 != '\0'))
          && (piVar20 != (int *)0x0)) &&
         ((cVar5 = (**(code **)(*piVar20 + 0xc))(), cVar5 != '\0' && (DAT_00c7163c != (code *)0x0)))
         ) {
        (*DAT_00c7163c)(&stack0xfffffd0c);
      }
      FUN_00683060(1);
      uStack_38 = *puVar3;
      uStack_34 = puVar3[1];
      uStack_30 = puVar3[2];
      local_2c = puVar3[3];
      local_28 = 0;
      (**(code **)(*(int *)local_a8[(int)local_208 * 2] + 0x14))(&iStack_6c);
    }
    uVar8 = uVar8 + 1;
    pfVar22 = (float *)((int)local_204 + 3);
    local_204 = pfVar22;
  } while ((int)uVar8 < 0x40);
  FUN_00a19180();
  FUN_00a18300();
  puVar7 = (undefined4 *)FUN_00a114d0();
  DAT_00c79900 = *puVar7;
  DAT_00c79904 = puVar7[1];
  DAT_00c79908 = puVar7[2];
  DAT_00c7990c = puVar7[3];
  DAT_00c79910 = puVar7[4];
  puVar21 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar21 = DAT_00c379b8;
  }
  DAT_00c379b8 = puVar21;
  FUN_009588a0();
  local_14._0_1_ = 9;
  fVar12 = 16.0;
  local_254 = 0x4180000041800000;
  local_214 = 0.0;
  local_210 = (int *)0x0;
  FUN_00a11160(&local_214);
  FUN_00a0f550();
  local_254 = 0x4200000042000000;
  uVar8 = ~local_234[1];
  uVar9 = uVar8 & 0x8000001f;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xffffffe0) + 1;
  }
  local_214 = (float)(int)uVar9 * fVar12;
  local_210 = (int *)((float)((int)(uVar8 + ((int)uVar8 >> 0x1f & 0x1fU)) >> 5) * fVar12);
  FUN_00a10e70(&local_214);
  FUN_00407170();
  FUN_0040c550(&local_260);
  FUN_00683060(1);
  (**(code **)(*local_260 + 0x14))(&iStack_6c);
  local_14._0_1_ = 10;
  if (((local_25c != (int *)0x0) && (cVar5 = (**(code **)(*local_25c + 0xc))(), cVar5 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)();
  }
  local_14._0_1_ = 5;
  FUN_00a19180();
  FUN_006836c0();
  FUN_00a14050();
  FUN_0084f0a0();
  iVar6 = local_24c[1];
  iVar14 = *local_24c;
  local_14._0_1_ = 1;
  _eh_vector_destructor_iterator_(local_a8,8,4,FUN_0040c440);
  if (0xf < local_1a8) {
    if ((0xfff < local_1a8 + 1) && (0x1f < (local_1bc[0] - *(int *)(local_1bc[0] - 4)) - 4))
    goto LAB_009dfb4f;
    FUN_00aef15c();
  }
  local_1ac = 0;
  local_1a8 = 0xf;
  local_1bc[0] = local_1bc[0] & 0xffffff00;
  if (0xf < local_1c0) {
    if ((0xfff < local_1c0 + 1) && (0x1f < (local_1d4[0] - *(int *)(local_1d4[0] + -4)) - 4U)) {
LAB_009dfb4f:
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  ExceptionList = local_1c;
  return -(iVar6 - iVar14 >> 2);
}

