/* Static decompiler output; not original source. Address 0x0077b020 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0077b020(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  float **ppfVar12;
  float *pfVar13;
  char *pcVar14;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  int *in_ECX;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  float10 fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  ulonglong uVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  TypeDescriptor *pTVar29;
  TypeDescriptor *pTVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 local_31c [8];
  undefined1 local_314 [4];
  float local_310;
  float *local_30c;
  float *local_308;
  float *local_304;
  undefined1 local_300 [8];
  int *local_2f8;
  undefined1 local_2f4 [8];
  undefined1 local_2ec [4];
  float *local_2e8;
  float local_2e4;
  int *local_2e0;
  uint local_2dc;
  undefined1 local_2d8 [8];
  undefined4 local_2d0;
  float local_2cc;
  char local_2c6;
  char local_2c5;
  undefined1 local_2c4 [4];
  float *local_2c0;
  undefined1 local_2bc [4];
  float *local_2b8;
  float *local_2b4;
  undefined1 local_2b0 [4];
  float *local_2ac;
  float *local_2a8;
  float *local_2a4;
  float *local_2a0;
  float *local_29c;
  float *local_298;
  int *local_294;
  undefined1 local_290 [4];
  float *local_28c;
  char local_287;
  byte local_286;
  char local_285;
  float *local_284;
  byte local_27d;
  undefined1 local_180 [72];
  float local_138;
  float local_130;
  undefined1 local_100 [24];
  undefined1 local_e8 [24];
  undefined1 local_d0 [24];
  undefined1 local_b8 [16];
  undefined1 local_a8 [8];
  undefined1 local_a0 [24];
  undefined1 local_88 [8];
  undefined1 local_80 [16];
  undefined1 local_70 [20];
  undefined1 local_5c [24];
  undefined1 local_44 [8];
  int local_3c [4];
  undefined1 local_2c [4];
  int local_28;
  int aiStack_24 [2];
  float fStack_1c;
  int iStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff3d7;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_298 = (float *)0x0;
  local_30c = (float *)0x0;
  local_2a4 = DAT_00c7b640;
  local_2a0 = DAT_00c7b644;
  local_27d = 0;
  local_2c6 = '\0';
  if ((((char)in_ECX[0x104] == '\0') || (0 < in_ECX[0x105])) ||
     (local_287 = '\x01', (in_ECX[0x5a] & 0x800U) != 0)) {
    local_287 = '\0';
  }
  local_294 = in_ECX;
  local_14 = uVar7;
  if ((in_ECX[0xf1] != 0) && (*(char *)(in_ECX[0xf1] + 0x173) != '\0')) {
    in_ECX[0x62] = 4;
    FUN_006a9320(0);
  }
  lVar3 = CONCAT44(local_2c0,local_28c);
  if ((in_ECX[0x4f0] == 0x28) && (in_ECX[0x580] == 0)) {
    local_287 = '\0';
    lVar3 = CONCAT44(local_2c0,local_28c);
  }
  else if (local_287 != '\0') {
    if (((((char)in_ECX[0x4e6] == '\0') && (*(char *)((int)in_ECX + 0x139a) == '\0')) ||
        (cVar4 = FUN_0040a550("LiftItem"), cVar4 != '\0')) &&
       ((((in_ECX[0x62] != 0 || (in_ECX[0x7cb] == 2)) ||
         ((*(char *)((int)in_ECX + 0x20a9) != '\0' ||
          (((in_ECX[0x5b] & 0x2000000U) != 0 || (cVar4 = FUN_009305f0(0x11a), cVar4 != '\0')))))) ||
        (cVar4 = FUN_007db700(), cVar4 != '\0')))) {
      local_286 = '\0';
      local_285 = '\0';
      cVar4 = FUN_00456750(0x4a);
      if ((cVar4 == '\0') && (cVar4 = FUN_00456750(0x4b), cVar4 == '\0')) {
        cVar4 = FUN_00956110(4,in_ECX[0x586],in_ECX,0);
        if (cVar4 != '\0') {
          local_27d = 1;
        }
        local_284._1_3_ = 0;
        local_284._0_1_ = local_27d;
        cVar4 = FUN_00956110(5,in_ECX[0x586],in_ECX,0);
        if (cVar4 != '\0') {
          local_285 = '\x01';
          local_284._0_1_ = 1;
        }
        cVar4 = FUN_00956110(6,in_ECX[0x586],in_ECX,0);
        if (cVar4 != '\0') {
          local_286 = '\x01';
          local_284._0_1_ = 1;
        }
        iVar9 = in_ECX[0x586];
        uVar10 = 7;
      }
      else {
        uVar10 = FUN_00956110(0,in_ECX[0x586],in_ECX,0);
        uVar6 = CONCAT11(local_27d,(char)uVar10);
        if ((char)uVar10 != '\0') {
          local_27d = 1;
        }
        local_284._1_3_ = (undefined3)(CONCAT22((short)((uint)uVar10 >> 0x10),uVar6) >> 8);
        local_284._0_1_ = local_27d;
        cVar4 = FUN_00956110(1,in_ECX[0x586],in_ECX,0);
        if (cVar4 != '\0') {
          local_285 = '\x01';
          local_284._0_1_ = 1;
        }
        cVar4 = FUN_00956110(2,in_ECX[0x586],in_ECX,0);
        if (cVar4 != '\0') {
          local_286 = '\x01';
          local_284._0_1_ = 1;
        }
        iVar9 = in_ECX[0x586];
        uVar10 = 3;
      }
      cVar4 = FUN_00956110(uVar10,iVar9,in_ECX,0);
      if (((cVar4 != '\0') && (local_284._0_1_ = 1, local_286 != '\0')) ||
         ((local_27d != 0 && (local_285 != '\0')))) {
        local_2c6 = '\x01';
      }
      cVar4 = FUN_007b9f60(&local_2a4,0);
      if ((cVar4 == '\0') && ((byte)local_284 == 0)) {
        local_27d = 0;
LAB_0077b373:
        pfVar13 = (float *)FUN_00779620(&local_29c);
        local_2a4 = (float *)((float)local_2a4 + *pfVar13);
        local_2a0 = (float *)((float)local_2a0 + pfVar13[1]);
      }
      else {
        local_27d = 1;
        if (cVar4 == '\0') goto LAB_0077b373;
      }
      lVar3 = CONCAT44(local_2c0,local_28c);
      if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && ((in_ECX[0x5a] & 0x200U) != 0)) {
        local_2a4 = (float *)((float)local_2a4 * -1.0);
        local_2a0 = (float *)((float)local_2a0 * -1.0);
      }
      if (0.001 < (float)local_2a0 * (float)local_2a0 + (float)local_2a4 * (float)local_2a4) {
        uVar26 = FUN_00a68490();
        local_2b8 = (float *)(uVar26 >> 0x20);
        lVar2 = (uVar26 & 0xffffffff) * 0x431bde82;
        local_2a8 = (float *)((ulonglong)lVar2 >> 0x20);
        local_2f8 = (int *)(ZEXT48(local_2b8) * 0xd7b634db >> 0x20);
        lVar3 = ZEXT48(local_2b8) * 0x431bde82;
        uVar26 = ZEXT48(local_2b8) * 0xd7b634db + ((uVar26 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar19 = (uint)(uVar26 >> 0x20);
        lVar2 = lVar2 + (uVar26 & 0xffffffff);
        local_29c = (float *)lVar2;
        uVar18 = (uint)((ulonglong)lVar2 >> 0x20);
        lVar2 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar19,uVar18),uVar19 + uVar18);
        local_294[0x7e4] = (uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) * 0x4000;
        in_ECX = local_294;
      }
      local_2c0 = (float *)((ulonglong)lVar3 >> 0x20);
      local_28c = (float *)lVar3;
      piVar11 = (int *)in_ECX[0x4f7];
      if ((piVar11 == (int *)0x0) && (piVar11 = (int *)in_ECX[0x4f8], piVar11 == (int *)0x0))
      goto LAB_0077b57e;
      fVar21 = (float10)(**(code **)(*piVar11 + 0x18))();
      local_2f8 = (int *)(float)fVar21;
      if ((0.0 < (float)local_2f8) && ((0.0 < (float)piVar11[5] && (local_2c6 == '\0')))) {
        fVar22 = (float)local_2a0 * (float)local_2a0 + (float)local_2a4 * (float)local_2a4;
        FUN_00435a50();
        lVar3 = CONCAT44(local_2c0,local_28c);
        if (fVar22 < 0.5) {
          local_2a4 = DAT_00c7b640;
          local_2a0 = DAT_00c7b644;
          local_27d = 0;
          goto LAB_0077b57e;
        }
      }
    }
    lVar3 = CONCAT44(local_2c0,local_28c);
  }
LAB_0077b57e:
  local_2c0 = (float *)((ulonglong)lVar3 >> 0x20);
  local_28c = (float *)lVar3;
  if ((in_ECX[0xb] == 1) && (in_ECX[0x6bb] == 7)) {
    if ((float)local_2a4 < 0.0) {
      fVar24 = -(float)local_2a4 * (float)in_ECX[0x6be];
      fVar22 = -(float)local_2a4 * (float)in_ECX[0x6bf];
    }
    else {
      fVar24 = (float)local_2a4 * (float)in_ECX[0x6bc];
      fVar22 = (float)local_2a4 * (float)in_ECX[0x6bd];
    }
    if ((float)local_2a0 < 0.0) {
      fVar25 = -(float)local_2a0 * (float)in_ECX[0x6c2];
      fVar23 = -(float)local_2a0 * (float)in_ECX[0x6c3];
    }
    else {
      fVar25 = (float)local_2a0 * (float)in_ECX[0x6c0];
      fVar23 = (float)local_2a0 * (float)in_ECX[0x6c1];
    }
    local_2a4 = (float *)(fVar24 + 0.0 + fVar25);
    local_2a0 = (float *)(fVar22 + 0.0 + fVar23);
  }
  local_2e8 = local_2a0;
  local_284 = local_2a4;
  local_286 = 0;
  if (0 < in_ECX[0x63e]) {
    if (in_ECX[0x63e] < in_ECX[0x63f] + -5) {
      local_27d = 1;
      local_286 = 1;
      if (((float)local_2a4 == (float)DAT_00c7b640) && ((float)local_2a0 == (float)DAT_00c7b644)) {
        local_2a4 = (float *)in_ECX[0x58f];
        local_2a0 = (float *)in_ECX[0x590];
      }
      if (((float)local_2a4 == (float)DAT_00c7b640) && ((float)local_2a0 == (float)DAT_00c7b644)) {
        puVar8 = (undefined4 *)FUN_0067f1d0(uVar7);
        lVar3 = CONCAT44(local_2c0,local_28c);
        local_2a4 = (float *)*puVar8;
        local_2a0 = (float *)puVar8[1];
      }
    }
    local_2c0 = (float *)((ulonglong)lVar3 >> 0x20);
    local_28c = (float *)lVar3;
    if ((in_ECX[0x5a] & 0x4000U) == 0) {
      in_ECX[0x63e] = in_ECX[0x63e] + -1;
      in_ECX[0x55d] = in_ECX[0x55d] | 2;
      FUN_00763570();
      lVar3 = CONCAT44(local_2c0,local_28c);
    }
    in_ECX[0x4ce] = 8;
  }
  local_2c0 = (float *)((ulonglong)lVar3 >> 0x20);
  local_28c = (float *)lVar3;
  if (((((char)in_ECX[0x4e6] != '\0') || (*(char *)((int)in_ECX + 0x139a) != '\0')) &&
      (in_ECX[0x504] != 0)) && ((in_ECX[0x580] != 0x25c && (in_ECX[0x580] != 0x2c5)))) {
    local_29c = (float *)((float)in_ECX[0xd8] * 0.1);
    local_298 = (float *)((float)in_ECX[0xd9] * 0.1);
    FUN_007d2470(&local_29c);
    lVar3 = CONCAT44(local_2c0,local_28c);
  }
  local_2c0 = (float *)((ulonglong)lVar3 >> 0x20);
  local_28c = (float *)lVar3;
  local_2e0 = in_ECX + 0x542;
  cVar4 = FUN_009305f0(0x5d);
  if (((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x4d), cVar4 != '\0')) ||
     ((cVar4 = FUN_009305f0(0x12a), cVar4 != '\0' ||
      (((cVar4 = FUN_009305f0(299), cVar4 != '\0' &&
        (iVar9 = FUN_00930980(299), *(int *)(iVar9 + 8) != 0)) || (0 < in_ECX[0x106])))))) {
    local_2a4 = DAT_00c7b640;
    local_2a0 = DAT_00c7b644;
    local_27d = 0;
    local_286 = 0;
  }
  iVar9 = in_ECX[0x581];
  if (iVar9 < 1) {
LAB_0077b892:
    if (iVar9 != 0) goto LAB_0077b894;
  }
  else {
    if ((in_ECX[0x5a] & 0x4000U) == 0) {
      iVar9 = iVar9 + -1;
      in_ECX[0x581] = iVar9;
      if (iVar9 < 1) {
        cVar4 = FUN_00730910();
        if (cVar4 != '\0') {
          FUN_009304a0(in_ECX[0x580],1);
          FUN_007ad330(in_ECX[0x580],0);
        }
        FUN_007c36b0();
        iVar9 = in_ECX[0x581];
        goto LAB_0077b892;
      }
    }
LAB_0077b894:
    local_2a4 = DAT_00c7b640;
    local_2a0 = DAT_00c7b644;
  }
  local_2dc = 0;
  if (iVar9 == 0) {
    local_2dc = (uint)local_286;
  }
  local_2b8 = (float *)0x0;
  if (iVar9 == 0) {
    local_2b8 = (float *)(uint)local_27d;
  }
  if (((float)local_2a4 == 0.0) && ((float)local_2a0 == 0.0)) {
    local_2c5 = '\0';
    if ((char)local_2b8 != '\0') {
      local_2a4 = (float *)(in_ECX[0x58f] ^ 0x80000000);
      local_2a0 = (float *)(in_ECX[0x590] ^ 0x80000000);
    }
  }
  else {
    local_2c5 = '\x01';
  }
  if (((float)local_2a4 != 0.0) || (local_286 = '\0', (float)local_2a0 != 0.0)) {
    local_286 = '\x01';
  }
  if ((*(char *)((int)in_ECX + 0x20a9) == '\0') && (*(char *)((int)in_ECX + 0x1825) == '\0')) {
    local_27d = 0;
  }
  else {
    local_27d = 1;
  }
  pfVar13 = (float *)in_ECX[0x7cb];
  local_2f8 = in_ECX + 0x4f8;
  local_2cc = 0.0;
  local_308 = local_2a4;
  local_304 = local_2a0;
  local_2b4 = pfVar13;
  if ((int *)*local_2f8 != (int *)0x0) {
    local_2cc = (float)(**(code **)(*(int *)*local_2f8 + 0x30))();
  }
  piVar11 = (int *)in_ECX[0x503];
  if (pfVar13 == (float *)0x2) {
    local_2cc = 4.2039e-44;
LAB_0077b9dc:
    if (((piVar11 != (int *)0x0) &&
        (cVar4 = FUN_009561e0(0xb,in_ECX[0x586],in_ECX,0), cVar4 != '\0')) &&
       (local_2b4 != (float *)0x2)) {
      pfVar13 = (float *)(in_ECX + 0x503);
      (**(code **)(*(int *)in_ECX[0x503] + 0x28))();
      if (*pfVar13 != 0.0) {
        local_2a8 = pfVar13;
        FUN_004cf210(&local_2a8);
      }
      *pfVar13 = 0.0;
    }
    if ((in_ECX[0x5a] & 0x4000U) == 0) {
      piVar11 = (int *)in_ECX[0x503];
      pfVar13 = (float *)(in_ECX + 0x503);
      if (piVar11 != (int *)0x0) {
        if ((float)piVar11[0xb] == local_2cc) goto LAB_0077bba3;
        (**(code **)(*piVar11 + 0x28))();
        if (*pfVar13 != 0.0) {
          local_2a8 = pfVar13;
          FUN_004cf210(&local_2a8);
        }
        *pfVar13 = 0.0;
      }
      if ((((float)local_284 != (float)DAT_00c7b640) || ((float)local_2e8 != (float)DAT_00c7b644))
         || (local_2b4 == (float *)0x2)) {
        uVar10 = FUN_006eef60();
        local_29c = (float *)((float)local_284 * 5.0 + (float)in_ECX[0xcf]);
        local_298 = (float *)((float)local_2e8 * 5.0 + (float)in_ECX[0xd0]);
        local_2cc = (float)FUN_00428b20(1000,local_2cc,&local_29c,&DAT_00c7b640,in_ECX,0,uVar10);
        if ((local_2cc == 0.0) || (*(int *)((int)local_2cc + 0x28) != 1000)) {
          local_2cc = 0.0;
        }
        *(undefined4 *)((int)local_2cc + 0x45c) = 0;
        *(undefined4 *)((int)local_2cc + 0x460) = 0;
        if (*pfVar13 != 0.0) {
          local_2a8 = pfVar13;
          FUN_004cf210(&local_2a8);
        }
        *pfVar13 = local_2cc;
        FUN_004cdcf0(pfVar13);
      }
    }
LAB_0077bba3:
    pfVar15 = local_284;
    pfVar13 = local_2b4;
    cVar4 = (char)local_2b8;
    iVar9 = in_ECX[0x503];
    local_284 = (float *)CONCAT31(local_284._1_3_,cVar4);
    local_285 = (char)local_2dc;
    if ((iVar9 != 0) &&
       ((in_ECX[0x580] == 0 ||
        (local_284 = (float *)CONCAT31(local_284._1_3_,cVar4), local_2b4 == (float *)0x2)))) {
      local_284 = (float *)CONCAT31(local_284._1_3_,cVar4);
      if (cVar4 != '\0') {
        local_29c = pfVar15;
        local_298 = local_2e8;
        if (1.0 < (float)local_2e8 * (float)local_2e8 + (float)pfVar15 * (float)pfVar15) {
          FUN_00a0ffc0();
          iVar9 = in_ECX[0x503];
        }
        *(float *)(iVar9 + 0x360) = (float)local_29c * 8.0 + *(float *)(iVar9 + 0x360);
        *(float *)(iVar9 + 0x364) = *(float *)(iVar9 + 0x364) + (float)local_298 * 8.0;
      }
      if (pfVar13 == (float *)0x2) {
        local_28c = (float *)((float)in_ECX[0xd0] - *(float *)(in_ECX[0x503] + 0x340));
        local_2a8 = (float *)((float)in_ECX[0xcf] - *(float *)(in_ECX[0x503] + 0x33c));
        fVar22 = (float)local_28c * (float)local_28c + (float)local_2a8 * (float)local_2a8;
        FUN_00435a50();
        if (60.0 < fVar22) {
          iVar9 = in_ECX[0x503];
          *(float *)(iVar9 + 0x360) =
               *(float *)(iVar9 + 0x360) + ((float)local_2a8 / fVar22) * (fVar22 - 60.0) * 0.1;
          *(float *)(iVar9 + 0x364) =
               (fVar22 - 60.0) * ((float)local_28c / fVar22) * 0.1 + *(float *)(iVar9 + 0x364);
        }
      }
      cVar4 = FUN_007706e0(0xd2,0);
      if (cVar4 != '\0') {
        local_284 = (float *)CONCAT31(local_284._1_3_,local_2b8._0_1_);
        local_285 = (char)local_2dc;
        if ((float)in_ECX[0xdf] == 1000.0) goto LAB_0077be15;
      }
      local_285 = '\x01';
      local_284 = (float *)CONCAT31(local_284._1_3_,1);
    }
  }
  else {
    if (local_2cc != 0.0) goto LAB_0077b9dc;
    local_284 = (float *)CONCAT31(local_284._1_3_,(char)local_2b8);
    local_285 = (char)local_2dc;
    if (piVar11 != (int *)0x0) {
      if ((in_ECX[0x5a] & 0x4000U) == 0) {
        (**(code **)(*piVar11 + 0x28))();
        if (in_ECX[0x503] != 0) {
          local_2a8 = (float *)(in_ECX + 0x503);
          FUN_004cf210(&local_2a8);
        }
        local_284 = (float *)CONCAT31(local_284._1_3_,local_2b8._0_1_);
        local_285 = (char)local_2dc;
        in_ECX[0x503] = 0;
      }
      else {
        local_284 = (float *)CONCAT31(local_284._1_3_,(char)local_2b8);
      }
    }
  }
LAB_0077be15:
  cVar4 = FUN_007706e0(0x17a,0);
  iVar9 = DAT_00c71678;
  if ((((cVar4 != '\0') && (*(int *)(DAT_00c71678 + 0x1ba78) == 0)) && (local_287 != '\0')) &&
     (in_ECX[0x106] < 1)) {
    if ((byte)local_284 == '\0') {
      in_ECX[0x62e] = 0;
    }
    else {
      iVar17 = in_ECX[0x62e];
      in_ECX[0x62e] = iVar17 + 1;
      if (iVar17 + 1 == 0x96) {
        FUN_00780560(local_3c,0);
        uVar10 = FUN_006eef60();
        local_29c = (float *)((float)in_ECX[0xd8] * 0.1);
        local_298 = (float *)((float)in_ECX[0xd9] * 0.1);
        uVar31 = 0;
        pTVar30 = &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor;
        pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar28 = 0;
        uVar10 = FUN_00428b20(4,9,in_ECX + 0xcf,&local_29c,local_294,0,uVar10);
        iVar9 = __RTDynamicCast(uVar10,uVar28,pTVar29,pTVar30,uVar31);
        puVar8 = (undefined4 *)FUN_00435c20(&DAT_00c34560);
        local_2b8 = (float *)0x25;
        uVar10 = *puVar8;
        uVar28 = puVar8[1];
        uVar31 = puVar8[2];
        uVar32 = puVar8[3];
        *(undefined1 *)(iVar9 + 0x463) = 1;
        *(undefined4 *)(iVar9 + 0x438) = uVar10;
        *(undefined4 *)(iVar9 + 0x43c) = uVar28;
        *(undefined4 *)(iVar9 + 0x440) = uVar31;
        *(undefined4 *)(iVar9 + 0x444) = uVar32;
        FUN_00956780();
        FUN_0092dc30(local_2b8,0x3f800000,2,0,0x3f800000,0);
        uVar10 = FUN_006eef60();
        piVar11 = (int *)FUN_00428b20(1000,0x22,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10);
        pcVar1 = *(code **)(*piVar11 + 0x3c);
        FUN_00682ed0();
        FUN_00682f20(0x3fe66666,0x3f333333,0x3fc00000,0x3f800000);
        (*pcVar1)(local_70,0xffffffff,0xff,0,1);
        (**(code **)(*piVar11 + 0xc))();
        in_ECX = local_294;
        FUN_007a6300(&DAT_00c7b640);
        iVar9 = DAT_00c71678;
      }
    }
  }
  if (*(int *)(iVar9 + 0x2663c) == 0x29) {
    if (*(int *)(iVar9 + 0x1ba78) == 0) {
      if (((local_287 != '\0') && ((byte)local_284 != '\0')) &&
         ((cVar4 = FUN_006ac710(0x1e,0), iVar9 = DAT_00c71678, cVar4 != '\0' &&
          (uVar7 = FUN_006eef60(), iVar9 = DAT_00c71678, (uVar7 & 3) == 0)))) {
        FUN_00704360(in_ECX + 0xcf,0x42f00000,in_ECX,1,0);
        iVar9 = DAT_00c71678;
      }
      goto LAB_0077c05c;
    }
  }
  else {
LAB_0077c05c:
    if (((*(int *)(iVar9 + 0x1ba78) == 0) && (local_287 != '\0')) && (in_ECX[0x106] < 1)) {
      if ((byte)local_284 == '\0') {
        in_ECX[0x63c] = 0;
      }
      else {
        in_ECX[0x63c] = in_ECX[0x63c] + 1;
      }
    }
  }
  piVar11 = local_294;
  if ((0 < in_ECX[0x63d]) || (in_ECX[0x7c0] != 0)) {
    local_27d = 0;
  }
  iVar17 = in_ECX[0x106];
  local_2b4 = (float *)0xf;
  local_2a8 = (float *)0x0;
  if (iVar17 < 1) {
    local_2a8 = (float *)(uint)local_27d;
  }
  local_27d = (byte)local_2a8;
  if ((((char)in_ECX[0x642] != '\0') && (iVar17 < 1)) && (local_287 != '\0')) {
    if (((byte)local_284 == '\0') || ((local_285 != '\0' && (in_ECX[0x641] <= in_ECX[0x640])))) {
      if ((**(char **)(iVar9 + 0x18300) != '\0') &&
         (5 < *(int *)(iVar9 + 0x264f8) - *(int *)(*(char **)(iVar9 + 0x18300) + 0x11f0))) {
        if (in_ECX[0x641] <= in_ECX[0x640]) {
          FUN_007dac80(in_ECX + 0x58f);
          iVar9 = DAT_00c71678;
          *(char *)(piVar11 + 0x642) = '\0';
          piVar11[0x4ce] = 10;
          iVar9 = *(int *)(iVar9 + 0x264f8);
          uVar7 = FUN_006eef60();
          local_294[0x63f] = 0xb4;
          local_294[0x63e] = 0xb4;
          local_294[0x643] = iVar9 + (uVar7 % (uint)local_2b4 + 0xf) * 0x1e;
          local_298 = (float *)((float)in_ECX[0x590] * 15.0 * (float)local_294[0x519]);
          local_29c = (float *)((float)in_ECX[0x58f] * 15.0 * (float)local_294[0x519]);
          piVar11 = (int *)FUN_00790af0(local_294 + 0xcf,local_29c,local_298,0x45,0,0x3f800000);
          FUN_0067a400(0x16);
          (**(code **)(*piVar11 + 0x40))((float)piVar11[0xe2] * 10.0);
          local_2a8 = (float *)piVar11[0x108];
          iVar9 = FUN_006eef60();
          local_28c = (float *)0x3c23d70a;
          local_2a8 = (float *)(((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                 * 2.3283064e-10 * 0.3 + 1.2) * (float)local_2a8);
          ppfVar12 = &local_2a8;
          if ((float)local_2a8 <= 0.01) {
            ppfVar12 = &local_28c;
          }
          pfVar13 = *ppfVar12;
          piVar11[0x109] = (int)pfVar13;
          piVar11[0x108] = (int)pfVar13;
          FUN_00677780();
          local_3c[0] = piVar11[0x10a];
          local_3c[1] = piVar11[0x10b];
          local_3c[2] = piVar11[0x10c];
          local_3c[3] = piVar11[0x10d];
          FUN_00435c20(&DAT_00c34b50,&DAT_00c34bb0);
          puVar8 = (undefined4 *)FUN_00435c20();
          FUN_00676150(*puVar8,puVar8[1],puVar8[2],puVar8[3]);
          FUN_00444c90(0);
          FUN_00444c70(0xc0400000);
          FUN_00675fc0(0xc1200000);
          pcVar1 = *(code **)(*piVar11 + 0x3c);
          uVar10 = FUN_00407170();
          (*pcVar1)(uVar10,0xffffffff,0xff,0,1);
          (**(code **)(*piVar11 + 0xc))();
          in_ECX = local_294;
        }
        in_ECX[0x640] = 0;
      }
    }
    else if (in_ECX[0x640] < in_ECX[0x641]) {
      in_ECX[0x640] = in_ECX[0x640] + 1;
    }
    iVar17 = in_ECX[0x106];
    local_27d = '\0';
  }
  if ((float)in_ECX[0x828] < 1.0) {
    *(char *)(in_ECX + 0x82a) = '\x01';
LAB_0077c4aa:
    in_ECX[0x829] = 0;
  }
  else if (((iVar17 < 1) && (local_287 != '\0')) && (in_ECX[0x580] == 0)) {
    if ((byte)local_284 == '\0') {
      FUN_005cbd00(0x2d5);
      iVar9 = FUN_007e9020(0xb);
      FUN_007d7290(iVar9 + 1);
      in_ECX[0x828] = (int)&DAT_bf800000;
      goto LAB_0077c4aa;
    }
    local_2a8 = (float *)((float)in_ECX[0x829] + 0.033333335);
    local_28c = (float *)0x3f800000;
    piVar11 = (int *)FUN_0040c780();
    in_ECX[0x829] = *piVar11;
    if ((char)in_ECX[0x82a] != '\0') {
      *(char *)(in_ECX + 0x82a) = '\0';
      FUN_009568e0(0x360,2,0,0x3f800000);
    }
  }
  if (in_ECX[0x4cf] < 0) {
    pfVar13 = (float *)FUN_00779320();
    local_2b8 = pfVar13;
    if (pfVar13 != (float *)0x0) {
      FUN_004172b0(&local_29c);
      cVar4 = FUN_00417430(0x4000,0);
      if (cVar4 != '\0') {
        FUN_00417290(local_2b0);
        uVar10 = FUN_004172b0(local_290);
        FUN_00a10420(local_2c4,uVar10);
        local_2a8 = (float *)0x3f000000;
        uVar10 = FUN_00a104e0(&local_2d0,&local_2a8);
        FUN_007dd3b0(uVar10);
        pfVar13 = local_2b8;
      }
      uVar10 = FUN_00a10480(local_2b0,in_ECX + 0xcf);
      FUN_007dd3b0(uVar10);
      if ((pfVar13 == (float *)in_ECX[0x503]) && (in_ECX[0x580] == 0)) {
        FUN_007dd3b0(&local_308);
        local_2c5 = FUN_00a10630(&DAT_00c7b640);
      }
    }
    if (((float)local_308 != 0.0) || ((float)local_304 != 0.0)) {
      pfVar13 = local_308;
      FUN_0041d510();
      pfVar15 = local_304;
      local_2a8 = pfVar13;
      FUN_0041d510();
      if ((float)local_2a8 <= (float)pfVar15) {
        if (0.0 <= (float)local_304) {
          SimpleString::operator=((SimpleString *)(in_ECX + 0x4c8),"HeadDown");
          in_ECX[0x58a] = 3;
        }
        else {
          SimpleString::operator=((SimpleString *)(in_ECX + 0x4c8),"HeadUp");
          in_ECX[0x58a] = 1;
        }
      }
      else {
        if (0.0 <= (float)local_308) {
          local_2b8 = (float *)0x2;
          pcVar14 = "HeadRight";
        }
        else {
          local_2b8 = (float *)0x0;
          pcVar14 = "HeadLeft";
        }
        SimpleString::operator=((SimpleString *)(in_ECX + 0x4c8),pcVar14);
        in_ECX[0x58a] = (int)local_2b8;
      }
    }
  }
  if (in_ECX[0x106] < 1) {
    in_ECX[0x58b] = -1;
    pfVar15 = local_2a0;
    FUN_0041d510();
    pfVar13 = local_2a4;
    local_2a8 = pfVar15;
    FUN_0041d510();
    if (0.01 < (float)local_2a8 + (float)pfVar13) {
      iVar9 = FUN_0067f260();
      in_ECX[0x58b] = iVar9;
    }
  }
  cVar4 = FUN_007ab110();
  if (cVar4 != '\0') {
    FUN_00428b50();
    cVar4 = FUN_0082ee30();
    if ((cVar4 == '\0') && (local_287 != '\0')) {
      cVar4 = FUN_007706e0(399,0);
      if (cVar4 != '\0') {
        if (((byte)local_284 == '\0') || ((local_285 != '\0' && (0x96 < in_ECX[0x62f])))) {
          FUN_00407480();
          iVar9 = FUN_00813ce0();
          if (5 < iVar9) {
            if (0x96 < in_ECX[0x62f]) {
              piVar11 = (int *)FUN_007c8dc0(0x3c);
              (**(code **)(*piVar11 + 0xc))();
              if (local_285 == '\0') {
                piVar11 = (int *)FUN_0041cb80();
                in_ECX[0x106] = *piVar11;
              }
              FUN_0042ca00();
              uVar10 = FUN_0072fda0(0x13);
              FUN_0075d850(uVar10);
              FUN_0040c340("HeadDownShoot");
              local_8 = 0;
              FUN_0040c340("HeadRightShoot");
              local_8._0_1_ = 1;
              FUN_0040c340("HeadUpShoot");
              local_8._0_1_ = 2;
              FUN_0040c340("HeadLeftShoot");
              local_8._0_1_ = 3;
              puVar8 = (undefined4 *)FUN_0067f170();
              uVar10 = FUN_007ad7e0(local_a0,*puVar8,puVar8[1],local_2c,local_44,local_88,local_b8);
              local_8 = CONCAT31(local_8._1_3_,4);
              FUN_00759f50(399,0,uVar10,0xffffffff,0);
              thunk_FUN_0040d040();
              thunk_FUN_0040d040();
              thunk_FUN_0040d040();
              thunk_FUN_0040d040();
              local_8 = 0xffffffff;
              thunk_FUN_0040d040();
              in_ECX[0x58b] = -1;
            }
            in_ECX[0x62f] = 0;
          }
        }
        else {
          in_ECX[0x62f] = in_ECX[0x62f] + 1;
          if (in_ECX[0x62f] == 0x96) {
            FUN_0042ca00();
            uVar28 = 0;
            uVar10 = FUN_0072fda0(0x13);
            FUN_0075d1d0(uVar10,uVar28);
          }
        }
      }
      cVar4 = FUN_007706e0(0x283,0);
      if (cVar4 != '\0') {
        if (((byte)local_284 == '\0') || ((local_285 != '\0' && (0x96 < in_ECX[0x7b7])))) {
          FUN_00407480();
          iVar9 = FUN_00813ce0();
          if (5 < iVar9) {
            if (0x96 < in_ECX[0x7b7]) {
              puVar8 = (undefined4 *)FUN_00753940();
              local_29c = (float *)*puVar8;
              local_298 = (float *)puVar8[1];
              uVar10 = FUN_007aa850(local_2b0,4,&local_29c);
              fVar21 = (float10)FUN_00a10390();
              local_2a8 = (float *)(float)fVar21;
              piVar11 = (int *)FUN_0096f310(5,in_ECX + 0xcf,local_2a8,0x1e,uVar10,in_ECX,0);
              (**(code **)(*piVar11 + 0x40))(in_ECX[0x55f]);
              FUN_00456830(in_ECX[0x522],in_ECX[0x523],in_ECX[0x524],in_ECX[0x525]);
              if ((float)local_304 <= -0.5) {
                uVar10 = 0xc1200000;
              }
              else {
                uVar10 = 0x453b8000;
              }
              FUN_00435cf0(uVar10);
              if (local_285 == '\0') {
                piVar11 = (int *)FUN_0041cb80();
                in_ECX[0x106] = *piVar11;
              }
              in_ECX[0x58b] = -1;
            }
            in_ECX[0x7b7] = 0;
          }
        }
        else {
          in_ECX[0x7b7] = in_ECX[0x7b7] + 1;
        }
      }
      cVar4 = FUN_007706e0(0x2a8,0);
      if (cVar4 != '\0') {
        if (((byte)local_284 == '\0') || ((local_285 != '\0' && (0x96 < in_ECX[0x7b8])))) {
          FUN_00407480();
          iVar9 = FUN_00813ce0();
          if (5 < iVar9) {
            if (0x96 < in_ECX[0x7b8]) {
              FUN_00a10350(local_2b0,(float)in_ECX[0x6b9] + 180.0);
              FUN_007aa850(&local_29c,0xffffffff,local_2b0);
              local_298 = (float *)((float)local_298 - (float)in_ECX[0x53f] * 4.0);
              piVar11 = (int *)FUN_0096f310(0xc,in_ECX + 0xcf,(float)in_ECX[0x6b9] + 180.0,0x1e,
                                            &local_29c,in_ECX,0);
              (**(code **)(*piVar11 + 0x40))(in_ECX[0x55f]);
              uVar10 = FUN_00592200(aiStack_24);
              puVar8 = (undefined4 *)FUN_00417170(uVar10);
              FUN_00456830(*puVar8,puVar8[1],puVar8[2],puVar8[3]);
              FUN_00435f30(0x42f00000);
              FUN_006b5b50();
              if ((float)local_2ac <= -0.5) {
                uVar10 = 0xc1200000;
              }
              else {
                uVar10 = 0x453b8000;
              }
              FUN_00435cf0(uVar10);
              if (local_285 == '\0') {
                piVar11 = (int *)FUN_0041cb80();
                in_ECX[0x106] = *piVar11;
              }
              in_ECX[0x58b] = -1;
            }
            in_ECX[0x7b8] = 0;
          }
        }
        else {
          in_ECX[0x7b8] = in_ECX[0x7b8] + 1;
        }
      }
      if ((in_ECX[0x4f0] == 0x1a) && (cVar4 = FUN_00417430(0x4000,0), cVar4 == '\0')) {
        if (((byte)local_284 == '\0') || (cVar4 = FUN_007dac30(), cVar4 == '\0')) {
          in_ECX[0x7df] = 0;
        }
        else {
          in_ECX[0x7df] = in_ECX[0x7df] + 1;
          if (0x3b < in_ECX[0x7df]) {
            in_ECX[0x7df] = 0;
            FUN_007da810(in_ECX + 0xcf,0);
          }
        }
      }
    }
  }
  local_2cc = (float)FUN_00779a20();
  if (in_ECX[0x580] == 0x2f) {
    if (in_ECX[0x4f7] != 0) {
      iVar9 = FUN_00417280();
      if (iVar9 == 6) goto LAB_0077cde3;
      if (in_ECX[0x4f7] != 0) {
        FUN_009f9050();
      }
    }
    iVar9 = FUN_009f9020();
    in_ECX[0x4f7] = iVar9;
  }
  else {
    cVar4 = FUN_009305f0(0x93);
    if (cVar4 == '\0') {
      cVar4 = FUN_009305f0(0x280);
      iVar9 = in_ECX[0x4f7];
      if (cVar4 == '\0') {
        if (in_ECX[0x4f0] != 0x20) {
          if (iVar9 != 0) {
            FUN_009f9050();
          }
          goto LAB_0077cde3;
        }
        if (iVar9 == 0) {
LAB_0077cdbc:
          iVar9 = FUN_009f9020();
          in_ECX[0x4f7] = iVar9;
        }
        else {
          iVar9 = FUN_00417280();
          if (iVar9 != 0xf) {
            if (in_ECX[0x4f7] != 0) {
              FUN_009f9050();
            }
            goto LAB_0077cdbc;
          }
        }
        local_27d = '\x01';
      }
      else {
        if (iVar9 != 0) {
          iVar9 = FUN_00417280();
          if (iVar9 == 0xc) goto LAB_0077cd7e;
          if (in_ECX[0x4f7] != 0) {
            FUN_009f9050();
          }
        }
        iVar9 = FUN_009f9020();
        in_ECX[0x4f7] = iVar9;
LAB_0077cd7e:
        local_27d = '\x01';
      }
    }
    else {
      if (in_ECX[0x4f7] != 0) {
        iVar9 = FUN_00417280();
        if (iVar9 == 0xb) goto LAB_0077cd7e;
        if (in_ECX[0x4f7] != 0) {
          FUN_009f9050();
        }
      }
      iVar9 = FUN_009f9020();
      in_ECX[0x4f7] = iVar9;
      local_27d = '\x01';
    }
  }
LAB_0077cde3:
  local_2b8 = (float *)(in_ECX + 0x4f8);
  local_2b4 = (float *)&DAT_00000004;
  do {
    if (*local_2b8 != 0.0) {
      FUN_004316c0();
      FUN_004316b0(local_2cc);
    }
    local_2b8 = local_2b8 + 1;
    local_2b4 = (float *)((int)local_2b4 + -1);
  } while (local_2b4 != (float *)0x0);
  if (in_ECX[0x4f7] == 0) {
    local_2b8 = (float *)(in_ECX + 0x4f8);
    local_2b4 = (float *)&DAT_00000004;
    do {
      local_2a8 = (float *)*local_2b8;
      if (local_2a8 != (float *)0x0) {
        pcVar1 = *(code **)((int)*local_2a8 + 8);
        uVar10 = FUN_00417430(0x4000,0);
        (*pcVar1)(uVar10);
      }
      local_2b8 = local_2b8 + 1;
      local_2b4 = (float *)((int)local_2b4 + -1);
    } while (local_2b4 != (float *)0x0);
  }
  else {
    FUN_004316c0();
    FUN_004316b0((uint)local_2cc | 0x80000000);
    pcVar1 = *(code **)(*(int *)in_ECX[0x4f7] + 8);
    uVar10 = FUN_00417430(0x4000,0);
    (*pcVar1)(uVar10);
    in_ECX = local_294;
  }
  if ((in_ECX[0x580] == 0x31) && (local_286 != '\0')) {
    in_ECX[0x4ce] = 10;
  }
  local_2a8 = (float *)in_ECX[0x4ce];
  local_2dc = 2;
  if ((int)local_2a8 < 9) {
    local_2dc = 0;
  }
  cVar4 = FUN_00417430(0x4000,0);
  if (cVar4 == '\0') {
    if (-1 < in_ECX[0x4ce]) {
      in_ECX[0x4ce] = in_ECX[0x4ce] + -1;
    }
    if (-1 < in_ECX[0x4cf]) {
      in_ECX[0x4cf] = in_ECX[0x4cf] + -1;
    }
  }
  fVar21 = (float10)FUN_00a0fed0();
  local_28c = (float *)(float)fVar21;
  if (1.0 < (float)local_28c) {
    FUN_00a0ffc0();
  }
  FUN_0067f170();
  cVar4 = FUN_007706e0(0x220,0);
  if ((cVar4 != '\0') || ((in_ECX[0x4f0] == 0xd && (cVar4 = FUN_007706e0(0x26b,0), cVar4 != '\0'))))
  {
    local_28c = (float *)0x7;
    piVar11 = (int *)FUN_0041cb80();
    in_ECX[0x4ce] = *piVar11;
  }
  cVar4 = FUN_007706e0(0xf3,0);
  piVar11 = (int *)in_ECX[0x50a];
  local_28c = (float *)(in_ECX + 0x50a);
  if (cVar4 == '\0') {
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x28))();
      FUN_006b5b50();
    }
  }
  else {
    if (piVar11 == (int *)0x0) {
      uVar10 = FUN_006eef60();
      uVar31 = 0;
      pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar28 = 0;
      uVar10 = FUN_00428b20(1000,0x2f,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10);
      piVar11 = (int *)__RTDynamicCast(uVar10,uVar28,pTVar29,pTVar30,uVar31);
      FUN_006b5b50();
      FUN_006a92a0(local_294);
      FUN_00435eb0(local_294[0x501]);
      FUN_0043eea0(local_294[0x501]);
      FUN_00a10350(&local_29c,(float)local_294[0x501] + 90.0);
      local_28c = (float *)0x41f00000;
      uVar10 = FUN_00a104e0(local_2b0,&local_28c);
      uVar10 = FUN_00a10420(local_2c4,uVar10);
      FUN_004288f0(uVar10);
      in_ECX = local_294;
      (**(code **)(*piVar11 + 0x3c))(local_294 + 0x526,0xffffffff,0xff,0,1);
      (**(code **)(*piVar11 + 0xc))();
    }
    else {
      local_2b4 = (float *)__RTDynamicCast(piVar11,0,
                                           &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor
                                           ,0);
      if ((byte)local_284 == '\0') {
        local_2b8 = (float *)0x3f4ccccd;
      }
      else {
        local_29c = local_2a4;
        local_298 = local_2a0;
        if (((float)local_2a0 == 0.0) && ((float)local_2a4 == 0.0)) {
          switch(in_ECX[0x58a]) {
          case 0:
            local_29c = (float *)&DAT_bf800000;
            break;
          case 1:
            local_298 = (float *)&DAT_bf800000;
            break;
          case 2:
            local_29c = (float *)0x3f800000;
            break;
          case 3:
            local_298 = (float *)0x3f800000;
          }
        }
        fVar21 = (float10)FUN_00a10390();
        pfVar13 = (float *)(float)(fVar21 - (float10)90.0);
        local_28c = pfVar13;
        FUN_00682740();
        local_28c = pfVar13;
        FUN_00435eb0(pfVar13);
        in_ECX[0x501] = (int)local_28c;
        local_2b8 = (float *)0x3f000000;
      }
      fVar21 = (float10)FUN_005784c0();
      local_28c = (float *)(float)fVar21;
      fVar21 = (float10)FUN_00417330();
      pfVar13 = (float *)(float)fVar21;
      local_2c0 = pfVar13;
      FUN_006828b0();
      local_28c = pfVar13;
      FUN_0043eea0(pfVar13);
      FUN_00a10350(&local_29c,(float)local_28c + 90.0);
      local_28c = (float *)0x41f00000;
      uVar10 = FUN_00a104e0(local_2b0,&local_28c);
      uVar10 = FUN_00a10420(local_2c4,uVar10);
      pfVar13 = local_2b4;
      FUN_004288f0(uVar10);
      (**(code **)((int)*pfVar13 + 0x3c))(in_ECX + 0x526,0xffffffff,0xff,0,1);
      local_28c = (float *)&DAT_00000007;
      piVar11 = (int *)FUN_0041cb80();
      in_ECX[0x4ce] = *piVar11;
    }
    cVar4 = FUN_00423960();
    if (cVar4 != '\0') {
      pfVar13 = (float *)0x3f800000;
      local_2b8 = (float *)0x3f800000;
      cVar4 = FUN_007cf8c0();
      if (cVar4 == '\0') {
        FUN_00417900();
        FUN_00925df0();
        local_2b8 = pfVar13;
      }
      uVar10 = FUN_00505b60();
      FUN_004071c0(uVar10);
      FUN_00407280(local_2b8);
      (**(code **)(*(int *)in_ECX[0x50a] + 0x3c))(local_70,0xffffffff,0xff,0,1);
    }
  }
  cVar4 = FUN_007706e0(0x195,0);
  if (((((cVar4 != '\0') || (cVar4 = FUN_007706e0(0x238,0), cVar4 != '\0')) ||
       (cVar4 = FUN_007706e0(0x2d6,0), cVar4 != '\0')) ||
      (cVar4 = FUN_007706e0(0x2a9,0), cVar4 != '\0')) && ((char)in_ECX[0x104] != '\0')) {
    aiStack_24[0] = 4;
    aiStack_24[1] = 6;
    fStack_1c = 7.00649e-45;
    iStack_18 = 7;
    local_2b8 = (float *)0x0;
    do {
      pfVar13 = local_2b8;
      cVar4 = FUN_009561e0(aiStack_24[(int)local_2b8],in_ECX[0x586],in_ECX,0);
      if (cVar4 != '\0') {
        if (((float *)in_ECX[0x7e5] == pfVar13) && (in_ECX[0x7e6] < 0xb)) {
          FUN_0067f1d0();
          FUN_00407480();
          cVar4 = FUN_00827b70();
          if (cVar4 != '\0') {
            local_29c = (float *)((float)local_29c * -1.0);
          }
          local_28c = (float *)0xe8;
          local_2c0 = (float *)0x2a9;
          uVar10 = FUN_005cbfa0(&local_28c);
          FUN_007dd3b0(uVar10);
          local_28c = (float *)0x5d;
          local_2c0 = (float *)0x195;
          uVar10 = FUN_005cbfa0(&local_28c);
          FUN_007dd3b0(uVar10);
          local_2b4 = (float *)0x0;
          local_28c = (float *)0x0;
          do {
            pfVar13 = local_28c;
            cVar4 = FUN_007706e0(local_3c[(int)local_28c * 2],0);
            if (cVar4 != '\0') {
              FUN_00407480();
              FUN_00428a60();
              FUN_0041af60(local_80,3,local_3c[(int)pfVar13 * 2 + 1],0xffffffff,0,0);
              local_8 = 5;
              pfVar13 = (float *)0x0;
              local_2c0 = (float *)0x0;
              iVar9 = FUN_004176f0();
              if (iVar9 != 0) {
                local_2cc = (float)((int)local_2b4 * 0xc);
                do {
                  FUN_00417620(pfVar13);
                  iVar9 = FUN_00435de0();
                  if (((iVar9 != 0) && (piVar11 = (int *)FUN_004361f0(), piVar11 == in_ECX)) &&
                     ((iVar9 = FUN_00753d30(), -1 < iVar9 &&
                      (iVar9 = FUN_00753d30(), iVar9 <= (int)local_2cc)))) {
                    FUN_00753d40(local_2cc);
                    FUN_00435d60(local_29c,local_298);
                    local_2b4 = (float *)((int)local_2b4 + 1);
                    local_2cc = (float)((int)local_2cc + 0xc);
                  }
                  pfVar13 = (float *)((int)local_2c0 + 1);
                  local_2c0 = pfVar13;
                  pfVar15 = (float *)FUN_004176f0();
                } while (pfVar13 < pfVar15);
              }
              local_8 = 0xffffffff;
              FUN_004175b0();
              pfVar13 = local_28c;
            }
            local_28c = (float *)((int)pfVar13 + 1);
          } while ((float *)((int)pfVar13 + 1) < (float *)0x2);
          cVar4 = FUN_007706e0(0x238,0);
          if ((cVar4 != '\0') && (in_ECX[0x7e7] < 1)) {
            in_ECX[0x7e7] = 0x5a;
            FUN_006b6470(0x238,2,0,0x3f800000);
            local_28c = (float *)(in_ECX + 0x7e8);
            if ((int *)in_ECX[0x7e8] != (int *)0x0) {
              (**(code **)(*(int *)in_ECX[0x7e8] + 0x28))();
              FUN_006b5b50();
            }
            uVar10 = FUN_006eef60();
            piVar11 = (int *)FUN_00428b20(1000,0xbc,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10);
            FUN_006b5b50();
            FUN_006a92a0(local_294);
            fVar21 = (float10)FUN_00a10390();
            FUN_00435eb0((float)fVar21);
            fVar21 = (float10)FUN_005784c0();
            FUN_00a10350(local_2b0,(float)fVar21);
            local_28c = (float *)0x41200000;
            uVar10 = FUN_00a104e0(local_300,&local_28c);
            uVar10 = FUN_00a10480(local_2f4,uVar10);
            FUN_004288f0(uVar10);
            local_28c = (float *)0x41200000;
            uVar10 = FUN_00a104e0(local_2d8,&local_28c);
            FUN_00428910(uVar10);
            FUN_00435e90(0x1e);
            (**(code **)(*piVar11 + 0xc))();
            in_ECX = local_294;
            pcVar1 = *(code **)(*local_294 + 0x3c);
            uVar10 = FUN_00435b50(0x3f800000,0,0,0,0,0x3f99999a,0x3f99999a,0x3f800000);
            (*pcVar1)(uVar10,8,2,1,1);
          }
          cVar4 = FUN_007706e0(0x2d6,0);
          pfVar13 = local_2b8;
          if ((cVar4 != '\0') && (cVar4 = FUN_009305f0(0x2d6), pfVar13 = local_2b8, cVar4 == '\0'))
          {
            local_2e8 = (float *)FUN_009f9020();
            FUN_004316c0();
            uVar7 = FUN_00779a20();
            FUN_004316b0(uVar7 | 0x200);
            FUN_00a02890(&local_29c,0);
            FUN_009f9050();
            FUN_009302e0(0x2d6,1,1);
            FUN_00930390(0x75,1,1);
            FUN_0040c340("HeadDownShoot");
            local_8 = 6;
            FUN_0040c340("HeadRightShoot");
            local_8._0_1_ = 7;
            FUN_0040c340("HeadUpShoot");
            local_8._0_1_ = 8;
            FUN_0040c340("HeadLeftShoot");
            local_8._0_1_ = 9;
            uVar10 = FUN_007ad7e0(local_5c,local_29c,local_298,local_100,local_e8,local_d0,local_a0)
            ;
            local_8 = CONCAT31(local_8._1_3_,10);
            FUN_0075a3e0(0x75,0,uVar10,0xffffffff,0);
            thunk_FUN_0040d040();
            thunk_FUN_0040d040();
            thunk_FUN_0040d040();
            thunk_FUN_0040d040();
            local_8 = 0xffffffff;
            thunk_FUN_0040d040();
            pfVar13 = local_2b8;
          }
        }
        in_ECX[0x7e5] = (int)pfVar13;
        in_ECX[0x7e6] = 0;
      }
      local_2b8 = (float *)((int)pfVar13 + 1);
    } while ((int)local_2b8 < 4);
  }
  in_ECX[0x7e6] = in_ECX[0x7e6] + 1;
  cVar4 = FUN_007706e0(400,0);
  piVar11 = (int *)in_ECX[0x50b];
  local_28c = (float *)(in_ECX + 0x50b);
  if (cVar4 == '\0') {
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x28))();
      FUN_006b5b50();
    }
  }
  else if (piVar11 == (int *)0x0) {
    uVar10 = FUN_006eef60();
    uVar31 = 0;
    pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar28 = 0;
    uVar10 = FUN_00428b20(1000,0x53,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar10);
    piVar11 = (int *)__RTDynamicCast(uVar10,uVar28,pTVar29,pTVar30,uVar31);
    FUN_006b5b50();
    FUN_006a92a0(local_294);
    FUN_00435eb0(local_294[0x502]);
    FUN_0043eea0(local_294[0x502]);
    FUN_00a10350(&local_29c,(float)local_294[0x502] + 90.0);
    local_28c = (float *)0x42340000;
    uVar10 = FUN_00a104e0(local_2d8,&local_28c);
    FUN_00a10420(local_2f4,uVar10);
    FUN_00a102e0(local_300,0x42b40000);
    local_2c0 = (float *)0x41200000;
    uVar10 = FUN_00a104e0(local_31c,&local_2c0);
    uVar10 = FUN_00a10420(local_a8,uVar10);
    FUN_004288f0(uVar10);
    uVar10 = FUN_00a0fe90();
    FUN_004172f0(uVar10);
    (**(code **)(*piVar11 + 0x3c))(local_294 + 0x526,0xffffffff,0xff,0,1);
    (**(code **)(*piVar11 + 0xc))();
    in_ECX = local_294;
  }
  else {
    local_2b4 = (float *)__RTDynamicCast(piVar11,0,
                                         &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0
                                        );
    if ((byte)local_284 == '\0') {
      local_28c = (float *)0x3f4ccccd;
    }
    else {
      local_29c = local_2a4;
      local_298 = local_2a0;
      if (((float)local_2a0 == 0.0) && ((float)local_2a4 == 0.0)) {
        switch(in_ECX[0x58a]) {
        case 0:
          local_29c = (float *)&DAT_bf800000;
          break;
        case 1:
          local_298 = (float *)&DAT_bf800000;
          break;
        case 2:
          local_29c = (float *)0x3f800000;
          break;
        case 3:
          local_298 = (float *)0x3f800000;
        }
      }
      fVar21 = (float10)FUN_00a10390();
      pfVar13 = (float *)(float)(fVar21 - (float10)90.0);
      local_28c = pfVar13;
      FUN_00682740();
      local_28c = pfVar13;
      FUN_00435eb0(pfVar13);
      in_ECX[0x502] = (int)local_28c;
      local_28c = (float *)0x3f000000;
    }
    fVar21 = (float10)FUN_005784c0();
    local_2c0 = (float *)(float)fVar21;
    fVar21 = (float10)FUN_00417330();
    pfVar13 = (float *)(float)fVar21;
    local_2b8 = pfVar13;
    FUN_006828b0();
    local_28c = pfVar13;
    FUN_0043eea0(pfVar13);
    FUN_00a10350(local_2b0,(float)local_28c + 90.0);
    local_28c = (float *)0x42340000;
    uVar10 = FUN_00a104e0(local_2d8,&local_28c);
    FUN_00a10420(local_2f4,uVar10);
    FUN_00a102e0(local_300,0x42b40000);
    local_2c0 = (float *)0x41200000;
    uVar10 = FUN_00a104e0(local_31c,&local_2c0);
    uVar10 = FUN_00a10420(local_a8,uVar10);
    pfVar13 = local_2b4;
    FUN_004288f0(uVar10);
    (**(code **)((int)*pfVar13 + 0x3c))(in_ECX + 0x526,0xffffffff,0xff,0,1);
    local_28c = (float *)&DAT_00000007;
    piVar11 = (int *)FUN_0041cb80();
    in_ECX[0x4ce] = *piVar11;
  }
  cVar4 = FUN_00417430(0x4000,0);
  if (((((cVar4 == '\0') && (cVar4 = FUN_006ac710(2,0), cVar4 != '\0')) &&
       ((cVar4 = FUN_009305f0(0x145), cVar4 != '\0' ||
        ((cVar4 = FUN_00417430(0,4), cVar4 != '\0' && ((int *)in_ECX[0xa3] == in_ECX)))))) &&
      (cVar4 = FUN_007cb580(), cVar4 == '\0')) && (iVar9 = FUN_0067f010(), iVar9 == 0)) {
    FUN_00a0fe80();
    pfVar13 = (float *)((float)in_ECX[0x55f] * 0.75);
    local_2c0 = pfVar13;
    FUN_00431260();
    local_2cc = ((float)pfVar13 * 0.15 + (float)local_2c0 * 0.04 + 0.6) * 0.9;
    iVar9 = FUN_0067f010();
    pfVar13 = (float *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 0.4 +
                       0.9);
    local_28c = pfVar13;
    FUN_0067efe0();
    pfVar13 = (float *)((float)pfVar13 * 0.05 + (float)local_28c);
    local_28c = pfVar13;
    FUN_00a10030(local_2b0);
    if (local_286 != '\0') {
      local_2b8 = (float *)0x41000000;
      uVar10 = FUN_00a104e0(local_2d8,&local_2b8);
      FUN_00a10450(uVar10);
    }
    FUN_0067f070(local_2d8);
    FUN_0067efe0();
    local_2b8 = pfVar13;
    FUN_00a104e0(local_2f4,&local_2b8);
    local_2b4 = (float *)0x40000000;
    uVar10 = FUN_00a104e0(local_300,&local_2b4);
    FUN_00a10450(uVar10);
    uVar10 = FUN_007aaea0(local_31c,local_2b0,1);
    FUN_00a10450(uVar10);
    uVar10 = FUN_006eef60();
    piVar11 = (int *)FUN_00428b20(2,1,in_ECX + 0xcf,&local_29c,in_ECX,0,uVar10);
    fVar22 = (float)local_28c * local_2cc;
    FUN_00676120(fVar22);
    FUN_00675fc0(0xc1400000);
    fVar21 = (float10)FUN_00435e50();
    FUN_00444c90((float)(fVar21 + (float10)0.5));
    fVar21 = (float10)FUN_00456440();
    local_2b8 = (float *)(float)fVar21;
    FUN_0067efe0();
    FUN_00444c70(((float)local_2b8 - fVar22 * 10.0) - 4.0);
    (**(code **)(*piVar11 + 0x40))((float)local_28c * (float)local_2c0);
    (**(code **)(*piVar11 + 0xc))();
  }
  pfVar13 = (float *)in_ECX[0x55b];
  local_2b4 = pfVar13;
  local_298 = pfVar13;
  cVar4 = FUN_00771550(0x8b,0);
  if (cVar4 != '\0') {
    iVar9 = FUN_007cb6e0(0x8b);
    pfVar13 = (float *)((float)iVar9 + (float)iVar9 + 2.0 + (float)local_2b4);
    in_ECX[0x55b] = (int)pfVar13;
    local_2b4 = pfVar13;
  }
  iVar9 = in_ECX[0x580];
  if (iVar9 < 0x1e2) {
    if (iVar9 == 0x1e1) {
      cVar4 = FUN_007ab110();
      if (cVar4 != '\0') {
        FUN_007abe90("LiftItem");
        FUN_0040a760();
      }
      cVar5 = FUN_00417430(0x4000,0);
      cVar4 = (byte)local_284;
      if ((cVar5 != '\0') || ((byte)local_284 == '\0')) goto LAB_0077fc4f;
      FUN_005cd690();
      uVar10 = FUN_006eef60();
      uVar28 = FUN_00417290(local_2d8);
      piVar11 = (int *)FUN_00428b20(8,8,uVar28,&DAT_00c7b640,in_ECX,0,uVar10);
      FUN_006a92a0(in_ECX);
      puVar8 = (undefined4 *)FUN_00a0fe90();
      FUN_00435d60(*puVar8,puVar8[1]);
      fVar21 = (float10)FUN_00a10390();
      FUN_005b15d0((float)fVar21);
      uVar10 = FUN_00a0fe90();
      FUN_004172f0(uVar10);
      uVar10 = FUN_00417320();
      FUN_0042d9b0(uVar10);
      FUN_009680d0();
      FUN_00665bc0(1);
      FUN_00753770(0);
      (**(code **)(*piVar11 + 0x40))(0x42da0000);
      (**(code **)(*piVar11 + 0xc))();
      in_ECX[0x581] = 5;
      iVar9 = FUN_007911c0(0x1e1);
      if (-1 < iVar9) {
        FUN_007ac7e0(iVar9,0);
      }
      in_ECX[0x4ce] = 1;
      FUN_007abe90("HideItem");
      FUN_0067efe0();
      FUN_006b6470(0xfc,2,0,(float)pfVar13 * 0.2 + 0.9);
    }
    else if (iVar9 < 0xa5) {
      if (iVar9 == 0xa4) {
switchD_0077e14f_caseD_2a:
        cVar4 = FUN_007ab110();
        if (cVar4 != '\0') {
          FUN_007abe90("LiftItem");
          FUN_0040a760();
        }
        cVar4 = '\0';
        if ((byte)local_284 == '\0') goto LAB_0077fc4f;
        cVar4 = FUN_00417430(0x4000,0);
        if (cVar4 != '\0') goto switchD_0077f19d_caseD_2c5;
        local_2b8 = (float *)(in_ECX + 0x598);
        if (in_ECX[0x580] == 0xa4) {
          cVar4 = FUN_007706e0(0x164,0);
          local_2e4 = 14.0;
          local_2e0 = (int *)0x40e00000;
          pfVar15 = &local_2e4;
          local_2c0 = (float *)((cVar4 != '\0') + 1);
          do {
            local_28c = pfVar15;
            uVar10 = FUN_006eef60();
            FUN_00a104e0(local_2d8,pfVar15);
            local_2cc = 0.5;
            FUN_00a104e0(local_2f4,&local_2cc);
            local_2e8 = (float *)0x40000000;
            uVar28 = FUN_00a104e0(local_300,&local_2e8);
            uVar28 = FUN_00a10420(local_31c,uVar28);
            in_ECX = local_294;
            uVar32 = 0;
            pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar31 = 0;
            uVar10 = FUN_00428b20(1000,10,local_294 + 0xcf,uVar28,local_294,0,uVar10);
            piVar11 = (int *)__RTDynamicCast(uVar10,uVar31,pTVar29,pTVar30,uVar32);
            FUN_00435e90(0x3c);
            (**(code **)(*piVar11 + 0x40))(0x41b80000);
            FUN_00417850();
            cVar4 = FUN_00429550();
            if (cVar4 != '\0') {
              FUN_00417850();
              piVar16 = (int *)FUN_004176f0();
              (**(code **)(*piVar16 + 0x44))(piVar11);
            }
            cVar4 = FUN_007cf8c0();
            if (cVar4 == '\0') {
              uVar10 = FUN_00505b60();
              FUN_004071c0(uVar10);
              FUN_00417900();
              FUN_00925df0();
              local_2ac = pfVar13;
              fVar21 = (float10)FUN_00407270();
              pfVar13 = local_2ac;
              FUN_00407280((float)(fVar21 * (float10)(float)local_2ac));
              (**(code **)(*piVar11 + 0x3c))(local_70,0xffffffff,0xff,0,1);
            }
            (**(code **)(*piVar11 + 0xc))();
            pfVar15 = local_28c + 1;
            local_2c0 = (float *)((int)local_2c0 + -1);
            local_28c = pfVar15;
          } while (local_2c0 != (float *)0x0);
LAB_0077e64e:
          uVar10 = 0x1d7;
        }
        else {
          if (in_ECX[0x580] == 0x121) {
            cVar4 = FUN_007706e0(0x164,0);
            local_2e4 = 14.0;
            local_2e0 = (int *)0x40e00000;
            pfVar15 = &local_2e4;
            local_2c0 = (float *)((cVar4 != '\0') + 1);
            do {
              local_28c = pfVar15;
              uVar10 = FUN_006eef60();
              FUN_00a104e0(local_2d8,pfVar15);
              local_2ac = (float *)0x3f000000;
              FUN_00a104e0(local_2f4,&local_2ac);
              local_2cc = 2.0;
              uVar28 = FUN_00a104e0(local_300,&local_2cc);
              uVar28 = FUN_00a10420(local_31c,uVar28);
              in_ECX = local_294;
              uVar32 = 0;
              pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
              pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar31 = 0;
              uVar10 = FUN_00428b20(1000,0x34,local_294 + 0xcf,uVar28,local_294,0,uVar10);
              piVar11 = (int *)__RTDynamicCast(uVar10,uVar31,pTVar29,pTVar30,uVar32);
              (**(code **)(*piVar11 + 0x40))(0x41b80000);
              FUN_00417850();
              cVar4 = FUN_00429550();
              if (cVar4 != '\0') {
                FUN_00417850();
                piVar16 = (int *)FUN_004176f0();
                (**(code **)(*piVar16 + 0x44))(piVar11);
              }
              cVar4 = FUN_007cf8c0();
              if (cVar4 == '\0') {
                uVar10 = FUN_00505b60();
                FUN_004071c0(uVar10);
                FUN_00417900();
                FUN_00925df0();
                local_2e8 = pfVar13;
                fVar21 = (float10)FUN_00407270();
                pfVar13 = local_2e8;
                FUN_00407280((float)(fVar21 * (float10)(float)local_2e8));
                (**(code **)(*piVar11 + 0x3c))(local_70,0xffffffff,0xff,0,1);
              }
              (**(code **)(*piVar11 + 0xc))();
              pfVar15 = local_28c + 1;
              local_2c0 = (float *)((int)local_2c0 + -1);
            } while (local_2c0 != (float *)0x0);
            local_2c0 = (float *)0x0;
            local_28c = pfVar15;
            goto LAB_0077e64e;
          }
          uVar10 = FUN_006eef60();
          local_2ac = (float *)0x41600000;
          FUN_00a104e0(local_2d8,&local_2ac);
          local_28c = (float *)0x3f000000;
          FUN_00a104e0(local_2f4,&local_28c);
          local_2c0 = (float *)0x40000000;
          uVar28 = FUN_00a104e0(local_300,&local_2c0);
          uVar28 = FUN_00a10420(local_31c,uVar28);
          in_ECX = local_294;
          uVar32 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
          pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar31 = 0;
          uVar10 = FUN_00428b20(2,4,local_294 + 0xcf,uVar28,local_294,0,uVar10);
          piVar11 = (int *)__RTDynamicCast(uVar10,uVar31,pTVar29,pTVar30,uVar32);
          iVar9 = FUN_0067f010(0);
          FUN_007bf6c0(local_180,5,0x3f800000,iVar9 * 2 + -1);
          puVar27 = &DAT_00c34bd0;
          puVar8 = &DAT_00c34bc0;
          uVar10 = FUN_00780560(aiStack_24,0);
          FUN_00435c20(uVar10,puVar8,puVar27);
          FUN_00435c20();
          puVar8 = (undefined4 *)FUN_00435c20();
          FUN_00676150(*puVar8,puVar8[1],puVar8[2],puVar8[3]);
          fVar22 = (float)in_ECX[0x51c] + 185.0;
          (**(code **)(*piVar11 + 0x40))(fVar22);
          FUN_0067efe0();
          FUN_00444c70(fVar22 * 0.2 + 1.2);
          FUN_00675fc0(0xc2040000);
          FUN_006a92a0(in_ECX);
          (**(code **)(*piVar11 + 0xc))();
          uVar10 = 0xfc;
        }
        FUN_006b6470(uVar10,2,0,0x3f800000);
        goto LAB_0077e9ef;
      }
      switch(iVar9) {
      case 0:
        FUN_0067f170();
        cVar4 = FUN_007706e0(0x1d1,0);
        if ((cVar4 != '\0') || (in_ECX[0x503] != 0)) {
          FUN_007dd3b0(&local_308);
        }
        if (((local_27d != '\0') || (in_ECX[0x4f0] == 0xd)) || (in_ECX[0x4f0] == 0x20)) {
          cVar4 = FUN_007706e0(0xf4,0);
          if (cVar4 != '\0') {
            if (in_ECX[0x51a] < 1) {
              in_ECX[0x51a] = 0xf;
              if (((local_286 != '\0') || (in_ECX[0x503] != 0)) &&
                 (iVar9 = FUN_0067f010(), iVar9 != 0)) {
                piVar11 = (int *)FUN_007aab70(in_ECX + 0xcf,2,local_2b0,0,1,0,0x3f800000);
                FUN_0097fe50();
                (**(code **)(*piVar11 + 0xc))();
                in_ECX[0x4ce] = 5;
              }
            }
            else {
              in_ECX[0x51a] = in_ECX[0x51a] + -1;
            }
          }
          if ((local_27d != '\0') && (cVar4 = FUN_007ab110(), cVar4 != '\0')) {
            FUN_00428b50();
            cVar4 = FUN_0082ee30();
            if ((cVar4 == '\0') && (local_287 != '\0')) {
              FUN_007826d0(&local_2a4,local_284);
            }
          }
        }
        break;
      default:
        goto switchD_0077e14f_caseD_1;
      case 0x2a:
        goto switchD_0077e14f_caseD_2a;
      case 0x2f:
        cVar4 = FUN_007ab110();
        if (cVar4 != '\0') {
          FUN_007abe90("LiftItem");
          FUN_0040a760();
        }
        FUN_007826d0(&local_2a4,1);
        if (in_ECX[0x580] == 0) {
          FUN_007abe90("HideItem");
        }
        break;
      case 0x31:
        if ((local_286 == '\0') || (cVar4 = FUN_00417430(0x4000,0), cVar4 != '\0')) break;
        in_ECX[0x581] = 0x1e;
        FUN_006b6470(5,2,0,0x3f800000);
        uVar10 = FUN_007aa850(local_2d8,3,local_314);
        fVar22 = local_310;
        FUN_00456230();
        piVar11 = (int *)FUN_0096f310(3,in_ECX + 0xcf,fVar22 * 57.295776,0xf,uVar10,in_ECX,0);
        (**(code **)(*piVar11 + 0x40))((float)in_ECX[0x51c] + (float)in_ECX[0x51c]);
        if (local_310 <= -0.5) {
          uVar10 = 0xc2480000;
        }
        else {
          uVar10 = 0x453b8000;
        }
        FUN_00435cf0(uVar10);
        (**(code **)(*piVar11 + 0xc))();
        FUN_007ac7e0(0,0);
        piVar11 = in_ECX + 0x4ce;
        *piVar11 = 0x1e;
        cVar4 = (byte)local_284;
        goto LAB_0077fc55;
      }
    }
    else {
      switch(iVar9) {
      case 0x121:
        goto switchD_0077e14f_caseD_2a;
      default:
switchD_0077e14f_caseD_1:
        FUN_00a112c0(1,"No Such State %d\n",iVar9);
        break;
      case 0x152:
        if ((local_286 != '\0') && (cVar4 = FUN_00417430(0x4000,0), cVar4 == '\0')) {
          in_ECX[0x581] = 0xf;
          local_2ac = (float *)0x41700000;
          FUN_00a104e0(local_2d8,&local_2ac);
          local_28c = (float *)0x3f000000;
          FUN_00a104e0(local_2f4,&local_28c);
          local_2c0 = (float *)0x40000000;
          uVar10 = FUN_00a104e0(local_300,&local_2c0);
          FUN_00a10420(local_2ec,uVar10);
          uVar10 = FUN_006eef60();
          uVar31 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar28 = 0;
          uVar10 = FUN_00428b20(1000,0x3c,in_ECX + 0xcf,local_2ec,in_ECX,0,uVar10);
          piVar11 = (int *)__RTDynamicCast(uVar10,uVar28,pTVar29,pTVar30,uVar31);
          FUN_00435e90((int)(-(float)in_ECX[0x51d] * 0.75));
          (**(code **)(*piVar11 + 0x40))((float)in_ECX[0x51c] + (float)in_ECX[0x51c]);
          FUN_006a92a0(in_ECX);
          (**(code **)(*piVar11 + 0xc))();
          FUN_009568e0(0x344,2,0,0x3f800000);
          in_ECX[0x4ce] = 0xf;
          FUN_007ac7e0(0,0);
          FUN_00407f10();
          FUN_0042ca00();
          uVar10 = FUN_0072fda0(0x1e);
          FUN_0075d850(uVar10);
        }
        break;
      case 0x160:
        cVar4 = FUN_007ab110();
        if (cVar4 != '\0') {
          FUN_007abe90("LiftItem");
          FUN_0040a760();
        }
        cVar4 = '\0';
        if ((byte)local_284 == '\0') goto LAB_0077fc4f;
        cVar4 = FUN_00417430(0x4000,0);
        if (cVar4 == '\0') {
          local_2ac = (float *)0x41200000;
          FUN_00a104e0(&local_2e4,&local_2ac);
          uVar10 = FUN_007aaea0(local_2d8,&local_2a4,0);
          FUN_00a10450(uVar10);
          puVar8 = (undefined4 *)FUN_00a104e0(local_2f4,in_ECX + 0x519);
          piVar11 = (int *)FUN_00790af0(in_ECX + 0xcf,*puVar8,puVar8[1],1,0,0x3f800000);
          fVar21 = (float10)FUN_00557cd0();
          FUN_00676120((float)(fVar21 * (float10)5.0));
          pcVar1 = *(code **)(*piVar11 + 0x40);
          fVar21 = (float10)FUN_005b1570();
          local_2ac = (float *)(float)((float10)10.0 + fVar21 * (float10)10.0);
          (*pcVar1)(local_2ac);
          puVar27 = &DAT_00c34bb0;
          puVar8 = &DAT_00c34b50;
          FUN_004177c0(aiStack_24);
          FUN_00435c20(puVar8,puVar27);
          puVar8 = (undefined4 *)FUN_00435c20();
          FUN_00676150(*puVar8,puVar8[1],puVar8[2],puVar8[3]);
          in_ECX = local_294;
          FUN_006b6470(0x1e2,2,0,0x3f800000);
          FUN_00a10660(local_300);
          uVar28 = 0;
          local_2ac = (float *)0x3f000000;
          uVar10 = FUN_00a104e0(local_2d8,&local_2ac);
          FUN_004314b0(uVar10,uVar28);
          goto LAB_0077ed69;
        }
        break;
      case 0x17e:
        cVar4 = FUN_007ab110();
        if (cVar4 != '\0') {
          FUN_007abe90("LiftItem");
          FUN_0040a760();
          FUN_009568e0(0x3fe,2,0,0x3f800000);
        }
        cVar4 = '\0';
        if ((byte)local_284 == '\0') goto LAB_0077fc4f;
        cVar4 = FUN_00417430(0x4000,0);
        if (cVar4 == '\0') {
          local_2ac = (float *)0x41700000;
          FUN_00a104e0(local_2c4,&local_2ac);
          uVar10 = FUN_007aaea0(local_2d8,&local_2a4,0);
          FUN_00a10450(uVar10);
          iVar9 = FUN_00421770();
          if (iVar9 == 0x21) {
            FUN_005cbd00(0x17e);
            iVar9 = FUN_007e9020(2);
            if (iVar9 == 0) {
              FUN_00417910();
              local_28c = (float *)FUN_006ef3f0();
            }
            else {
              FUN_00417910();
              local_28c = (float *)FUN_005cd4e0();
            }
            iVar9 = FUN_0060c6e0();
            if (iVar9 != 0) {
              FUN_005cbd00(0x17e);
              uVar10 = FUN_0060c6e0();
              uVar10 = FUN_007e9020(uVar10);
              piVar11 = (int *)FUN_0060c6c0(uVar10);
              local_28 = *piVar11;
              aiStack_24[0] = piVar11[1];
              aiStack_24[1] = piVar11[2];
              fStack_1c = (float)piVar11[3];
              iStack_18 = piVar11[4];
              cVar4 = FUN_006c07e0();
              if (cVar4 != '\0') {
                FUN_00417910();
                puVar8 = (undefined4 *)FUN_00694fb0(local_28,aiStack_24[0],0);
                if (puVar8 != (undefined4 *)0x0) {
                  piVar11 = (int *)FUN_005cd4b0(*puVar8,puVar8[1],puVar8[2],puVar8[0x14],0);
                  local_28 = *piVar11;
                  aiStack_24[0] = piVar11[1];
                  aiStack_24[1] = piVar11[2];
                  fStack_1c = (float)piVar11[3];
                }
              }
              in_ECX[0x649] = (int)fStack_1c;
              in_ECX[0x644] = local_28;
              in_ECX[0x645] = aiStack_24[0];
              in_ECX[0x648] = (int)(fStack_1c * 0.5);
              in_ECX[0x646] = aiStack_24[1];
            }
            uVar10 = FUN_006eef60();
            bVar20 = true;
          }
          else {
            iVar9 = in_ECX[0x644];
            uVar10 = FUN_006eef60();
            bVar20 = iVar9 != 0;
          }
          piVar11 = (int *)FUN_00428b20(1000,0x51,in_ECX + 0xcf,local_2c4,in_ECX,bVar20,uVar10);
          FUN_006a92a0(in_ECX);
          (**(code **)(*piVar11 + 0xc))();
          FUN_009568e0(0x400,2,0,0x3f800000);
          goto LAB_0077ed69;
        }
      }
    }
    goto switchD_0077f19d_caseD_2c5;
  }
  switch(iVar9) {
  case 0x200:
    cVar4 = FUN_007ab110();
    if (cVar4 != '\0') {
      FUN_007abe90("LiftItem");
      FUN_0040a760();
    }
    cVar4 = '\0';
    if ((byte)local_284 == '\0') break;
    cVar4 = FUN_00417430(0x4000,0);
    if (cVar4 != '\0') goto switchD_0077f19d_caseD_2c5;
    uVar10 = FUN_006eef60();
    local_2ac = (float *)0x42080000;
    FUN_00a104e0(local_2d8,&local_2ac);
    local_28c = (float *)0x3f000000;
    FUN_00a104e0(local_2f4,&local_28c);
    local_2c0 = (float *)0x40000000;
    uVar28 = FUN_00a104e0(local_300,&local_2c0);
    uVar28 = FUN_00a10420(local_31c,uVar28);
    in_ECX = local_294;
    uVar32 = 0;
    pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar31 = 0;
    uVar10 = FUN_00428b20(1000,0x6b,local_294 + 0xcf,uVar28,local_294,0,uVar10);
    piVar11 = (int *)__RTDynamicCast(uVar10,uVar31,pTVar29,pTVar30,uVar32);
    (**(code **)(*piVar11 + 0xc))();
    FUN_009568e0(0x42c,2,0,0x3f800000);
LAB_0077e9ef:
    FUN_007abe90("HideItem");
    in_ECX[0x581] = 5;
    FUN_007ac7e0(0,0);
    piVar11 = in_ECX + 0x4ce;
    *piVar11 = 1;
    cVar4 = (byte)local_284;
    goto LAB_0077fc55;
  default:
    goto switchD_0077e14f_caseD_1;
  case 0x25c:
    FUN_00420ae0();
    cVar4 = FUN_0082ee30();
    if (cVar4 == '\0') {
LAB_0077f304:
      if (((*(char *)((int)in_ECX + 0x139a) == '\0') && ((char)in_ECX[0x4e6] == '\0')) &&
         (in_ECX[0x504] != 0)) {
        FUN_007abe90("LiftItem");
        FUN_0040a760();
        FUN_00407f10();
      }
    }
    else {
      FUN_00420ae0();
      cVar4 = FUN_0082eb90();
      if (cVar4 == '\0') goto LAB_0077f304;
    }
    cVar4 = FUN_00417430(0x4000,0);
    if (cVar4 != '\0') goto switchD_0077f19d_caseD_2c5;
    if ((in_ECX[0x4f0] == 0x28) && (in_ECX[0x504] != 0)) {
      iVar9 = in_ECX[0x504];
      iVar17 = FUN_00417820();
      if ((iVar9 != iVar17) ||
         ((iVar17 = FUN_0042d040(), iVar17 == 0 || (0 < *(int *)(iVar9 + 0x18f8)))))
      goto LAB_0077f3b7;
      piVar11 = (int *)FUN_0042d040();
      cVar4 = (**(code **)(*piVar11 + 0x40))();
      if (((cVar4 == '\0') && (*(char *)(iVar9 + 0x1908) == '\0')) ||
         (*(char *)((int)in_ECX + 0x1825) == '\0')) goto LAB_0077f3b7;
      cVar4 = (byte)local_284;
LAB_0077f493:
      if (in_ECX[0x504] != 0) break;
    }
    else {
LAB_0077f3b7:
      cVar4 = (byte)local_284;
      if ((byte)local_284 == '\0') goto LAB_0077f493;
      if (in_ECX[0x504] != 0) {
        local_2ac = (float *)0x41200000;
        FUN_00a104e0(local_290,&local_2ac);
        uVar10 = FUN_007aaea0(local_2d8,&local_2a4,0);
        FUN_00a10450(uVar10);
        local_2ac = (float *)0x3f99999a;
        FUN_00a10540(&local_2ac);
        FUN_007d2470(local_290);
        FUN_00407f10();
        in_ECX[0x4ce] = 1;
        in_ECX[0x581] = 5;
        FUN_007abe90("HideItem");
        if (in_ECX[0x560] == 0x25c) {
          FUN_007ac7e0(0,0);
        }
        goto switchD_0077f19d_caseD_2c5;
      }
    }
    if (in_ECX[0x581] == 0) {
      FUN_00407f10();
      in_ECX[0x581] = 5;
      goto LAB_0077ed7e;
    }
    break;
  case 0x26f:
  case 0x27e:
    cVar4 = FUN_007ab110();
    if (cVar4 != '\0') {
      FUN_007abe90("LiftItem");
      FUN_0040a760();
    }
    cVar4 = FUN_00417430(0x4000,0);
    if (cVar4 == '\0') {
      if (((in_ECX[0x580] == 0x26f) && (in_ECX[0x4d7] < 1)) && (in_ECX[0x581] == 0)) {
        in_ECX[0x581] = 5;
        goto LAB_0077ed7e;
      }
      cVar4 = '\0';
      if ((byte)local_284 == '\0') break;
      local_2ac = (float *)0x41200000;
      FUN_00a104e0(local_2bc,&local_2ac);
      uVar10 = FUN_007aaea0(local_2d8,&local_2a4,0);
      FUN_00a10450(uVar10);
      uVar10 = 0x2d;
      local_28c = (float *)0x2d;
      if (in_ECX[0x580] == 0x26f) {
        local_2ac = (float *)((float)in_ECX[0x519] * 1.5);
        uVar10 = 0x2c;
        local_28c = (float *)&DAT_0000002c;
        FUN_00a10540(&local_2ac);
      }
      FUN_007bf6c0(local_180,1,0x3f800000,0,in_ECX);
      uVar28 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(2,uVar10,in_ECX + 0xcf,local_2bc,in_ECX,1,uVar28);
      fVar22 = local_130;
      FUN_00675fc0(local_130);
      if (local_28c == (float *)0x2d) {
        (**(code **)(*piVar11 + 0x40))(0x41700000);
      }
      else {
        FUN_00417850();
        cVar4 = FUN_00429550();
        if (cVar4 == '\0') {
          fVar22 = local_138 * 5.0 + 30.0;
        }
        else {
          fVar22 = local_138 * 4.0 + 5.0;
        }
        (**(code **)(*piVar11 + 0x40))(fVar22);
        pfVar13 = (float *)FUN_00435c20(&DAT_00c34b50);
        fVar22 = *pfVar13;
        FUN_00676150(fVar22,pfVar13[1],pfVar13[2],pfVar13[3]);
      }
      FUN_006a92a0(in_ECX);
      (**(code **)(*piVar11 + 0xc))();
      in_ECX[0x581] = 5;
      FUN_007ac7e0(0,0);
      in_ECX[0x4ce] = 1;
      FUN_007abe90("HideItem");
      FUN_0067efe0();
      FUN_006b6470(0xfc,2,0,fVar22 * 0.2 + 0.9);
      if (in_ECX[0x580] == 0x26f) {
        FUN_007595b0(0xffffffff);
      }
    }
  case 0x2c5:
switchD_0077f19d_caseD_2c5:
    cVar4 = (byte)local_284;
    break;
  case 0x2c6:
    cVar4 = FUN_007ab110();
    if (cVar4 != '\0') {
      FUN_007abe90("LiftItem");
      FUN_0040a760();
    }
    cVar5 = FUN_00417430(0x4000,0);
    cVar4 = (byte)local_284;
    if ((cVar5 == '\0') && ((byte)local_284 != '\0')) {
      FUN_005cd690();
      uVar10 = FUN_006eef60();
      uVar28 = FUN_00417290(local_2d8);
      piVar11 = (int *)FUN_00428b20(8,4,uVar28,&DAT_00c7b640,in_ECX,0,uVar10);
      FUN_006a92a0(in_ECX);
      puVar8 = (undefined4 *)FUN_00a0fe90();
      FUN_00435d60(*puVar8,puVar8[1]);
      fVar21 = (float10)FUN_00a10390();
      FUN_005b15d0((float)fVar21);
      uVar10 = FUN_00a0fe90();
      FUN_004172f0(uVar10);
      uVar10 = FUN_00417320();
      FUN_0042d9b0(uVar10);
      FUN_009680d0();
      FUN_00665bc0(1);
      FUN_00753770(0);
      (**(code **)(*piVar11 + 0x40))(0x3f800000);
      (**(code **)(*piVar11 + 0xc))();
      in_ECX[0x581] = 5;
      iVar9 = FUN_007911c0(0x2c6);
      if (-1 < iVar9) {
        FUN_007ac7e0(iVar9,0);
      }
      in_ECX[0x4ce] = 1;
      FUN_007abe90("HideItem");
      FUN_0067efe0();
      FUN_006b6470(2,2,0,(float)pfVar13 * 0.2 + 0.9);
      goto switchD_0077f19d_caseD_2c5;
    }
    break;
  case 0x2d8:
    cVar4 = FUN_007ab110();
    if (cVar4 != '\0') {
      FUN_007abe90("LiftItem");
      FUN_0040a760();
    }
    cVar5 = FUN_00417430(0x4000,0);
    cVar4 = (byte)local_284;
    if ((cVar5 == '\0') && ((byte)local_284 != '\0')) {
      cVar4 = FUN_007706e0(0x164,0);
      local_2d0 = 0;
      local_2cc = 0.0;
      local_2b8 = (float *)((cVar4 != '\0') + 1);
      if (cVar4 != '\0') {
        local_2d0 = 0xc1200000;
        local_2cc = 10.0;
      }
      local_28c = (float *)0x0;
      do {
        local_2ac = (float *)0x41200000;
        FUN_00a104e0(&local_2e4,&local_2ac);
        uVar10 = FUN_007aaea0(local_2d8,&local_2a4,0);
        local_2c0 = (float *)0x3ecccccd;
        uVar10 = FUN_004171d0(uVar10);
        FUN_00a10450(uVar10);
        FUN_00a0ffc0();
        FUN_00a10270();
        uVar10 = FUN_006eef60();
        piVar11 = (int *)FUN_00428b20(3,0xf0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar10);
        FUN_00417400(4,0);
        FUN_00435d60(local_2e4,local_2e0);
        FUN_005b18f0(1);
        (**(code **)(*piVar11 + 0xc))();
        local_28c = (float *)((int)local_28c + 1);
      } while (local_28c < local_2b8);
      FUN_006b6470(0x1ee,2,0,0x3f800000);
LAB_0077ed69:
      in_ECX[0x581] = 5;
      FUN_007ac7e0(0,0);
LAB_0077ed7e:
      in_ECX[0x4ce] = 1;
      FUN_007abe90("HideItem");
      goto switchD_0077f19d_caseD_2c5;
    }
    break;
  case 0x2d9:
    cVar4 = FUN_007ab110();
    if (cVar4 != '\0') {
      FUN_007abe90("LiftItem");
      FUN_0040a760();
    }
    cVar5 = FUN_00417430(0x4000,0);
    cVar4 = (byte)local_284;
    if ((cVar5 == '\0') && ((byte)local_284 != '\0')) {
      local_2ac = (float *)0x41200000;
      FUN_00a104e0(&local_2d0,&local_2ac);
      uVar10 = FUN_007aaea0(local_2d8,&local_2a4,0);
      local_2ac = (float *)0x3ecccccd;
      uVar10 = FUN_004171d0(uVar10);
      FUN_00a10450(uVar10);
      uVar10 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(3,0xf3,in_ECX + 0xcf,&DAT_00c7b640,local_294,0,uVar10);
      FUN_00417400(4,0);
      FUN_004173e0(0,0x4000000);
      puVar8 = (undefined4 *)FUN_00a0fe90();
      FUN_00435d60(*puVar8,puVar8[1]);
      FUN_00428910(&local_2d0);
      FUN_005b18f0(1);
      (**(code **)(*piVar11 + 0xc))();
      uVar10 = FUN_006eef60();
      local_2ac = (float *)0x3eb33333;
      uVar28 = FUN_00a104e0(local_2d8,&local_2ac);
      piVar11 = (int *)FUN_00428b20(1000,2,in_ECX + 0xcf,uVar28,0,2,uVar10);
      (**(code **)(*piVar11 + 0xc))();
      FUN_009302e0(0x2d9,1,2);
      in_ECX = local_294;
      FUN_006b6470(0x417,2,0,0x3f800000);
      goto LAB_0077ed69;
    }
  }
LAB_0077fc4f:
  piVar11 = in_ECX + 0x4ce;
LAB_0077fc55:
  pfVar13 = (float *)in_ECX[0x55b];
  if ((float)in_ECX[0x55b] == (float)local_2b4) {
    in_ECX[0x55b] = (int)local_298;
    pfVar13 = local_298;
  }
  if (((cVar4 == '\0') && (*piVar11 < 0)) && (in_ECX[0x4cf] < 0)) {
    FUN_00420ae0();
    cVar4 = FUN_0082ee30();
    if (cVar4 == '\0') {
      iVar9 = in_ECX[0x589];
      FUN_00779900(local_2d8);
      cVar4 = FUN_00a10630(&DAT_00c7b640);
      if (cVar4 != '\0') {
        FUN_00779900(local_2d8);
        iVar9 = FUN_0067f260();
      }
      switch(iVar9) {
      case 0:
        SimpleString::operator=((SimpleString *)(in_ECX + 0x4c8),"HeadLeft");
        in_ECX[0x58a] = 0;
        break;
      case 1:
        SimpleString::operator=((SimpleString *)(in_ECX + 0x4c8),"HeadUp");
        in_ECX[0x58a] = 1;
        break;
      case 2:
        SimpleString::operator=((SimpleString *)(in_ECX + 0x4c8),"HeadRight");
        in_ECX[0x58a] = 2;
        break;
      default:
        SimpleString::operator=((SimpleString *)(in_ECX + 0x4c8),"HeadDown");
        in_ECX[0x58a] = 3;
      }
    }
  }
  cVar4 = FUN_007cb580();
  if (cVar4 == '\0') {
    if ((in_ECX[0xb] == 0) && (*(char *)((int)in_ECX + 0x20a9) == '\0')) {
      cVar4 = FUN_007706e0(0x2ab,0);
      if (((cVar4 != '\0') && (iVar9 = FUN_0040ac50(), iVar9 == 0)) && (8 < (int)local_2a8)) {
        pfVar13 = (float *)in_ECX[0xd4];
        local_298 = pfVar13;
        uVar10 = FUN_00407170();
        FUN_0067efe0();
        FUN_00703330(in_ECX + 0xcf,0x23,1,(float)pfVar13 * 3.0 + 2.0,uVar10,local_298,1);
      }
      FUN_0040abb0(in_ECX + 0x4c8,local_2dc);
      local_294 = in_ECX + 0x48e;
      local_28c = (float *)0xf;
      do {
        if (((-1 < local_294[-3]) && ((char)*local_294 == '\0')) &&
           ((iVar9 = FUN_005cbd10(local_294[-3]), *(char *)(iVar9 + 0x11c) == '\0' &&
            (iVar17 = FUN_0040bcb0(in_ECX + 0x4c8), iVar17 != 0)))) {
          if (*(char *)(iVar17 + 0x34) == '\0') {
            if ((int)local_2a8 < 9) {
              uVar10 = FUN_00421620("_Idle");
              local_8 = 0xb;
              local_30c = (float *)((uint)local_30c | 1);
              local_298 = local_30c;
              iVar17 = FUN_0040bcb0(uVar10);
              local_286 = '\x01';
              if (iVar17 == 0) goto LAB_0077ff13;
            }
            else {
LAB_0077ff13:
              local_286 = '\0';
            }
            local_8 = 0xffffffff;
            if (((uint)local_30c & 1) != 0) {
              local_30c = (float *)((uint)local_30c & 0xfffffffe);
              thunk_FUN_0040d040();
            }
            if (local_286 == '\0') {
              FUN_0040a690(in_ECX + 0x4c8,local_2dc);
            }
            else {
              uVar10 = FUN_00421620("_Idle");
              local_8 = 0xc;
              FUN_0040a360(uVar10,0);
              local_8 = 0xffffffff;
              thunk_FUN_0040d040();
            }
          }
          else {
            FUN_0040a360(in_ECX + 0x4c8,0);
            iVar17 = FUN_0040b200(local_294[-2]);
            *(float *)(iVar17 + 0x44) = (float)(int)local_2dc * *(float *)(iVar17 + 0x38);
          }
          if (*(char *)(iVar9 + 0x11e) != '\0') {
            uVar10 = FUN_00421620("_Overlay");
            local_8 = 0xd;
            local_298 = (float *)FUN_0040bcb0(uVar10);
            local_8 = 0xffffffff;
            thunk_FUN_0040d040();
            if (local_298 != (float *)0x0) {
              if (*(char *)(local_298 + 0xd) == '\0') {
                uVar10 = FUN_00421620("_Overlay");
                local_8 = 0xf;
                FUN_0040abb0(uVar10,local_2dc);
              }
              else {
                uVar10 = FUN_00421620("_Overlay");
                local_8 = 0xe;
                FUN_0040a920(uVar10,0);
              }
              local_8 = 0xffffffff;
              thunk_FUN_0040d040();
            }
          }
        }
        local_294 = local_294 + 4;
        local_28c = (float *)((int)local_28c + -1);
      } while (local_28c != (float *)0x0);
      local_28c = (float *)0x0;
    }
    else {
      uVar7 = 0;
      piVar11 = in_ECX + 0x4f8;
      do {
        if ((*piVar11 != 0) && (FUN_004e46b0(), piVar11 = local_2f8, 0.0 < (float)pfVar13))
        goto LAB_007800b3;
        uVar7 = uVar7 + 1;
        piVar11 = piVar11 + 1;
        local_2f8 = piVar11;
      } while (uVar7 < 4);
      FUN_0040a690(in_ECX + 0x4c8,local_2dc);
    }
  }
LAB_007800b3:
  cVar4 = FUN_007ab110();
  if (cVar4 != '\0') {
    FUN_00428b50();
    cVar4 = FUN_0082ee30();
    if (((cVar4 == '\0') && (local_287 != '\0')) && (cVar4 = FUN_007706e0(0x170,0), cVar4 != '\0'))
    {
      if (0 < in_ECX[0x62a]) {
        in_ECX[0x62a] = in_ECX[0x62a] + -1;
      }
      cVar4 = FUN_005b1780(10);
      if (cVar4 == '\0') {
        in_ECX[0x62a] = 0;
      }
      else if ((((byte)local_284 == '\0') || (in_ECX[0x62b] == -1)) ||
              (iVar9 = FUN_0067f260(), iVar9 == in_ECX[0x62b])) {
        iVar9 = FUN_00505ca0();
        if (0 < iVar9) {
          in_ECX[0x62a] = 10;
        }
        if ((byte)local_284 != '\0') {
          iVar9 = FUN_0067f260();
          in_ECX[0x62b] = iVar9;
        }
      }
      else {
        in_ECX[0x62a] = -1;
        iVar9 = FUN_0067f260();
        in_ECX[0x62b] = iVar9;
      }
      iVar9 = FUN_0067f260();
      iVar17 = FUN_0067f260();
      if ((iVar17 == iVar9) || (cVar4 = FUN_00a10630(&DAT_00c7b640), cVar4 == '\0')) {
        bVar20 = false;
      }
      else {
        bVar20 = true;
      }
      if ((in_ECX[0x62a] < 0) || ((in_ECX[0x62a] == 0 && (((byte)local_284 == '\0' || (bVar20))))))
      {
        iVar9 = in_ECX[0x106];
        bVar20 = iVar9 == 0;
        if (!bVar20) goto LAB_007802cb;
        in_ECX[0x55d] = in_ECX[0x55d] | 2;
        in_ECX[0x629] = 0;
        in_ECX[0x62b] = -1;
        FUN_00763570();
        cVar4 = FUN_00417430(0x4000,0);
        if (((cVar4 != '\0') && (local_27d != '\0')) && (cVar4 = FUN_007ab110(), cVar4 != '\0')) {
          FUN_00428b50();
          cVar4 = FUN_0082ee30();
          if (cVar4 == '\0') {
            FUN_00417400(0x4000,0);
            FUN_007826d0(&local_2a4,local_284);
            FUN_004173e0(0x4000,0);
          }
        }
      }
      else {
        cVar4 = FUN_00417430(0x4000,0);
        if ((cVar4 == '\0') && (in_ECX[0x629] < 0xb4)) {
          in_ECX[0x55d] = in_ECX[0x55d] | 2;
          in_ECX[0x629] = in_ECX[0x629] + 1;
          FUN_00763570();
        }
      }
    }
  }
  iVar9 = in_ECX[0x106];
  bVar20 = iVar9 == 0;
LAB_007802cb:
  if (bVar20 || iVar9 < 0) {
    FUN_007dd3b0(&local_2a4);
    *(char *)(in_ECX + 0x58e) = local_2c6;
    if (local_2c5 == '\0') {
      thunk_FUN_00499380();
    }
    else {
      FUN_007dd3b0(&local_2a4);
      FUN_007dc7b0(&local_2a4);
      uVar7 = FUN_0040c2e0();
      while (3 < uVar7) {
        FUN_00499560();
        uVar7 = FUN_0040c2e0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

