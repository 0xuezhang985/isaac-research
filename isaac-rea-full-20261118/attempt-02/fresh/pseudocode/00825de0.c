/* Static decompiler output; not original source. Address 0x00825de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00825de0(void)

{
  uint uVar1;
  code *pcVar2;
  float fVar3;
  char *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  undefined8 uVar20;
  undefined1 local_198 [112];
  undefined1 local_128 [32];
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float local_84;
  undefined1 *puStack_80;
  float fStack_7c;
  float fStack_78;
  uint local_74;
  undefined8 local_70;
  undefined4 local_68;
  float local_64;
  undefined8 local_60;
  undefined4 local_58;
  float local_54;
  float local_50;
  char *local_4c;
  float local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 *puStack_24;
  float fStack_20;
  float fStack_1c;
  uint local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  cVar5 = FUN_008242f0();
  if (cVar5 != '\0') {
    FUN_00a0f550();
    FUN_00a10d00(DAT_00c78edc,extraout_ECX);
    local_70 = 0;
    FUN_006856c0();
    puVar6 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar6 + 1) != (byte *)0x0) {
      *(byte *)(puVar6 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar6 = DAT_00c79948;
    FUN_00a18300(DAT_00c7982c,1);
    FUN_00a18230();
    FUN_00a1dfd0();
    iVar7 = DAT_00c71678;
    DAT_00c79904 = 1;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79900 = 0;
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    cVar5 = FUN_006fd350();
    if (cVar5 == '\0') {
      uVar8 = *(int *)(DAT_00c7169c + 0x4abbc) + 1U & 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
      }
      local_54 = (float)(int)uVar8 * 0.5;
    }
    else {
      local_54 = 0.0;
    }
    if (*local_4c == '\0') {
      iVar7 = -1;
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x264f8) - *(int *)(local_4c + 0x11f0);
    }
    uVar8 = *(uint *)(*(int *)(local_4c + 4) + 0x58);
    local_50 = 8.40779e-45;
    local_54 = (float)iVar7 + local_54;
    local_60 = 0xb00000001;
    local_9c = (float)((double)*(int *)(DAT_00c79824 + 0x10) +
                      (double)(&DAT_00bacb00)[-(*(int *)(DAT_00c79824 + 0x10) >> 0x1f)]);
    local_98 = (float)((double)*(int *)(DAT_00c79824 + 0x14) +
                      (double)(&DAT_00bacb00)[-(*(int *)(DAT_00c79824 + 0x14) >> 0x1f)]);
    local_a4 = -(*(float *)(local_4c + 0x1204) + *(float *)(DAT_00c71678 + 0x2650c));
    local_a0 = -(*(float *)(local_4c + 0x1208) + *(float *)(DAT_00c71678 + 0x26510));
    FUN_00a11160(&local_a4,&local_9c,DAT_00c79824);
    local_48 = 4.2039e-45;
    fVar17 = 8.40779e-45;
    do {
      fVar18 = local_50;
      local_74 = local_18;
      local_94 = fStack_38;
      fStack_90 = fStack_34;
      fStack_8c = fStack_30;
      fStack_88 = fStack_2c;
      local_84 = fStack_28;
      puStack_80 = puStack_24;
      fStack_7c = fStack_20;
      fStack_78 = fStack_1c;
      local_44 = (undefined4 *)DAT_00c7983c[5];
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar11 = (byte)local_60;
      uVar8 = uVar8 >> (bVar11 & 0x1f) ^ uVar8;
      bVar12 = (byte)((ulonglong)local_60 >> 0x20);
      uVar8 = uVar8 << (bVar12 & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> (SUB41(fVar17,0) & 0x1f) ^ uVar8;
      if (local_44 == (undefined4 *)0x0) {
        uVar15 = 0;
      }
      else {
        uVar15 = uVar8 % (uint)local_44;
      }
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar8 = uVar8 >> (bVar11 & 0x1f) ^ uVar8;
      uVar8 = uVar8 << (bVar12 & 0x1f) ^ uVar8;
      bVar13 = SUB41(local_50,0);
      uVar8 = uVar8 >> (bVar13 & 0x1f) ^ uVar8;
      fVar17 = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
               2.3283062e-10;
      local_44 = (undefined4 *)
                 (((fVar17 + fVar17) - 1.0) * local_54 +
                 (float)((double)(int)uVar15 + (double)(&DAT_00bacb00)[-((int)uVar15 >> 0x1f)]));
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar8 = uVar8 >> (bVar11 & 0x1f) ^ uVar8;
      uVar8 = uVar8 << (bVar12 & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> (bVar13 & 0x1f) ^ uVar8;
      uVar15 = 0;
      if (DAT_00c7983c[4] != 0) {
        uVar15 = uVar8 % (uint)DAT_00c7983c[4];
      }
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar8 = uVar8 >> (bVar11 & 0x1f) ^ uVar8;
      uVar8 = uVar8 << (bVar12 & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> (bVar13 & 0x1f) ^ uVar8;
      fStack_7c = ((float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                   2.3283062e-10 * 3.0 + 1.0) * local_54 +
                  (float)((double)(int)uVar15 + (double)(&DAT_00bacb00)[-((int)uVar15 >> 0x1f)]);
      local_94 = fStack_7c + fStack_38;
      fStack_90 = (float)local_44 + fStack_34;
      fStack_8c = fStack_7c + fStack_30;
      fStack_88 = (float)local_44 + fStack_2c;
      local_84 = fStack_7c + fStack_28;
      fStack_7c = fStack_7c + fStack_20;
      puStack_80 = (undefined1 *)((float)local_44 + (float)puStack_24);
      fStack_78 = (float)local_44 + fStack_1c;
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar8 = uVar8 >> (bVar11 & 0x1f) ^ uVar8;
      local_b8 = 0x3f800000;
      uVar8 = uVar8 << (bVar12 & 0x1f) ^ uVar8;
      uStack_b4 = 0x3f800000;
      uStack_b0 = 0x3f800000;
      uVar8 = uVar8 >> (bVar13 & 0x1f) ^ uVar8;
      local_bc = 0;
      local_d0 = 0;
      local_e4 = 0;
      local_f8 = 0;
      fStack_fc = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                  2.3283062e-10 * 4.0 + 2.0;
      local_cc = 0x3f800000;
      uStack_c8 = 0x3f800000;
      uStack_c4 = 0x3f800000;
      local_e0 = 0x3f800000;
      uStack_dc = 0x3f800000;
      uStack_d8 = 0x3f800000;
      local_f4 = 0x3f800000;
      uStack_f0 = 0x3f800000;
      uStack_ec = 0x3f800000;
      local_108 = 0x3f800000;
      uStack_104 = 0x3f800000;
      uStack_100 = 0x3f800000;
      fStack_e8 = fStack_fc;
      fStack_d4 = fStack_fc;
      fStack_c0 = fStack_fc;
      fStack_ac = fStack_fc;
      (**(code **)(*DAT_00c7983c + 0x14))(&local_94,local_128,&DAT_00c37944);
      local_48 = (float)((int)local_48 + -1);
      fVar17 = fVar18;
    } while (local_48 != 0.0);
    FUN_00a19180();
    if (DAT_00c79790 == 0) {
      FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
    }
    puVar6 = (undefined4 *)FUN_00684f30();
    FUN_00a18300(*puVar6,*(undefined1 *)(puVar6 + 1));
    DAT_00c79790 = DAT_00c79790 + -1;
    if (DAT_00c79790 == 0) {
      DAT_00c7978c = 0;
    }
    local_70 = 0;
    FUN_006856c0();
    local_44 = (undefined4 *)FUN_00684f30();
    if ((byte *)(local_44 + 1) != (byte *)0x0) {
      *(byte *)(local_44 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *local_44 = DAT_00c79948;
    iVar7 = DAT_00c79824;
    FUN_00a18300(DAT_00c79824,1);
    uVar20 = CONCAT44(0x8263df,iVar7);
    FUN_00a18230();
    uVar15 = DAT_00c798e4 & 0xfffffffd;
    if (*(char *)(DAT_00c7169c + 0x2a3c3) != '\0') {
      puVar9 = &DAT_00c79118;
      if ((DAT_00c7911c & 1) == 0) {
        puVar9 = DAT_00c379b8;
      }
      DAT_00c79904 = 1;
      if ((DAT_00c798e4 & 4) == 0) {
        DAT_00c79904 = 6;
      }
      DAT_00c79900 = 0;
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      fStack_38 = 1.0;
      fStack_34 = 1.0;
      DAT_00c79908 = 7;
      DAT_00c7990c = 1;
      DAT_00c79910 = 7;
      fStack_30 = 0.5;
      fStack_2c = 0.5;
      fStack_28 = 0.5;
      puStack_24 = &DAT_bf800000;
      fStack_20 = -0.8;
      fStack_1c = -0.8;
      local_18 = 0xbf4ccccd;
      DAT_00c379b8 = puVar9;
      DAT_00c798e4 = DAT_00c798e4 & 0xfffffffd;
      FUN_0040c550(&DAT_00c797cc);
      FUN_00683060(1,uVar20);
      local_cc = 0x3f800000;
      uStack_c8 = 0x3f800000;
      uStack_c4 = 0x3f800000;
      fStack_c0 = 1.0;
      local_bc = 0;
      local_e0 = 0x3f800000;
      uStack_dc = 0x3f800000;
      uStack_d8 = 0x3f800000;
      fStack_d4 = 1.0;
      local_d0 = 0;
      local_f4 = 0x3f800000;
      uStack_f0 = 0x3f800000;
      uStack_ec = 0x3f800000;
      fStack_e8 = 1.0;
      local_e4 = 0;
      local_108 = 0x3f800000;
      uStack_104 = 0x3f800000;
      uStack_100 = 0x3f800000;
      fStack_fc = 1.0;
      local_f8 = 0;
      (**(code **)(*DAT_00c797cc + 0x1c))(local_128,&DAT_00c37944);
      FUN_00a14050();
      uVar15 = DAT_00c798e4;
    }
    DAT_00c798e4 = uVar15;
    DAT_00c79900 = 0;
    DAT_00c79904 = 1;
    DAT_00c79908 = 1;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c7990c = 1;
    DAT_00c79910 = 1;
    local_cc = 0x3d4ccccd;
    uStack_c8 = 0x3d4ccccd;
    uStack_c4 = 0x3d4ccccd;
    fStack_c0 = 1.0;
    local_bc = 0;
    local_e0 = 0x3d4ccccd;
    uStack_dc = 0x3d4ccccd;
    uStack_d8 = 0x3d4ccccd;
    fStack_d4 = 1.0;
    local_d0 = 0;
    local_f4 = 0x3d4ccccd;
    uStack_f0 = 0x3d4ccccd;
    uStack_ec = 0x3d4ccccd;
    fStack_e8 = 1.0;
    local_e4 = 0;
    local_108 = 0x3d4ccccd;
    uStack_104 = 0x3d4ccccd;
    uStack_100 = 0x3d4ccccd;
    fStack_fc = 1.0;
    local_f8 = 0;
    FUN_00a140c0();
    local_84 = 0.0;
    local_94 = 0.0;
    fStack_88 = 0.0;
    fStack_90 = 0.0;
    fStack_7c = 1.0;
    fStack_8c = 1.0;
    fStack_78 = 1.0;
    puStack_80 = (undefined1 *)0x3f800000;
    local_74 = local_74 & 0xffffff00;
    FUN_00a13750();
    FUN_00a671b0(&local_94,local_128,1,extraout_ECX_00);
    FUN_00a14200();
    if (((*(char *)(DAT_00c7169c + 0x2a3c3) != '\0') &&
        ((*(uint *)(*(int *)(local_4c + 4) + 0x44) >> 9 & 1) == 0)) && (DAT_00c79834 != (int *)0x0))
    {
      DAT_00c79904 = 1;
      DAT_00c79900 = 0;
      if ((DAT_00c798e4 & 4) == 0) {
        DAT_00c79904 = 6;
      }
      DAT_00c79908 = 1;
      DAT_00c7990c = 1;
      DAT_00c79910 = 1;
      local_a0 = (float)((double)DAT_00c79834[4] +
                        (double)(&DAT_00bacb00)[-(DAT_00c79834[4] >> 0x1f)]);
      local_98 = (float)((double)DAT_00c79834[5] +
                        (double)(&DAT_00bacb00)[-(DAT_00c79834[5] >> 0x1f)]);
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar8 = uVar8 >> ((byte)local_60 & 0x1f) ^ uVar8;
      uVar8 = uVar8 << ((byte)((ulonglong)local_60 >> 0x20) & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> (bVar13 & 0x1f) ^ uVar8;
      uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
      uVar1 = *(uint *)(DAT_00c71678 + 0xc);
      fVar17 = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
               2.3283062e-10 * 9.0 + 0.1;
      uVar8 = FUN_006f9400();
      uVar10 = FUN_006f95a0();
      pcVar4 = local_4c;
      if ((~uVar10 & (uVar8 | uVar15 | uVar1) & 1) == 0) {
        fVar18 = *(float *)(DAT_00c71678 + 0x2651c) * *(float *)(DAT_00c71678 + 0x26518);
      }
      else {
        fVar18 = 1.0;
      }
      local_58 = 0;
      local_68 = 0x3f800000;
      local_64 = 0.9 - fVar18 * 0.19999999;
      fVar3 = 0.05;
      if (fVar17 * 0.05 <= 0.05) {
        fVar3 = fVar17 * 0.05;
      }
      local_60 = CONCAT44((fVar3 - fVar17) * fVar18 + fVar17,0.8 - fVar18 * 0.15000004);
      if ((*(int *)(local_4c + 4) == 0) ||
         (iVar7 = *(int *)(*(int *)(local_4c + 4) + 0x10), iVar7 == 0)) {
        local_4c = (char *)0x1;
      }
      else {
        local_4c = *(char **)(iVar7 + 0x48);
      }
      uVar8 = 0;
      do {
        iVar7 = (&DAT_00b6c9b0)[uVar8 * 2];
        if (((-1 < iVar7) && (iVar14 = (&DAT_00b6c9b4)[uVar8 * 2], -1 < iVar14)) &&
           ((local_48 = *(float *)(pcVar4 + 0xc), iVar7 < (int)local_48 &&
            (iVar14 < *(int *)(pcVar4 + 0x10))))) {
          if (uVar8 == 0) {
            bVar16 = local_4c == &DAT_00000009;
LAB_0082681a:
            if (bVar16) goto LAB_008269ef;
          }
          else if (uVar8 == 1) {
            bVar16 = local_4c == (char *)0xa;
            goto LAB_0082681a;
          }
          iVar7 = iVar14 * (int)local_48 + iVar7;
          iVar14 = iVar7 % (int)local_48;
          local_54 = (float)(iVar7 / (int)local_48) * 40.0 + 120.0;
          local_48 = DAT_00bf941c * DAT_00bf93e8;
          local_44 = (undefined4 *)
                     (((DAT_00c78dc4 - 338.0) * 0.5 + (((float)iVar14 * 40.0 + 40.0) - 60.0) * 0.65)
                      * local_48 + 0.5);
          dVar19 = floor((double)(float)local_44);
          local_50 = (float)dVar19 / local_48;
          local_44 = (undefined4 *)
                     (((DAT_00c78edc - 182.0) * 0.5 + (local_54 - 140.0) * 0.65) * local_48 + 0.5);
          dVar19 = floor((double)(float)local_44);
          local_44 = (undefined4 *)(float)dVar19;
          fVar17 = (float)local_44 / local_48 + *(float *)(pcVar4 + 0x1208) +
                   *(float *)(DAT_00c71678 + 0x26510);
          local_70 = CONCAT44(fVar17,local_50 + *(float *)(pcVar4 + 0x1204) +
                                     *(float *)(DAT_00c71678 + 0x2650c));
          FUN_00a10d00(local_98 * 0.4 + fVar17,&local_68);
          FUN_00a10760();
          (**(code **)(*DAT_00c79834 + 0x1c))(local_198,&DAT_00c37944);
        }
LAB_008269ef:
        uVar8 = uVar8 + 1;
      } while (uVar8 < 2);
    }
    DAT_00c79900 = 0;
    DAT_00c79904 = 4;
    DAT_00c79908 = 7;
    DAT_00c7990c = 4;
    DAT_00c79910 = 7;
    local_cc = 0x3f800000;
    uStack_c8 = 0x3f800000;
    uStack_c4 = 0x3f800000;
    fStack_c0 = 1.0;
    local_bc = 0;
    local_e0 = 0x3f800000;
    uStack_dc = 0x3f800000;
    uStack_d8 = 0x3f800000;
    fStack_d4 = 1.0;
    local_d0 = 0;
    local_f4 = 0x3f800000;
    uStack_f0 = 0x3f800000;
    uStack_ec = 0x3f800000;
    fStack_e8 = 1.0;
    local_e4 = 0;
    local_108 = 0x3f800000;
    uStack_104 = 0x3f800000;
    uStack_100 = 0x3f800000;
    fStack_fc = 1.0;
    local_f8 = 0;
    (**(code **)(*DAT_00c7982c + 0x1c))(local_128,&DAT_00c37944);
    DAT_00c798e4 = DAT_00c798e4 | 2;
    FUN_00a19180();
    if (DAT_00c79790 == 0) {
      FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
    }
    puVar6 = (undefined4 *)FUN_00684f30();
    FUN_00a18300(*puVar6,*(undefined1 *)(puVar6 + 1));
    DAT_00c79790 = DAT_00c79790 + -1;
    if (DAT_00c79790 == 0) {
      DAT_00c7978c = 0;
    }
  }
  return;
}

