/* Static decompiler output; not original source. Address 0x00a1f280 */

undefined1 FUN_00a1f280(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_ESI;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  float afStack_18 [2];
  float fStack_10;
  float fStack_c;
  
  in_ECX[10] = in_ECX[8];
  in_ECX[0xb] = in_ECX[9];
  in_ECX[0xe] = in_ECX[0xc];
  in_ECX[0xf] = in_ECX[0xd];
  memcpy((void *)in_ECX[0x31],(void *)in_ECX[0x30],(in_ECX[5] - in_ECX[4] >> 4) << 2);
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  memset((void *)in_ECX[0x30],0,(in_ECX[5] - in_ECX[4] >> 4) << 2);
  cVar4 = (**(code **)(*in_ECX + 0x78))();
  if (cVar4 == '\0') {
    return 0;
  }
  cVar4 = (**(code **)(*in_ECX + 0x80))();
  if (cVar4 != '\0') {
    (**(code **)(*in_ECX + 0x7c))(&fStack_10,0);
    fVar13 = (float)in_ECX[0x35];
    if (-fVar13 <= fStack_10) {
      if (fVar13 < fStack_10) {
        in_ECX[0xc] = in_ECX[0xc] | 2;
        goto LAB_00a1f364;
      }
    }
    else {
      in_ECX[0xc] = in_ECX[0xc] | 1;
LAB_00a1f364:
      in_ECX[0xd] = in_ECX[0xd];
    }
    if (-fVar13 <= fStack_c) {
      if (fVar13 < fStack_c) {
        in_ECX[0xc] = in_ECX[0xc] | 8;
        goto LAB_00a1f384;
      }
    }
    else {
      in_ECX[0xc] = in_ECX[0xc] | 4;
LAB_00a1f384:
      in_ECX[0xd] = in_ECX[0xd];
    }
    pfVar5 = (float *)FUN_00a1eed0(afStack_18,0);
    fStack_10 = *pfVar5;
    fVar13 = pfVar5[1];
    if (0.0 <= fStack_10) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = -fStack_10;
    }
    fVar12 = fStack_10;
    if (fStack_10 <= 0.0) {
      fVar12 = 0.0;
    }
    in_ECX[0x10] = (int)fVar14;
    in_ECX[0x11] = (int)fVar12;
    if (0.0 <= fVar13) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = -fVar13;
    }
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    in_ECX[0x12] = (int)fVar14;
    in_ECX[0x13] = (int)fVar13;
  }
  cVar4 = (**(code **)(*in_ECX + 0x80))();
  if (cVar4 == '\0') goto LAB_00a1f4c9;
  (**(code **)(*in_ECX + 0x7c))(&fStack_10,1);
  fVar13 = (float)in_ECX[0x35];
  if (-fVar13 <= fStack_10) {
    if (fVar13 < fStack_10) {
      in_ECX[0xc] = in_ECX[0xc] | 0x20;
      goto LAB_00a1f43c;
    }
  }
  else {
    in_ECX[0xc] = in_ECX[0xc] | 0x10;
LAB_00a1f43c:
    in_ECX[0xd] = in_ECX[0xd];
  }
  if (-fVar13 <= fStack_c) {
    if (fVar13 < fStack_c) {
      in_ECX[0xc] = in_ECX[0xc] | 0x80;
      goto LAB_00a1f45f;
    }
  }
  else {
    in_ECX[0xc] = in_ECX[0xc] | 0x40;
LAB_00a1f45f:
    in_ECX[0xd] = in_ECX[0xd];
  }
  pfVar5 = (float *)FUN_00a1eed0(afStack_18,1);
  fStack_10 = *pfVar5;
  fVar13 = pfVar5[1];
  if (0.0 <= fStack_10) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = -fStack_10;
  }
  fVar12 = fStack_10;
  if (fStack_10 <= 0.0) {
    fVar12 = 0.0;
  }
  in_ECX[0x14] = (int)fVar14;
  in_ECX[0x15] = (int)fVar12;
  if (0.0 <= fVar13) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = -fVar13;
  }
  if (fVar13 <= 0.0) {
    fVar13 = 0.0;
  }
  in_ECX[0x16] = (int)fVar14;
  in_ECX[0x17] = (int)fVar13;
LAB_00a1f4c9:
  if ((in_ECX[0x33] != 4) && (iVar6 = (**(code **)(*in_ECX + 0x3c))(0), iVar6 != -1)) {
    iVar1 = in_ECX[0x33];
    iVar7 = in_ECX[4];
    uVar8 = in_ECX[0x32];
    if ((uint)(in_ECX[5] - iVar7 >> 4) <= uVar8) {
      FUN_00a112c0(0x10,"ActionId is out of range\n");
      iVar7 = in_ECX[4];
    }
    *(int *)(iVar7 + (iVar1 + uVar8 * 4) * 4) = iVar6;
    in_ECX[0x32] = -1;
    in_ECX[0x33] = 4;
  }
  if ((*(byte *)(in_ECX + 2) & 8) == 0) {
    fVar13 = (float)in_ECX[0x36];
    if (0.0 < fVar13) {
      fVar13 = (float)in_ECX[0x37];
      uVar11 = 0;
      fStack_10 = fVar13;
      uVar15 = FUN_00a68490();
      uVar10 = (uint)(uVar15 >> 0x20);
      uVar16 = (ulonglong)uVar10 * 0xd7b634db + ((uVar15 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar9 = (uint)(uVar16 >> 0x20);
      fVar14 = (float)in_ECX[0x36];
      uVar8 = (uint)((uVar15 & 0xffffffff) * 0x431bde82 + (uVar16 & 0xffffffff) >> 0x20);
      lVar2 = (ulonglong)uVar10 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar9,uVar8),uVar9 + uVar8);
      uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar8 = (uint)lVar2 >> 0x12 | uVar10 * 0x4000;
      afStack_18[0] = fVar14;
      if (((uVar10 >> 0x12) - in_ECX[0x39] != (uint)(uVar8 < (uint)in_ECX[0x38])) ||
         (uVar8 != in_ECX[0x38])) {
        FUN_00aefe20();
        fVar14 = afStack_18[0] - (float)(double)CONCAT44(uVar11,fVar13) * 0.001;
        in_ECX[0x36] = (int)fVar14;
      }
      fVar13 = fStack_10;
      if (fVar14 <= 0.0) {
        in_ECX[0x36] = 0;
        fVar14 = 0.0;
        fVar13 = 0.0;
      }
      (**(code **)(*in_ECX + 0x84))(fVar14,fVar13);
      uVar16 = FUN_00a68490();
      uVar10 = (uint)(uVar16 >> 0x20);
      lVar2 = (uVar16 & 0xffffffff) * 0x431bde82;
      lVar3 = (ulonglong)uVar10 * 0xd7b634db + ((uVar16 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar8 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
      lVar2 = (ulonglong)uVar10 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar9,uVar8),uVar9 + uVar8);
      uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
      *(uint *)(unaff_ESI + 0xe0) = (uint)lVar2 >> 0x12 | uVar8 * 0x4000;
      *(uint *)(unaff_ESI + 0xe4) = uVar8 >> 0x12;
      return 1;
    }
    if (fVar13 < 0.0) {
      (**(code **)(*in_ECX + 0x84))(fVar13,in_ECX[0x37]);
    }
  }
  return 1;
}

