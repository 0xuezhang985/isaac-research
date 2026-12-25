/* Static decompiler output; not original source. Address 0x006ae820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ae820(void)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  uint uVar9;
  float **ppfVar10;
  undefined4 *puVar11;
  int *piVar12;
  float *pfVar13;
  float *in_ECX;
  int iVar14;
  undefined4 extraout_ECX;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  int unaff_EDI;
  bool bVar18;
  float *pfVar19;
  float fVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  double dVar24;
  float **ppfVar25;
  int *apiStack_328 [2];
  float *local_320;
  undefined4 uStack_31c;
  float *local_318;
  float *local_314;
  float *local_310;
  float *pfStack_30c;
  float *local_308;
  float *local_304;
  float *pfStack_300;
  float *pfStack_2fc;
  int *piStack_2f8;
  float *pfStack_2f4;
  float fStack_2f0;
  uint uStack_2ec;
  float *local_2e8;
  float *local_2e4;
  float fStack_2e0;
  uint uStack_2dc;
  float *pfStack_2d8;
  float **ppfStack_2d4;
  uint uStack_2d0;
  undefined8 local_2c8;
  undefined4 uStack_2c0;
  int iStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  float *pfStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float *local_26c;
  undefined1 auStack_268 [8];
  int iStack_260;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 local_220;
  undefined4 local_218;
  uint auStack_11c [11];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)apiStack_328;
  local_320 = (float *)in_ECX[0x5a];
  fVar7 = in_ECX[0x5b];
  local_2e8 = in_ECX;
  if (((uint)local_320 & 0x4000) == 0) {
    in_ECX[0xe8] = in_ECX[0xe9];
    in_ECX[0xe9] = in_ECX[0xe7] + in_ECX[0xe9];
    if ((((((uint)local_320 & 0x20) == 0) && ((int)in_ECX[0xfc] < 1)) ||
        (*(char *)((int)in_ECX + 0x173) != '\0')) && (((uint)fVar7 & 1) == 0)) {
      local_310 = (float *)in_ECX[0x53];
      in_ECX[0x53] = (float)local_310 * in_ECX[0xe7];
      if (*(char *)((int)in_ECX + 0x151) != '\0') {
        FUN_00409030();
        FUN_00409030();
        local_320 = (float *)in_ECX[0x5a];
        fVar7 = in_ECX[0x5b];
      }
      in_ECX[0x53] = (float)local_310;
    }
  }
  if (((uint)fVar7 & 0x8000) != 0) {
    uStack_31c = CONCAT13(*(char *)(in_ECX + 100),(undefined3)uStack_31c);
    if (*(char *)(in_ECX + 100) == '\0') {
      local_2e4 = (float *)in_ECX[0xd8];
      local_304 = (float *)in_ECX[0xd9];
      pfVar19 = (float *)((float)local_2e4 * (float)local_2e4 + (float)local_304 * (float)local_304)
      ;
      FUN_00435a50();
      fVar20 = in_ECX[0xc2] * in_ECX[0xc2] + in_ECX[0xc3] * in_ECX[0xc3];
      local_310 = pfVar19;
      FUN_00435a50();
      if (((float)local_310 < fVar20) ||
         (0.0 <= in_ECX[0xc2] * (float)local_2e4 + in_ECX[0xc3] * (float)local_304))
      goto LAB_006ae9c3;
    }
    else {
LAB_006ae9c3:
      local_310 = (float *)in_ECX[0xc2];
      fVar20 = (float)local_310 * (float)local_310 + in_ECX[0xc3] * in_ECX[0xc3];
      FUN_00435a50();
      if (2.0 <= fVar20) {
        in_ECX[0xdb] = in_ECX[0xda] * 0.95;
        if (((uint)fVar7 & 0x20000) == 0) {
          in_ECX[0xc2] = (float)local_310 * 0.95;
          local_308 = (float *)(in_ECX[0xc3] * 0.95);
          in_ECX[0xc3] = (float)local_308;
          cVar5 = *(char *)(in_ECX + 100);
          pfVar19 = (float *)in_ECX[0x5a];
          fVar7 = in_ECX[0x5b];
        }
        else {
          local_308 = (float *)in_ECX[0xc3];
          pfVar19 = local_320;
          cVar5 = uStack_31c._3_1_;
        }
        local_2c8 = CONCAT44(local_2c8._4_4_,pfVar19);
        if (cVar5 != '\0') {
          if (((uint)fVar7 & 0x10000) != 0) {
            pfVar19 = (float *)FUN_00a10030();
            fVar20 = (float)local_308 * (float)local_308 + in_ECX[0xc2] * in_ECX[0xc2];
            FUN_00435a50();
            fVar7 = pfVar19[1];
            in_ECX[0xc2] = fVar20 * *pfVar19 * 0.8;
            in_ECX[0xc3] = fVar20 * fVar7 * 0.8;
            iVar6 = FUN_004360f0();
            fVar7 = (float)(iVar6 + -1) + (float)(iVar6 + -1) + 10.0;
            uVar22 = FUN_00435c70();
            (*(code *)((ulonglong)uVar22 >> 0x20))(fVar7,0,0,(int)uVar22,0x1e);
            in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] & 0xfffeffff);
            in_ECX[0x5a] = in_ECX[0x5a];
          }
          in_ECX[0xbe] = (float)((int)in_ECX[0xbe] / 2);
        }
        in_ECX[0xd8] = in_ECX[0xc2];
        in_ECX[0xd9] = in_ECX[0xc3];
        goto LAB_006aeb95;
      }
    }
    in_ECX[0x5a] = (float)local_320;
    in_ECX[0x5b] = (float)((uint)fVar7 & 0xfffe7fff);
    in_ECX[0xbe] = 0.0;
  }
LAB_006aeb95:
  fVar7 = in_ECX[0xe7];
  fVar20 = in_ECX[0xdb];
  if (fVar7 != 1.0) {
    fVar20 = fVar20 / ((fVar20 + fVar7) - fVar20 * fVar7);
  }
  local_2e4 = in_ECX + 0xcf;
  fVar7 = in_ECX[0xd8];
  fVar1 = in_ECX[0xd9];
  in_ECX[0xd8] = fVar20 * fVar7;
  in_ECX[0xd9] = fVar20 * fVar1;
  in_ECX[0xd0] = in_ECX[0xe7] * fVar20 * fVar1 + in_ECX[0xd0];
  *local_2e4 = in_ECX[0xe7] * fVar20 * fVar7 + *local_2e4;
  local_318 = (float *)in_ECX[0x5a];
  pfVar19 = (float *)in_ECX[0x5b];
  in_ECX[0xdb] = in_ECX[0xda];
  if (((uint)local_318 & 0x4000) == 0) {
    bVar18 = false;
    fVar7 = in_ECX[0x6b];
    if (in_ECX[0x6b] != in_ECX[0x6c]) {
      do {
        iVar6 = *(int *)((int)fVar7 + 0x34) + -1;
        *(int *)((int)fVar7 + 0x34) = iVar6;
        if (*(char *)((int)fVar7 + 0x38) != '\0') {
          bVar18 = true;
        }
        fVar20 = (float)((int)fVar7 + 0x3c);
        if (iVar6 == 0) {
          FUN_004b6ec0();
          bVar18 = true;
          in_ECX[0x6c] = (float)((int)in_ECX[0x6c] + -0x3c);
          fVar20 = fVar7;
        }
        fVar7 = fVar20;
      } while (fVar20 != in_ECX[0x6c]);
      if (bVar18) {
        fVar7 = in_ECX[0x6b];
        iVar14 = (int)in_ECX[0x6c] - (int)fVar7;
        iVar6 = iVar14 >> 0x1f;
        if (iVar14 / 0x3c + iVar6 == iVar6) {
          (**(code **)((int)*in_ECX + 0x60))();
        }
        else {
          local_240 = *(undefined4 *)((int)fVar7 + 4);
          uStack_23c = *(undefined4 *)((int)fVar7 + 8);
          uStack_238 = *(undefined4 *)((int)fVar7 + 0xc);
          uStack_234 = *(undefined4 *)((int)fVar7 + 0x10);
          local_218 = *(undefined4 *)((int)fVar7 + 0x2c);
          local_230 = *(undefined4 *)((int)fVar7 + 0x14);
          uStack_22c = *(undefined4 *)((int)fVar7 + 0x18);
          uStack_228 = *(undefined4 *)((int)fVar7 + 0x1c);
          uStack_224 = *(undefined4 *)((int)fVar7 + 0x20);
          local_220 = *(undefined8 *)((int)fVar7 + 0x24);
          if (*(char *)((int)fVar7 + 0x38) != '\0') {
            FUN_006832e0();
            FUN_004071f0();
          }
          FUN_004073d0();
        }
      }
    }
    pfVar17 = (float *)in_ECX[0x5a];
    local_318 = (float *)in_ECX[0x5b];
    pfVar19 = local_318;
    if ((((uint)pfVar17 & 1) == 0) &&
       (((1 < DAT_00c71678[0x9985] && (in_ECX[10] == 1.4013e-45)) || ((int)in_ECX[10] - 10U < 0x3de)
        ))) {
      cVar5 = FUN_00665c60();
      if ((cVar5 != '\0') || (cVar5 = FUN_00665c60(), cVar5 != '\0')) {
        pfVar17 = (float *)((uint)pfVar17 | 0x100);
        in_ECX[0x89] = 2.8026e-45;
        in_ECX[0x5a] = (float)pfVar17;
        in_ECX[0x5b] = (float)local_318;
      }
      local_310 = pfVar17;
      local_304 = local_318;
      cVar5 = FUN_00665c60();
      if (cVar5 != '\0') {
        pfVar17 = (float *)((uint)pfVar17 | 0x200);
        in_ECX[0x8a] = 2.8026e-45;
        local_318 = local_304;
        in_ECX[0x5a] = (float)pfVar17;
        in_ECX[0x5b] = (float)local_304;
      }
      local_310 = pfVar17;
      local_304 = local_318;
      cVar5 = FUN_00665c60();
      if (((cVar5 != '\0') || (cVar5 = FUN_00665c60(), cVar5 != '\0')) ||
         ((cVar5 = FUN_00665c60(), pfVar19 = local_318, cVar5 != '\0' &&
          (((DAT_00c71678[0x993e] - (int)in_ECX[0xca]) / 0x3c & 1U) == 0)))) {
        pfVar17 = (float *)((uint)local_310 | 0x800);
        in_ECX[0x8c] = 2.8026e-45;
        in_ECX[0x5a] = (float)pfVar17;
        in_ECX[0x5b] = (float)local_304;
        pfVar19 = local_304;
      }
    }
    if (0 < (int)in_ECX[0x84]) {
      in_ECX[0x84] = (float)((int)in_ECX[0x84] + -1);
    }
    if (0 < (int)in_ECX[0x85]) {
      in_ECX[0x85] = (float)((int)in_ECX[0x85] + -1);
    }
    if ((0 < (int)in_ECX[0x86]) &&
       (fVar7 = (float)((int)in_ECX[0x86] + -1), in_ECX[0x86] = fVar7, (int)fVar7 < 1)) {
      pfVar17 = (float *)((uint)pfVar17 & 0xffffffdf);
      in_ECX[0x5a] = (float)pfVar17;
      in_ECX[0x5b] = (float)pfVar19;
    }
    if ((0 < (int)in_ECX[0x87]) &&
       (fVar7 = (float)((int)in_ECX[0x87] + -1), in_ECX[0x87] = fVar7, (int)fVar7 < 1)) {
      pfVar17 = (float *)((uint)pfVar17 & 0xffffffbf);
      in_ECX[0x5b] = (float)pfVar19;
      in_ECX[0x5a] = (float)pfVar17;
      in_ECX[200] = 2.0;
    }
    if ((0 < (int)in_ECX[0x88]) &&
       (fVar7 = in_ECX[0x88], in_ECX[0x88] = (float)((int)fVar7 + -1), (int)fVar7 + -1 < 1)) {
      pfVar17 = (float *)((uint)pfVar17 & 0xffffff7f);
      in_ECX[0x5a] = (float)pfVar17;
      in_ECX[0x5b] = (float)pfVar19;
    }
    local_314 = pfVar19;
    if ((0 < (int)in_ECX[0x89]) &&
       (fVar7 = (float)((int)in_ECX[0x89] + -1), in_ECX[0x89] = fVar7, (int)fVar7 < 1)) {
      in_ECX[0x5b] = (float)pfVar19;
      pfVar17 = (float *)((uint)pfVar17 & 0xfffffeff);
      in_ECX[0x5a] = (float)pfVar17;
      if (in_ECX[0xf1] != 0.0) {
        local_320 = pfVar19;
        local_26c = in_ECX + 0xf1;
        FUN_004cf210();
        pfVar17 = (float *)in_ECX[0x5a];
        pfVar19 = (float *)in_ECX[0x5b];
        in_ECX[0xf1] = 0.0;
      }
    }
    if ((0 < (int)in_ECX[0x8a]) &&
       (fVar7 = in_ECX[0x8a], in_ECX[0x8a] = (float)((int)fVar7 + -1), (int)fVar7 + -1 < 1)) {
      pfVar17 = (float *)((uint)pfVar17 & 0xfffffdff);
      in_ECX[0x5a] = (float)pfVar17;
      in_ECX[0x5b] = (float)pfVar19;
    }
    if ((0 < (int)in_ECX[0x8c]) &&
       (fVar7 = (float)((int)in_ECX[0x8c] + -1), in_ECX[0x8c] = fVar7, (int)fVar7 < 1)) {
      pfVar17 = (float *)((uint)pfVar17 & 0xfffff7ff);
      in_ECX[0x5b] = (float)pfVar19;
      in_ECX[0x5a] = (float)pfVar17;
    }
    fVar7 = in_ECX[0xed];
    if (in_ECX[0xee] != fVar7) {
      in_ECX[0xed] = (in_ECX[0xee] - fVar7) * 5.0 * 0.033333335 + fVar7;
    }
    local_320 = pfVar19;
    if ((0 < (int)in_ECX[0x8f]) &&
       (fVar7 = (float)((int)in_ECX[0x8f] + -1), in_ECX[0x8f] = fVar7, (int)fVar7 < 1)) {
      FUN_006b5f40();
      pfVar17 = (float *)in_ECX[0x5a];
      pfVar19 = (float *)in_ECX[0x5b];
    }
    if (0 < (int)in_ECX[0x8d]) {
      fVar7 = (float)((int)in_ECX[0x8d] + -1);
      in_ECX[0x8d] = fVar7;
      if ((int)fVar7 < 1) {
        in_ECX[0x5b] = (float)pfVar19;
        in_ECX[0x5a] = (float)((uint)pfVar17 & 0xffffefff);
        in_ECX[0xc9] = 2.0;
      }
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80a98) &&
         (FUN_00aef29d(), DAT_00c80a98 == -1)) {
        _DAT_00c80ac0 = 0;
        _DAT_00c80ab0 = 0;
        uRam00c80ab4 = 0;
        uRam00c80ab8 = 0;
        uRam00c80abc = 0;
        _DAT_00c80aa0 = 0x3f800000;
        uRam00c80aa4 = 0x3f800000;
        uRam00c80aa8 = 0x3f800000;
        uRam00c80aac = 0x3f800000;
        _DAT_00c80ac4 = 0;
        _DAT_00c80ac8 = 0;
        _DAT_00c80adc = 0;
        uRam00c80ae0 = 0;
        uRam00c80ae4 = 0;
        uRam00c80ae8 = 0;
        _DAT_00c80aec = 0x3e34b4b5;
        _DAT_00c80acc = 0x3f800000;
        uRam00c80ad0 = 0x3f800000;
        uRam00c80ad4 = 0x3f4dcdcf;
        uRam00c80ad8 = 0x3f800000;
        _DAT_00c80af0 = 0;
        _DAT_00c80af4 = 0;
        _DAT_00c80b08 = 0;
        uRam00c80b0c = 0;
        uRam00c80b10 = 0;
        uRam00c80b14 = 0;
        _DAT_00c80b18 = 0x3eb4b4b5;
        _DAT_00c80af8 = 0x3f800000;
        uRam00c80afc = 0x3f800000;
        uRam00c80b00 = 0x3f1b9b9c;
        uRam00c80b04 = 0x3f800000;
        _DAT_00c80b1c = 0;
        _DAT_00c80b20 = 0;
        _DAT_00c80b34 = 0;
        uRam00c80b38 = 0;
        uRam00c80b3c = 0;
        uRam00c80b40 = 0;
        _DAT_00c80b44 = 0x3e8c8c8d;
        _DAT_00c80b24 = 0x3f800000;
        uRam00c80b28 = 0x3f800000;
        uRam00c80b2c = 0x3f4dcdcf;
        uRam00c80b30 = 0x3f800000;
        _DAT_00c80b48 = 0x3dc8c8ca;
        _DAT_00c80b4c = 0;
        _DAT_00c80b60 = 0;
        uRam00c80b64 = 0;
        uRam00c80b68 = 0;
        uRam00c80b6c = 0;
        _DAT_00c80b70 = 0x3e48c8ca;
        _DAT_00c80b50 = 0x3f800000;
        uRam00c80b54 = 0x3f800000;
        uRam00c80b58 = 0x3f800000;
        uRam00c80b5c = 0x3f800000;
        _DAT_00c80b74 = 0x3e48c8ca;
        _DAT_00c80b78 = 0;
        _DAT_00c80b8c = 0;
        uRam00c80b90 = 0;
        uRam00c80b94 = 0;
        uRam00c80b98 = 0;
        _DAT_00c80b9c = 0x3dc8c8ca;
        _DAT_00c80b7c = 0x3f800000;
        uRam00c80b80 = 0x3f800000;
        uRam00c80b84 = 0x3f800000;
        uRam00c80b88 = 0x3f800000;
        _DAT_00c80ba0 = 0x3dc8c8ca;
        _DAT_00c80ba4 = 0;
        FUN_00aef253();
      }
      (**(code **)((int)*in_ECX + 0x3c))
                (&DAT_00c80aa0 + ((DAT_00c71678[0x993e] - (int)in_ECX[0xca]) % 6) * 0x2c,1,0xff,0,1)
      ;
      pfVar17 = (float *)in_ECX[0x5a];
      pfVar19 = (float *)in_ECX[0x5b];
    }
    pfStack_30c = pfVar17;
    if ((0 < (int)in_ECX[0x8b]) &&
       (fVar7 = (float)((int)in_ECX[0x8b] + -1), in_ECX[0x8b] = fVar7, (int)fVar7 < 1)) {
      in_ECX[0x5b] = (float)pfVar19;
      in_ECX[0x5a] = (float)((uint)pfVar17 & 0xfffffbff);
      pfStack_30c = (float *)((uint)pfVar17 & 0xfffffbff);
    }
    local_314 = pfVar17;
    if (0 < (int)in_ECX[0xba]) {
      fVar7 = (float)((int)in_ECX[0xba] + -1);
      in_ECX[0xba] = fVar7;
      if ((int)fVar7 < 1) {
        in_ECX[0x5a] = (float)pfStack_30c;
        in_ECX[0x5b] = (float)((uint)pfVar19 & 0xfffffffb);
        in_ECX[0xbb] = 0.0;
      }
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80ba8) &&
         (FUN_00aef29d(), DAT_00c80ba8 == -1)) {
        _DAT_00c80bd0 = 0;
        _DAT_00c80bc0 = 0;
        uRam00c80bc4 = 0;
        uRam00c80bc8 = 0;
        uRam00c80bcc = 0;
        _DAT_00c80bb0 = 0x3f800000;
        uRam00c80bb4 = 0x3f800000;
        uRam00c80bb8 = 0x3f800000;
        uRam00c80bbc = 0x3f800000;
        _DAT_00c80bd4 = 0;
        _DAT_00c80bd8 = 0;
        _DAT_00c80bec = 0;
        uRam00c80bf0 = 0;
        uRam00c80bf4 = 0;
        uRam00c80bf8 = 0;
        _DAT_00c80bfc = 0x3e34b4b5;
        _DAT_00c80bdc = 0x3f800000;
        uRam00c80be0 = 0x3f3ebebf;
        uRam00c80be4 = 0x3f3ebebf;
        uRam00c80be8 = 0x3f800000;
        _DAT_00c80c00 = 0;
        _DAT_00c80c04 = 0;
        _DAT_00c80c18 = 0;
        uRam00c80c1c = 0;
        uRam00c80c20 = 0;
        uRam00c80c24 = 0;
        _DAT_00c80c28 = 0x3eb4b4b5;
        _DAT_00c80c08 = 0x3f800000;
        uRam00c80c0c = 0x3ef0f0f2;
        uRam00c80c10 = 0x3ef0f0f2;
        uRam00c80c14 = 0x3f800000;
        _DAT_00c80c2c = 0;
        _DAT_00c80c30 = 0;
        _DAT_00c80c44 = 0;
        uRam00c80c48 = 0;
        uRam00c80c4c = 0;
        uRam00c80c50 = 0;
        _DAT_00c80c54 = 0x3e20a0a1;
        _DAT_00c80c34 = 0x3f5cdcde;
        uRam00c80c38 = 0x3e70f0f2;
        uRam00c80c3c = 0x3e70f0f2;
        uRam00c80c40 = 0x3f800000;
        _DAT_00c80c58 = 0;
        _DAT_00c80c5c = 0;
        _DAT_00c80c70 = 0;
        uRam00c80c74 = 0;
        uRam00c80c78 = 0;
        uRam00c80c7c = 0;
        _DAT_00c80c80 = 0;
        _DAT_00c80c60 = 0x3f70f0f2;
        uRam00c80c64 = 0x3f48c8ca;
        uRam00c80c68 = 0x3f48c8ca;
        uRam00c80c6c = 0x3f800000;
        _DAT_00c80c84 = 0;
        _DAT_00c80c88 = 0;
        _DAT_00c80c9c = 0;
        uRam00c80ca0 = 0;
        uRam00c80ca4 = 0;
        uRam00c80ca8 = 0;
        _DAT_00c80cac = 0x3e8c8c8d;
        _DAT_00c80c8c = 0x3f800000;
        uRam00c80c90 = 0x3f4dcdcf;
        uRam00c80c94 = 0x3f4dcdcf;
        uRam00c80c98 = 0x3f800000;
        _DAT_00c80cb0 = 0;
        _DAT_00c80cb4 = 0;
        FUN_00aef253();
      }
      fVar7 = (in_ECX[0xd0] - in_ECX[0xe4]) * (in_ECX[0xd0] - in_ECX[0xe4]) +
              (in_ECX[0xcf] - in_ECX[0xe3]) * (in_ECX[0xcf] - in_ECX[0xe3]);
      FUN_00435a50();
      fVar7 = (fVar7 * 0.02) / in_ECX[0xe7];
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      if (1.0 <= fVar7) {
        fVar7 = 1.0;
      }
      FUN_00407170(&DAT_00c80bb0 + ((uint)(DAT_00c71678[0x993e] - (int)in_ECX[0xca]) % 6) * 0x2c,
                   fVar7);
      uVar8 = FUN_006832e0();
      (**(code **)((int)*in_ECX + 0x3c))(uVar8,1,0xff,0,1);
      pfStack_30c = (float *)in_ECX[0x5a];
      pfVar19 = (float *)in_ECX[0x5b];
    }
    if ((0 < (int)in_ECX[0xbc]) &&
       (fVar7 = in_ECX[0xbc], in_ECX[0xbc] = (float)((int)fVar7 + -1), (int)fVar7 + -1 < 1)) {
      pfVar19 = (float *)((uint)pfVar19 & 0xfff7ffff);
      in_ECX[0x5a] = (float)pfStack_30c;
      in_ECX[0x5b] = (float)pfVar19;
    }
    local_320 = pfStack_30c;
    if ((0 < (int)in_ECX[0xbd]) &&
       (fVar7 = (float)((int)in_ECX[0xbd] + -1), in_ECX[0xbd] = fVar7, (int)fVar7 < 1)) {
      pfVar19 = (float *)((uint)pfVar19 & 0xffefffff);
      in_ECX[0x5a] = (float)pfStack_30c;
      piVar12 = DAT_00c71678;
      fVar7 = 0.0;
      in_ECX[0x5b] = (float)pfVar19;
      local_304 = (float *)piVar12[0x60c0];
      if (local_304[0x499] != 0.0) {
        do {
          iVar6 = *(int *)((int)local_304[0x497] + (int)fVar7 * 4);
          if (((1 < DAT_00c71678[0x9985]) && (*(int *)(iVar6 + 0x28) == 1)) ||
             (*(int *)(iVar6 + 0x28) - 10U < 0x3de)) {
            local_310 = (float *)(iVar6 + 0x3c4);
            if ((*(float **)(iVar6 + 0x3c4) == in_ECX) &&
               ((*(uint *)(iVar6 + 0x168) & 0x20000100) == 0)) {
              if (*(float **)(iVar6 + 0x3c4) != (float *)0x0) {
                iStack_2bc = iVar6 + 0x3c4;
                FUN_004cf210();
              }
              *local_310 = 0.0;
            }
          }
          fVar7 = (float)((int)fVar7 + 1);
        } while ((uint)fVar7 < (uint)local_304[0x499]);
        local_320 = (float *)in_ECX[0x5a];
        pfVar19 = (float *)in_ECX[0x5b];
      }
    }
    if ((0 < (int)in_ECX[0xbf]) &&
       (fVar7 = (float)((int)in_ECX[0xbf] + -1), in_ECX[0xbf] = fVar7, (int)fVar7 < 1)) {
      pfVar19 = (float *)((uint)pfVar19 & 0xffbfffff);
      in_ECX[0x5a] = (float)local_320;
      in_ECX[0x5b] = (float)pfVar19;
    }
    local_2c8 = CONCAT44(local_2c8._4_4_,local_320);
    if ((in_ECX[0xc4] != 0.0) && (((uint)pfVar19 & 0x80000) == 0)) {
      (**(code **)(*(int *)in_ECX[0xc4] + 0x28))();
      local_320 = (float *)in_ECX[0x5a];
      pfVar19 = (float *)in_ECX[0x5b];
    }
    if ((0 < (int)in_ECX[0xbe]) &&
       (fVar7 = (float)((int)in_ECX[0xbe] + -1), in_ECX[0xbe] = fVar7, (int)fVar7 < 1)) {
      pfVar19 = (float *)((uint)pfVar19 & 0xfffe7fff);
      in_ECX[0x5a] = (float)local_320;
      in_ECX[0x5b] = (float)pfVar19;
    }
    if ((0 < (int)in_ECX[0xc0]) &&
       (fVar7 = in_ECX[0xc0], in_ECX[0xc0] = (float)((int)fVar7 + -1), (int)fVar7 + -1 < 1)) {
      pfVar19 = (float *)((uint)pfVar19 & 0xfffbffff);
      in_ECX[0x5a] = (float)local_320;
      in_ECX[0x5b] = (float)pfVar19;
    }
    if ((0 < (int)in_ECX[0xc1]) &&
       (fVar7 = (float)((int)in_ECX[0xc1] + -1), in_ECX[0xc1] = fVar7, (int)fVar7 < 1)) {
      pfVar19 = (float *)((uint)pfVar19 & 0xfeffffff);
      in_ECX[0x5a] = (float)local_320;
      in_ECX[0x5b] = (float)pfVar19;
    }
    if (0 < (int)in_ECX[0x8e]) {
      in_ECX[0x8e] = (float)((int)in_ECX[0x8e] + -1);
    }
    local_318 = local_320;
    local_314 = local_320;
    if (0 < (int)in_ECX[0xfc]) {
      in_ECX[0xfc] = (float)((int)in_ECX[0xfc] + -1);
    }
  }
  if (((uint)local_318 & 0x4000) == 0) {
    if (*(char *)(in_ECX + 0xec) == '\0') {
      pfVar19 = (float *)in_ECX[2];
      uStack_31c = uStack_31c & 0xffffff;
      local_284 = DAT_00c7b640;
      local_280 = DAT_00c7b644;
      local_27c = DAT_00c7b640;
      fStack_278 = DAT_00c7b644;
      local_294 = 0.0;
      local_290 = local_294;
      local_28c = local_294;
      local_288 = local_294;
      fStack_274 = local_294;
      fStack_270 = local_294;
      if (pfVar19 != (float *)in_ECX[3]) {
        local_320 = pfVar19 + 0xb;
        do {
          if (*pfVar19 <= 0.0) {
LAB_006af89c:
            cVar5 = uStack_31c._3_1_;
          }
          else {
            if (((uint)DAT_00c71678[0x9951] >> 6 & 1) != 0) {
              FUN_00a0f550();
              FUN_00703580();
            }
            local_2c8 = CONCAT44(local_320[-8],(undefined4)local_2c8);
            if ((((uint)local_320[-9] & 0x202) != 0) && (((uint)local_320[-9] & 4) == 0)) {
              uStack_2b4 = 0x2b;
              FUN_00956780();
              FUN_0092dc30();
              in_ECX = local_2e8;
            }
            fVar7 = in_ECX[0xe0] - *pfVar19;
            in_ECX[0xe0] = fVar7;
            if ((0.0 < fVar7) || (((uint)local_320[-9] & 1) != 0)) {
              if (((uint)in_ECX[0x5a] & 0x2000000) == 0) {
                if (fVar7 < 0.0) {
                  in_ECX[0xe0] = 0.0;
                }
                if ((in_ECX[10] == 5.70328e-43) || (in_ECX[10] == 1.33263e-42)) {
                  uStack_a4 = 0x3ec8c8ca;
                  uStack_b4 = 0;
                  uStack_b0 = 0;
                  uStack_ac = 0;
                  uStack_a8 = 0;
                  uStack_a0 = 0;
                  uStack_c4 = 0x3f000000;
                  uStack_c0 = 0x3f000000;
                  uStack_bc = 0x3ea8f5c3;
                  uStack_b8 = 0x3f800000;
                  uStack_9c = 0;
                  puVar11 = &uStack_c4;
                }
                else {
                  uStack_d0 = 0x3f48c8ca;
                  uStack_e0 = 0;
                  uStack_dc = 0;
                  uStack_d8 = 0;
                  uStack_d4 = 0;
                  uStack_cc = 0;
                  uStack_f0 = 0x3f000000;
                  uStack_ec = 0x3f000000;
                  uStack_e8 = 0x3f000000;
                  uStack_e4 = 0x3f800000;
                  uStack_c8 = 0;
                  puVar11 = &uStack_f0;
                }
                (**(code **)((int)*in_ECX + 0x3c))(puVar11);
              }
              goto LAB_006af89c;
            }
            local_294 = local_320[-7];
            local_290 = local_320[-6];
            local_28c = local_320[-5];
            local_288 = local_320[-4];
            local_284 = local_320[-3];
            local_280 = local_320[-2];
            local_27c = local_320[-1];
            fStack_278 = *local_320;
            fStack_274 = local_320[1];
            fStack_270 = local_320[2];
            uStack_31c = CONCAT13(1,(undefined3)uStack_31c);
            cVar5 = '\x01';
          }
          pfVar19 = pfVar19 + 0xe;
          local_320 = local_320 + 0xe;
        } while (pfVar19 != (float *)in_ECX[3]);
        if (cVar5 != '\0') {
          (**(code **)((int)*in_ECX + 0x24))();
        }
      }
    }
    in_ECX[3] = in_ECX[2];
    in_ECX[5] = 0.0;
    in_ECX[6] = 0.0;
    in_ECX[7] = 0.0;
    local_318 = (float *)in_ECX[0x5a];
    pfVar19 = (float *)in_ECX[0x5b];
  }
  if (((uint)local_318 & 0x4000) == 0) {
    if (((1 < DAT_00c71678[0x9985]) && (in_ECX[10] == 1.4013e-45)) ||
       ((int)in_ECX[10] - 10U < 0x3de)) {
      local_308 = (float *)&DAT_00000014;
      if ((((uint)local_318 & 0x40) != 0) &&
         (fVar7 = in_ECX[0xb8], in_ECX[0xb8] = (float)((int)fVar7 + 1), (int)fVar7 % 0x14 == 1)) {
        uStack_78 = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_98 = 0x3dcccccd;
        uStack_94 = 0x3f000000;
        uStack_90 = 0x3dcccccd;
        uStack_8c = 0x3f800000;
        uStack_74 = 0x3f000000;
        uStack_70 = 0;
        (**(code **)((int)*in_ECX + 0x3c))(&uStack_98,2,0xff,0,1);
        uVar8 = FUN_00435c70();
        (**(code **)((int)*in_ECX + 0x20))(in_ECX[200],0x8000,0,uVar8,0x1e);
        local_318 = (float *)in_ECX[0x5a];
        pfVar19 = (float *)in_ECX[0x5b];
      }
      pfStack_2d8 = local_318;
      if (((uint)local_318 & 0x1000) != 0) {
        fVar7 = in_ECX[0xb9];
        in_ECX[0xb9] = (float)((int)fVar7 + 1);
        if ((int)fVar7 % (int)local_308 == 1) {
          uStack_4c = 0x3f000000;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_6c = 0x3f000000;
          uStack_68 = 0x3e99999a;
          uStack_64 = 0x3dcccccd;
          uStack_60 = 0x3f800000;
          uStack_48 = 0x3e99999a;
          uStack_44 = 0;
          (**(code **)((int)*in_ECX + 0x3c))(&uStack_6c,2,0xff,0,1);
          uVar8 = FUN_00435c70();
          (**(code **)((int)*in_ECX + 0x20))(in_ECX[0xc9],0x8000,0,uVar8,0x1e);
          pfStack_2d8 = (float *)in_ECX[0x5a];
          pfVar19 = (float *)in_ECX[0x5b];
        }
      }
      if ((((uint)pfVar19 & 4) != 0) && (cVar5 = FUN_006a8fa0(), cVar5 == '\0')) {
        fVar7 = (in_ECX[0xd0] - in_ECX[0xe4]) * (in_ECX[0xd0] - in_ECX[0xe4]) +
                (in_ECX[0xcf] - in_ECX[0xe3]) * (in_ECX[0xcf] - in_ECX[0xe3]);
        FUN_00435a50();
        piVar12 = DAT_00c71678;
        local_310 = (float *)(fVar7 * in_ECX[0xe7] * 0.02 + in_ECX[0xbb]);
        in_ECX[0xbb] = (float)local_310;
        iVar6 = piVar12[1];
        if ((iVar6 == 4) || (iVar6 == 5)) {
          iVar6 = *DAT_00c71678 + 1;
        }
        else {
          iVar6 = *piVar12;
        }
        local_304 = (float *)((float)iVar6 * 0.3 + 2.8);
        pfStack_2f4 = local_310;
        dVar24 = floor((double)(float)local_310);
        local_308 = (float *)(float)dVar24;
        pfVar19 = local_304;
        if (1 < DAT_00c71678[0x9985]) {
          pfVar19 = (float *)0x3f800000;
        }
        pfVar17 = local_308;
        if (10.0 <= (float)local_308) {
          pfVar17 = (float *)0x41200000;
        }
        in_ECX[0xbb] = (float)pfStack_2f4 - (float)local_308;
        fVar7 = (float)pfVar17 * (float)pfVar19;
        if (0.0 < fVar7) {
          uVar8 = FUN_00435c70();
          (**(code **)((int)*in_ECX + 0x20))(fVar7,0,0,uVar8);
          local_310 = (float *)0x0;
          if (0.0 < (float)local_308) {
            do {
              pfStack_2d8 = (float *)(((in_ECX[0xe3] - in_ECX[0xcf]) * (float)local_310) /
                                      (float)local_308 + in_ECX[0xcf]);
              ppfStack_2d4 = (float **)
                             (((in_ECX[0xe4] - in_ECX[0xd0]) * (float)local_310) / (float)local_308
                             + in_ECX[0xd0]);
              pfStack_2f4 = (float *)FUN_006eef60();
              ppfVar10 = &pfStack_2f4;
              piStack_2f8 = DAT_00c71678;
              local_318 = (float *)0x0;
              uStack_2c0 = 0x2e;
              local_314 = (float *)0x3e8;
              FUN_008646e0(&local_314,&uStack_2c0,&pfStack_2d8,&DAT_00c7b640,0);
              if (1 < DAT_00c71678[0x9985]) {
                apiStack_328[0] = (int *)DAT_00c71678[0x9988];
                uVar9 = FUN_006eef60();
                local_2c8 = 0x900000005;
                local_318 = (float *)0x7;
                uStack_2c0 = 7;
                uStack_31c = uVar9;
                if (unaff_EDI == 5) {
                  if (uStack_2dc < 0x12d) {
                    if (uStack_2dc == 300) {
                      while ((ppfVar10 == (float **)0x0 ||
                             (cVar5 = (**(code **)(*apiStack_328[0] + 0x24))(ppfVar10),
                             cVar5 != '\0'))) {
                        if (uStack_31c == 0) {
                          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                          pcVar2 = (code *)swi(3);
                          (*pcVar2)();
                          return;
                        }
                        uVar9 = uStack_31c >> ((byte)local_2c8 & 0x1f) ^ uStack_31c;
                        uVar9 = uVar9 << ((byte)(local_2c8 >> 0x20) & 0x1f) ^ uVar9;
                        uVar9 = uVar9 >> ((byte)local_318 & 0x1f) ^ uVar9;
                        uStack_31c = uVar9;
                        uVar8 = FUN_00734180(uVar9,0x19,10,10,1);
                        auStack_11c[1] = 5;
                        auStack_11c[2] = 9;
                        auStack_11c[3] = 7;
                        auStack_11c[0] = uVar9;
                        ppfVar10 = (float **)FUN_00865340(auStack_11c,uVar8,1,1,0);
                      }
                    }
                    else {
                      if (uStack_2dc == 0x46) {
                        uStack_2ec = (uint)ppfVar10 >> 0xb;
                        do {
                          if (ppfVar10 != (float **)0x0) {
                            pcVar2 = *(code **)(*apiStack_328[0] + 0x28);
                            uVar8 = FUN_00734a80(ppfVar10,0);
                            cVar5 = (*pcVar2)(uVar8);
                            uVar9 = uStack_31c;
                            if (cVar5 == '\0') goto LAB_006b019c;
                          }
                          if (uVar9 == 0) {
                            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                            pcVar2 = (code *)swi(3);
                            (*pcVar2)();
                            return;
                          }
                          uVar9 = uVar9 >> ((byte)local_2c8 & 0x1f) ^ uVar9;
                          uVar9 = uVar9 << ((byte)(local_2c8 >> 0x20) & 0x1f) ^ uVar9;
                          uVar9 = uVar9 >> ((byte)local_318 & 0x1f) ^ uVar9;
                          uStack_31c = uVar9;
                          uVar16 = FUN_00734900(uVar9);
                          ppfVar10 = (float **)(uVar16 | (uStack_2ec & 1) << 0xb);
                        } while( true );
                      }
                      if (uStack_2dc == 100) {
                        ppfVar25 = ppfVar10;
                        if ((ppfVar10 == (float **)0x19) ||
                           (((ppfStack_2d4 = ppfVar10, FUN_004288a0(auStack_268,&ppfStack_2d4),
                             *(char *)(iStack_260 + 0xd) == '\0' &&
                             (*(int *)(iStack_260 + 0x10) <= (int)ppfVar10)) &&
                            (iStack_260 != apiStack_328[0][8])))) {
                          bVar18 = false;
                        }
                        else {
                          bVar18 = true;
                        }
                        if ((ppfVar10 == (float **)0x0) || (ppfVar10 = ppfVar25, bVar18)) {
                          ppfVar10 = (float **)(**(code **)(*apiStack_328[0] + 0x84))(0);
                        }
                      }
                    }
                  }
                  else if (uStack_2dc == 0x15e) {
                    while ((ppfVar10 == (float **)0x0 ||
                           (cVar5 = (**(code **)(*apiStack_328[0] + 0x2c))(ppfVar10), cVar5 != '\0')
                           )) {
                      ppfVar10 = (float **)FUN_00733ca0(0);
                    }
                  }
                }
              }
LAB_006b019c:
              local_318 = (float *)FUN_006f0090(unaff_EDI,0);
              lVar3 = CONCAT44(local_314,local_310);
              if (local_318 == (float *)0x0) {
                pfVar19 = (float *)0x0;
              }
              else {
                uVar23 = FUN_00a68490();
                pfVar17 = local_318;
                uVar16 = (uint)(uVar23 >> 0x20);
                lVar3 = (uVar23 & 0xffffffff) * 0x431bde82;
                pfStack_30c = (float *)((ulonglong)lVar3 >> 0x20);
                uVar23 = (ulonglong)uVar16 * 0xd7b634db +
                         ((uVar23 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar15 = (uint)(uVar23 >> 0x20);
                lVar3 = lVar3 + (uVar23 & 0xffffffff);
                uStack_2ec = (uint)lVar3;
                uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
                lVar3 = (ulonglong)uVar16 * 0x431bde82 +
                        (ulonglong)CONCAT14(CARRY4(uVar15,uVar9),uVar15 + uVar9);
                uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
                uStack_31c = (uint)lVar3 >> 0x12 | uVar9 * 0x4000;
                apiStack_328[0] = (int *)(uVar9 >> 0x12);
                pfVar19 = local_318 + 0xf2;
                local_318[0xd] = 0.0;
                local_318[0xe] = 0.0;
                if (*pfVar19 != 0.0) {
                  pfStack_2fc = pfVar19;
                  FUN_004cf210(&pfStack_2fc);
                }
                fVar7 = *pfVar17;
                *pfVar19 = 0.0;
                pfVar17[0xcf] = (float)pfStack_2f4;
                pfVar17[0xd0] = fStack_2f0;
                pfVar17[0xd8] = DAT_00c7b640;
                pfVar17[0xd9] = DAT_00c7b644;
                (**(code **)((int)fVar7 + 4))(unaff_EDI,uStack_2dc,ppfVar10,local_310);
                fVar7 = *(float *)((int)local_314[0x60c0] + 0x1214);
                *(int *)((int)local_314[0x60c0] + 0x1214) = (int)fVar7 + 1;
                pfVar17[8] = fVar7;
                FUN_00418500(pfVar17);
                cVar5 = FUN_007078f0(pfVar17);
                if (cVar5 != '\0') {
                  FUN_007079c0(pfVar17,extraout_ECX);
                }
                if ((*(char *)((int)pfVar17 + 0x172) != '\0') &&
                   (local_314[0x19dd6] != local_314[0x19dd7])) {
                  local_280 = pfVar17[0xb];
                  fVar7 = pfVar17[10];
                  pfVar19 = local_314 + 0x19de0;
                  local_284 = fVar7;
                  FUN_009e24a0(&local_320,&local_284);
                  if (local_320 == (float *)*pfVar19) {
                    fStack_278 = -NAN;
                    local_27c = fVar7;
                    puVar11 = (undefined4 *)FUN_009e24a0(&local_26c,&local_27c);
                    local_320 = (float *)*puVar11;
                    if (local_320 == (float *)*pfVar19) goto LAB_006b0415;
                  }
                  uVar9 = 0;
                  piVar12 = DAT_00c71678 + 0x6eaa;
                  if (DAT_00c71678[0x6eab] - *piVar12 >> 2 != 0) {
                    do {
                      if (piVar12[1] - *piVar12 >> 2 == 0) {
                        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                      }
                      FUN_009e0680(6,local_318,&pfStack_2f4,&DAT_00c7b640);
                      uVar9 = uVar9 + 1;
                      piVar12 = DAT_00c71678 + 0x6eaa;
                    } while (uVar9 < (uint)(DAT_00c71678[0x6eab] - *piVar12 >> 2));
                  }
                }
LAB_006b0415:
                uVar23 = FUN_00a68490();
                uVar9 = (uint)(uVar23 >> 0x20);
                lVar4 = (uVar23 & 0xffffffff) * 0x431bde82;
                uStack_2ec = (uint)((ulonglong)lVar4 >> 0x20);
                lVar3 = (ulonglong)uVar9 * 0x431bde82;
                uVar23 = (ulonglong)uVar9 * 0xd7b634db +
                         ((uVar23 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar16 = (uint)(uVar23 >> 0x20);
                lVar4 = lVar4 + (uVar23 & 0xffffffff);
                pfStack_30c = (float *)lVar4;
                uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
                lVar4 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar16,uVar9),uVar16 + uVar9);
                uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
                uVar9 = (uint)lVar4 >> 0x12 | uVar15 * 0x4000;
                uVar16 = uVar9 - uStack_31c;
                bVar18 = CARRY4(DAT_00c7b630,uVar16);
                DAT_00c7b630 = DAT_00c7b630 + uVar16;
                DAT_00c7b634 = DAT_00c7b634 +
                               (((uVar15 >> 0x12) - (int)apiStack_328[0]) -
                               (uint)(uVar9 < uStack_31c)) + (uint)bVar18;
                pfVar19 = local_318;
              }
              local_314 = (float *)((ulonglong)lVar3 >> 0x20);
              local_310 = (float *)lVar3;
              uVar8 = FUN_006b62b0();
              FUN_00431570(uVar8);
              iVar6 = FUN_006eef60();
              fVar20 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10 * 0.5 + 0.2;
              fVar7 = fVar20 * DAT_00c3793c;
              pfVar19[0x3a] = fVar20 * DAT_00c37940;
              pfVar19[0x39] = fVar7;
              (**(code **)((int)*pfVar19 + 0xc))();
              uVar8 = FUN_006eef60();
              piVar12 = (int *)FUN_006fe410(1000,7,&pfStack_2f4,&DAT_00c7b640,0,0,uVar8,0);
              (**(code **)(*piVar12 + 0xc))();
              uVar8 = FUN_006eef60();
              uVar9 = FUN_006eef60();
              iVar6 = FUN_006eef60();
              fVar7 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                      2.3283064e-10 * 3.14;
              fVar7 = fVar7 + fVar7;
              pfStack_30c = (float *)fVar7;
              FUN_0041d540();
              fStack_274 = fVar7 * 5.0;
              pfVar19 = pfStack_30c;
              FUN_0041d520();
              fStack_270 = (float)pfVar19 * 0.5 * 5.0;
              iVar6 = FUN_006eef60();
              fVar7 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                      2.3283064e-10 * 3.14;
              pfVar19 = (float *)(fVar7 + fVar7);
              pfStack_30c = pfVar19;
              FUN_0041d540();
              local_2e4 = (float *)((float)pfVar19 * 0.5 * local_304[0xdc] + *pfStack_300);
              pfVar19 = pfStack_30c;
              FUN_0041d520();
              in_ECX = local_304;
              fStack_2e0 = (float)pfVar19 * 0.5 * local_304[0xdc] + pfStack_300[1];
              piVar12 = (int *)FUN_006fe410(1000,5,&local_2e4,&fStack_274,local_304,uVar9 % 3,uVar8,
                                            0);
              (**(code **)(*piVar12 + 0xc))();
              local_310 = (float *)((float)local_310 + 1.0);
            } while ((float)local_310 < (float)local_308);
          }
        }
      }
    }
    piVar12 = (int *)0x3f800000;
    if ((*(char *)((int)in_ECX + 0x173) == '\0') && (((uint)in_ECX[0x5b] & 0x80000) != 0)) {
      cVar5 = FUN_006a8db0();
      if ((cVar5 != '\0') &&
         (pfVar19 = (float *)in_ECX[0xef], (float *)in_ECX[0xef] != (float *)0x0)) {
        do {
          pfVar17 = pfVar19;
          pfVar19 = (float *)pfVar17[0xef];
        } while (pfVar19 != (float *)0x0);
        if (pfVar17 != in_ECX) goto LAB_006b0a5d;
      }
      local_304 = (float *)0x0;
      iStack_2bc = DAT_00c71678[0x60c0];
      piStack_2f8 = piVar12;
      if (*(int *)(iStack_2bc + 0x1264) != 0) {
        do {
          pfVar19 = *(float **)(*(int *)(iStack_2bc + 0x125c) + (int)local_304 * 4);
          local_308 = pfVar19;
          cVar5 = FUN_006a8db0();
          if (cVar5 != '\0') {
            local_308 = pfVar19;
            for (pfVar17 = (float *)pfVar19[0xef]; pfVar17 != (float *)0x0;
                pfVar17 = (float *)pfVar17[0xef]) {
              local_308 = pfVar17;
              in_ECX = local_2e8;
            }
          }
          pfVar17 = (float *)FUN_006a89f0();
          if ((((pfVar17 != local_308) &&
               ((DAT_00c71678[0x9985] < 2 || (cVar5 = FUN_006a8fa0(), cVar5 == '\0')))) &&
              ((cVar5 = FUN_006ac560(), cVar5 != '\0' ||
               ((((fVar7 = pfVar19[10], fVar7 == 1.26117e-44 || (fVar7 == 2.8026e-45)) ||
                 (fVar7 == 5.60519e-45)) ||
                (((fVar7 == 7.00649e-45 && (pfVar19[0x14d] == 0.0)) &&
                 ((cVar5 = FUN_006ee340(), cVar5 == '\0' || (pfVar19[0xc] != 0.0)))))))))) &&
             (pfVar19 != in_ECX)) {
            if (((pfVar19[0xcf] != in_ECX[0xcf]) || (pfVar19[0xd0] != in_ECX[0xd0])) &&
               (pfVar19[0xdb] != 0.0)) {
              local_308 = (float *)(in_ECX[0xcf] - pfVar19[0xcf]);
              pfStack_2fc = (float *)(in_ECX[0xd0] - pfVar19[0xd0]);
              pfVar17 = (float *)((float)pfStack_2fc * (float)pfStack_2fc +
                                 (float)local_308 * (float)local_308);
              local_2e4 = pfVar17;
              if ((float)pfVar17 < 65536.0) {
                FUN_00435a50();
                pfVar13 = local_2e4;
                local_310 = pfVar17;
                FUN_00435a50();
                if (0.0 < (float)pfVar13) {
                  local_308 = (float *)((float)local_308 * (1.0 / (float)pfVar13));
                  pfStack_2fc = (float *)((float)pfStack_2fc * (1.0 / (float)pfVar13));
                }
                puVar21 = &DAT_42000000;
                fVar7 = pfVar19[10];
                if ((((1 < DAT_00c71678[0x9985]) && (fVar7 == 1.4013e-45)) ||
                    ((int)fVar7 - 10U < 0x3de)) || ((fVar7 == 2.8026e-45 || (fVar7 == 5.60519e-45)))
                   ) {
                  puVar21 = (undefined1 *)0x42a00000;
                }
                if ((((1 < DAT_00c71678[0x9985]) && (fVar7 == 1.4013e-45)) ||
                    (((int)fVar7 - 10U < 0x3de || (fVar7 == 5.60519e-45)))) &&
                   ((float)local_310 < pfVar19[0xdc] + in_ECX[0xdc] + 16.0)) {
                  piStack_2f8 = (int *)((float)piStack_2f8 * 0.8);
                }
                if (8.0 <= (float)local_310) {
                  fVar20 = 1.0 / (float)local_310;
                }
                else {
                  fVar20 = (float)local_310 * 0.015625;
                }
                if (fVar7 == 1.26117e-44) {
                  fStack_2f0 = 0.5;
                  fVar7 = (float)(DAT_00c71678[0x993e] - (int)pfVar19[0xca]) / 30.0;
                  if (1.0 <= fVar7) {
                    fVar7 = 1.0;
                  }
                  fVar7 = fVar7 * fVar20;
                  pfVar17 = (float *)(((float)puVar21 * fVar7) / pfVar19[0xdb]);
                  fStack_2e0 = 1.0 - (fVar7 + fVar7);
                  pfVar13 = &fStack_2e0;
                  if (fStack_2e0 <= 0.5) {
                    pfVar13 = &fStack_2f0;
                  }
                  fVar20 = *pfVar13;
                  pfVar19[0xd9] = fVar20 * pfVar19[0xd9];
                  pfVar19[0xd8] = fVar20 * pfVar19[0xd8];
                  if ((0.3 < fVar7) && (pfVar19[0x106] <= 0.0 && pfVar19[0x106] != 0.0)) {
                    pfVar19[0x106] = 0.0;
                  }
                  if (((*(char *)((int)pfVar19 + 0x173) == '\0') &&
                      ((float)local_2e4 < in_ECX[0xdc] * in_ECX[0xdc])) &&
                     ((0xf < DAT_00c71678[0x993e] - (int)pfVar19[0xca] && (-50.0 < pfVar19[0x104])))
                     ) {
                    *(undefined1 *)((int)pfVar19 + 0x173) = 1;
                  }
                }
                else {
                  local_314 = (float *)(((float)puVar21 * fVar20) / pfVar19[0xdb]);
                  pfVar17 = local_314;
                  if (fVar7 == 2.8026e-45) {
                    fStack_2f0 = 0.5;
                    fStack_2e0 = 1.0 - (fVar20 + fVar20);
                    pfVar13 = &fStack_2e0;
                    if (fStack_2e0 <= 0.5) {
                      pfVar13 = &fStack_2f0;
                    }
                    fVar7 = *pfVar13 * pfVar19[0xd9];
                    fVar20 = *pfVar13 * pfVar19[0xd8];
                    pfVar19[0xd9] = fVar7;
                    pfVar19[0xd8] = fVar20;
                    local_320 = DAT_00c34b64;
                    fStack_2e0 = (float)((uint)pfVar19[0x10c] & DAT_00c34b68);
                    fStack_2f0 = (float)((uint)pfVar19[0x10d] & DAT_00c34b6c);
                    uStack_2b8 = DAT_00c34b6c;
                    uStack_2d0 = DAT_00c34b60;
                    in_ECX = local_2e8;
                    if (((((uint)pfVar19[0x10a] & DAT_00c34b60) != 0 ||
                          ((uint)pfVar19[0x10b] & (uint)DAT_00c34b64) != 0) ||
                        (fStack_2e0 != 0.0 || fStack_2f0 != 0.0)) &&
                       (fVar7 * fVar7 + fVar20 * fVar20 < 1.0)) {
                      uStack_2b0 = ~DAT_00c34b60 & (uint)pfVar19[0x10a];
                      local_320 = (float *)(~(uint)DAT_00c34b64 & (uint)pfVar19[0x10b]);
                      uStack_2a8 = ~DAT_00c34b68 & (uint)pfVar19[0x10c];
                      uStack_2a4 = ~DAT_00c34b6c & (uint)pfVar19[0x10d];
                      pfStack_2ac = local_320;
                      FUN_00676150();
                      pfVar17 = local_314;
                    }
                  }
                }
                pfVar19[0xd8] = (float)local_308 * (float)pfVar17 + pfVar19[0xd8];
                pfVar19[0xd9] = (float)pfStack_2fc * (float)pfVar17 + pfVar19[0xd9];
              }
            }
          }
          local_304 = (float *)((int)local_304 + 1);
        } while (local_304 < *(float **)(iStack_2bc + 0x1264));
      }
      in_ECX[0xd9] = (float)piStack_2f8 * in_ECX[0xd9];
      in_ECX[0xd8] = (float)piStack_2f8 * in_ECX[0xd8];
    }
  }
LAB_006b0a5d:
  if ((((((uint)in_ECX[0x5a] & 0x4000) == 0) && (0.0 < *(float *)(DAT_00c71678[0x60c0] + 0x7240)))
      && (*(char *)(DAT_00c7169c + 0x2a3c9) != '\0')) &&
     (((FUN_006b6ed0(), in_ECX[0x62] != 0.0 && (in_ECX[0x61] == 7.00649e-45)) ||
      ((local_2c8 & 0x80) != 0)))) {
    fVar7 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
    FUN_00435a50();
    if ((0.01 < fVar7) && (iVar6 = FUN_006ac760(), iVar6 != 0)) {
      uVar8 = FUN_006eef60();
      FUN_006fe410(1000,0x85,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8,0);
    }
  }
  if (10000.0 <= ABS(in_ECX[0xcf]) + ABS(in_ECX[0xd0])) {
    FUN_00a112c0(0x10,"Invalid entity position detected: %.2f, %.2f (%d.%d.%d)\n",
                 (double)in_ECX[0xcf],(double)in_ECX[0xd0],in_ECX[10],in_ECX[0xb],in_ECX[0xc]);
  }
  return;
}

