/* Static decompiler output; not original source. Address 0x00782af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00782af0(void)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  byte *pbVar12;
  float *pfVar13;
  int *piVar14;
  byte *pbVar15;
  float *pfVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  byte *in_ECX;
  char *pcVar20;
  bool bVar21;
  float10 fVar22;
  float in_XMM0_Da;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  longlong lVar26;
  byte *in_stack_fffffdb8;
  undefined4 *in_stack_fffffdbc;
  undefined4 uVar27;
  TypeDescriptor *pTVar28;
  undefined4 uVar29;
  TypeDescriptor *pTVar30;
  undefined4 uVar31;
  undefined *puVar32;
  undefined4 uVar33;
  undefined1 *puVar34;
  undefined1 **ppuVar35;
  undefined1 local_228 [24];
  undefined1 local_210 [88];
  undefined1 local_1b8 [12];
  undefined1 local_1ac [20];
  undefined1 local_198 [8];
  undefined1 local_190 [4];
  byte *local_18c;
  byte *local_188;
  byte *local_184;
  byte *local_180;
  undefined1 local_17c [8];
  byte *local_174;
  byte *local_170;
  byte *local_16c;
  byte *local_168;
  undefined1 local_164 [4];
  byte *local_160;
  byte *local_15c;
  undefined1 local_158 [4];
  byte *local_154;
  undefined1 local_150 [4];
  byte *local_14c;
  byte *local_148;
  undefined1 local_144 [4];
  byte *local_140;
  undefined1 local_13c [4];
  byte *local_138;
  byte *local_134;
  byte *local_130;
  byte local_12a;
  byte local_129;
  undefined4 local_128;
  byte local_122;
  char local_121;
  byte *local_120 [12];
  undefined1 local_f0 [88];
  byte local_98 [44];
  undefined4 local_6c;
  undefined1 local_68 [8];
  undefined4 local_60;
  undefined1 *local_5c [14];
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff534;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_154 = (byte *)0x0;
  local_15c = (byte *)0x0;
  local_134 = in_ECX;
  local_14 = uVar6;
  if (((*(int *)(in_ECX + 0x3bc) != 0) && (*(int *)(in_ECX + 0x2c) == 0)) &&
     (*(int *)(in_ECX + 0x20d4) == 0)) {
    uVar7 = FUN_009a8500(&local_16c,in_ECX);
    local_8 = 0;
    FUN_007dd3d0(uVar7);
    local_8 = 0xffffffff;
    FUN_007dc660();
  }
  if (*(int *)(in_ECX + 0x20d4) != 0) {
    FUN_00842230(uVar6);
  }
  FUN_004303e0();
  iVar8 = *(int *)(in_ECX + 0x1e80);
  if (iVar8 != 0) {
    FUN_007d4340();
    *(float *)(iVar8 + 0x478) = in_XMM0_Da * 1.2;
    iVar8 = *(int *)(in_ECX + 0x1e80);
    *(undefined4 *)(iVar8 + 0x34c) = 0;
    *(undefined4 *)(iVar8 + 0x350) = 0xc1700000;
    if ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) {
      in_XMM0_Da = 0.0;
    }
    else {
      in_XMM0_Da = 0.5;
    }
    in_XMM0_Da = (float)((*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) % 0x168) +
                 in_XMM0_Da;
    *(float *)(*(int *)(in_ECX + 0x1e80) + 0xec) = in_XMM0_Da;
  }
  if ((*(int *)(in_ECX + 0x13c0) == 0x1d) || (*(int *)(in_ECX + 0x13c0) == 0x26)) {
    if (((*(int *)(in_ECX + 0x1e6c) == 0) || (*(char *)(*(int *)(in_ECX + 0x1e6c) + 0x170) != '\0'))
       || ((cVar2 = FUN_007706e0(0x26b,0), cVar2 == '\0' &&
           (cVar2 = FUN_007706e0(0x26b,0), cVar2 == '\0')))) {
      iVar8 = FUN_0040c3a0();
      if ((iVar8 != 0) && (cVar2 = FUN_007706e0(0x26b,0), cVar2 == '\0')) {
        FUN_0040c3a0();
        cVar2 = FUN_007706e0(0x26b,0);
        if ((cVar2 == '\0') && (cVar2 = FUN_007db700(), cVar2 == '\0')) {
          uVar7 = FUN_0040c3a0();
          *(undefined4 *)(in_ECX + 0x1e6c) = uVar7;
          iVar8 = FUN_0040c3a0();
          uVar7 = 0;
          *(byte **)(iVar8 + 0x1e6c) = in_ECX;
          FUN_0040c3a0(0);
          FUN_004cf1d0(uVar7);
          FUN_004cf1d0(0);
          FUN_007a6680(0);
          FUN_004173a0(0);
          *(undefined1 *)(*(int *)(in_ECX + 0x1e6c) + 0x172) = 0;
          *(undefined4 *)(*(int *)(in_ECX + 0x1e6c) + 0x161c) = 0xffffffff;
          FUN_00407480();
          FUN_00428a60();
          FUN_0041af60(&local_24,3,0xffffffff,0xffffffff,0,0);
          local_8 = 1;
          uVar6 = 0;
          iVar8 = FUN_004176f0();
          if (iVar8 != 0) {
            do {
              puVar10 = (undefined4 *)FUN_00417620(uVar6);
              local_120[0] = (byte *)*puVar10;
              iVar8 = FUN_004361f0();
              if (iVar8 == *(int *)(in_ECX + 0x1e6c)) {
                (**(code **)(*(int *)local_120[0] + 0x28))();
              }
              uVar6 = uVar6 + 1;
              uVar11 = FUN_004176f0();
            } while (uVar6 < uVar11);
          }
          uVar7 = FUN_006eef60();
          in_stack_fffffdb8 = (byte *)FUN_00417290(&local_16c);
          in_stack_fffffdbc = &DAT_00c7b640;
          FUN_00428b20(1000,0xf,in_stack_fffffdb8,&DAT_00c7b640,0,0,uVar7);
          FUN_00417860();
          FUN_009b9fc0(*(undefined4 *)(in_ECX + 0x1e6c));
          local_8 = 0xffffffff;
          FUN_004175b0();
        }
      }
    }
    else {
      local_14c = in_ECX + 0x1e68;
      FUN_004cf1d0(*(undefined4 *)(in_ECX + 0x1e6c));
      FUN_004cf1d0(in_ECX);
      *(undefined4 *)(*(int *)(in_ECX + 0x1e6c) + 0x1e6c) = 0;
      local_120[0] = *(byte **)(in_ECX + 0x1618);
      in_ECX[0x1e6c] = 0;
      in_ECX[0x1e6d] = 0;
      in_ECX[0x1e6e] = 0;
      in_ECX[0x1e6f] = 0;
      iVar8 = FUN_0040c3a0();
      if (*(char *)(iVar8 + 0x20e8) != '\0') {
        FUN_0040c3a0();
        iVar8 = FUN_0040c3a0();
        FUN_007ae4b0(iVar8 + 0x20ec);
        FUN_0040c3a0();
        iVar8 = FUN_0040c3a0();
        FUN_007b0070(iVar8 + 0x20ec);
        iVar8 = FUN_0040c3a0();
        *(undefined1 *)(iVar8 + 0x20e8) = 0;
      }
      FUN_007a6450(local_120[0],1);
      iVar8 = FUN_0040c3a0();
      if (*(char *)(iVar8 + 0x1824) == '\0') {
        FUN_0040c3a0();
        FUN_007bc740();
      }
      iVar8 = FUN_0040c3a0();
      *(undefined1 *)(iVar8 + 0x172) = 1;
      FUN_0040c3a0();
      in_ECX = local_134;
      uVar7 = FUN_0067f070(&local_16c);
      local_120[0] = (byte *)0x41700000;
      uVar7 = FUN_004171d0(uVar7);
      uVar7 = FUN_00a10420(local_17c,uVar7);
      FUN_004288f0(uVar7);
      FUN_0040c3a0();
      FUN_00428910(in_ECX + 0x360);
      FUN_00417860();
      uVar7 = FUN_0040c3a0();
      FUN_009b9f60(uVar7);
      uVar31 = 0xffffffff;
      uVar7 = FUN_0040c3a0(0xffffffff);
      FUN_007596a0(uVar7,uVar31);
      iVar8 = FUN_0040c3a0();
      in_XMM0_Da = 0.0;
      *(undefined4 *)(iVar8 + 0x13f0) = 0;
      *(undefined4 *)(iVar8 + 0x13f4) = 0;
      *(undefined4 *)(iVar8 + 0x13f8) = 0;
      *(undefined4 *)(iVar8 + 0x13fc) = 0;
      *(undefined1 *)(iVar8 + 0x1400) = 0;
      iVar8 = FUN_0040c3a0();
      *(undefined4 *)(iVar8 + 0x1574) = 0xffff;
      FUN_0040c3a0();
      FUN_00763570();
      iVar8 = FUN_0040c3a0();
      *(undefined1 *)(iVar8 + 0x410) = 1;
      FUN_0040c3a0();
      FUN_00407f10();
      iVar8 = FUN_0040c3a0();
      *(undefined1 *)(iVar8 + 0x139a) = 0;
      FUN_0040c3a0();
      FUN_0040a760();
      iVar8 = FUN_0040c3a0();
      *(undefined1 *)(iVar8 + 0x1398) = 0;
    }
  }
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    if (*(short *)(in_ECX + 0x1d94) != *(short *)(in_ECX + 0x1d96)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 1;
      *(short *)(in_ECX + 0x1d96) = *(short *)(in_ECX + 0x1d94);
      FUN_00435fb0();
    }
    cVar2 = FUN_00417390();
    if (cVar2 != '\0') {
      FUN_00420ae0();
      cVar2 = FUN_0082ee30();
      if (cVar2 == '\0') {
        FUN_00428b50();
        cVar2 = FUN_0082ee30();
        if ((cVar2 == '\0') && (in_ECX[0x1fc4] != 0)) {
          FUN_007a4ba0(1);
        }
      }
    }
  }
  cVar2 = FUN_00417390();
  if ((cVar2 == '\0') && (*(int *)(in_ECX + 0x34) == 0x388)) {
    cVar2 = FUN_00420160();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_00409100();
    ExceptionList = local_10;
    return;
  }
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    FUN_00420ae0();
    cVar2 = FUN_0082ee30();
    if (cVar2 == '\0') {
      FUN_00428b50();
      cVar2 = FUN_0082ee30();
      if (cVar2 == '\0') {
        FUN_00407480();
        bVar3 = FUN_00827bb0();
        if (bVar3 != in_ECX[0x202c]) {
          if (bVar3 == 0) {
            FUN_007d8d20();
          }
          else {
            FUN_007d8980();
          }
        }
      }
    }
  }
  if ((*(int *)(in_ECX + 0x2c) == 0) && (cVar2 = FUN_00417470(), cVar2 == '\0')) {
    cVar2 = FUN_00771550(0x67,0);
    if (cVar2 == '\0') {
LAB_007831dd:
      cVar2 = FUN_00930640(0x67);
      if (cVar2 == '\0') goto LAB_0078320d;
      FUN_009304f0(0x67,1);
    }
    else {
      iVar8 = FUN_0065cf30();
      iVar9 = FUN_00499dd0();
      if (iVar8 != iVar9) goto LAB_007831dd;
      iVar8 = FUN_00499dd0();
      iVar9 = FUN_005b1760();
      if (iVar8 != iVar9) goto LAB_007831dd;
      cVar2 = FUN_00930640(0x67);
      if (cVar2 != '\0') goto LAB_0078320d;
      in_stack_fffffdbc = (undefined4 *)0x7831db;
      FUN_00930330(0x67,1,1);
    }
    FUN_00436160(2);
    FUN_00763570();
  }
LAB_0078320d:
  if (*(int *)(in_ECX + 0x2c) == 2) {
    FUN_00417920();
    cVar2 = FUN_004178f0();
    if (cVar2 == '\0') {
LAB_0078328a:
      FUN_00417430(0x4000,0);
      if (*(int *)(in_ECX + 0x3c4) != 0) {
        local_14c = (byte *)(*(float *)(in_ECX + 0x334) + 0.1);
        local_120[0] = (byte *)0x3f800000;
        puVar10 = (undefined4 *)FUN_0040c780();
        local_120[0] = (byte *)*puVar10;
        *(byte **)(in_ECX + 0x334) = local_120[0];
        uVar7 = FUN_00417290(&local_16c);
        uVar7 = FUN_00a101c0(uVar7,0);
        FUN_007dd3b0(uVar7);
        FUN_007dd3b0(&DAT_00c7b640);
        ExceptionList = local_10;
        return;
      }
      FUN_00407480();
      local_130 = (byte *)FUN_00428a50();
      uVar6 = 0;
      iVar8 = FUN_004176f0();
      if (iVar8 == 0) {
        ExceptionList = local_10;
        return;
      }
      while( true ) {
        FUN_00417610(uVar6);
        local_120[0] = (byte *)FUN_00435e00();
        if ((local_120[0] != (byte *)0x0) && (cVar2 = FUN_006d8990(), cVar2 != '\0')) break;
        uVar6 = uVar6 + 1;
        uVar11 = FUN_004176f0();
        if (uVar11 <= uVar6) {
          ExceptionList = local_10;
          return;
        }
      }
      FUN_006a9320(local_120[0]);
      uVar7 = FUN_00417290(&local_16c);
      FUN_007dd3b0(uVar7);
      FUN_007dd3b0(&DAT_00c7b640);
      in_ECX[0x334] = 0;
      in_ECX[0x335] = 0;
      in_ECX[0x336] = 0x80;
      in_ECX[0x337] = 0x3f;
      ExceptionList = local_10;
      return;
    }
    FUN_00a20390(local_17c,*(undefined4 *)(in_ECX + 0x1618));
    local_8 = 2;
    iVar8 = FUN_0040c3a0();
    if (iVar8 != 0) {
      FUN_0040c3a0();
      cVar2 = FUN_007538f0();
      if (cVar2 != '\0') {
        local_8 = 0xffffffff;
        FUN_004242b0();
        goto LAB_0078328a;
      }
    }
    FUN_00417860();
    FUN_009ba000(in_ECX,0);
    FUN_004242b0();
    ExceptionList = local_10;
    return;
  }
  in_ECX[0x1dd8] = 0;
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    if (in_ECX[0x26d4] == 0) {
      in_ECX[0x26d0] = 0;
      in_ECX[0x26d1] = 0;
      in_ECX[0x26d2] = 0;
      in_ECX[0x26d3] = 0;
    }
    else {
      *(int *)(in_ECX + 0x26d0) = *(int *)(in_ECX + 0x26d0) + 1;
    }
    in_ECX[0x26d4] = 0;
  }
  if (in_ECX[0x172] == 0) {
    ExceptionList = local_10;
    return;
  }
  if (in_ECX[0x131c] != 0) {
    FUN_007829a0();
  }
  pbVar15 = in_ECX + 0x33c;
  if (*(int *)(in_ECX + 0x143c) != 0) {
    FUN_004288f0(pbVar15);
    FUN_00428910(&DAT_00c7b640);
  }
  if (*(int *)(in_ECX + 0x1440) != 0) {
    FUN_004288f0(pbVar15);
    FUN_00428910(&DAT_00c7b640);
  }
  local_120[0] = *(byte **)(in_ECX + 0x1444);
  if (local_120[0] != (byte *)0x0) {
    uVar7 = FUN_00a0fe90();
    FUN_004172f0(uVar7);
    FUN_004288f0(pbVar15);
    FUN_00428910(&DAT_00c7b640);
  }
  if (*(int *)(in_ECX + 0x1e78) != 0) {
    FUN_004288f0(pbVar15);
    FUN_00428910(&DAT_00c7b640);
  }
  if (*(int *)(in_ECX + 0x1e7c) != 0) {
    FUN_004288f0(pbVar15);
    FUN_00428910(&DAT_00c7b640);
  }
  if (*(int *)(in_ECX + 0x1e80) != 0) {
    FUN_004288f0(pbVar15);
    FUN_00428910(&DAT_00c7b640);
  }
  iVar8 = FUN_0040c3a0();
  if (iVar8 != 0) {
    FUN_0040c3a0();
    pbVar12 = (byte *)FUN_004b7080();
    if (pbVar12 == in_ECX) {
      FUN_0040c3a0();
      FUN_004288f0(pbVar15);
      FUN_0040c3a0();
      FUN_00428910(in_ECX + 0x360);
    }
  }
  if (*(int *)(in_ECX + 0x1e88) != 0) {
    FUN_004288f0(pbVar15);
    FUN_00428910(&DAT_00c7b640);
  }
  FUN_00757a10();
  *(float *)(in_ECX + 0x39c) = in_XMM0_Da;
  local_12a = FUN_007ab110();
  cVar2 = FUN_00417430(0,0x2000000);
  if (cVar2 == '\0') {
    if ((*(float *)(in_ECX + 0x350) <= 0.0 && *(float *)(in_ECX + 0x350) != 0.0) ||
       (*(float *)(in_ECX + 0x1e70) <= 0.0 && *(float *)(in_ECX + 0x1e70) != 0.0)) {
      if (((in_ECX[0x1570] == 0) && (*(int *)(in_ECX + 0x184) == 5)) ||
         (cVar2 = FUN_00417430(0,0x4000000), cVar2 != '\0')) {
        fVar23 = *(float *)(in_ECX + 0x1f88) - *(float *)(in_ECX + 0x1e70);
        *(float *)(in_ECX + 0x1f88) = fVar23;
        if (0.0 < fVar23) {
          *(float *)(in_ECX + 0x1f8c) = *(float *)(in_ECX + 0x1f8c) - fVar23 * 0.2;
        }
        *(float *)(in_ECX + 0x350) = *(float *)(in_ECX + 0x1e70) + *(float *)(in_ECX + 0x350);
        cVar2 = FUN_00417430(0,0x4000000);
        if (cVar2 == '\0') {
          *(float *)(in_ECX + 0x1e70) = *(float *)(in_ECX + 0x1e70) + 1.1;
        }
        else {
          fVar23 = *(float *)(in_ECX + 0x1e70) + 0.6;
          *(float *)(in_ECX + 0x1e70) = fVar23;
          if ((fVar23 < 0.0) ||
             (*(float *)(in_ECX + 0x350) <= -26.0 && *(float *)(in_ECX + 0x350) != -26.0)) {
            in_ECX[0x184] = 3;
            in_ECX[0x185] = 0;
            in_ECX[0x186] = 0;
            in_ECX[0x187] = 0;
          }
          else {
            *(uint *)(in_ECX + 0x184) = (uint)(in_ECX[0x1570] == 0) * 2 + 3;
          }
        }
        if (0.0 < *(float *)(in_ECX + 0x350)) {
          in_ECX[0x350] = 0;
          in_ECX[0x351] = 0;
          in_ECX[0x352] = 0;
          in_ECX[0x353] = 0;
          in_ECX[0x1e70] = 0;
          in_ECX[0x1e71] = 0;
          in_ECX[0x1e72] = 0;
          in_ECX[0x1e73] = 0;
          cVar2 = FUN_00417430(0,0x4000000);
          if (cVar2 != '\0') {
            FUN_00417400(0,0x4000000);
            FUN_00420ae0();
            cVar2 = FUN_0082ee30();
            if (cVar2 == '\0') {
              FUN_00428b50();
              cVar2 = FUN_0082ee30();
              if ((cVar2 == '\0') && (in_ECX[0x410] = 1, *(int *)(in_ECX + 0x13c0) == 0x23)) {
                FUN_00703670(4);
                FUN_006b6470(499,2,0,0x3f800000);
                in_stack_fffffdbc = (undefined4 *)0x1d3;
                in_stack_fffffdb8 = (byte *)0x783818;
                FUN_006b6470(0x1d3,2,0,0x3f800000);
              }
            }
          }
        }
      }
      else {
        in_ECX[0x350] = 0;
        in_ECX[0x351] = 0;
        in_ECX[0x352] = 0;
        in_ECX[0x353] = 0;
        in_ECX[0x1e70] = 0;
        in_ECX[0x1e71] = 0;
        in_ECX[0x1e72] = 0;
        in_ECX[0x1e73] = 0;
      }
    }
  }
  else {
    in_ECX[0x1e70] = 0;
    in_ECX[0x1e71] = 0;
    in_ECX[0x1e72] = 0;
    in_ECX[0x1e73] = 0;
  }
  if (*(int *)(in_ECX + 0x13c0) == 0x23) {
    fVar23 = *(float *)(in_ECX + 0x1f8c);
    fVar25 = *(float *)(in_ECX + 0x1f88);
    *(float *)(in_ECX + 0x1f88) = fVar23 + fVar25;
    if ((fVar23 + fVar25 < 0.0) ||
       (in_ECX[0x1f88] = 0, in_ECX[0x1f89] = 0, in_ECX[0x1f8a] = 0, in_ECX[0x1f8b] = 0,
       fVar23 <= 0.0)) {
      fVar23 = fVar23 + 0.6;
    }
    else if (2.0 <= fVar23) {
      fVar23 = fVar23 * -0.45;
    }
    else {
      fVar23 = 0.0;
    }
    *(float *)(in_ECX + 0x1f8c) = fVar23;
  }
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    FUN_00435c70();
    cVar2 = FUN_007706e0(0x278,0);
    if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x278), cVar2 == '\0')) {
      local_168 = *(byte **)(in_ECX + 0x1c);
    }
    else {
      local_168 = *(byte **)(in_ECX + 0x1c);
      *(uint *)(in_ECX + 0x18) = *(uint *)(in_ECX + 0x18) & 0xffff7fff;
      *(byte **)(in_ECX + 0x1c) = local_168;
    }
    if ((*(uint *)(in_ECX + 0x18) & 0x8000) == 0) {
      if ((0 < *(int *)(in_ECX + 0x1ea8)) && (cVar2 = FUN_006ac710(3,0), cVar2 != '\0')) {
        in_ECX[0x1ea8] = 0;
        in_ECX[0x1ea9] = 0;
        in_ECX[0x1eaa] = 0;
        in_ECX[0x1eab] = 0;
        FUN_00420af0();
        FUN_0092e230(0x24e);
      }
    }
    else {
      local_140 = (byte *)((uint)local_140 & 0xffffff00);
      FUN_004561a0(&local_128);
      uVar7 = FUN_00456190(local_120);
      cVar2 = FUN_0042c710(uVar7);
      while (cVar2 != '\0') {
        pfVar13 = (float *)FUN_0040c3a0();
        if ((*pfVar13 == 0.0) && (iVar8 = FUN_0040c3a0(), (*(uint *)(iVar8 + 8) & 0x8000) != 0)) {
          iVar8 = FUN_0040c3a0();
          if (*(int *)(iVar8 + 0x10) != 0) {
            iVar8 = FUN_0040c3a0();
            FUN_00499960(iVar8 + 0x10);
          }
          iVar8 = FUN_0040c3a0();
          local_140 = (byte *)((uint)local_140 & 0xff);
          if (*(int *)(iVar8 + 0x18) == 0x3b6) {
            local_140 = (byte *)0x1;
          }
          puVar10 = (undefined4 *)FUN_00499290(&local_138,local_128);
          local_128 = (byte *)*puVar10;
        }
        else {
          FUN_004a11b0();
        }
        uVar7 = FUN_00456190(local_120);
        cVar2 = FUN_0042c710(uVar7);
        in_ECX = local_134;
      }
      *(uint *)(in_ECX + 0x18) = *(uint *)(in_ECX + 0x18) & 0xffff7fff;
      *(int *)(in_ECX + 0x1ea8) = *(int *)(in_ECX + 0x1ea8) + 1;
      *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
      if ((char)local_140 == '\0') {
        FUN_004173e0(0x40,0);
        FUN_00420af0();
        cVar2 = FUN_0092e560(0x24e);
        if (cVar2 == '\0') {
          FUN_00420af0();
          in_stack_fffffdbc = (undefined4 *)0x1;
          in_stack_fffffdb8 = (byte *)0x3f800000;
          FUN_0092dc30(0x24e,0x3f800000,1,0,0x3f800000,0);
        }
      }
    }
    if ((0 < *(int *)(in_ECX + 0x1ea8)) && (in_ECX[0x173] == 0)) {
      local_14c = (byte *)0x3f800000;
      local_160 = (byte *)((float)*(int *)(in_ECX + 0x1ea8) / 30.0);
      puVar10 = (undefined4 *)FUN_0040c780();
      local_148 = (byte *)*puVar10;
      cVar2 = FUN_00417430(0x40,0);
      pcVar1 = *(code **)(*(int *)in_ECX + 0x3c);
      if (cVar2 == '\0') {
        pbVar15 = local_148;
        FUN_00a155c0();
        pbVar12 = local_148;
        local_14c = pbVar15;
        FUN_00a155c0();
        pbVar15 = local_148;
        local_160 = pbVar12;
        FUN_00a155c0();
        in_stack_fffffdb8 =
             (byte *)FUN_00435b50(0x3f800000,0x3fcccccd,0x3fcccccd,0x3f4ccccd,local_148,pbVar15,
                                  local_160,local_14c);
        in_stack_fffffdbc = (undefined4 *)0x2;
        (*pcVar1)(in_stack_fffffdb8,2,0,0,1);
        if ((0x14 < *(int *)(in_ECX + 0x1ea8)) && (cVar2 = FUN_006ac710(2,0), cVar2 != '\0')) {
          uVar31 = 0x3f19999a;
          uVar7 = 0x3f800000;
          goto LAB_00783d03;
        }
      }
      else {
        uVar7 = 0;
        pbVar15 = local_148;
        FUN_00a155c0(0);
        in_stack_fffffdb8 =
             (byte *)FUN_00435b50(0x3f800000,0,0x3f800000,0,local_148,0,pbVar15,uVar7);
        in_stack_fffffdbc = (undefined4 *)0x2;
        (*pcVar1)(in_stack_fffffdb8,2,0,0,1);
        if ((0x14 < *(int *)(in_ECX + 0x1ea8)) && (cVar2 = FUN_006ac710(2,0), cVar2 != '\0')) {
          uVar31 = 0;
          uVar7 = 0;
LAB_00783d03:
          pcVar1 = *(code **)(*(int *)in_ECX + 0x3c);
          in_stack_fffffdb8 = (byte *)FUN_00435b50(0x3f800000,0,0,0,0,uVar7,0x3f800000,uVar31);
          in_stack_fffffdbc = (undefined4 *)0x3;
          (*pcVar1)(in_stack_fffffdb8,3,0xffffffff,1,1);
        }
      }
      if (0x1e < *(int *)(in_ECX + 0x1ea8)) {
        in_ECX[0x13bc] = 0;
        in_ECX[0x13bd] = 0;
        in_ECX[0x13be] = 0;
        in_ECX[0x13bf] = 0;
        *(int *)(in_ECX + 0x1ea8) = *(int *)(in_ECX + 0x1ea8) + -0x1e;
        cVar2 = FUN_00417430(0x40,0);
        if (cVar2 == '\0') {
          uVar7 = FUN_006eef60();
          in_stack_fffffdbc = &DAT_00c7b640;
          in_stack_fffffdb8 = in_ECX + 0x33c;
          piVar14 = (int *)FUN_00428b20(1000,0x13,in_stack_fffffdb8,&DAT_00c7b640,0,0,uVar7);
          FUN_004316b0(local_60);
          FUN_004b7070(local_5c[0]);
          FUN_00435dd0();
          FUN_0040a720(3);
          (**(code **)(*piVar14 + 0xc))();
        }
        else {
          (**(code **)(*(int *)in_ECX + 0x20))(0x3f800000,0,0,local_68,0x1e);
          in_stack_fffffdbc = (undefined4 *)0x24f;
          in_stack_fffffdb8 = (byte *)0x783dbc;
          FUN_006b6470(0x24f,2,0,0x3f800000);
        }
      }
    }
    if (0 < *(int *)(in_ECX + 0x31c)) {
      FUN_00417850();
      cVar2 = FUN_00429550();
      if ((cVar2 != '\0') && (*(short *)(in_ECX + 0x2ed2) == 0)) {
        pcVar1 = *(code **)(*(int *)in_ECX + 0x3c);
        in_stack_fffffdb8 = (byte *)FUN_0040d0e0(0x3f800000,0x3ecccccd,0x3ecccccd,0x3ecccccd);
        in_stack_fffffdbc = (undefined4 *)0x3;
        (*pcVar1)(in_stack_fffffdb8,3,0xffffffff,1,1);
      }
    }
    FUN_00417850();
    cVar2 = FUN_00429550();
    if (((cVar2 == '\0') && (cVar2 = FUN_00417430(0x40,0), cVar2 != '\0')) &&
       (*(int *)(in_ECX + 0x1ea8) < 1)) {
      FUN_00417400(0x40,0);
    }
  }
  FUN_006ae820();
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    FUN_00409100();
    cVar2 = FUN_0040b030(&DAT_00b64ba4);
    if (cVar2 != '\0') {
      uVar7 = FUN_006eef60();
      in_stack_fffffdbc = &DAT_00c7b640;
      in_stack_fffffdb8 = in_ECX + 0x33c;
      piVar14 = (int *)FUN_00428b20(1000,0xc,in_stack_fffffdb8,&DAT_00c7b640,0,10,uVar7);
      FUN_004564b0(local_134);
      FUN_00435cf0(0xc1200000);
      uVar7 = FUN_00417200();
      FUN_0042d9b0(uVar7);
      FUN_00417320();
      uVar7 = FUN_00a0fe90();
      FUN_00a10510(&local_184,uVar7);
      uVar7 = FUN_00782630(local_17c);
      uVar7 = FUN_00a10420(&local_174,uVar7);
      FUN_004563c0(uVar7);
      FUN_004173e0(0,0x1000);
      (**(code **)(*piVar14 + 0xc))();
      FUN_00435eb0(0);
      in_ECX = local_134;
    }
  }
  cVar2 = FUN_00a205a0(*(undefined4 *)(in_ECX + 0x1618));
  if (cVar2 == '\0') {
    FUN_00428b50();
    cVar2 = FUN_0082ee30();
    if (cVar2 == '\0') {
      FUN_00a112c0(1,"Controller %d has disconnected.\n",*(undefined4 *)(in_ECX + 0x1618));
      if ((*(int *)(in_ECX + 0x2c) != 0) && (*(int *)(in_ECX + 0x3bc) == 0)) {
        FUN_00417860();
        FUN_009ba000(in_ECX,0);
        uVar7 = FUN_006eef60();
        FUN_00417290(&local_16c);
        uVar31 = FUN_00a0fe90();
        uVar31 = FUN_00a10420(local_17c,uVar31);
        FUN_00428b20(1000,0xf,uVar31,&DAT_00c7b640,0,0,uVar7);
        ExceptionList = local_10;
        return;
      }
      FUN_00753cf0();
      FUN_009b7680();
      ExceptionList = local_10;
      return;
    }
  }
  if ((in_ECX[0x1398] != 0) && (cVar2 = FUN_0040a550(&DAT_00b1a4ec), cVar2 != '\0')) {
    in_ECX[0x1398] = 0;
  }
  FUN_00417850();
  cVar2 = FUN_00429550();
  if ((cVar2 != '\0') && (cVar2 = FUN_0040a550("LightTravel"), cVar2 != '\0')) {
    FUN_0044bf90(0);
  }
  if ((in_ECX[0x1399] != 0) && (in_ECX[0x1398] == 0)) {
    in_ECX[0x1399] = 0;
    cVar2 = FUN_007706e0(0x23f,0);
    if ((cVar2 != '\0') && (cVar2 = FUN_00930680(0x37), cVar2 == '\0')) {
      local_14c = (byte *)0x1;
      local_120[0] = (byte *)(int)(5.0 - *(float *)(in_ECX + 0x156c));
      puVar10 = (undefined4 *)FUN_0041cb80();
      uVar7 = *puVar10;
      if (*(int *)(in_ECX + 0x1344) < 2) {
        uVar7 = 1;
      }
      FUN_005cbd00(0x23f);
      iVar8 = FUN_007e9020(uVar7);
      if (iVar8 == 0) {
        FUN_006b6470(0xb5,0x14,0,0x3f800000);
        FUN_006b6470(0x1e,2,0,0x3f800000);
        uVar7 = FUN_00407170(&DAT_00c7b640,0x3f800000);
        in_stack_fffffdb8 = &DAT_00b6bc94;
        FUN_006b31b0(&DAT_00b6bc94,in_ECX,uVar7);
        iVar8 = FUN_0067f010();
        iVar8 = iVar8 + 1;
        if (0 < iVar8) {
          do {
            FUN_007bf640(in_ECX + 0x33c,&DAT_00c7b640);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        in_stack_fffffdbc = (undefined4 *)0x784279;
        FUN_00930390(0x37,1,1);
        FUN_00763570();
      }
    }
  }
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    FUN_00407480();
    cVar2 = FUN_007706e0(0x281,0);
    if (((cVar2 != '\0') && (iVar8 = FUN_004566b0(), 0 < iVar8)) &&
       (iVar8 = FUN_006ac760(), iVar8 != 0)) {
      local_130 = (byte *)FUN_00428a50();
      local_140 = (byte *)0x0;
      uVar6 = 0;
      iVar8 = FUN_004176f0();
      if (iVar8 == 0) {
        pbVar15 = (byte *)0x0;
LAB_0078438c:
        iVar8 = FUN_0067f010();
        if (iVar8 != 0) goto LAB_0078439a;
      }
      else {
        do {
          FUN_00417620(uVar6);
          local_120[0] = (byte *)FUN_00435e40();
          if (local_120[0] != (byte *)0x0) {
            puVar32 = &DAT_00c34810;
            FUN_004177c0(&local_24);
            FUN_00417170(puVar32);
            cVar2 = FUN_004171b0();
            if ((cVar2 != '\0') && (pbVar15 = (byte *)FUN_0042a260(), pbVar15 == in_ECX)) {
              local_140 = local_140 + 1;
            }
          }
          uVar6 = uVar6 + 1;
          uVar11 = FUN_004176f0();
        } while (uVar6 < uVar11);
        pbVar15 = local_140;
        if (local_140 < (byte *)0xc) goto LAB_0078438c;
LAB_0078439a:
        if ((&DAT_00000013 < pbVar15) || (iVar8 = FUN_0067f010(), iVar8 != 0)) goto LAB_007845eb;
      }
      if (*(int *)(in_ECX + 0x1624) == -1) {
        puVar10 = (undefined4 *)FUN_00a0fe90();
      }
      else {
        puVar10 = (undefined4 *)FUN_0067f1d0();
      }
      local_16c = (byte *)*puVar10;
      local_168 = (byte *)puVar10[1];
      uVar7 = FUN_006eef60();
      in_ECX = local_134;
      local_120[0] = (byte *)0x40400000;
      uVar31 = FUN_00a104e0(&local_184,local_120);
      uVar31 = FUN_00a10420(local_17c,uVar31);
      pbVar15 = (byte *)FUN_00428b20(2,1,in_ECX + 0x33c,uVar31,in_ECX,0,uVar7);
      local_130 = pbVar15;
      FUN_00753720(1);
      fVar23 = *(float *)(in_ECX + 800) - 3.5;
      if (fVar23 < 0.0) {
        fVar23 = fVar23 * -10.0;
        FUN_00431260();
        fVar23 = -fVar23 / 10.0;
      }
      else {
        fVar23 = fVar23 + fVar23;
        FUN_00431260();
        fVar23 = fVar23 * 0.5;
      }
      local_160 = (byte *)(fVar23 + 3.5);
      local_14c = (byte *)0x3f800000;
      FUN_0041cb70();
      (**(code **)(*(int *)pbVar15 + 0x40))(0x40600000);
      pfVar13 = (float *)FUN_00435c20(&DAT_00c34bb0);
      fVar23 = *pfVar13;
      FUN_00676150(fVar23,pfVar13[1],pfVar13[2],pfVar13[3]);
      FUN_006a92a0(in_ECX);
      FUN_0067efe0();
      fVar23 = fVar23 * 0.2 + 0.9;
      FUN_00676120(fVar23);
      FUN_00675fc0(0xc0c00000);
      FUN_00444c70(0);
      FUN_00444c90(0xbcf5c28f);
      pcVar1 = *(code **)(*(int *)pbVar15 + 0x3c);
      uVar29 = 0;
      uVar31 = 0;
      uVar7 = 0;
      FUN_0067efe0(0,0,0);
      uVar7 = FUN_00435b50(0x3f800000,0x402ccccd,0x3fcccccd,0x3fcccccd,fVar23,uVar7,uVar31,uVar29);
      in_stack_fffffdbc = (undefined4 *)0xff;
      in_stack_fffffdb8 = (byte *)0xffffffff;
      (*pcVar1)(uVar7,0xffffffff,0xff,0,1);
      (**(code **)(*(int *)local_130 + 0xc))();
    }
  }
LAB_007845eb:
  if (((in_ECX[0x139a] != 0) && (cVar2 = FUN_0040a550(&DAT_00b1a4ec), cVar2 != '\0')) &&
     (cVar2 = FUN_0040a550("LiftItem"), cVar2 == '\0')) {
    in_ECX[0x139a] = 0;
    FUN_00407f10();
    FUN_00407f10();
  }
  FUN_007b9b50();
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    FUN_007d4390();
  }
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    FUN_00420ae0();
    cVar2 = FUN_0082ee30();
    if (cVar2 == '\0') {
      FUN_00428b50();
      cVar2 = FUN_0082ee30();
      if (cVar2 == '\0') {
        if (in_ECX[0x13b6] == 0) {
          if (*(int *)(in_ECX + 0x13b8) != 0) {
            FUN_00424510();
            local_8 = 3;
            local_128 = (byte *)FUN_005cbd00(0xac);
            FUN_00424510();
            local_8 = CONCAT31(local_8._1_3_,4);
            local_129 = 0;
            iVar8 = 0;
            local_122 = 0;
            iVar9 = FUN_007cb6e0(0xac);
            if (iVar9 == 2) {
              iVar8 = 0x19;
            }
            else if (iVar9 == 3) {
              iVar8 = 0x32;
            }
            iVar9 = *(int *)(in_ECX + 0x13b8);
            if (iVar9 == 1) {
              uVar6 = FUN_007e9020(100);
              local_120[0] = (byte *)0x1;
              if (iVar8 + 0x32U <= uVar6) {
                local_122 = 1;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x2;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x4;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x5;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x6;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x7;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x8;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x9;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xb;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xc;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xd;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x14;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x15;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x16;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x18;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x12;
              }
              FUN_007dc620(local_120);
              local_129 = 1;
            }
            else if (iVar9 == 2) {
              local_129 = 1;
              local_122 = 1;
              uVar6 = FUN_007e9020(100);
              if (uVar6 < iVar8 + 0x32U) {
                local_120[0] = (byte *)0x2;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x4;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x9;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xb;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xc;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x18;
              }
              else {
                local_120[0] = (byte *)0x1;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x5;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x6;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x7;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x8;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xd;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x14;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x15;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x16;
LAB_00784aac:
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x12;
              }
LAB_007852a3:
              FUN_007dc620(local_120);
            }
            else {
              if (iVar9 == 3) {
                local_129 = 1;
                local_122 = 1;
                uVar6 = FUN_007e9020(100);
                if (uVar6 < iVar8 + 0x19U) {
                  uVar6 = FUN_007e9020(100);
                  if (uVar6 < 0x32) {
                    FUN_00424530();
                    FUN_007499a0(1,0);
                    local_120[0] = (byte *)0xffffffff;
                    FUN_0042c850(local_120);
                  }
                  else {
                    FUN_00424530();
                    FUN_007499a0(0,1);
                    local_120[0] = (byte *)0xffffffff;
                    FUN_0042c850(local_120);
                  }
                  goto LAB_007852b2;
                }
                local_120[0] = (byte *)0x1;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x2;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x4;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x5;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x6;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x7;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x8;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x9;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xa;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xb;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xc;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xd;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x14;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x15;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x18;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0x12;
                FUN_007dc620(local_120);
                local_120[0] = (byte *)0xfffffffe;
                FUN_0042c850(local_120);
              }
              else {
                if (iVar9 == 5) {
                  local_129 = 1;
                  local_122 = 1;
                  uVar6 = FUN_007e9020(100);
                  if (uVar6 < iVar8 + 0x32U) {
                    local_120[0] = (byte *)0x7;
                    FUN_007dc620(local_120);
                    local_120[0] = (byte *)0x8;
                    goto LAB_007852a3;
                  }
                  local_120[0] = (byte *)0x1;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x2;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x4;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x5;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x6;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x7;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x8;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x9;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0xb;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0xc;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0xd;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x14;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x15;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x18;
LAB_00785224:
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x12;
                }
                else {
                  if (iVar9 != 4) {
                    if (iVar9 == 7) {
                      local_129 = 1;
                      local_122 = 1;
                      uVar6 = FUN_007e9020(100);
                      if (iVar8 + 10U <= uVar6) {
                        local_120[0] = (byte *)0x1;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x2;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x4;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x5;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x6;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x7;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x8;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x9;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0xb;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0xc;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0xd;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x18;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x7;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x8;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x14;
                        FUN_007dc620(local_120);
                        local_120[0] = (byte *)0x15;
                        goto LAB_00785224;
                      }
                      local_120[0] = (byte *)0xfffffffe;
                      FUN_0042c850(local_120);
                    }
                    else if (iVar9 == 6) {
                      local_129 = 1;
                      local_122 = 1;
                      uVar6 = FUN_007e9020(100);
                      local_120[0] = (byte *)0xa;
                      if (0x31 < uVar6) {
                        local_120[0] = (byte *)0x5;
                      }
                      goto LAB_007852a3;
                    }
                    goto LAB_007852b2;
                  }
                  local_129 = 1;
                  local_122 = 1;
                  uVar6 = FUN_007e9020(100);
                  if (uVar6 < iVar8 + 0x32U) {
                    local_120[0] = (byte *)0x14;
                    FUN_007dc620(local_120);
                    local_120[0] = (byte *)0x15;
                    goto LAB_00784aac;
                  }
                  local_120[0] = (byte *)0x1;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x2;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x4;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x5;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x6;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x7;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x8;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x9;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0xb;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0xc;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0xd;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x18;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x7;
                  FUN_007dc620(local_120);
                  local_120[0] = (byte *)0x8;
                }
                FUN_007dc620(local_120);
              }
              local_120[0] = (byte *)0xfffffffa;
              FUN_0042c850(local_120);
            }
LAB_007852b2:
            FUN_005cbe20();
            local_8 = CONCAT31(local_8._1_3_,5);
            local_154 = (byte *)0x0;
            FUN_00424530();
            iVar8 = FUN_0056ff80();
            if (0 < iVar8) {
              iVar8 = 0;
              do {
                FUN_00424530();
                iVar9 = FUN_00421800();
                pbVar15 = (byte *)(iVar8 + iVar9);
                local_130 = pbVar15;
                if (*(int *)(iVar8 + 0x10 + iVar9) != 0) {
                  FUN_00424530();
                  iVar9 = FUN_004f8930();
                  if (*(int *)(pbVar15 + 0xc) == iVar9) {
                    uVar6 = 0;
                    iVar9 = FUN_00417840();
                    if (iVar9 != 0) {
                      do {
                        piVar14 = (int *)FUN_0042c810(uVar6);
                        if (*(int *)(*(int *)(local_130 + 0x10) + 8) == *piVar14) {
                          local_140 = *(byte **)local_130;
                          FUN_00557b00(&local_138,&local_140);
                          uVar7 = FUN_004561a0(local_120);
                          cVar2 = FUN_00557bb0(uVar7);
                          if (cVar2 != '\0') {
                            FUN_004e45c0(&local_16c,&local_140);
                            pbVar15 = local_130;
                            cVar2 = FUN_00436010();
                            if (((cVar2 != '\0') && (local_122 != 0)) ||
                               ((cVar2 = FUN_00436010(), cVar2 == '\0' && (local_129 != 0)))) {
                              bVar3 = local_122;
                              if (*(int *)(pbVar15 + 0x40) == 0) {
                                bVar3 = local_129;
                              }
                              if (bVar3 != 0) {
                                FUN_0042c850(&local_140);
                              }
                            }
                          }
                          break;
                        }
                        uVar6 = uVar6 + 1;
                        uVar11 = FUN_00417840();
                      } while (uVar6 < uVar11);
                    }
                  }
                }
                iVar8 = iVar8 + 0xb8;
                pbVar15 = local_154 + 1;
                local_154 = pbVar15;
                FUN_00424530();
                iVar9 = FUN_0056ff80();
                in_ECX = local_134;
              } while ((int)pbVar15 < iVar9);
            }
            in_stack_fffffdb8 = (byte *)0x0;
            iVar8 = FUN_00417840();
            if (iVar8 != 0) {
              uVar7 = FUN_00417840();
              uVar7 = FUN_007e9020(uVar7);
              puVar10 = (undefined4 *)FUN_0042c810(uVar7);
              in_stack_fffffdb8 = (byte *)*puVar10;
            }
            if ((*(int *)(in_ECX + 0x13b8) == 6) &&
               (piVar14 = (int *)FUN_0042c810(0), *piVar14 == 10)) {
              if (in_stack_fffffdb8 == (byte *)0x0) {
                FUN_00424530();
                in_stack_fffffdb8 = (byte *)FUN_007484c0(5,0,local_128,0);
                goto LAB_007854cf;
              }
LAB_007854d3:
              FUN_00424530();
              FUN_00428ae0(0xffffffff);
              in_stack_fffffdbc = (undefined4 *)0xffffffff;
              FUN_006fd7c0(in_stack_fffffdb8,0xffffffff,3,in_ECX,0xffffffff);
            }
            else {
LAB_007854cf:
              if (in_stack_fffffdb8 != (byte *)0x0) goto LAB_007854d3;
              iVar8 = FUN_007cb6e0(4);
              in_stack_fffffdb8 = (byte *)((int)&local_128 + 2);
              if ((float)iVar8 <= 1.0) {
                in_stack_fffffdbc = (undefined4 *)&DAT_0000002c;
              }
              else {
                in_stack_fffffdbc = (undefined4 *)0x1a3;
              }
              FUN_005b39d0(in_stack_fffffdb8,in_stack_fffffdbc,1,0xffffffff,0);
            }
            FUN_00424420();
            FID_conflict__Tidy();
            local_8 = 0xffffffff;
            FID_conflict__Tidy();
          }
        }
        else {
          iVar8 = FUN_007cb6e0(4);
          in_stack_fffffdb8 = (byte *)((int)&local_128 + 2);
          if ((float)iVar8 <= 1.0) {
            in_stack_fffffdbc = (undefined4 *)&DAT_0000002c;
            FUN_005b39d0(in_stack_fffffdb8,0x2c,1,0xffffffff,0);
          }
          else {
            in_stack_fffffdbc = (undefined4 *)0x1a3;
            FUN_005b39d0(in_stack_fffffdb8,0x1a3,1,0xffffffff,0);
          }
        }
        in_ECX[0x13b6] = 0;
        in_ECX[0x13b8] = 0;
        in_ECX[0x13b9] = 0;
        in_ECX[0x13ba] = 0;
        in_ECX[0x13bb] = 0;
      }
    }
  }
  pbVar15 = in_ECX + 0x15a0;
  local_120[0] = pbVar15;
  if (((*(int *)(in_ECX + 0x15a0) != 0) && (cVar2 = FUN_007706e0(0x216,0), cVar2 == '\0')) &&
     (cVar2 = FUN_0042a320(), cVar2 == '\0')) {
    FUN_005b19d0();
    FUN_005cbd00(*(undefined4 *)pbVar15);
    uVar31 = FUN_007e90f0();
    uVar7 = *(undefined4 *)local_120[0];
    FUN_00407480();
    uVar29 = FUN_00813520(&local_16c,local_134 + 0x33c,0x42200000,0,0,0);
    in_ECX = local_134;
    uVar33 = 0;
    pTVar30 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
    pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar27 = 0;
    uVar7 = FUN_00428b20(5,100,uVar29,&DAT_00c7b640,local_134,uVar7,uVar31);
    __RTDynamicCast(uVar7,uVar27,pTVar28,pTVar30,uVar33);
    FUN_005b1990(*(undefined4 *)(in_ECX + 0x15a4));
    FUN_005b1920(*(undefined4 *)(in_ECX + 0x15a8));
    in_stack_fffffdbc = *(undefined4 **)(in_ECX + 0x15a0);
    pbVar15 = in_ECX + 0x15a0;
    in_stack_fffffdb8 = (byte *)0x785669;
    FUN_0078f840(in_stack_fffffdbc,0,1,1);
    FUN_005b19d0();
  }
  cVar2 = FUN_007706e0(0x3b,0);
  if ((cVar2 != '\0') && (cVar2 = FUN_007da770(), cVar2 == '\0')) {
    local_120[0] = in_ECX + 0x16c8;
    puVar10 = (undefined4 *)FUN_0042c810(0x3b);
    *puVar10 = 0;
    local_130 = (byte *)0x1;
    do {
      if (*(int *)pbVar15 == 0x3b) {
        pbVar15[0] = 0x22;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        piVar14 = (int *)FUN_0042c810(0x22);
        *piVar14 = *piVar14 + 1;
      }
      in_ECX = local_134;
      local_130 = local_130 + -1;
      pbVar15 = pbVar15 + -0x20;
    } while (-1 < (int)local_130);
    FUN_007d3200(0);
  }
  FUN_00417850();
  cVar2 = FUN_00429550();
  if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x2c) == 0)) &&
     ((cVar2 = FUN_007706e0(0x1f1,0), cVar2 != '\0' && (cVar2 = FUN_009305f0(0x1f1), cVar2 == '\0'))
     )) {
    lVar26 = FUN_00a15b10();
    local_168 = (byte *)((ulonglong)(lVar26 - *(int *)(in_ECX + 0x1f90)) >> 0x20);
    if ((local_168 != (byte *)0x0) || (15000 < (uint)(lVar26 - *(int *)(in_ECX + 0x1f90)))) {
      in_stack_fffffdbc = (undefined4 *)0x78577d;
      FUN_009302e0(0x1f1,1,1);
      uVar6 = 0;
      FUN_00417860();
      iVar8 = FUN_00417840();
      if (iVar8 != 0) {
        do {
          FUN_00417860();
          local_130 = (byte *)FUN_009b92c0(uVar6);
          if ((local_130 != in_ECX) && (pbVar15 = (byte *)FUN_0040c3a0(), local_130 != pbVar15)) {
            FUN_00431310(in_ECX);
            in_stack_fffffdbc = (undefined4 *)0x7857e1;
            FUN_006add70(local_68,0x5a,0);
          }
          uVar6 = uVar6 + 1;
          FUN_00417860();
          uVar11 = FUN_00417840();
        } while (uVar6 < uVar11);
      }
    }
  }
  cVar2 = FUN_00665c60(0x34);
  if (cVar2 != '\0') {
    FUN_004173e0(0x8000000,0);
  }
  cVar2 = FUN_00417430(0x8000000,0);
  if (cVar2 == '\0') {
    iVar8 = *(int *)(in_ECX + 0x165c) + -1;
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    *(int *)(in_ECX + 0x165c) = iVar8;
  }
  else {
    in_ECX[0x165c] = 0x3c;
    in_ECX[0x165d] = 0;
    in_ECX[0x165e] = 0;
    in_ECX[0x165f] = 0;
  }
  in_ECX[0x1378] = 0;
  in_ECX[0x1379] = 0;
  in_ECX[0x137a] = 0;
  in_ECX[0x137b] = 0;
  if (in_ECX[0x173] == 0) {
    if (((*(int *)(in_ECX + 0x2c) == 1) && (in_ECX[0x1b18] != 0)) &&
       (cVar2 = FUN_007ab110(), cVar2 != '\0')) {
      pcVar20 = "Appear";
      FUN_0041e460();
      pbVar15 = (byte *)FUN_00407380();
      do {
        bVar3 = *pbVar15;
        bVar21 = bVar3 < (byte)*pcVar20;
        if (bVar3 != *pcVar20) {
LAB_007858c0:
          uVar6 = -(uint)bVar21 | 1;
          goto LAB_007858c5;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar15[1];
        bVar21 = bVar3 < (byte)pcVar20[1];
        if (bVar3 != pcVar20[1]) goto LAB_007858c0;
        pbVar15 = pbVar15 + 2;
        pcVar20 = pcVar20 + 2;
      } while (bVar3 != 0);
      uVar6 = 0;
LAB_007858c5:
      if (uVar6 == 0) {
        FUN_007abe20("Glitch");
      }
      else {
        pcVar20 = "Glitch";
        FUN_0041e460();
        pbVar15 = (byte *)FUN_00407380();
        do {
          bVar3 = *pbVar15;
          bVar21 = bVar3 < (byte)*pcVar20;
          if (bVar3 != *pcVar20) {
LAB_00785910:
            uVar6 = -(uint)bVar21 | 1;
            goto LAB_00785915;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar15[1];
          bVar21 = bVar3 < (byte)pcVar20[1];
          if (bVar3 != pcVar20[1]) goto LAB_00785910;
          pbVar15 = pbVar15 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar3 != 0);
        uVar6 = 0;
LAB_00785915:
        if (uVar6 == 0) {
          FUN_007bf040();
        }
      }
    }
    if (*(int *)(in_ECX + 0x1410) != 0) {
      FUN_004288f0(in_ECX + 0x33c);
      FUN_00428910(in_ECX + 0x360);
      cVar2 = FUN_004173b0();
      if (cVar2 != '\0') {
        iVar8 = *(int *)(in_ECX + 0x1410);
        iVar9 = FUN_0040b1a0(0);
        if ((iVar9 != 0) ||
           ((1 < *(int *)(in_ECX + 0x1f2c) && (iVar9 = FUN_0040b1a0(0), iVar9 != 0)))) {
          FUN_0067f2e0();
          *(float *)(iVar8 + 0x350) = (float)local_168 * *(float *)(in_ECX + 0x14f4);
        }
      }
    }
    cVar2 = FUN_009305f0(0x1f1);
    if (cVar2 != '\0') {
      in_stack_fffffdbc = (undefined4 *)0x7859db;
      cVar2 = FUN_00a20920(4,*(undefined4 *)(in_ECX + 0x1618),0);
      if (cVar2 == '\0') {
        in_stack_fffffdbc = (undefined4 *)0x7859f3;
        cVar2 = FUN_00a20920(6,*(undefined4 *)(in_ECX + 0x1618),0);
        if (cVar2 != '\0') goto LAB_00785a2e;
        in_stack_fffffdbc = (undefined4 *)0x785a0b;
        cVar2 = FUN_00a20920(5,*(undefined4 *)(in_ECX + 0x1618),0);
        if (cVar2 != '\0') goto LAB_00785a2e;
        in_stack_fffffdbc = (undefined4 *)0x785a23;
        cVar2 = FUN_00a20920(7,*(undefined4 *)(in_ECX + 0x1618),0);
        local_121 = '\0';
        if (cVar2 != '\0') goto LAB_00785a2e;
      }
      else {
LAB_00785a2e:
        local_121 = '\x01';
      }
      FUN_00417900();
      cVar2 = FUN_007538d0();
      if (cVar2 == '\0') {
joined_r0x00785a7e:
        if (local_121 == '\0') goto LAB_00785b62;
      }
      else {
        FUN_00a0fe80();
        cVar2 = FUN_007b9f60(&local_16c,0);
        if (cVar2 == '\0') goto joined_r0x00785a7e;
      }
      FUN_009304a0(0x1f1,1);
      FUN_00407480();
      iVar8 = FUN_00813ce0();
      if (6 < iVar8) {
        FUN_00930550(0x30,0xffffffff);
        FUN_00930390(0x30,0,0x1e);
        FUN_006b6470(0x50,2,0,0x3f800000);
        FUN_00703670(10);
        uVar7 = FUN_00407170();
        FUN_006b66a0(uVar7);
        in_stack_fffffdb8 = (byte *)0x42480000;
        in_stack_fffffdbc = DAT_00c79100;
        FUN_006fed60(in_ECX + 0x33c,in_ECX,0,0,0,0,0x42480000,DAT_00c79100,DAT_00c79104,DAT_00c79108
                     ,DAT_00c7910c);
        *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(in_ECX + 0x1508);
        FUN_00763570();
        FUN_00753790();
      }
    }
LAB_00785b62:
    FUN_00417850();
    cVar2 = FUN_00429550();
    if (cVar2 == '\0') {
LAB_00785bc0:
      FUN_00779b40();
      FUN_00780f40();
      FUN_00791a40(0);
      FUN_007a3d30();
      FUN_0077b020();
      FUN_007a42b0();
    }
    else {
      iVar8 = *(int *)(in_ECX + 0x218);
      FUN_00407480();
      FUN_004360d0();
      cVar2 = FUN_009305f0(0x1de);
      if (((cVar2 == '\0') || (*(short *)(in_ECX + 0x2ed2) != 0)) && (iVar8 == 0))
      goto LAB_00785bc0;
      FUN_007dd3b0(&DAT_00c7b640);
    }
    pbVar15 = (byte *)FUN_00499da0();
    local_154 = pbVar15;
    cVar2 = FUN_007db700();
    if (cVar2 != '\0') {
      pbVar15 = (byte *)FUN_0040c3a0();
      local_154 = pbVar15;
    }
    if (pbVar15 != (byte *)0x0) {
      FUN_00428b50();
      cVar2 = FUN_0082ee30();
      if (cVar2 == '\0') {
        FUN_00420ae0();
        cVar2 = FUN_0082ee30();
        if (cVar2 == '\0') {
          FUN_00a0fe80();
          pbVar15 = (byte *)0x0;
          local_140 = (byte *)0x0;
          iVar8 = FUN_004178d0();
          if (iVar8 != 0) {
            do {
              local_120[0] = (byte *)FUN_00417870(pbVar15);
              if ((local_120[0] != in_ECX) &&
                 ((local_120[0] == local_154 ||
                  (pbVar12 = (byte *)FUN_0042a260(), pbVar12 == local_154)))) {
                uVar7 = FUN_00417290(&local_16c);
                FUN_00a10480(&local_184,uVar7);
                fVar22 = (float10)FUN_00a0fed0();
                local_130 = (byte *)(float)fVar22;
                cVar2 = FUN_00a10630(&DAT_00c7b640);
                pbVar15 = local_140;
                if ((cVar2 != '\0') && ((float)local_130 < 144.0)) {
                  local_14c = (byte *)0x3f000000;
                  FUN_004171d0(&local_184);
                  uVar7 = FUN_00a105a0(local_13c,&local_130);
                  FUN_00a10450(uVar7);
                  pbVar15 = local_140;
                }
              }
              pbVar15 = pbVar15 + 1;
              local_140 = pbVar15;
              pbVar12 = (byte *)FUN_004178d0();
            } while (pbVar15 < pbVar12);
          }
          fVar22 = (float10)FUN_00a0fea0();
          local_120[0] = (byte *)(float)fVar22;
          if (2.0 < (float)local_120[0]) {
            FUN_00a100b0(0x40000000);
          }
          FUN_00431450(local_17c,0);
        }
      }
    }
    if ((*(int *)(in_ECX + 0x2c) == 0) && (in_ECX[0x20a9] == 0)) {
      cVar2 = FUN_007706e0(0x18d,0);
      if ((cVar2 == '\0') ||
         ((*(int **)(in_ECX + 0x13e0) == (int *)0x0 ||
          (cVar2 = (**(code **)(**(int **)(in_ECX + 0x13e0) + 0x34))(), cVar2 == '\0')))) {
        if (*(int **)(in_ECX + 0x1430) != (int *)0x0) {
          (**(code **)(**(int **)(in_ECX + 0x1430) + 0x28))();
        }
      }
      else {
        local_174 = *(byte **)(in_ECX + 0x1630);
        local_170 = *(byte **)(in_ECX + 0x1634);
        iVar8 = FUN_007826c0();
        if ((iVar8 == 0) &&
           ((cVar2 = FUN_00a10600(&DAT_00c7b640), cVar2 != '\0' ||
            (cVar2 = FUN_007706e0(0x1d1,0), cVar2 == '\0')))) {
          uVar7 = FUN_0067f1d0();
          FUN_007dd3b0(uVar7);
        }
        else {
          FUN_00a0ffc0();
        }
        in_stack_fffffdb8 = *(byte **)(in_ECX + 0x1430);
        __RTDynamicCast(in_stack_fffffdb8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                        &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
        if (*(int *)(in_ECX + 0x1430) == 0) {
          uVar7 = FUN_006eef60();
          uVar29 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor;
          pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar31 = 0;
          in_stack_fffffdb8 = (byte *)FUN_00428b20(7,7,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7);
          piVar14 = (int *)__RTDynamicCast(in_stack_fffffdb8,uVar31,pTVar28,pTVar30,uVar29);
          FUN_006a92a0(in_ECX);
          (**(code **)(*piVar14 + 0xc))();
          FUN_006b5b50();
        }
        local_120[0] = (byte *)0x41400000;
        uVar7 = FUN_00a104e0(&local_16c,local_120);
        in_stack_fffffdbc = (undefined4 *)0x785f36;
        uVar7 = FUN_007aa850(&local_184,6,uVar7);
        FUN_004172f0(uVar7);
        fVar22 = (float10)FUN_00a10390();
        pbVar15 = (byte *)(float)fVar22;
        local_120[0] = pbVar15;
        FUN_00682740();
        FUN_0096ce90(pbVar15);
        if ((float)local_170 <= -0.5) {
          uVar7 = 0xc1200000;
        }
        else {
          uVar7 = 0x453b8000;
        }
        FUN_00435cf0(uVar7);
        cVar2 = FUN_007ab110();
        if ((cVar2 == '\0') || (cVar2 = FUN_007bf490(), cVar2 != '\0')) {
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
        }
        FUN_0044bf90(uVar7);
        local_120[0] = &DAT_00000005;
        puVar10 = (undefined4 *)FUN_0041cb80();
        *(undefined4 *)(in_ECX + 0x1338) = *puVar10;
      }
      local_140 = (byte *)((uint)local_140 & 0xffffff00);
      cVar2 = FUN_00417430(0x4000,0);
      if (cVar2 == '\0') {
        FUN_00417850();
        cVar2 = FUN_00429550();
        if ((cVar2 != '\0') && (*(short *)(in_ECX + 0x2ed2) != 0)) {
          sVar5 = *(short *)(in_ECX + 0x2ed2) + -1;
          *(short *)(in_ECX + 0x2ed2) = sVar5;
          local_140 = (byte *)((uint)local_140 & 0xff);
          if (sVar5 == 0) {
            local_140 = (byte *)0x1;
          }
        }
      }
      FUN_00407480();
      FUN_004360d0();
      cVar2 = FUN_009305f0(0x1de);
      if (((cVar2 != '\0') && ((*(int *)(in_ECX + 0x162c) != -1 || ((in_ECX[0x1378] & 4) != 0)))) ||
         ((char)local_140 != '\0')) {
        FUN_00407480();
        FUN_004360d0();
        FUN_009304a0(0x1de,1);
        FUN_00407480();
        FUN_00821940(0);
        in_ECX[0x2ed2] = 0;
        in_ECX[0x2ed3] = 0;
      }
    }
    if (*(int *)(in_ECX + 0x1624) != -1) {
      *(uint *)(in_ECX + 0x1378) = *(uint *)(in_ECX + 0x1378) | 2;
    }
    if (*(int *)(in_ECX + 0x162c) != -1) {
      *(uint *)(in_ECX + 0x1378) = *(uint *)(in_ECX + 0x1378) | 4;
    }
    cVar2 = FUN_007706e0(0xd2,0);
    if ((cVar2 == '\0') || (*(int *)(in_ECX + 0x1378) != 0)) {
      if (*(float *)(in_ECX + 0x37c) == 1000.0) {
        FUN_0042ca00();
        uVar7 = FUN_0072fda0(4);
        FUN_0075d850(uVar7);
        *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x44);
      }
      in_ECX[0x1374] = 0;
      in_ECX[0x1375] = 0;
      in_ECX[0x1376] = 0;
      in_ECX[0x1377] = 0;
    }
    else {
      iVar8 = *(int *)(in_ECX + 0x1374);
      *(int *)(in_ECX + 0x1374) = iVar8 + 1;
      if (0x3c < iVar8) {
        if (*(float *)(in_ECX + 0x37c) != 1000.0) {
          FUN_009568e0(0x35a,2,0,0x3f800000);
          FUN_0042ca00();
          uVar31 = 0;
          uVar7 = FUN_0072fda0(4);
          FUN_0075d1d0(uVar7,uVar31);
          in_ECX[0x37c] = 0;
          in_ECX[0x37d] = 0;
          in_ECX[0x37e] = 0x7a;
          in_ECX[0x37f] = 0x44;
          uVar7 = FUN_006eef60();
          uVar31 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          in_stack_fffffdbc = (undefined4 *)0x0;
          in_stack_fffffdb8 =
               (byte *)FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,2,uVar7);
          piVar14 = (int *)__RTDynamicCast(in_stack_fffffdb8,in_stack_fffffdbc,pTVar28,pTVar30,
                                           uVar31);
          in_ECX = local_134;
          uVar7 = FUN_00a0fe90();
          uVar7 = FUN_00a10420(&local_184,uVar7);
          FUN_004172f0(uVar7);
          FUN_00435cf0(*(float *)(in_ECX + 0x350) + 1.0);
          (**(code **)(*piVar14 + 0xc))();
        }
        if ((*(int *)(in_ECX + 0x2c) == 1) || (in_ECX[0x20a9] != 0)) {
          FUN_00407170();
          FUN_00682fb0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
          in_stack_fffffdb8 = local_98;
          in_stack_fffffdbc = (undefined4 *)0x2;
          (**(code **)(*(int *)in_ECX + 0x3c))(in_stack_fffffdb8,2,0,0,1);
        }
      }
    }
    if (*(float *)(in_ECX + 0x37c) != 1000.0) {
      *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x44);
    }
    cVar2 = FUN_009305f0(0x251);
    if (((cVar2 == '\0') && (*(int *)(in_ECX + 0x1888) < 1)) &&
       (cVar2 = FUN_009305f0(0x2ca), cVar2 == '\0')) {
      FUN_00417400(0x40000000,0);
    }
    else {
      FUN_004173e0(0x40000000,0);
    }
    cVar2 = FUN_00753780();
    if (cVar2 != '\0') {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(in_ECX + 0x1508);
      FUN_00763570();
    }
    FUN_00753790();
    cVar2 = FUN_00417430(0x4000,0);
    if (cVar2 == '\0') {
      FUN_00930820();
      FUN_00794e50();
    }
    if ((*(int *)(in_ECX + 0x1ee4) != 0) && (iVar8 = FUN_00435df0(), iVar8 != 0)) {
      fVar22 = (float10)FUN_0085e360();
      FUN_00a10350(local_13c,(float)fVar22);
      local_120[0] = (byte *)0xc1600000;
      uVar7 = FUN_004171d0(local_13c);
      FUN_00753750(uVar7);
      in_stack_fffffdbc = (undefined4 *)0x7863f7;
      FUN_007aa850(&local_174,0xffffffff,local_13c);
      local_120[0] = (byte *)0x41500000;
      uVar7 = FUN_004171d0(local_13c);
      FUN_00a10450(uVar7);
      local_170 = (byte *)((float)local_170 - *(float *)(in_ECX + 0x14fc) * 4.0);
      FUN_004172f0(&local_174);
      if ((float)local_138 <= -0.5) {
        uVar7 = 0xc2200000;
      }
      else {
        uVar7 = 0x453b8000;
      }
      pbVar15 = local_138;
      FUN_00435cf0(uVar7);
      cVar2 = FUN_00417430(0x4000,0);
      if (cVar2 == '\0') {
        local_160 = (byte *)FUN_006eef60();
        FUN_0067efe0();
        fVar23 = (float)pbVar15 * 90.0 - 45.0;
        FUN_00a102e0(&local_16c,fVar23);
        FUN_0067efe0();
        pbVar15 = (byte *)(fVar23 * 10.0 + 6.0);
        local_120[0] = pbVar15;
        in_stack_fffffdbc = (undefined4 *)FUN_00a104e0(&local_184,local_120);
        local_130 = local_134 + 0x33c;
        FUN_00a10420(local_17c,&local_174);
        local_14c = (byte *)0x41600000;
        uVar7 = FUN_004171d0(local_13c);
        in_stack_fffffdb8 = (byte *)FUN_00a10480(local_158,uVar7);
        piVar14 = (int *)FUN_00428b20(1000,99,in_stack_fffffdb8,in_stack_fffffdbc,0,1,local_160);
        FUN_00417320();
        FUN_0067efe0();
        pbVar15 = (byte *)((float)pbVar15 * 1.5 + 1.0);
        local_160 = pbVar15;
        uVar7 = FUN_00a104e0(local_190,&local_160);
        FUN_0042d9b0(uVar7);
        FUN_00435dd0();
        uVar7 = FUN_004238f0(0x3f800000);
        FUN_004073d0(uVar7);
        FUN_00435cf0(0x41a00000);
        (**(code **)(*piVar14 + 0xc))();
        iVar8 = FUN_0067f010();
        if (iVar8 == 0) {
          local_160 = (byte *)FUN_006eef60();
          FUN_0067efe0();
          fVar23 = (float)pbVar15 * 90.0 - 45.0;
          FUN_00a102e0(&local_16c,fVar23);
          FUN_0067efe0();
          pbVar15 = (byte *)(fVar23 * 3.0 + 2.0);
          local_120[0] = pbVar15;
          in_stack_fffffdbc = (undefined4 *)FUN_00a104e0(&local_184,local_120);
          FUN_00a10420(local_17c,&local_174);
          local_14c = (byte *)0x41600000;
          uVar7 = FUN_004171d0(local_13c);
          in_stack_fffffdb8 = (byte *)FUN_00a10480(local_158,uVar7);
          piVar14 = (int *)FUN_00428b20(1000,0x3a,in_stack_fffffdb8,in_stack_fffffdbc,0,0,local_160)
          ;
          (**(code **)(*piVar14 + 0xc))();
        }
        iVar8 = FUN_0067f010();
        in_ECX = local_134;
        if (iVar8 == 0) {
          local_160 = (byte *)FUN_006eef60();
          FUN_0067efe0();
          fVar23 = (float)pbVar15 * 30.0 - 15.0;
          FUN_00a102e0(&local_16c,fVar23);
          FUN_0067efe0();
          local_120[0] = (byte *)(fVar23 * 5.0 + 6.0);
          in_stack_fffffdbc = (undefined4 *)FUN_00a104e0(&local_184,local_120);
          uVar7 = FUN_00a0fe90();
          FUN_00a10420(local_144,uVar7);
          local_14c = (byte *)0x41600000;
          uVar7 = FUN_004171d0(local_13c);
          in_stack_fffffdb8 = (byte *)FUN_00a10480(local_190,uVar7);
          piVar14 = (int *)FUN_00428b20(9,5,in_stack_fffffdb8,in_stack_fffffdbc,local_134,0,
                                        local_160);
          uVar7 = 0x80;
          FUN_00417850();
          cVar2 = FUN_00429550();
          if (cVar2 == '\0') {
            uVar7 = 0x80000080;
          }
          FUN_00447740(uVar7,0);
          (**(code **)(*piVar14 + 0xc))();
          in_ECX = local_134;
        }
      }
    }
  }
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    FUN_00409100();
    FUN_00409100();
    FUN_00409100();
    iVar8 = 7;
    do {
      FUN_00409100();
      in_ECX = local_134;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    FUN_00409100();
  }
  local_120[0] = in_ECX + 0x48;
  uVar7 = FUN_00417200();
  FUN_00420170(uVar7);
  uVar7 = FUN_00417200();
  FUN_00420170(uVar7);
  uVar7 = FUN_00417200();
  FUN_00420170(uVar7);
  pbVar15 = (byte *)0x42700000;
  local_14c = (byte *)0x42700000;
  if ((*(int *)(in_ECX + 0x2c) == 0) && (in_ECX[0x20a9] == 0)) {
    FUN_00420170(in_ECX + 0x14f0);
    cVar2 = FUN_00420160();
    if ((cVar2 != '\0') &&
       ((cVar2 = FUN_0040a4d0(&DAT_00b1a4ec), cVar2 != '\0' &&
        (iVar8 = FUN_0040b1d0("ItemWalk"), iVar8 != 0)))) {
      FUN_00417200();
      uVar7 = FUN_00a10510(local_13c,iVar8 + 0x10);
      FUN_00420170(uVar7);
    }
    local_16c = DAT_00c3793c;
    local_168 = DAT_00c37940;
    if ((-1 < *(int *)(in_ECX + 0x126c)) &&
       ((iVar8 = FUN_005cbd10(*(int *)(in_ECX + 0x126c)), *(int *)(iVar8 + 0x114) == 0 ||
        ((iVar8 = FUN_005cbd10(*(undefined4 *)(in_ECX + 0x126c)),
         *(int *)(*(int *)(iVar8 + 0x114) + 4) != 0x256 &&
         (iVar8 = FUN_005cbd10(*(undefined4 *)(in_ECX + 0x126c)),
         *(int *)(*(int *)(iVar8 + 0x114) + 4) != 0x2b0)))))) {
      FUN_005cbd10(*(undefined4 *)(in_ECX + 0x126c));
      FUN_0041e460();
      cVar2 = FUN_004073a0();
      if (cVar2 == '\0') {
        FUN_0041e460();
        iVar8 = FUN_0040a220(*(undefined4 *)(in_ECX + 0x1270));
        if (iVar8 != 0) {
          pbVar15 = *(byte **)(iVar8 + 0x1c);
          FUN_0041d510();
          local_160 = pbVar15;
          FUN_0041d510();
          uVar7 = FUN_00a0fe90();
          FUN_007dd3b0(uVar7);
        }
      }
    }
    local_148 = DAT_00c3793c;
    local_188 = DAT_00c3793c;
    local_128 = DAT_00c37940;
    local_18c = DAT_00c37940;
    local_154 = (byte *)0x0;
    cVar2 = FUN_007706e0(0x1ed,0);
    if (((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x1ed), cVar2 != '\0')) &&
       (cVar2 = FUN_007ab110(), cVar2 != '\0')) {
      uVar6 = ((*(int *)(in_ECX + 0x1d88) * 2 - *(int *)(in_ECX + 0x1344)) +
              *(int *)(in_ECX + 0x1340)) / 2;
      FUN_00417850();
      cVar2 = FUN_00429550();
      if (cVar2 != '\0') {
        uVar6 = uVar6 >> 2;
      }
      local_160 = (byte *)((float)(int)uVar6 / 24.0);
      local_18c = (byte *)(1.0 - (1.0 - (float)local_160) * (1.0 - (float)local_160));
      fVar23 = (float)local_160 * 9.0 * (float)local_160 + 1.0;
      local_140 = (byte *)(((fVar23 + fVar23) * 3.1415927) / 30.0);
      iVar8 = FUN_004074b0();
      local_130 = (byte *)((float)local_18c * 0.5);
      fVar23 = (float)iVar8 * (float)local_140;
      FUN_00417150();
      fVar23 = (fVar23 * 0.5 + 0.5) * 1.2;
      FUN_00505b40();
      local_154 = (byte *)((fVar23 - 0.2) * (float)local_130 + 1.0);
      iVar8 = FUN_004074b0();
      auVar24 = ZEXT416((uint)((float)(iVar8 + -3) * (float)local_140));
      FUN_00417150();
      fVar23 = (auVar24._0_4_ * 0.5 + 0.5) * 1.2;
      FUN_00505b40();
      fVar23 = (fVar23 - 0.2) * (float)local_160 * (float)local_160;
      local_148 = (byte *)((1.0 / (float)local_154 - 1.0) * 0.5 + 1.0 + fVar23);
      local_128 = (byte *)(fVar23 * 0.5 + (float)local_154);
      iVar8 = FUN_004074b0();
      fVar23 = (float)(iVar8 + 10) * (float)local_140;
      FUN_00417150();
      fVar23 = (fVar23 * 0.5 + 0.5) * 1.2;
      FUN_00505b40();
      local_154 = (byte *)((fVar23 - 0.2) * (float)local_130);
      iVar8 = FUN_004074b0();
      fVar23 = (float)(iVar8 + 0x14) * (float)local_140;
      FUN_00417150();
      fVar23 = (fVar23 * 0.5 + 0.5) * 1.2;
      FUN_00505b40();
      local_18c = (byte *)((fVar23 - 0.2) * (float)local_18c * 0.1 + 1.0);
      local_188 = (byte *)(1.0 / (float)local_18c);
    }
    local_184 = DAT_00c3793c;
    local_174 = DAT_00c7b640;
    local_180 = DAT_00c37940;
    local_170 = DAT_00c7b644;
    if (-1 < *(int *)(in_ECX + 0x123c)) {
      FUN_005cbd10(*(int *)(in_ECX + 0x123c));
      iVar8 = FUN_0040b1d0("HeadTransform");
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) != '\0')) {
        FUN_007dd3b0(iVar8);
        FUN_007dd3b0(iVar8 + 0x10);
        if (*(int *)(in_ECX + 0x13c0) == 0x20) {
          iVar9 = 0;
          iVar8 = FUN_0042d040();
          if (iVar8 != 0) {
            FUN_0042d040();
            iVar9 = FUN_0067efb0();
          }
          local_170 = (byte *)((float)local_170 - ((float)iVar9 + (float)iVar9));
        }
      }
    }
    FUN_005cd460(8);
    FUN_00407170();
    FUN_00407170();
    cVar2 = FUN_007706e0(0xca,0);
    if ((cVar2 != '\0') &&
       (((cVar2 = FUN_007706e0(0xd2,0), cVar2 != '\0' && (*(float *)(in_ECX + 0x37c) == 1000.0)) ||
        (cVar2 = FUN_00930680(0x3b), cVar2 != '\0')))) {
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c811c8) &&
         (FUN_00aef29d(&DAT_00c811c8), DAT_00c811c8 == -1)) {
        local_8 = 6;
        in_stack_fffffdbc = (undefined4 *)0x3f800000;
        in_stack_fffffdb8 = (byte *)0x3dcccccd;
        FUN_00435b50(0x3f800000,0x40000000,0x3fc00000,0x3dcccccd,0x3f800000,0x3dcccccd,0x3ca3d70a,0)
        ;
        local_8 = 0xffffffff;
        FUN_00aef253(&DAT_00c811c8);
      }
      FUN_006831c0(&DAT_00c811cc);
      FUN_006831c0(&DAT_00c811cc);
    }
    iVar8 = *(int *)(in_ECX + 0x1900);
    if (iVar8 < 1) {
      local_160 = *(byte **)(in_ECX + 0x20a4);
      if (0.0 < (float)local_160) {
        if (1.0 <= (float)local_160) {
          FUN_004074b0();
          FUN_00417160();
        }
        goto LAB_00786ffb;
      }
    }
    else {
      local_160 = (byte *)((float)iVar8 / (float)*(int *)(in_ECX + 0x1904));
      if (*(int *)(in_ECX + 0x1904) <= iVar8) {
        FUN_004074b0();
        FUN_00417160();
      }
LAB_00786ffb:
      uVar7 = FUN_00435a80();
      FUN_006831c0(uVar7);
    }
    if ((0 < *(int *)(in_ECX + 0x1ae8)) || (iVar8 = FUN_00930a70(699), iVar8 == 4)) {
      FUN_004074b0();
      FUN_00417160();
      uVar7 = FUN_00435a80();
      FUN_006831c0(uVar7);
    }
    if (0 < *(int *)(in_ECX + 0x1ef8)) {
      cVar2 = FUN_00417430(0x4000,0);
      if (cVar2 == '\0') {
        *(int *)(in_ECX + 0x1ef8) = *(int *)(in_ECX + 0x1ef8) + -1;
      }
      local_130 = &DAT_00000006;
      local_160 = (byte *)(8 - *(int *)(in_ECX + 0x1ef8));
      FUN_0041cb60();
      local_140 = (byte *)0x0;
      piVar14 = (int *)FUN_0041cb80();
      fVar23 = *(float *)(&DAT_00b6bc98 + *piVar14 * 4);
      local_188 = (byte *)((2.0 - fVar23) * (float)local_188);
      local_148 = (byte *)((2.0 - fVar23) * (float)local_148);
      local_128 = (byte *)(fVar23 * (float)local_128);
      local_18c = (byte *)(fVar23 * (float)local_18c);
      local_154 = (byte *)((fVar23 - 1.0) * 4.0 + (float)local_154);
    }
    if (0.0 < *(float *)(in_ECX + 0x1efc)) {
      local_160 = (byte *)(*(float *)(in_ECX + 0x1efc) - *(float *)(in_ECX + 0x39c));
      local_130 = (byte *)0x0;
      pfVar13 = (float *)FUN_0041cb70();
      fVar23 = *pfVar13;
      *(float *)(in_ECX + 0x1efc) = fVar23;
      fVar23 = ((fVar23 + fVar23) * 3.1415927) / 10.0;
      FUN_00417160();
      fVar25 = *(float *)(in_ECX + 0x1efc) + 1.0;
      local_160 = (byte *)(1.0 - (*(float *)(in_ECX + 0x1efc) / 20.0) * fVar23 * 0.4);
      fVar23 = ((fVar25 + fVar25) * 3.1415927) / 10.0;
      FUN_00417160();
      fVar23 = 1.0 - ((*(float *)(in_ECX + 0x1efc) + 1.0) / 20.0) * fVar23 * 0.4;
      local_128 = (byte *)((float)local_160 * (float)local_128);
      local_148 = (byte *)((2.0 - (float)local_160) * (float)local_148);
      local_188 = (byte *)((2.0 - fVar23) * (float)local_188);
      local_18c = (byte *)(fVar23 * (float)local_18c);
      local_154 = (byte *)((fVar23 - 1.0) * 3.0 + (float)local_154);
    }
    cVar2 = FUN_007706e0(0x251,0);
    if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x1e90) < 1)) &&
       (iVar8 = FUN_006a9c10(), iVar8 % 0x1e < 2)) {
      in_stack_fffffdbc = (undefined4 *)0x3f800000;
      in_stack_fffffdb8 = (byte *)0x787351;
      uVar7 = FUN_0040d0e0(0x3f800000,0x3e99999a,0,0);
      FUN_006831c0(uVar7);
    }
    iVar8 = FUN_00930a30(0x3f);
    if ((iVar8 != 0) && (uVar6 = *(uint *)(iVar8 + 8), (int)uVar6 < 0x5a)) {
      pbVar15 = (byte *)(uVar6 & 0x8000000f);
      if ((int)pbVar15 < 0) {
        pbVar15 = (byte *)(((uint)(pbVar15 + -1) | 0xfffffff0) + 1);
      }
      local_160 = (byte *)(uVar6 & 0x80000007);
      if ((int)local_160 < 0) {
        local_160 = (byte *)(((uint)(local_160 + -1) | 0xfffffff8) + 1);
      }
      if (0x17 < (int)uVar6) {
        local_160 = pbVar15;
      }
      if ((int)local_160 < 5) {
        uVar7 = FUN_0040d0e0(0x3f800000,0x3e99999a,0,0);
        uVar31 = FUN_00407170();
        in_stack_fffffdbc = &local_6c;
        in_stack_fffffdb8 = (byte *)0x787423;
        FUN_006832e0(in_stack_fffffdbc,uVar31,uVar7,(float)(int)local_160 * 0.25);
        FUN_006831c0(&local_6c);
        FUN_006831c0(&local_6c);
      }
    }
    local_130 = (byte *)0x0;
    if (1 < *(int *)(in_ECX + 0x1ed0)) {
      local_5c[0] = (undefined1 *)0x0;
      local_5c[1] = (undefined1 *)0xbf000000;
      local_5c[2] = &DAT_bf800000;
      local_5c[3] = (undefined1 *)0x3f000000;
      local_5c[4] = (undefined1 *)0x40000000;
      local_5c[5] = (undefined1 *)0x3f800000;
      local_5c[6] = (undefined1 *)0x0;
      local_160 = (byte *)0x6;
      piVar14 = (int *)FUN_0041cb60();
      local_130 = local_5c[*piVar14];
    }
    pbVar15 = local_130;
    cVar2 = FUN_009305f0(0x2c0);
    if (cVar2 != '\0') {
      fVar23 = *(float *)(in_ECX + 0x3a4) * 1.5707964;
      FUN_00417160();
      local_174 = (byte *)(fVar23 + (float)local_174);
      fVar23 = *(float *)(in_ECX + 0x3a4) * 1.2566371;
      FUN_00417160();
      pbVar15 = (byte *)((1.0 - (fVar23 * 0.5 + 0.5)) * 0.4);
      in_stack_fffffdbc = (undefined4 *)0x0;
      in_stack_fffffdb8 = (byte *)0x0;
      FUN_00435b50(0x3f800000,0,0,0,0,pbVar15,0,0);
      FUN_006831c0(&local_6c);
      FUN_006831c0(&local_6c);
    }
    iVar8 = FUN_00421770();
    if (iVar8 == 0x2a) {
      if (*(int *)(in_ECX + 0x13c0) == 0x23) {
        FUN_0042ca00();
        local_138 = (byte *)FUN_0072fda0(0x6a);
        pbVar12 = in_ECX + 0x122c;
        local_160 = (byte *)0x0;
        do {
          if (((-1 < *(int *)pbVar12) && (pbVar12[0xc] == 0)) &&
             (local_140 = (byte *)FUN_005cbd10(*(int *)pbVar12),
             *(byte **)(local_140 + 0x114) == local_138)) {
            FUN_0041e470();
            cVar2 = FUN_004073a0();
            if (cVar2 == '\0') {
              if ((in_ECX[0x1398] == 0) && (in_ECX[0x139a] == 0)) {
                cVar2 = FUN_0040aa70(&DAT_00b1a4ec);
                if (cVar2 != '\0') {
                  FUN_0040a940("Pulse",1);
                  pfVar13 = &local_24;
                  uVar7 = 0x7876a1;
                  pfVar16 = (float *)FUN_00780560(pfVar13,0);
                  uVar31 = 0;
                  fVar23 = *pfVar16;
                  fStack_20 = pfVar16[1];
                  fStack_1c = pfVar16[2];
                  fStack_18 = pfVar16[3];
                  local_24 = fVar23;
                  FUN_00435bc0(0,0);
                  FUN_00780eb0(in_stack_fffffdb8,in_stack_fffffdbc,uVar7,pfVar13,uVar31);
                  FUN_00435bc0(0,0);
                  FUN_00780ec0(in_stack_fffffdbc,uVar7,pfVar13,uVar31);
                  if (1.5 <= fVar23) {
                    local_14c = (byte *)0x42dc0000;
                  }
                  uVar7 = FUN_00505b60();
                  pbVar15 = local_134;
                  uVar31 = FUN_0067f070(local_13c);
                  uVar31 = FUN_00a10420(local_164,uVar31);
                  pbVar12 = local_14c;
                  FUN_00700060(uVar31,local_14c,local_24,fStack_20,fStack_1c,fStack_18,uVar7,pbVar15
                               ,0x3fa00000,1,4,0,1);
                  FUN_007dd3b0(&DAT_00c7b640);
                  pcVar1 = *(code **)(*(int *)pbVar15 + 0x54);
                  FUN_0067f070(local_150);
                  FUN_0067efe0();
                  pbVar15 = (byte *)((float)pbVar12 * 3.0 + 2.0);
                  local_138 = pbVar15;
                  uVar7 = FUN_00a104e0(local_164,&local_138);
                  FUN_00431310(0);
                  (*pcVar1)(local_68,uVar7,0x41000000);
                  in_ECX = local_134;
                }
              }
              else {
                FUN_0040ac60();
              }
            }
            else {
              FUN_0040a940("Pulse",0);
            }
            FUN_0041e470();
            cVar2 = FUN_004073a0();
            if (cVar2 == '\0') {
              FUN_0041e470();
              iVar8 = FUN_0040ace0("HeadAnim");
              if (iVar8 != 0) {
                FUN_00a10570(iVar8 + 0x10);
                FUN_00a10450(iVar8);
                FUN_006831c0(iVar8 + 0x18);
                FUN_006831c0(iVar8 + 0x18);
              }
            }
            break;
          }
          local_160 = local_160 + 1;
          pbVar12 = pbVar12 + 0x10;
        } while (local_160 < (byte *)0xf);
        goto LAB_0078784d;
      }
    }
    else {
LAB_0078784d:
      if (*(int *)(in_ECX + 0x13c0) == 0x23) {
        pbVar15 = (byte *)((float)local_170 + *(float *)(in_ECX + 0x1f88));
        local_170 = pbVar15;
      }
    }
    cVar2 = FUN_00417430(0,4);
    if (((cVar2 != '\0') && (*(byte **)(in_ECX + 0x28c) == in_ECX)) &&
       (*(int *)(in_ECX + 0x138c) < 0x96)) {
      FUN_004238f0(0x3f800000);
      FUN_006831c0(&local_6c);
      FUN_006831c0(&local_6c);
    }
    cVar2 = FUN_007cf8c0();
    if (cVar2 == '\0') {
      FUN_00417900();
      FUN_00925df0();
      local_14c = pbVar15;
      fVar22 = (float10)FUN_00407270();
      FUN_00407280((float)(fVar22 * (float10)(float)local_14c));
      fVar22 = (float10)FUN_00407270();
      FUN_00407280((float)(fVar22 * (float10)(float)local_14c));
    }
    if (in_ECX[0x1398] == 0) {
LAB_00787961:
      local_121 = '\0';
    }
    else {
      cVar2 = FUN_0075d9c0(0x271,0xffffffff);
      local_121 = '\x01';
      if (cVar2 != '\0') goto LAB_00787961;
    }
    local_160 = in_ECX + 0x48;
    iVar8 = 0;
    local_14c = in_ECX + 0x1238;
    do {
      if (*local_14c == 0) {
        puVar34 = local_f0;
        FUN_0040b200(iVar8);
        FUN_004071f0(puVar34);
        pbVar12 = in_ECX + 0x1500;
        if (local_121 != '\0') goto LAB_00787a31;
        uVar7 = FUN_00a10510(local_144,in_ECX + 0x14f8);
        FUN_0040b200(iVar8);
        FUN_007dd3b0(uVar7);
        FUN_00a10510(local_198,in_ECX + 0x1500);
        uVar7 = FUN_00a10510(&fStack_1c,&local_16c);
        FUN_0040b200(iVar8);
        FUN_007dd3b0(uVar7);
        iVar9 = FUN_0040b200(iVar8);
        *(float *)(iVar9 + 0x34) = (float)local_188 * *(float *)(iVar9 + 0x34);
        iVar9 = FUN_0040b200(iVar8);
        *(float *)(iVar9 + 0x38) = (float)local_18c * *(float *)(iVar9 + 0x38);
        local_138 = (byte *)((*(float *)(in_ECX + 0x1504) - *(float *)(in_ECX + 0x14fc)) * 2.5 +
                            (float)local_154 * 8.0);
        iVar9 = FUN_0040b200(iVar8);
        *(float *)(iVar9 + 0x44) = (float)local_138 + *(float *)(iVar9 + 0x44);
LAB_00787b47:
        iVar9 = FUN_0040b200(iVar8);
        *(byte **)(iVar9 + 0x40) = local_130;
        pbVar15 = local_130;
      }
      else {
        pbVar12 = local_98;
        FUN_0040b200(iVar8);
        FUN_004071f0(pbVar12);
        pbVar12 = in_ECX + 0x14f8;
        FUN_0040b200(iVar8);
        FUN_007dd3b0(pbVar12);
        if (local_121 == '\0') {
          iVar9 = FUN_0040b200(iVar8);
          *(float *)(iVar9 + 0x34) = (float)local_148 * *(float *)(iVar9 + 0x34);
          iVar9 = FUN_0040b200(iVar8);
          *(float *)(iVar9 + 0x38) = (float)local_128 * *(float *)(iVar9 + 0x38);
          goto LAB_00787b47;
        }
        pbVar12 = (byte *)&DAT_00c3793c;
LAB_00787a31:
        FUN_0040b200(iVar8);
        FUN_007dd3b0(pbVar12);
        puVar10 = &DAT_00c7b640;
        FUN_0040b200(iVar8);
        FUN_007dd3b0(puVar10);
      }
      iVar8 = iVar8 + 1;
      local_14c = local_14c + 0x10;
    } while (iVar8 < 0xf);
    FUN_005cbe20();
    local_8 = 7;
    local_154 = (byte *)0x0;
    do {
      local_130 = in_ECX + (int)local_154 * 0x10 + 0x122c;
      iVar8 = *(int *)local_130;
      if (-1 < iVar8) {
        if (local_130[0xc] == 0) {
          FUN_005cbd10(iVar8);
          if ((byte *)0x3 < local_154) {
            uVar7 = FUN_00407410();
            FUN_004071c0(uVar7);
            goto LAB_00787c20;
          }
          uVar7 = FUN_00407410();
          FUN_004073d0(uVar7);
        }
        else {
          FUN_005cbd10(iVar8);
          uVar7 = FUN_00407410();
          FUN_004071c0(uVar7);
LAB_00787c20:
          uVar7 = FUN_004072e0();
          FUN_004073d0(uVar7);
          in_ECX = local_134;
        }
        FUN_005cbd10(*(undefined4 *)local_130);
        uVar7 = FUN_00417200();
        FUN_00420170(uVar7);
        pbVar12 = local_130;
        FUN_005cbd10(*(undefined4 *)local_130);
        local_14c = (byte *)FUN_0040b200(*(undefined4 *)(pbVar12 + 4));
        iVar8 = FUN_0040b200(local_154);
        FUN_007dd3b0(iVar8 + 0x34);
        iVar8 = FUN_0040b200(local_154);
        pbVar12 = local_14c;
        FUN_007dd3b0(iVar8 + 0x40);
        pbVar17 = local_130;
        if (local_154 == (byte *)0x0) {
          *(uint *)(pbVar12 + 0x8c) = *(uint *)(pbVar12 + 0x8c) | 1;
        }
        FUN_004e45c0(&fStack_1c,local_130);
        if (((pbVar17[0xc] != 0) &&
            (iVar8 = FUN_005cbd10(*(undefined4 *)pbVar17), *(int *)(iVar8 + 0x114) != 0)) &&
           ((iVar8 = FUN_005cbd10(*(undefined4 *)pbVar17), **(int **)(iVar8 + 0x114) == 0 &&
            (iVar8 = FUN_005cbd10(*(undefined4 *)pbVar17),
            *(int *)(*(int *)(iVar8 + 0x114) + 4) == 0x5a)))) {
          local_140 = (byte *)0x0;
          iVar8 = FUN_0042d040();
          if (iVar8 != 0) {
            FUN_0042d040();
            local_140 = (byte *)FUN_0067efb0();
          }
          cVar2 = FUN_007bf490();
          if (cVar2 != '\0') {
            local_140 = (byte *)0x0;
          }
          FUN_005cbd10(*(undefined4 *)pbVar17);
          local_138 = (byte *)((float)(int)local_140 * 96.0);
          iVar8 = FUN_0040b200(*(undefined4 *)(pbVar17 + 4));
          *(byte **)(iVar8 + 0x94) = local_138;
          pbVar15 = local_138;
        }
      }
      local_154 = local_154 + 1;
    } while (local_154 < &DAT_0000000f);
    cVar2 = FUN_00417430(0x4000,0);
    if (cVar2 == '\0') {
      FUN_0042c770(&local_140);
      uVar7 = FUN_004561a0(&local_14c);
      cVar2 = FUN_0042c710(uVar7);
      if (cVar2 != '\0') {
        local_160 = in_ECX + 0x1220;
        do {
          puVar10 = (undefined4 *)FUN_005cba30();
          local_138 = (byte *)FUN_005cbd10(*puVar10);
          FUN_005cd460(8);
          FUN_00409100();
          FUN_0041e470();
          cVar2 = FUN_004073a0();
          if (cVar2 == '\0') {
            FUN_0041e470();
            FUN_00452bf0(local_5c + 1);
            local_8 = CONCAT31(local_8._1_3_,8);
            local_15c = (byte *)((uint)local_15c | 1);
            local_154 = local_15c;
            iVar8 = FUN_006da7d0(0,7,"SubAnim");
            local_128 = (byte *)CONCAT13(1,(undefined3)local_128);
            if (iVar8 != 0) goto LAB_00787ec4;
          }
          else {
LAB_00787ec4:
            local_128 = (byte *)((uint)local_128 & 0xffffff);
          }
          local_8 = 7;
          if (((uint)local_15c & 1) != 0) {
            local_15c = (byte *)((uint)local_15c & 0xfffffffe);
            thunk_FUN_0040d040();
          }
          if (local_128._3_1_ != '\0') {
            FUN_0041e470();
            iVar8 = FUN_004073c0();
            if (iVar8 != 0) {
              uVar6 = 0;
              iVar8 = FUN_00440e40();
              if (iVar8 != 0) {
                do {
                  FUN_0041e470();
                  pbVar12 = (byte *)FUN_0040a220(uVar6);
                  local_138 = pbVar12;
                  if (pbVar12 != (byte *)0x0) {
                    FUN_0040b200(uVar6);
                    FUN_007dd3b0(pbVar12);
                    pbVar12 = local_138 + 0x18;
                    FUN_0040b200(uVar6);
                    FUN_00a10570(pbVar12);
                  }
                  uVar6 = uVar6 + 1;
                  uVar11 = FUN_00440e40();
                } while (uVar6 < uVar11);
              }
            }
          }
          FUN_006518f0(&local_130,0);
          uVar7 = FUN_004561a0(&local_14c);
          cVar2 = FUN_0042c710(uVar7);
          in_ECX = local_134;
        } while (cVar2 != '\0');
      }
    }
    local_8 = 0xffffffff;
    FUN_00424420();
  }
  if (in_ECX[0x173] == 0) {
    if ((*(int *)(in_ECX + 0x2c) == 0) && (in_ECX[0x20a9] == 0)) {
      iVar8 = FUN_00930980(0x11a);
      if (iVar8 != 0) {
        FUN_0042ca00();
        iVar9 = FUN_0072fd10(0x11a);
        local_160 = *(byte **)(iVar9 + 0x78);
        local_138 = (byte *)0x0;
        cVar2 = FUN_00417430(0x4000,0);
        pbVar15 = local_138;
        if (cVar2 != '\0') {
          pbVar15 = (byte *)0x3f000000;
        }
        pbVar15 = (byte *)(1.0 - (((float)*(int *)(iVar8 + 8) - (float)pbVar15) - 1.0) /
                                 ((float)(int)local_160 - 2.0));
        local_14c = pbVar15;
        FUN_00a10480(&fStack_1c,in_ECX + 0x33c);
        FUN_00a104e0(local_198,&local_14c);
        uVar7 = FUN_00a104e0(&local_16c,&local_14c);
        FUN_00a10450(uVar7);
        FUN_007dd3b0(&DAT_00c7b640);
        FUN_00421780();
        iVar9 = FUN_004176f0();
        if ((iVar9 == 0x21) && (*(int *)(iVar8 + 8) == 1)) {
          uVar7 = FUN_006eef60();
          FUN_00428b20(1000,0x3d,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7);
          FUN_006a92a0(in_ECX);
          pbVar15 = *(byte **)(in_ECX + 0x370);
          FUN_00435ef0(pbVar15,0x42b40000);
          FUN_00435e90(10);
        }
      }
      uVar4 = FUN_009305f0(0x146);
      local_128 = (byte *)CONCAT13(uVar4,(undefined3)local_128);
      cVar2 = FUN_007706e0(0x3b,0);
      if ((cVar2 != '\0') &&
         ((cVar2 = FUN_009305f0(0x11a), cVar2 != '\0' || (local_128._3_1_ != '\0')))) {
        iVar8 = FUN_006ac760();
        if (iVar8 != 0) {
          pcVar1 = *(code **)(*(int *)in_ECX + 0x3c);
          uVar7 = FUN_00435b50(0x3f800000,0,0,0,0,0x3f4ccccd,0x3ecccccd,0);
          (*pcVar1)(uVar7,4,1,1,1);
        }
        iVar8 = FUN_006ac760();
        if (iVar8 != 0) {
          FUN_00a10420(&local_16c,in_ECX + 0x34c);
          local_138 = (byte *)FUN_0040b430("extra");
          if (local_138 != (byte *)0x0) {
            FUN_0041e460();
            uVar7 = FUN_00452be0();
            iVar8 = FUN_0040a220(uVar7);
            if (iVar8 != 0) {
              FUN_0067f2e0();
              uVar7 = FUN_00a0fe90();
              FUN_00a10420(&local_184,uVar7);
              uVar7 = FUN_00a10510(local_17c,in_ECX + 0x14f0);
              FUN_00a10450(uVar7);
            }
          }
          uVar7 = FUN_006eef60();
          local_138 = (byte *)0x3dcccccd;
          FUN_00a104e0(&fStack_1c,&local_138);
          FUN_0067efe0();
          fVar23 = (float)pbVar15 * 6.0;
          uVar31 = FUN_00a0fe90();
          uVar31 = FUN_00a10420(&local_184,uVar31);
          in_ECX = local_134;
          local_160 = (byte *)FUN_00428b20(1000,0x3b,&local_16c,uVar31,local_134,0,uVar7);
          FUN_00a114d0(2,0);
          FUN_00435dd0();
          ppuVar35 = local_5c + 2;
          FUN_0040b200(0);
          FUN_00a115c0(ppuVar35);
          local_14c = (byte *)FUN_004238f0(0x3f800000);
          FUN_00435dd0();
          pbVar15 = local_14c;
          FUN_0040b200(0);
          FUN_004071f0(pbVar15);
          FUN_0067efe0();
          fVar23 = fVar23 * 10.0 + 2.0;
          FUN_00435eb0(fVar23);
          iVar8 = FUN_0067f010();
          FUN_00435e90(iVar8 + 10);
          FUN_0067efe0();
          pbVar15 = (byte *)(fVar23 * 0.3 + 0.4);
          local_14c = pbVar15;
          FUN_00a104e0(local_17c,&local_14c);
          uVar7 = FUN_00a10510(&local_174,&DAT_00c3793c);
          FUN_0042d9b0(uVar7);
          FUN_00440e90(0xfffff830);
        }
        iVar8 = FUN_006ac760();
        if (iVar8 != 0) {
          FUN_00424530();
          iVar8 = FUN_004360f0();
          local_14c = (byte *)((float)iVar8 * 0.2 + 2.0);
          pbVar15 = (byte *)(*(float *)(in_ECX + 0x370) + 40.0);
          local_138 = pbVar15;
          FUN_00407480();
          FUN_00428a60();
          FUN_0041a790(&local_24,in_ECX + 0x33c,10);
          local_8 = 9;
          pbVar12 = (byte *)0x0;
          local_130 = (byte *)0x0;
          iVar8 = FUN_004176f0();
          if (iVar8 != 0) {
            do {
              FUN_00417620(pbVar12);
              cVar2 = FUN_006ac560(0);
              if ((cVar2 == '\0') ||
                 (puVar10 = (undefined4 *)FUN_00417620(pbVar12), (byte *)*puVar10 == in_ECX)) {
LAB_0078863e:
                FUN_00417620(pbVar12);
                cVar2 = FUN_00431540();
                if ((cVar2 != '\0') && (local_128._3_1_ == '\0')) {
                  FUN_00417620(pbVar12);
                  cVar2 = FUN_00417470();
                  if (cVar2 == '\0') {
                    FUN_00417620(pbVar12);
                    uVar6 = FUN_00417830();
                    if ((uVar6 & 0x80000000) == 0) {
                      FUN_00417620(pbVar12);
                      FUN_00652f80(in_ECX);
                    }
                  }
                }
              }
              else {
                FUN_00417620(pbVar12);
                cVar2 = FUN_00417430(0x20000000,0);
                if (cVar2 != '\0') goto LAB_0078863e;
                puVar10 = (undefined4 *)FUN_00417620(pbVar12);
                pcVar1 = *(code **)(*(int *)*puVar10 + 0x20);
                FUN_00431310(local_134);
                pbVar15 = local_14c;
                (*pcVar1)(local_14c,0x40000000,0,local_68,0x1e);
                FUN_00417620(local_130);
                in_ECX = local_134;
                FUN_00431310(local_134);
                FUN_006ae280(local_68,0x96,0,0);
                pbVar12 = local_130;
              }
              pbVar12 = pbVar12 + 1;
              local_130 = pbVar12;
              pbVar17 = (byte *)FUN_004176f0();
            } while (pbVar12 < pbVar17);
          }
          local_8 = 0xffffffff;
          FUN_004175b0();
        }
      }
      cVar2 = FUN_009305f0(0x2c1);
      if ((cVar2 != '\0') &&
         ((((cVar2 = FUN_00a209c0(4,*(undefined4 *)(in_ECX + 0x1618),0), cVar2 != '\0' ||
            (cVar2 = FUN_00a209c0(6,*(undefined4 *)(in_ECX + 0x1618),0), cVar2 != '\0')) ||
           (cVar2 = FUN_00a209c0(5,*(undefined4 *)(in_ECX + 0x1618),0), cVar2 != '\0')) ||
          (cVar2 = FUN_00a209c0(7,*(undefined4 *)(in_ECX + 0x1618),0), cVar2 != '\0')))) {
        FUN_009304a0(0x2c1,0xffffffff);
      }
    }
    FUN_0079f3c0();
    if (0 < *(int *)(in_ECX + 0x13bc)) {
      *(int *)(in_ECX + 0x13bc) = *(int *)(in_ECX + 0x13bc) + -1;
    }
    if (0 < *(int *)(in_ECX + 0x414)) {
      *(int *)(in_ECX + 0x414) = *(int *)(in_ECX + 0x414) + -1;
    }
    if (0 < *(int *)(in_ECX + 0x418)) {
      *(int *)(in_ECX + 0x418) = *(int *)(in_ECX + 0x418) + -1;
    }
    if (0 < *(int *)(in_ECX + 0x1884)) {
      *(int *)(in_ECX + 0x1884) = *(int *)(in_ECX + 0x1884) + -1;
    }
    cVar2 = FUN_00417430(0x4000,0);
    if (cVar2 == '\0') {
      if (*(int *)(in_ECX + 0x2ecc) != 0) {
        *(int *)(in_ECX + 0x2ecc) = *(int *)(in_ECX + 0x2ecc) + -1;
      }
      if ((*(short *)(in_ECX + 0x2ec8) < 0) &&
         (sVar5 = *(short *)(in_ECX + 0x2ec8) + 1, *(short *)(in_ECX + 0x2ec8) = sVar5, sVar5 == 0))
      {
        FUN_005b17c0(0x197);
        uVar7 = FUN_007e9020(4);
        *(undefined4 *)(in_ECX + 0x192c) = uVar7;
        FUN_009302e0(0x197,1,1);
        FUN_0042ca00();
        uVar31 = 0;
        uVar7 = FUN_0072fda0(0x11);
        FUN_0075d1d0(uVar7,uVar31);
        FUN_007c7c60();
      }
    }
    if (0 < *(int *)(in_ECX + 0x1ae8)) {
      *(int *)(in_ECX + 0x1ae8) = *(int *)(in_ECX + 0x1ae8) + -1;
    }
    if ((0 < *(int *)(in_ECX + 0x18c0)) &&
       (iVar8 = *(int *)(in_ECX + 0x18c0) + -1, *(int *)(in_ECX + 0x18c0) = iVar8, iVar8 == 0)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 1;
      FUN_00763570();
    }
    if ((0 < *(int *)(in_ECX + 0x18c4)) &&
       (iVar8 = *(int *)(in_ECX + 0x18c4) + -1, *(int *)(in_ECX + 0x18c4) = iVar8, iVar8 == 0)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 2;
      FUN_00763570();
    }
    if ((0 < *(int *)(in_ECX + 0x18c8)) &&
       (iVar8 = *(int *)(in_ECX + 0x18c8) + -1, *(int *)(in_ECX + 0x18c8) = iVar8, iVar8 == 0)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x10;
      FUN_00763570();
    }
    if ((0 < *(int *)(in_ECX + 0x18cc)) &&
       (iVar8 = *(int *)(in_ECX + 0x18cc) + -1, *(int *)(in_ECX + 0x18cc) = iVar8, iVar8 == 0)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xc;
      FUN_00763570();
    }
    if ((0 < *(int *)(in_ECX + 0x18d0)) &&
       (iVar8 = *(int *)(in_ECX + 0x18d0) + -1, *(int *)(in_ECX + 0x18d0) = iVar8, iVar8 == 0)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x400;
      FUN_00763570();
    }
    if ((0 < *(int *)(in_ECX + 0x18d4)) &&
       (iVar8 = *(int *)(in_ECX + 0x18d4) + -1, *(int *)(in_ECX + 0x18d4) = iVar8, iVar8 == 0)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x800;
      FUN_00763570();
    }
    if ((0 < *(int *)(in_ECX + 0x18d8)) &&
       (iVar8 = *(int *)(in_ECX + 0x18d8) + -1, *(int *)(in_ECX + 0x18d8) = iVar8, iVar8 == 0)) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x800;
      FUN_00763570();
    }
    if (0 < *(int *)(in_ECX + 0x18dc)) {
      *(int *)(in_ECX + 0x18dc) = *(int *)(in_ECX + 0x18dc) + -1;
    }
    if (0 < *(int *)(in_ECX + 0x18e0)) {
      *(int *)(in_ECX + 0x18e0) = *(int *)(in_ECX + 0x18e0) + -1;
    }
    local_122 = 0;
    cVar2 = FUN_007bf490();
    if (cVar2 == '\0') {
      if (local_12a == 0) {
        cVar2 = FUN_007ab110();
        local_129 = 1;
        if (cVar2 != '\0') goto LAB_00788a54;
      }
LAB_00788a4d:
      local_129 = 0;
    }
    else {
      local_14c = (byte *)FUN_0040b1a0(0);
      if (local_14c != (byte *)0x0) {
        local_122 = local_14c[0xc];
        uVar6 = 0;
        local_138 = in_ECX + 0xff8;
        iVar8 = FUN_00440e40();
        if (iVar8 != 0) {
          do {
            uVar7 = FUN_00417200();
            uVar7 = FUN_00a10510(&fStack_1c,uVar7);
            FUN_0040b200(uVar6);
            FUN_007dd3b0(uVar7);
            iVar8 = FUN_0040b200(uVar6);
            uVar6 = uVar6 + 1;
            *(byte *)(iVar8 + 0x74) = local_122;
            uVar11 = FUN_00440e40();
            in_ECX = local_134;
          } while (uVar6 < uVar11);
        }
      }
      if ((in_ECX[0x17d8] == 0) || (local_122 != 0)) {
        FUN_00407480();
        iVar8 = FUN_00813ce0();
        if (iVar8 != 0) goto LAB_00788a4d;
      }
      local_129 = 1;
    }
LAB_00788a54:
    cVar2 = FUN_007ab110();
    if (cVar2 == '\0') {
      cVar2 = FUN_007bf490();
      local_128 = (byte *)((uint)local_128 & 0xffffff);
      if (cVar2 != '\0') goto LAB_00788a71;
    }
    else {
LAB_00788a71:
      local_128 = (byte *)CONCAT13(1,(undefined3)local_128);
    }
    local_12a = in_ECX[0x1570];
    local_121 = '\x01';
    cVar2 = FUN_0075d9c0(0x271,1);
    if (cVar2 != '\0') {
      local_128 = (byte *)CONCAT13(1,(undefined3)local_128);
      local_12a = 0;
      FUN_00420ae0();
      cVar2 = FUN_0082ee30();
      if (cVar2 == '\0') {
        FUN_00428b50();
        cVar2 = FUN_0082ee30();
        local_121 = '\x01';
        if (cVar2 != '\0') goto LAB_00788ade;
      }
      else {
LAB_00788ade:
        local_121 = '\0';
      }
      local_122 = 0;
      in_ECX[0x1398] = 0;
    }
    cVar2 = FUN_00417430(0x4000,0);
    if ((cVar2 == '\0') && (local_128._3_1_ != '\0')) {
      if (local_129 != 0) {
        FUN_0075e1d0();
      }
      local_148 = (byte *)0xb1e044;
      pcVar20 = "PickupWalkDown";
      if (local_122 != 0) {
        local_148 = (byte *)0xb6b084;
      }
      local_154 = (byte *)0x3f800000;
      FUN_00779900(&local_174);
      cVar2 = FUN_00a10600(&DAT_00c7b640);
      if (cVar2 == '\0') {
        pbVar15 = local_174;
        FUN_0041d510();
        local_138 = pbVar15;
        if (local_122 == 0) {
          pbVar15 = local_170;
          FUN_0041d510();
          if ((float)local_138 <= (float)pbVar15) {
            pcVar20 = "WalkDown";
            pcVar18 = (char *)&DAT_00b1e020;
            pbVar15 = local_170;
          }
          else {
            pcVar20 = "WalkRight";
            pcVar18 = "WalkLeft";
            pbVar15 = local_174;
          }
        }
        else {
          pbVar15 = local_170;
          FUN_0041d510();
          if ((float)local_138 <= (float)pbVar15) {
            pcVar18 = "PickupWalkUp";
            pbVar15 = local_170;
          }
          else {
            pcVar20 = "PickupWalkRight";
            pcVar18 = "PickupWalkLeft";
            pbVar15 = local_174;
          }
        }
        local_140 = (byte *)pcVar20;
        if ((float)pbVar15 <= 0.0) {
          local_140 = (byte *)pcVar18;
        }
        if (((*(int *)(in_ECX + 0x2c) == 0) && (in_ECX[0x20a9] == 0)) && (local_121 != '\0')) {
          FUN_0040a380(local_140,0);
        }
        local_148 = in_ECX + 0x1238;
        local_120[0] = &DAT_0000000f;
        do {
          if (((-1 < *(int *)(local_148 + -0xc)) && (*local_148 != 0)) &&
             ((iVar8 = FUN_005cbd10(*(int *)(local_148 + -0xc)), *(int *)(in_ECX + 0x2c) != 1 &&
              (in_ECX[0x20a9] == 0)))) {
            if (((*(int *)(iVar8 + 0x114) != 0) && (cVar2 = FUN_00722c80(), cVar2 != '\0')) &&
               (*(int *)(*(int *)(iVar8 + 0x114) + 4) == 0x4c)) {
              local_154 = (byte *)((float)local_154 + (float)local_154);
            }
            if ((local_122 == 0) ||
               ((cVar2 = FUN_00722c80(), cVar2 != '\0' &&
                (*(int *)(*(int *)(iVar8 + 0x114) + 4) == 0x5a)))) {
              if ((*(char *)(iVar8 + 0x11c) == '\0') &&
                 (FUN_0040a380(local_140,0), *(char *)(iVar8 + 0x11e) != '\0')) {
                FUN_0040c340(local_140);
                local_8 = 0x11;
                uVar7 = FUN_0060c790("_Overlay");
                local_8 = CONCAT31(local_8._1_3_,0x12);
                FUN_0040a920(uVar7,0);
                thunk_FUN_0040d040();
                local_8 = 0xffffffff;
                thunk_FUN_0040d040();
              }
            }
            else {
              FUN_0040a910();
            }
          }
          local_148 = local_148 + 0x10;
          local_120[0] = local_120[0] + -1;
        } while (local_120[0] != (byte *)0x0);
      }
      else {
        if (((*(int *)(in_ECX + 0x2c) == 0) && (in_ECX[0x20a9] == 0)) && (local_121 != '\0')) {
          if ((local_12a == 0) || (*(int *)(in_ECX + 0x13c0) == 0x23)) {
            FUN_0040a6e0(local_148,0);
          }
          else {
            FUN_0040a380(local_148,0);
          }
        }
        local_130 = in_ECX + 0x1238;
        local_128 = (byte *)0xf;
        do {
          if (((-1 < *(int *)(local_130 + -0xc)) && (*local_130 != 0)) &&
             ((iVar8 = FUN_005cbd10(*(int *)(local_130 + -0xc)), *(int *)(in_ECX + 0x2c) != 1 &&
              (in_ECX[0x20a9] == 0)))) {
            if (((*(int *)(iVar8 + 0x114) != 0) && (cVar2 = FUN_00722c80(), cVar2 != '\0')) &&
               (*(int *)(*(int *)(iVar8 + 0x114) + 4) == 0x4c)) {
              local_154 = (byte *)((float)local_154 + (float)local_154);
            }
            if (*(char *)(iVar8 + 0x11c) == '\0') {
              if ((local_122 == 0) ||
                 ((cVar2 = FUN_00722c80(), cVar2 != '\0' &&
                  (*(int *)(*(int *)(iVar8 + 0x114) + 4) == 0x5a)))) {
                if ((**(int **)(iVar8 + 0x114) == 3) && ((*(int **)(iVar8 + 0x114))[1] == 0x271)) {
                  FUN_0040a6e0("WalkIdle",0);
                }
                else {
                  if (local_12a == 0) {
                    FUN_0040c340(local_148);
                    local_8 = 10;
                    FUN_0060c790("_Idle");
                    local_8 = CONCAT31(local_8._1_3_,0xc);
                    thunk_FUN_0040d040();
                    iVar9 = FUN_0040bcb0(local_5c + 1);
                    if (iVar9 == 0) {
                      FUN_0040a6e0(local_148,0);
                    }
                    else {
                      FUN_0040a360(local_5c + 1);
                    }
                    local_8 = 0xffffffff;
                    thunk_FUN_0040d040();
                  }
                  else {
                    FUN_0040a380(local_148,0);
                  }
                  if (*(char *)(iVar8 + 0x11e) != '\0') {
                    FUN_0040c340(local_148);
                    if (local_12a == 0) {
                      local_8 = 0xf;
                      uVar7 = FUN_0060c790("_Overlay");
                      local_8 = CONCAT31(local_8._1_3_,0x10);
                      FUN_0040a690(uVar7,0);
                    }
                    else {
                      local_8 = 0xd;
                      uVar7 = FUN_0060c790("_Overlay");
                      local_8 = CONCAT31(local_8._1_3_,0xe);
                      FUN_0040a920(uVar7,0);
                    }
                    thunk_FUN_0040d040();
                    local_8 = 0xffffffff;
                    thunk_FUN_0040d040();
                  }
                }
              }
              else {
                FUN_0040a910();
              }
            }
          }
          local_130 = local_130 + 0x10;
          local_128 = (byte *)((int)local_128 + -1);
        } while (local_128 != (byte *)0x0);
        local_128 = (byte *)0x0;
      }
      pbVar15 = (byte *)0x3f800000;
      local_140 = (byte *)0x3f800000;
      cVar2 = FUN_0040a4d0(&DAT_00b1a4ec);
      pbVar12 = local_140;
      if (cVar2 != '\0') {
        fVar22 = (float10)FUN_00a0fea0();
        pbVar15 = (byte *)(float)fVar22;
        pbVar12 = local_140;
        local_120[0] = pbVar15;
        if ((float)pbVar15 < 2.3) {
          FUN_00a15640(0x3f800000);
          pbVar12 = pbVar15;
        }
        pbVar15 = local_120[0];
        if (6.0 < (float)local_120[0]) {
          pbVar12 = local_120[0];
          FUN_00a15640(0x40000000);
          pbVar15 = pbVar12;
        }
        if (0 < *(int *)(in_ECX + 0x165c)) {
          uVar7 = 0x3f800000;
          fVar22 = (float10)FUN_00a10180(in_ECX + 0x360);
          pbVar15 = (byte *)(float)fVar22;
          local_138 = pbVar15;
          FUN_00a15640(uVar7);
          local_138 = pbVar15;
          fVar22 = (float10)FUN_00a0fea0();
          local_138 = (byte *)(float)(fVar22 * (float10)(float)local_138);
          pbVar15 = (byte *)0x3f000000;
          if (0.5 <= (float)local_138) {
            pbVar15 = local_138;
          }
          pbVar12 = (byte *)0x40800000;
          if ((float)pbVar15 <= 4.0) {
            pbVar12 = pbVar15;
          }
        }
      }
      local_140 = (byte *)((float)pbVar12 * (float)local_154);
      FUN_00440e50(local_140);
      pbVar12 = in_ECX + 0x1238;
      local_120[0] = &DAT_0000000f;
      do {
        if ((-1 < *(int *)(pbVar12 + -0xc)) && (*pbVar12 != 0)) {
          FUN_005cbd10(*(int *)(pbVar12 + -0xc));
          pbVar15 = local_140;
          FUN_00440e50(local_140);
        }
        pbVar12 = pbVar12 + 0x10;
        local_120[0] = local_120[0] + -1;
      } while (local_120[0] != (byte *)0x0);
    }
    cVar2 = FUN_0040c2d0();
    if ((cVar2 == '\0') && (cVar2 = FUN_007ab110(), cVar2 != '\0')) {
      uVar7 = FUN_0040d0c0();
      FUN_007abe20(uVar7);
      FUN_0040c2f0();
    }
    local_14c = in_ECX + 0x1508;
    cVar2 = FUN_009305f0(0x4d);
    if (((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x5d), cVar2 != '\0')) ||
       ((cVar2 = FUN_009305f0(299), cVar2 != '\0' &&
        (iVar8 = FUN_00930980(299), *(int *)(iVar8 + 8) != 0)))) {
      FUN_00407480();
      FUN_00a10030(&fStack_1c);
      local_138 = (byte *)0x42200000;
      uVar7 = FUN_00a104e0(local_198,&local_138);
      uVar7 = FUN_00a10420(&local_16c,uVar7);
      local_120[0] = (byte *)FUN_00812c90(uVar7);
      in_ECX = local_134;
      if (-1 < (int)local_120[0]) {
        FUN_00407480();
        in_ECX = local_134;
        FUN_00431310(local_134);
        FUN_00813b30(local_120[0],1,local_68);
      }
    }
    if ((*(uint *)(in_ECX + 0x168) & 0x80) != 0) {
      fVar23 = *(float *)(in_ECX + 0x3ac);
      FUN_00431260();
      pbVar15 = (byte *)(fVar23 * *(float *)(in_ECX + 0x36c));
      *(byte **)(in_ECX + 0x36c) = pbVar15;
    }
    FUN_00407480();
    iVar8 = FUN_0043ef20();
    if ((iVar8 == 0x37) &&
       (pbVar15 = (byte *)0x43a00000,
       *(float *)(in_ECX + 0x340) <= 320.0 && *(float *)(in_ECX + 0x340) != 320.0)) {
      in_ECX[0x340] = 0;
      in_ECX[0x341] = 0;
      in_ECX[0x342] = 0xa0;
      in_ECX[0x343] = 0x43;
      cVar2 = FUN_009305f0(0x251);
      if (cVar2 != '\0') {
        FUN_009304a0(0x251,0xffffffff);
        in_ECX[0x1e94] = 0xff;
        in_ECX[0x1e95] = 0xff;
        in_ECX[0x1e96] = 0xff;
        in_ECX[0x1e97] = 0xff;
        FUN_007c8240();
        uVar31 = 0;
        uVar7 = FUN_00a0fe90(0);
        FUN_00431450(uVar7,uVar31);
      }
      cVar2 = FUN_009305f0(0x82);
      if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0xb5), cVar2 != '\0')) {
        in_ECX[0x1888] = 0;
        in_ECX[0x1889] = 0;
        in_ECX[0x188a] = 0;
        in_ECX[0x188b] = 0;
        FUN_009304a0(0x82,0xffffffff);
        FUN_009304a0(0xb5,0xffffffff);
        FUN_00703670(8);
        uVar31 = 0;
        uVar7 = FUN_00a0fe90(0);
        FUN_00431450(uVar7,uVar31);
      }
    }
    cVar2 = FUN_00a10630(&DAT_00c7b640);
    if (cVar2 != '\0') {
      local_14c = (byte *)0x40000000;
      fVar22 = (float10)FUN_00a0fea0();
      local_120[0] = (byte *)0x3f800000;
      local_138 = (byte *)(float)fVar22;
      FUN_0041cb70();
      pfVar13 = (float *)FUN_0040c780();
      local_160 = (byte *)(*pfVar13 * 0.5);
      FUN_00a10540(&local_160);
      fVar22 = (float10)FUN_00a0fed0();
      pbVar15 = (byte *)0x3c23d70a;
      local_138 = (byte *)(float)fVar22;
      if ((float)local_138 < 0.01) {
        FUN_007dd3b0(&DAT_00c7b640);
      }
    }
    FUN_007b9aa0();
    if (in_ECX[0x173] != 0) goto LAB_007894ef;
  }
  else {
LAB_007894ef:
    pbVar15 = (byte *)FUN_007828f0();
    local_140 = pbVar15;
    FUN_00420ae0();
    cVar2 = FUN_0082ee30();
    if (cVar2 == '\0') {
      FUN_00428b50();
      local_12a = FUN_0082ee30();
      if (local_12a != 0) goto LAB_00789743;
      FUN_0041e460();
      pbVar12 = (byte *)FUN_00407380();
      do {
        bVar3 = *pbVar12;
        bVar21 = bVar3 < *pbVar15;
        if (bVar3 != *pbVar15) {
LAB_00789567:
          uVar6 = -(uint)bVar21 | 1;
          goto LAB_0078956c;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar12[1];
        bVar21 = bVar3 < pbVar15[1];
        if (bVar3 != pbVar15[1]) goto LAB_00789567;
        pbVar12 = pbVar12 + 2;
        pbVar15 = pbVar15 + 2;
      } while (bVar3 != 0);
      uVar6 = 0;
LAB_0078956c:
      if (uVar6 != 0) {
        in_ECX[0x171] = 1;
        FUN_007abe20(local_140);
        iVar8 = FUN_007cb6e0(0x15);
        if (iVar8 < 1) {
LAB_007895b1:
          iVar8 = FUN_007cb6e0(0x15);
          if (1 < iVar8) {
            uVar6 = FUN_004074b0();
            uVar6 = uVar6 & 0x80000003;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
            }
            if (uVar6 == 2) goto LAB_007895db;
          }
        }
        else {
          uVar6 = FUN_004074b0();
          uVar6 = uVar6 & 0x80000003;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
          }
          if (uVar6 != 3) goto LAB_007895b1;
LAB_007895db:
          FUN_00930330(0x17,1,1);
        }
        FUN_007d2470(&DAT_00c7b640);
        iVar8 = FUN_0040b430("ghost");
        if (iVar8 != 0) {
          *(undefined1 *)(iVar8 + 0x74) = 1;
        }
        if ((((*(int *)(in_ECX + 0x3bc) == 0) && (*(int *)(in_ECX + 0x2c) == 0)) &&
            (in_ECX[0x20a9] == 0)) && (cVar2 = FUN_007cbb60(), cVar2 == '\0')) {
          pbVar15 = (byte *)0x0;
          local_120[0] = (byte *)0x0;
          iVar8 = FUN_004178d0();
          if (iVar8 != 0) {
            do {
              pbVar15 = (byte *)FUN_00417870(pbVar15);
              if ((((pbVar15 != in_ECX) && (pbVar12 = (byte *)FUN_00417820(), pbVar15 != pbVar12))
                  && ((iVar8 = FUN_0042a260(), iVar8 == 0 && (iVar8 = FUN_00417270(), iVar8 == 0))))
                 && ((cVar2 = FUN_00417470(), cVar2 == '\0' ||
                     (cVar2 = FUN_007cbb60(), cVar2 != '\0')))) goto LAB_007896f1;
              pbVar15 = local_120[0] + 1;
              local_120[0] = pbVar15;
              pbVar12 = (byte *)FUN_004178d0();
            } while (pbVar15 < pbVar12);
          }
          FUN_00417850();
          cVar2 = FUN_00429550();
          if (cVar2 == '\0') {
            FUN_00959130();
            FUN_0095a680();
          }
        }
LAB_007896f1:
        if ((((*(int *)(in_ECX + 0x2c) == 1) && (iVar8 = FUN_006dae00(), iVar8 == 0x3b)) &&
            (*(int *)(in_ECX + 0x3bc) != 0)) && (cVar2 = FUN_004173b0(), cVar2 != '\0')) {
          FUN_004361c0();
          FUN_00930330(0xb4,1,1);
        }
        FUN_007dd3b0(&DAT_00c7b640);
      }
    }
    else {
LAB_00789743:
      local_12a = 1;
    }
    pbVar15 = (byte *)(*(float *)(in_ECX + 0x36c) * 0.6);
    *(byte **)(in_ECX + 0x36c) = pbVar15;
    if ((*(int *)(in_ECX + 0x13c0) == 0x13) || (*(int *)(in_ECX + 0x13c0) == 0x14)) {
      cVar2 = FUN_006f0040();
      local_121 = '\x01';
      if (cVar2 == '\0') goto LAB_00789784;
    }
    else {
LAB_00789784:
      local_121 = '\0';
    }
    FUN_00417900();
    iVar8 = FUN_007538e0();
    local_128 = (byte *)CONCAT13(iVar8 == 0,(undefined3)local_128);
    cVar2 = FUN_00423960();
    if (cVar2 == '\0') {
LAB_007897da:
      cVar2 = local_128._3_1_;
    }
    else {
      FUN_00417920();
      iVar8 = FUN_0090ac70(in_ECX);
      if (iVar8 == 0) goto LAB_007897da;
      iVar8 = FUN_00753d50();
      cVar2 = iVar8 == 0;
    }
    if ((local_121 == '\0') || (uVar7 = 10, cVar2 == '\0')) {
      uVar7 = 9;
    }
    if ((((*(int *)(in_ECX + 0x1580) == 0x28d) &&
         (cVar2 = FUN_0040a4d0(&DAT_00b1a4ec), cVar2 != '\0')) &&
        (cVar2 = FUN_009561e0(uVar7,*(undefined4 *)(in_ECX + 0x1618),0,0), cVar2 != '\0')) &&
       (((local_154 = (byte *)FUN_0040b430("ghost"), local_154 != (byte *)0x0 &&
         (*(int *)local_154 != 0)) && (local_154[0x74] != 0)))) {
      FUN_00a0fe80();
      FUN_0041e460();
      uVar7 = FUN_00452be0();
      local_138 = (byte *)FUN_0040a220(uVar7);
      if ((local_138 != (byte *)0x0) && (local_138[0x2c] != 0)) {
        FUN_0041e460();
        iVar8 = FUN_004073c0();
        iVar9 = FUN_00452be0();
        if (-1 < *(int *)(iVar8 + 0x38 + iVar9 * 4)) {
          FUN_0041e460();
          FUN_004073c0();
          FUN_00409cb0(local_228,&DAT_00c7b640,local_138,local_154,&DAT_00c7b640,&DAT_00c7b640,
                       in_ECX + 0x48);
          FUN_00a10420(&fStack_1c,local_210);
          local_138 = (byte *)0x3f000000;
          FUN_00a104e0(local_198,&local_138);
          uVar7 = FUN_0067f2e0();
          FUN_007dd3b0(uVar7);
        }
        uVar7 = FUN_006eef60();
        piVar14 = (int *)FUN_00428b20(1000,0x90,in_ECX + 0x33c,&DAT_00c7b640,0,2,uVar7);
        FUN_004172f0(&local_16c);
        FUN_00435dd0();
        FUN_0067efe0();
        fVar23 = (float)pbVar15 * 360.0;
        FUN_0043ee80(fVar23);
        FUN_00435dd0();
        local_138 = (byte *)0x3fc00000;
        uVar7 = FUN_00a104e0(&fStack_1c,&local_138);
        FUN_00420170(uVar7);
        (**(code **)(*piVar14 + 0x40))(0x43480000);
        (**(code **)(*piVar14 + 0xc))();
        FUN_0067efe0();
        in_ECX = local_134;
        pbVar15 = (byte *)(fVar23 * 0.2 + 0.9);
        FUN_006b6470(0x1dd,2,0,pbVar15);
        FUN_00703670(0xe);
        local_154[0x74] = 0;
      }
    }
    local_18c = in_ECX + 0x48;
    if (*(int *)(in_ECX + 0x13c0) == 0x23) {
      cVar2 = FUN_0040a4d0(local_140);
      if ((cVar2 != '\0') && (iVar8 = FUN_0040a780(), iVar8 == 0x13)) {
        FUN_0042a020();
        FUN_0069d9d0(1,1);
        FUN_0069d9d0(0xc,1);
        FUN_0069d9d0(10,1);
        uVar6 = 0;
        do {
          FUN_009f9050();
          uVar6 = uVar6 + 4;
        } while (uVar6 < 0x10);
        FUN_009f9050();
        iVar8 = FUN_00421770();
        if (iVar8 == 0x2a) {
          uVar7 = FUN_00407170();
          pbVar15 = DAT_00c347d0;
          FUN_00700060(in_ECX + 0x33c,0x42700000,DAT_00c347d0,DAT_00c347d4,DAT_00c347d8,DAT_00c347dc
                       ,uVar7,in_ECX,0x3f800000,1,4,0,1);
        }
        else {
          FUN_006b31b0(&local_154,in_ECX,in_ECX + 0x1b8,&DAT_00c7b640,0x3f800000);
          FUN_006b6470(0x1b,2,0,0x3f800000);
        }
      }
    }
    else {
      cVar2 = FUN_0040a4d0(local_140);
      if ((cVar2 != '\0') && (cVar2 = FUN_0040b030("DeathSound"), cVar2 != '\0')) {
        cVar2 = FUN_007db700();
        if (cVar2 == '\0') {
          FUN_007c9ad0();
          FUN_006b6470(0xd9,2,0,pbVar15);
        }
        if (*(int *)(in_ECX + 0x13c0) == 0x19) {
          local_14c = in_ECX + 0x33c;
          uVar7 = FUN_00a0fe90();
          uVar7 = FUN_00a10480(local_198,uVar7);
          FUN_00704360(uVar7,0x42f00000,in_ECX,1,0);
          uVar7 = FUN_006eef60();
          uVar31 = FUN_00a0fe90();
          uVar31 = FUN_00a10480(local_198,uVar31);
          FUN_00428b20(0xf5,0,uVar31,&DAT_00c7b640,0,0,uVar7);
          local_120[0] = (byte *)0x6;
          do {
            uVar7 = FUN_006eef60();
            FUN_00a0fe90();
            FUN_0067efe0();
            fVar23 = (float)pbVar15 * 40.0 - 20.0;
            FUN_00a102e0(local_198,fVar23);
            FUN_0067efe0();
            pbVar15 = (byte *)(fVar23 * 20.0 + 6.0);
            local_138 = pbVar15;
            uVar31 = FUN_00a104e0(&local_16c,&local_138);
            uVar29 = FUN_00a0fe90();
            uVar29 = FUN_00a10480(local_17c,uVar29);
            piVar14 = (int *)FUN_00428b20(1000,99,uVar29,uVar31,0,1,uVar7);
            FUN_00417320();
            FUN_0067efe0();
            pbVar15 = (byte *)((float)pbVar15 * 1.5 + 1.0);
            local_160 = pbVar15;
            uVar7 = FUN_00a104e0(&local_174,&local_160);
            FUN_0042d9b0(uVar7);
            FUN_00435dd0();
            uVar7 = FUN_004238f0(0x3f800000);
            FUN_004073d0(uVar7);
            (**(code **)(*piVar14 + 0xc))();
            local_120[0] = local_120[0] + -1;
          } while (local_120[0] != (byte *)0x0);
          local_130 = (byte *)0x0;
          local_120[0] = (byte *)0x0;
          in_ECX = local_134;
          if (0 < *(int *)(local_134 + 0x1f54)) {
            do {
              if (0x12 < (int)local_130) break;
              uVar7 = FUN_006eef60();
              FUN_00a0fe90();
              FUN_0067efe0();
              fVar23 = (float)pbVar15 * 40.0 - 20.0;
              FUN_00a102e0(local_198,fVar23);
              FUN_0067efe0();
              pbVar15 = (byte *)(fVar23 * 6.0 + 3.0);
              local_138 = pbVar15;
              uVar31 = FUN_00a104e0(&local_16c,&local_138);
              uVar29 = FUN_00a0fe90();
              uVar29 = FUN_00a10480(local_17c,uVar29);
              piVar14 = (int *)FUN_00428b20(5,0x2a,uVar29,uVar31,0,0,uVar7);
              FUN_005b19f0(local_130);
              (**(code **)(*piVar14 + 0xc))();
              in_ECX = local_134;
              FUN_007d65e0(0xffffffff);
              local_130 = local_130 + 1;
            } while ((int)local_130 < *(int *)(in_ECX + 0x1f54));
          }
        }
      }
    }
    if ((local_12a == 0) &&
       (((cVar2 = FUN_0040a4d0(local_140), cVar2 != '\0' &&
         ((iVar8 = FUN_0040a780(), 7 < iVar8 || (*(int *)(in_ECX + 0x13c0) == 0x23)))) ||
        (cVar2 = FUN_0040a550(&DAT_00b1a4ec), cVar2 != '\0')))) {
      local_154 = in_ECX + 0x1e68;
      iVar8 = FUN_0040c3a0();
      if ((iVar8 != 0) && (iVar8 = FUN_0040c3a0(), *(char *)(iVar8 + 0x173) == '\0')) {
        FUN_0040c3a0();
        FUN_0040c3a0();
        uVar7 = FUN_007828f0();
        cVar2 = FUN_0040a4d0(uVar7);
        if (cVar2 == '\0') {
          FUN_00417860();
          cVar2 = FUN_009bf990();
          if (cVar2 == '\0') {
            uVar7 = *(undefined4 *)(in_ECX + 0x16a8);
            uVar31 = *(undefined4 *)(in_ECX + 0x16ac);
            iVar8 = FUN_0040c3a0();
            *(undefined4 *)(iVar8 + 0x16a8) = uVar7;
            *(undefined4 *)(iVar8 + 0x16ac) = uVar31;
            pbVar12 = local_134 + 0x167c;
            FUN_0040c3a0(pbVar12);
            FUN_00499960(pbVar12);
            piVar14 = (int *)FUN_0040c3a0();
            pcVar1 = *(code **)(*piVar14 + 0x24);
            uVar7 = FUN_00435c70();
            (*pcVar1)(uVar7);
            iVar8 = FUN_0040c3a0();
            *(undefined1 *)(iVar8 + 0x171) = 1;
            FUN_0040c3a0();
            FUN_0040c3a0();
            uVar7 = FUN_007828f0();
            FUN_007abe20(uVar7);
          }
          else {
            FUN_0040c3a0();
            cVar2 = FUN_0042a320();
            if (cVar2 == '\0') {
              piVar14 = (int *)FUN_0040c3a0();
              pcVar1 = *(code **)(*piVar14 + 0x24);
              uVar7 = FUN_00435c70();
              (*pcVar1)(uVar7);
            }
          }
        }
      }
    }
    cVar2 = FUN_0040a550(local_140);
    in_ECX = local_134;
    if (cVar2 != '\0') {
      local_134[0x171] = 0;
    }
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) {
    cVar2 = FUN_007706e0(0x177,0);
    if (cVar2 == '\0') {
LAB_0078a11e:
      local_128 = (byte *)((uint)local_128 & 0xffffff);
    }
    else {
      FUN_0040c340(&DAT_00b1a4ec);
      local_8 = 0x13;
      local_15c = (byte *)((uint)local_15c | 2);
      local_154 = local_15c;
      cVar2 = FUN_007ad680(0x177,local_5c + 1);
      local_128 = (byte *)CONCAT13(1,(undefined3)local_128);
      if (cVar2 == '\0') goto LAB_0078a11e;
    }
    local_8 = 0xffffffff;
    if (((uint)local_15c & 2) != 0) {
      local_15c = (byte *)((uint)local_15c & 0xfffffffd);
      thunk_FUN_0040d040();
    }
    if (local_128._3_1_ != '\0') {
      FUN_007ad5a0(0x177);
    }
    cVar2 = FUN_007706e0(399,0);
    if (cVar2 == '\0') {
LAB_0078a1b2:
      local_128 = (byte *)((uint)local_128 & 0xffffff);
    }
    else {
      FUN_0040c340(&DAT_00b1a4ec);
      local_8 = 0x14;
      local_15c = (byte *)((uint)local_15c | 4);
      local_154 = local_15c;
      cVar2 = FUN_007ad680(399,local_5c + 1);
      local_128 = (byte *)CONCAT13(1,(undefined3)local_128);
      if (cVar2 == '\0') goto LAB_0078a1b2;
    }
    local_8 = 0xffffffff;
    if (((uint)local_15c & 4) != 0) {
      local_15c = (byte *)((uint)local_15c & 0xfffffffb);
      thunk_FUN_0040d040();
    }
    if (local_128._3_1_ != '\0') {
      FUN_007ad5a0(399);
    }
    cVar2 = FUN_00930680(0x75);
    if (cVar2 == '\0') {
LAB_0078a242:
      local_128 = (byte *)((uint)local_128 & 0xffffff);
    }
    else {
      FUN_0040c340(&DAT_00b1a4ec);
      local_8 = 0x15;
      local_15c = (byte *)((uint)local_15c | 8);
      local_154 = local_15c;
      cVar2 = FUN_007ad720(0x75,local_5c + 1);
      local_128 = (byte *)CONCAT13(1,(undefined3)local_128);
      if (cVar2 == '\0') goto LAB_0078a242;
    }
    local_8 = 0xffffffff;
    if (((uint)local_15c & 8) != 0) {
      thunk_FUN_0040d040();
    }
    if (local_128._3_1_ != '\0') {
      FUN_007ad610(0x75);
      FUN_0042ca00();
      uVar7 = FUN_0072fda0(0x75);
      FUN_0075d850(uVar7);
    }
  }
  FUN_007b8cb0();
  if ((*(int *)(in_ECX + 0x2c) == 1) || (in_ECX[0x20a9] != 0)) {
    FUN_007ba2b0();
  }
  if ((0 < *(int *)(in_ECX + 0x1b2c)) &&
     (iVar8 = *(int *)(in_ECX + 0x1b2c) + -1, *(int *)(in_ECX + 0x1b2c) = iVar8, iVar8 == 0)) {
    FUN_009568e0(*(undefined4 *)(in_ECX + 0x1b24),2,0,0x3f800000);
    in_ECX[0x1b24] = 0;
    in_ECX[0x1b25] = 0;
    in_ECX[0x1b26] = 0;
    in_ECX[0x1b27] = 0;
  }
  cVar2 = FUN_00431760(7);
  if (cVar2 != '\0') {
    pbVar12 = in_ECX + 0x1588;
    local_120[0] = (byte *)0x0;
    do {
      if (*(int *)(pbVar12 + -8) != 0) {
        uVar7 = FUN_00791320(local_120[0]);
        *(undefined4 *)pbVar12 = uVar7;
      }
      local_120[0] = local_120[0] + 1;
      pbVar12 = pbVar12 + 0x20;
    } while (local_120[0] < &DAT_00000004);
    if (*(int *)(in_ECX + 0x13c0) == 0x19) {
      in_ECX[0x1f54] = 9;
      in_ECX[0x1f55] = 0;
      in_ECX[0x1f56] = 0;
      in_ECX[0x1f57] = 0;
    }
  }
  cVar2 = FUN_00665c60(1);
  if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x2c) == 0)) {
    FUN_00428cd0();
    fVar22 = (float10)FUN_00a0fea0();
    pbVar15 = (byte *)(float)(fVar22 * (float10)0.1 + (float10)0.5);
    local_138 = pbVar15;
    FUN_007e24c0(pbVar15);
  }
  cVar2 = FUN_00665c60(2);
  if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x2c) == 0)) {
    FUN_00428cd0();
    pbVar15 = (byte *)0x0;
    FUN_00a155f0();
    FUN_007e24c0(pbVar15);
  }
  cVar2 = FUN_00665c60(0x25);
  if (cVar2 != '\0') {
    pcVar1 = *(code **)(*(int *)in_ECX + 0x3c);
    uVar7 = FUN_0040d0e0(0x3f800000,0,0,0);
    (*pcVar1)(uVar7,0xffffffff,0xff,0,1);
    uVar7 = FUN_0040d0e0(0x3f800000,0,0,0);
    FUN_004073d0(uVar7);
  }
  cVar2 = FUN_00665c60(0xe);
  if (cVar2 != '\0') {
    pcVar1 = *(code **)(*(int *)in_ECX + 0x3c);
    uVar7 = FUN_0040d0e0(0,0,0,0);
    (*pcVar1)(uVar7,0xffffffff,0xff,0,1);
    uVar7 = FUN_0040d0e0(0,0,0,0);
    FUN_004073d0(uVar7);
  }
  cVar2 = FUN_00665c60(0x35);
  if (cVar2 != '\0') {
    FUN_00407170();
    FUN_00682fb0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
    (**(code **)(*(int *)in_ECX + 0x3c))(local_98,0xffffffff,0xff,0,1);
    FUN_004073d0(local_98);
  }
  cVar2 = FUN_00665c60(0x18);
  if (cVar2 != '\0') {
    FUN_00407480();
    pbVar12 = (byte *)FUN_00812c90(in_ECX + 0x33c);
    local_120[0] = pbVar12;
    FUN_00407480();
    iVar8 = FUN_00436060(pbVar12);
    if (iVar8 == 0) {
      local_12a = 0;
      local_128 = (byte *)((uint)local_128 & 0xffffff);
LAB_0078a679:
      local_121 = '\0';
    }
    else {
      iVar9 = FUN_004073c0();
      local_12a = iVar9 == 0xe;
      if ((bool)local_12a) {
        iVar9 = FUN_004176f0();
        local_128 = (byte *)CONCAT13(iVar9 == 1000,(undefined3)local_128);
LAB_0078a64a:
        iVar9 = FUN_004073c0();
        if ((iVar9 != 1) && (iVar9 = FUN_004073c0(), iVar9 != 10)) goto LAB_0078a679;
        local_121 = '\x01';
      }
      else {
        local_121 = '\0';
        local_128 = (byte *)((uint)local_128 & 0xffffff);
        if (iVar8 != 0) goto LAB_0078a64a;
      }
    }
    FUN_00407480();
    FUN_00812f00(&fStack_1c,local_120[0]);
    FUN_00a0ff00();
    if ((float)pbVar15 < 20.0 - *(float *)(in_ECX + 0x370) * 0.5) {
      FUN_00407480();
      cVar2 = FUN_007ea190();
      if ((cVar2 == '\0') &&
         (((iVar8 == 0 || (local_128._3_1_ != '\0')) || ((local_121 != '\0' && (local_12a == 0))))))
      {
        FUN_00407480();
        FUN_005cbd00(0x24);
        uVar7 = FUN_007e90f0();
        FUN_007ebca0(local_120[0],0xe,0,uVar7,0);
        FUN_006b6470(0x25,2,0,0x3f800000);
      }
    }
  }
  cVar2 = FUN_00665c60(0x1a);
  if ((cVar2 != '\0') && (iVar8 = FUN_004074b0(), 0x3c < iVar8)) {
    FUN_00407480();
    iVar8 = FUN_00813ce0();
    if ((10 < iVar8) && (cVar2 = FUN_007ab110(), cVar2 != '\0')) {
      FUN_00420ae0();
      cVar2 = FUN_0082ee30();
      if (cVar2 == '\0') {
        FUN_00428b50();
        cVar2 = FUN_0082ee30();
        if (cVar2 == '\0') {
          fVar22 = (float10)FUN_00a0fea0();
          local_138 = (byte *)(float)fVar22;
          if (0.2 <= (float)local_138) {
LAB_0078a826:
            fVar22 = (float10)FUN_00a0fea0();
            local_138 = (byte *)(float)fVar22;
            if ((0.2 <= (float)local_138) || (in_ECX[400] == 0)) goto LAB_0078a874;
          }
          else {
            fVar22 = (float10)FUN_00a0fea0();
            local_138 = (byte *)(float)fVar22;
            if (0.1 <= (float)local_138) goto LAB_0078a826;
          }
          pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
          uVar7 = FUN_00435c70();
          (*pcVar1)(0x3f800000,0x20000,0,uVar7,0x1e);
        }
      }
    }
  }
LAB_0078a874:
  cVar2 = FUN_00665c60(0x1b);
  if ((cVar2 != '\0') && (cVar2 = FUN_00417430(0x4000,0), cVar2 == '\0')) {
    iVar8 = FUN_004074b0();
    iVar8 = 0x545 - iVar8 % 0x546;
    if (iVar8 == 0) {
      pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
      uVar7 = FUN_00435c70();
      (*pcVar1)(0x3f800000,0x20000,0,uVar7,0x1e);
      uVar7 = 0x41000000;
    }
    else {
      if (((iVar8 != (iVar8 / 0x1e) * 0x1e) || (0x96 < iVar8)) &&
         ((iVar8 != (iVar8 / 0xf) * 0xf || (0x96 < iVar8)))) goto LAB_0078a970;
      uVar7 = 0x40800000;
    }
    FUN_009568e0(0x23,0,0,uVar7);
  }
LAB_0078a970:
  cVar2 = FUN_00665c60(0x1c);
  if ((cVar2 != '\0') && (cVar2 = FUN_00417430(0x4000,0), cVar2 == '\0')) {
    iVar8 = FUN_004074b0();
    iVar8 = 53999 - iVar8;
    if ((iVar8 < 1) && (cVar2 = FUN_007ab110(), cVar2 != '\0')) {
      pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
      uVar7 = FUN_00435c70();
      cVar2 = (*pcVar1)(0x3f800000,0x20000,0,uVar7,0x1e);
      if (cVar2 != '\0') {
        uVar7 = 0x41000000;
LAB_0078aa68:
        FUN_009568e0(0x23,0,0,uVar7);
      }
    }
    else if (((iVar8 == (iVar8 / 0x1e) * 0x1e) && (iVar8 < 0x385)) ||
            ((iVar8 == (iVar8 / 0xf) * 0xf && (iVar8 < 0x12d)))) {
      uVar7 = 0x40800000;
      goto LAB_0078aa68;
    }
  }
  local_168 = *(byte **)(in_ECX + 0x16c);
  uVar6 = *(uint *)(in_ECX + 0x168);
  if ((uVar6 & 0x4000) != 0) {
    FUN_00417400(0x8000,0);
    local_168 = *(byte **)(in_ECX + 0x16c);
    uVar6 = *(uint *)(in_ECX + 0x168);
  }
  if ((uVar6 & 0x4000) == 0) {
    FUN_00417400(0x8000000,0);
    cVar2 = FUN_00417430(0,4);
    if ((cVar2 != '\0') && (*(byte **)(in_ECX + 0x28c) == in_ECX)) {
      iVar8 = *(int *)(in_ECX + 0x1344);
      iVar9 = *(int *)(in_ECX + 0x1da4);
      if (0 < iVar8 - iVar9) {
        if ((*(int *)(in_ECX + 0x134c) < 1) && (*(int *)(in_ECX + 0x1d88) < 1)) {
          FUN_007cafe0();
          iVar19 = FUN_007dd380();
          if (iVar8 - iVar9 <= iVar19) goto LAB_0078ac08;
        }
        cVar2 = FUN_007db6b0();
        if (cVar2 == '\0') {
          iVar8 = FUN_00435db0();
          uVar6 = *(int *)(in_ECX + 0x138c) - iVar8;
          *(uint *)(in_ECX + 0x138c) = uVar6;
          if ((int)uVar6 < 1) {
            in_ECX[0x138c] = 0x58;
            in_ECX[0x138d] = 2;
            in_ECX[0x138e] = 0;
            in_ECX[0x138f] = 0;
            pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
            uVar7 = FUN_00435c70();
            uVar31 = 0x3f800000;
            FUN_00665a30();
            (*pcVar1)(uVar31,0x2042020,0,uVar7,0x1e);
            in_ECX = local_134;
          }
          else if ((int)uVar6 < 0x1e) {
            uVar6 = uVar6 & 0x80000003;
            bVar21 = uVar6 == 0;
            if ((int)uVar6 < 0) {
              bVar21 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (bVar21) {
              pcVar1 = *(code **)(*(int *)in_ECX + 0x3c);
              uVar7 = FUN_0042cfd0(0x3f800000,0,0);
              (*pcVar1)(uVar7,4,2,1,1);
            }
          }
          goto LAB_0078ac1d;
        }
      }
LAB_0078ac08:
      FUN_00417400(0,4);
      in_ECX[0x138c] = 0;
      in_ECX[0x138d] = 0;
      in_ECX[0x138e] = 0;
      in_ECX[0x138f] = 0;
    }
LAB_0078ac1d:
    if (*(int *)(in_ECX + 0x13c0) == 0x16) {
      iVar8 = *(int *)(in_ECX + 0x1344);
      iVar9 = FUN_007d4320();
      if (((iVar9 < iVar8) || (1 < *(int *)(in_ECX + 0x134c))) ||
         ((*(int *)(in_ECX + 0x134c) == 1 && (0 < *(int *)(in_ECX + 0x1d88) + iVar8)))) {
        if (*(int *)(in_ECX + 0x1ef4) == 0) {
          in_ECX[0x1ef4] = 0x2c;
          in_ECX[0x1ef5] = 1;
          in_ECX[0x1ef6] = 0;
          in_ECX[0x1ef7] = 0;
        }
        else {
          iVar8 = *(int *)(in_ECX + 0x1ef4) + -1;
          *(int *)(in_ECX + 0x1ef4) = iVar8;
          if (iVar8 < 1) {
            iVar8 = *(int *)(in_ECX + 0x1344);
            iVar9 = FUN_007d4320();
            if (iVar9 < iVar8) {
              FUN_00758a70(0xffffffff,0,0);
              in_ECX[0x1ef4] = 0x2c;
              in_ECX[0x1ef5] = 1;
              in_ECX[0x1ef6] = 0;
              in_ECX[0x1ef7] = 0;
            }
            else {
              if ((1 < *(int *)(in_ECX + 0x134c)) ||
                 ((*(int *)(in_ECX + 0x134c) == 1 && (0 < *(int *)(in_ECX + 0x1d88) + iVar8)))) {
                FUN_00758d00(0xffffffff,0);
              }
              in_ECX[0x1ef4] = 0x2c;
              in_ECX[0x1ef5] = 1;
              in_ECX[0x1ef6] = 0;
              in_ECX[0x1ef7] = 0;
            }
          }
        }
        goto LAB_0078ace4;
      }
    }
    in_ECX[0x1ef4] = 0;
    in_ECX[0x1ef5] = 0;
    in_ECX[0x1ef6] = 0;
    in_ECX[0x1ef7] = 0;
  }
LAB_0078ace4:
  bVar3 = FUN_007bf5c0();
  pbVar15 = in_ECX + 0x1b1c;
  in_ECX[0x17d8] = bVar3;
  cVar2 = FUN_00a10630(&DAT_00c7b640);
  if (cVar2 != '\0') {
    FUN_00a10480(&fStack_1c,in_ECX + 0x33c);
    fVar22 = (float10)FUN_00a0fea0();
    local_138 = (byte *)(float)fVar22;
    if (1.0 < (float)local_138) {
      FUN_00a10480(&fStack_1c,in_ECX + 0x33c);
      local_138 = (byte *)0x3e3851ec;
      uVar7 = FUN_00a104e0(local_198,&local_138);
      pbVar15 = (byte *)FUN_00a10420(&local_16c,uVar7);
    }
    FUN_004288f0(pbVar15);
  }
  cVar2 = FUN_006f8120();
  if (cVar2 == '\0') {
    if (*(int *)(in_ECX + 0x134c) + *(int *)(in_ECX + 0x1344) < 2) {
      iVar8 = FUN_00753cb0();
      FUN_00424530();
      iVar9 = FUN_0040c3a0();
      iVar19 = iVar9 - iVar8;
      if (9 < iVar9) {
        if (iVar9 < 0xc) {
          iVar19 = iVar19 + -1;
        }
        else {
          iVar19 = 10 - iVar8;
        }
      }
      if (2 < iVar19) {
        FUN_00421800();
        FUN_00929a20(0x149);
      }
    }
    else {
      FUN_00424530();
      uVar7 = FUN_0040c3a0();
      FUN_00753c80(uVar7);
    }
  }
  cVar2 = FUN_00417430(0x4000,0);
  if ((cVar2 != '\0') || (cVar2 = FUN_00417470(), cVar2 != '\0')) goto LAB_0078b0f0;
  uVar6 = *(uint *)(in_ECX + 0x168);
  if ((uVar6 & 0x100) == 0) {
    if ((uVar6 & 0x200) != 0) {
      local_15c = (byte *)0xb67610;
      goto LAB_0078af55;
    }
    if ((uVar6 & 0x1000) != 0) {
      local_15c = (byte *)0xb67618;
      goto LAB_0078af55;
    }
    if ((uVar6 & 0x40) != 0) {
      local_15c = (byte *)0xb67620;
      goto LAB_0078af55;
    }
    if ((uVar6 & 0x800) != 0) {
      local_15c = &DAT_00b67628;
      goto LAB_0078af55;
    }
    if ((*(uint *)(in_ECX + 0x16c) & 4) != 0) {
      local_15c = (byte *)0xb67690;
      goto LAB_0078af55;
    }
    if ((uVar6 & 0x80) != 0) {
      FUN_00417850();
      cVar2 = FUN_00429550();
      if (cVar2 != '\0') {
        local_15c = &DAT_00b6769c;
        goto LAB_0078af55;
      }
    }
    if (0 < *(int *)(in_ECX + 0x31c)) {
      FUN_00417850();
      cVar2 = FUN_00429550();
      if ((cVar2 != '\0') && (*(short *)(in_ECX + 0x2ed2) == 0)) {
        local_15c = (byte *)0xb6b02c;
        goto LAB_0078af55;
      }
    }
    FUN_0040a910();
  }
  else {
    local_15c = (byte *)0xb67630;
LAB_0078af55:
    cVar2 = FUN_00420160();
    if (cVar2 == '\0') {
      FUN_0040c340("gfx/StatusEffects.anm2");
      local_8 = 0x16;
      FUN_0040bd50(local_5c + 1,1);
      local_8 = 0xffffffff;
      thunk_FUN_0040d040();
    }
    cVar2 = FUN_0040a4d0(&DAT_00b1a4ec);
    if (cVar2 != '\0') {
      FUN_00409100();
    }
    FUN_0040a380(local_15c,0);
  }
  FUN_0041e460();
  local_138 = (byte *)FUN_0040bc90();
  cVar2 = FUN_007ab110();
  if (cVar2 == '\0') {
    local_120[0] = (byte *)0xffffffff;
  }
  else {
    FUN_0041e470();
    local_120[0] = (byte *)FUN_0040bc90();
  }
  uVar7 = FUN_0040ac50();
  uVar31 = FUN_0040a780();
  uVar7 = FUN_00753830(in_ECX + 0x33c,in_ECX + 0x360,local_138,uVar31,local_120[0],uVar7);
  FUN_00839840(uVar7);
  cVar2 = FUN_0042a2c0();
  if (cVar2 != '\0') {
    FUN_00424530();
    iVar8 = FUN_0040c3a0();
    if ((iVar8 == 0xc) && (cVar2 = FUN_006ac710(0x96,0), cVar2 != '\0')) {
      FUN_00407480();
      FUN_007537e0();
      iVar8 = FUN_0067f010();
      if ((iVar8 == 0) && (cVar2 = FUN_004a5d00(), cVar2 == '\0')) {
        FUN_007059f0(0x1e,0x3f);
      }
    }
  }
  cVar2 = FUN_0042a2c0();
  if ((cVar2 != '\0') && (cVar2 = FUN_004a5d00(), cVar2 != '\0')) {
    FUN_00839830();
  }
LAB_0078b0f0:
  uVar7 = 0x78b0fe;
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    cVar2 = FUN_00417470();
    if (cVar2 != '\0') {
      thunk_FUN_007dce00();
    }
    FUN_0060c560(local_1ac);
    uVar29 = FUN_00499270(&fStack_20);
    uVar31 = 0x78b149;
    cVar2 = FUN_0060c450(uVar29);
    while (cVar2 != '\0') {
      piVar14 = (int *)FUN_0060c420();
      *piVar14 = *piVar14 + -1;
      uVar29 = 0x78b169;
      piVar14 = (int *)FUN_0060c420();
      if (*piVar14 < 1) {
        FUN_00479d50(local_1ac);
        uVar31 = FUN_007dc6d0(local_1b8,uVar7,uVar31,uVar29);
        FUN_0078b330(uVar31);
      }
      else {
        FUN_0060c410();
      }
      uVar29 = FUN_00499270(&fStack_20);
      uVar31 = 0x78b1c5;
      cVar2 = FUN_0060c450(uVar29);
    }
    in_ECX[0x1d94] = 0;
    in_ECX[0x1d95] = 0;
  }
  if (in_ECX[0x20a9] != 0) {
    FUN_00417850();
    cVar2 = FUN_00429550();
    if (cVar2 != '\0') {
      in_ECX[0x188] = 0;
      in_ECX[0x189] = 0;
      in_ECX[0x18a] = 0;
      in_ECX[0x18b] = 0;
    }
    in_ECX[0x184] = 3;
    in_ECX[0x185] = 0;
    in_ECX[0x186] = 0;
    in_ECX[0x187] = 0;
  }
  cVar2 = FUN_007db700();
  if (cVar2 != '\0') {
    in_ECX[0x188] = 0;
    in_ECX[0x189] = 0;
    in_ECX[0x18a] = 0;
    in_ECX[0x18b] = 0;
  }
  FUN_00417850();
  cVar2 = FUN_00429550();
  if (cVar2 != '\0') {
    FUN_00417850();
    piVar14 = (int *)FUN_004176f0();
    (**(code **)(*piVar14 + 0x58))(in_ECX);
  }
  cVar2 = FUN_00417430(0x4000,0);
  if (cVar2 == '\0') {
    in_ECX[0x16b8] = 0;
    in_ECX[0x16b9] = 0;
    in_ECX[0x16ba] = 0;
    in_ECX[0x16bb] = 0;
  }
  FUN_00864130(in_ECX);
  ExceptionList = local_10;
  return;
}

