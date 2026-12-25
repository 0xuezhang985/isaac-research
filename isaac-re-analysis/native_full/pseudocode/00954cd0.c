/* Static decompiler output; not original source. Address 0x00954cd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00954cd0(char param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  char *pcVar16;
  float *pfVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_488 [4];
  float local_484;
  char *local_480;
  char *local_47c;
  float local_478;
  float local_474;
  double dStack_470;
  double dStack_468;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined1 local_420 [8];
  CHAR aCStack_418 [1028];
  uint local_14;
  
  pcVar7 = DAT_00c7169c;
  local_14 = DAT_00bf93b4 ^ (uint)auStack_488;
  local_47c = DAT_00c7169c;
  uVar9 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
  }
  if ((uVar9 == 1) && (DAT_00c7169c[0x2a3c0] == '\0')) {
    if ((DAT_00c7169c[0x4abc4] != '\0') && (DAT_00c7169c[0x4abc5] == '\0')) {
      return;
    }
    *(uint *)(DAT_00c7169c + 0x4abbc) = *(uint *)(DAT_00c7169c + 0x4abbc) + 1;
    return;
  }
  if (*DAT_00c7169c != '\0') {
    pcVar7[8] = '\x04';
    pcVar7[9] = '\0';
    pcVar7[10] = '\0';
    pcVar7[0xb] = '\0';
    *pcVar7 = '\0';
  }
  FUN_00959720();
  FUN_00959d00();
  if (pcVar7[0x21618] == '\0') {
    iVar10 = *(int *)(pcVar7 + 8);
  }
  else {
    if (pcVar7[0x21620] != '\0') {
      pcVar7[0x4b284] = '\0';
      FUN_00959670();
    }
    FUN_0095e7c0(*(undefined4 *)(pcVar7 + 0x2161c));
    *(undefined4 *)(pcVar7 + 0xc) = *(undefined4 *)(pcVar7 + 8);
    iVar10 = 3;
    pcVar7[8] = '\x03';
    pcVar7[9] = '\0';
    pcVar7[10] = '\0';
    pcVar7[0xb] = '\0';
    pcVar7[0x21618] = '\0';
  }
  if (pcVar7[0x4b2a4] == '\0') {
    if (iVar10 == 3) {
      iVar15 = *(int *)(pcVar7 + 0x20dd0);
      goto joined_r0x00954dfc;
    }
    if (iVar10 == 5) goto LAB_00954e0c;
  }
  else {
    FUN_00921ce0(pcVar7[0x4b2a5]);
    *(undefined4 *)(pcVar7 + 0xc) = *(undefined4 *)(pcVar7 + 8);
    iVar10 = 5;
    pcVar7[8] = '\x05';
    pcVar7[9] = '\0';
    pcVar7[10] = '\0';
    pcVar7[0xb] = '\0';
    pcVar7[0x4b2a4] = '\0';
LAB_00954e0c:
    iVar15 = *(int *)(pcVar7 + 0x21628);
joined_r0x00954dfc:
    if (iVar15 == 0) {
      pcVar7[0x29fb8] = '\0';
      if ((iVar10 == 3) && (pcVar7[0x21620] != '\0')) {
        *(undefined4 *)(pcVar7 + 8) = *(undefined4 *)(pcVar7 + 0xc);
        pcVar16 = pcVar7 + *(int *)(pcVar7 + 0x215d8) * 0x4c + 0x20e00;
        uVar3 = *(undefined4 *)pcVar16;
        uVar4 = *(undefined4 *)(pcVar16 + 4);
        uVar5 = *(undefined4 *)(pcVar16 + 8);
        uVar6 = *(undefined4 *)(pcVar16 + 0xc);
        uVar2 = *(undefined4 *)(pcVar7 + *(int *)(pcVar7 + 0x215d8) * 0x4c + 0x20e10);
        *(undefined4 *)(pcVar7 + 0x4b28c) = *(undefined4 *)(pcVar7 + 0x21624);
        *(undefined4 *)(pcVar7 + 0x4b290) = uVar3;
        *(undefined4 *)(pcVar7 + 0x4b294) = uVar4;
        *(undefined4 *)(pcVar7 + 0x4b298) = uVar5;
        *(undefined4 *)(pcVar7 + 0x4b29c) = uVar6;
        *(undefined4 *)(pcVar7 + 0x4b2a0) = uVar2;
        pcVar7[0x4b288] = '\x01';
        FUN_00959d00();
      }
      else {
        iVar10 = *(int *)(pcVar7 + 0xc);
        *(int *)(pcVar7 + 8) = iVar10;
        if (pcVar7[0x4b428] != '\0') {
          FUN_00954b40();
          FUN_00a0f550(0xff000000);
          iVar10 = DAT_00c71678;
          local_460 = local_434;
          uStack_454 = *(undefined4 *)(DAT_00c71678 + 0x265b0);
          uStack_45c = local_430;
          uStack_458 = local_42c;
          *(undefined4 *)(DAT_00c71678 + 0x265b8) = 0x3f800000;
          *(undefined4 *)(iVar10 + 0x265bc) = 8;
          *(undefined4 *)(iVar10 + 0x265a4) = local_434;
          *(undefined4 *)(iVar10 + 0x265a8) = local_430;
          *(undefined4 *)(iVar10 + 0x265ac) = local_42c;
          *(undefined4 *)(iVar10 + 0x265b0) = uStack_454;
          *(undefined4 *)(iVar10 + 0x265b4) = 0;
          *(float *)(iVar10 + 0x265b0) = *(float *)(iVar10 + 0x265b0) + 1.0;
          iVar10 = *(int *)(pcVar7 + 8);
        }
        if (iVar10 == 1) {
          FUN_00a112c0(1,"Cutscene End\n");
          FUN_007e1e70(0x3f,0x3da3d70a);
        }
      }
      pcVar7[0x4b428] = '\0';
    }
  }
  if (param_1 != '\0') {
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      (*DAT_00c7378c)();
    }
    FUN_00a6de60();
    FUN_00a1fc00();
  }
  FUN_0095b310();
  FUN_009c34f0();
  local_480 = pcVar7 + 0x4a950;
  FUN_00424220();
  uVar9 = 0;
  fVar20 = 6.0;
  pfVar17 = (float *)(local_480 + 0x114);
  do {
    local_484 = pfVar17[1];
    fVar19 = *pfVar17;
    if (fVar19 <= local_484) {
      fVar19 = fVar19 + fVar20;
      pfVar14 = &local_474;
      local_474 = fVar19;
      bVar18 = fVar19 < local_484;
    }
    else {
      fVar19 = fVar19 - fVar20;
      pfVar14 = &local_478;
      local_478 = fVar19;
      bVar18 = local_484 < fVar19;
    }
    pfVar11 = &local_484;
    if (bVar18 || local_484 == fVar19) {
      pfVar11 = pfVar14;
    }
    *pfVar17 = *pfVar11;
    if (pfVar17[4] != 4.48416e-44) {
      FUN_00424130(local_420,uVar9);
    }
    pcVar7 = local_47c;
    uVar9 = uVar9 + 1;
    pfVar17 = pfVar17 + 0x4c;
  } while (uVar9 < 2);
  local_47c[0x4abc5] = '\0';
  if ((*(int *)(local_47c + 0x4c610) == 0) && (*(int *)(local_47c + 0x4c658) < 1)) {
    FUN_009548d0();
    local_47c = (char *)0x12a;
    cVar8 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_47c,0,0);
    if (cVar8 != '\0') {
      FUN_00420a80(aCStack_418,"%sscreenshots",&DAT_00c72a28);
      CreateDirectoryA(aCStack_418,(LPSECURITY_ATTRIBUTES)0x0);
      FUN_009e6eb0();
    }
  }
  cVar8 = FUN_0090b150();
  if ((cVar8 == '\0') &&
     (((*(int *)(pcVar7 + 8) == 2 || (*(int *)(pcVar7 + 8) == 5)) && (DAT_00c71678 != 0)))) {
    FUN_0068b260();
    FUN_0068bba0();
    cVar8 = FUN_006f9730();
    if (cVar8 == '\0') {
      return;
    }
    FUN_009b5d20();
    FUN_009b6840();
    return;
  }
  if ((pcVar7[0x4abc4] != '\0') && (pcVar7[0x4abc5] == '\0')) {
    return;
  }
  iVar10 = *(int *)(pcVar7 + 0x21c38);
  if (iVar10 != 0) {
    if (pcVar7[0x29fb8] == '\0') {
      FUN_00931ba0();
      iVar10 = *(int *)(pcVar7 + 0x21c38);
    }
    if (((iVar10 != 0) && (pcVar7[0x29fb8] == '\0')) &&
       ((*(int *)(pcVar7 + 0x2a378) == 1 &&
        (*(int *)(pcVar7 + 0x4b3d8) == *(int *)(pcVar7 + 0x4b3dc))))) goto switchD_0095519c_caseD_4;
  }
  switch(*(undefined4 *)(pcVar7 + 8)) {
  case 1:
    cVar8 = FUN_009c3990();
    if (((*(int *)(DAT_00c72a20 + 0x40) == 0x11) || (cVar8 == '\0')) &&
       (cVar8 = FUN_009505e0(), cVar8 == '\0')) {
      FUN_009897d0();
    }
    break;
  case 2:
    cVar8 = FUN_009c3990();
    if ((cVar8 == '\0') && (cVar8 = FUN_009505e0(), cVar8 == '\0')) {
      FUN_006fa540();
    }
    if (pcVar7[0x4b130] != '\0') break;
    if ((pcVar7[0x4abbc] & 1U) == 0) {
      uVar9 = 0;
      iVar10 = *(int *)(DAT_00c71678 + 0x18300);
      if (*(int *)(iVar10 + 0x1264) != 0) {
        do {
          iVar15 = *(int *)(*(int *)(iVar10 + 0x125c) + uVar9 * 4);
          if (*(char *)(iVar15 + 0x175) != '\0') {
            *(undefined4 *)(iVar15 + 0x33c) = *(undefined4 *)(iVar15 + 0x344);
            *(undefined4 *)(iVar15 + 0x340) = *(undefined4 *)(iVar15 + 0x348);
            *(undefined1 *)(iVar15 + 0x175) = 0;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar10 + 0x1264));
      }
      FUN_006fadc0();
    }
    else if (pcVar7[0x2a3c0] != '\0') {
      FUN_006fd3f0();
    }
    iVar10 = DAT_00c71678;
    local_484 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f8);
    local_480 = (char *)(CONCAT31(local_480._1_3_,pcVar7[0x4abbc]) & 0xffffff01);
    cVar8 = FUN_006fd350();
    fVar20 = local_484;
    if ((cVar8 == '\0') ||
       ((*(int *)(iVar10 + 0x1b83c) != 0 && (*(int *)(iVar10 + 0x1b858) == 0x13)))) {
      if ((*(int *)(DAT_00c7169c + 0x2a380) == 1) || (*(int *)(DAT_00c7169c + 0x2a380) != 2)) {
        FUN_009439d0(local_480);
      }
      else {
        FUN_009446e0();
        if ((char)local_480 == '\0') goto LAB_009552c4;
      }
      *(undefined1 *)((int)fVar20 + 0x8c) = 0;
    }
LAB_009552c4:
    iVar10 = DAT_00c71678;
    iVar15 = 4;
    piVar13 = (int *)(DAT_00c71678 + 0x1bab4);
    do {
      if (-1 < *piVar13) {
        iVar12 = *(int *)(iVar10 + 0x1bb1c) - *(int *)(iVar10 + 0x1bb18);
        fVar19 = (float)((double)(iVar12 >> 2) + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]);
        for (fVar20 = (float)piVar13[2] - (float)piVar13[3]; fVar19 * 0.5 <= fVar20;
            fVar20 = fVar20 - fVar19) {
        }
        for (; fVar20 < -fVar19 * 0.5; fVar20 = fVar20 + fVar19) {
        }
        if (0.25 <= ABS(fVar20)) {
          if (fVar20 <= 0.0) {
            fVar20 = -0.25;
          }
          else {
            fVar20 = 0.25;
          }
          piVar13[3] = (int)(fVar20 + (float)piVar13[3]);
        }
        else {
          piVar13[3] = (int)(float)piVar13[2];
        }
      }
      piVar13 = piVar13 + 5;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    break;
  case 3:
    FUN_0095df20();
    break;
  case 5:
    FUN_00920510();
  }
switchD_0095519c_caseD_4:
  if ((DAT_00c71678 != 0) && (cVar8 = FUN_006fd350(), cVar8 == '\0')) {
    fVar20 = *(float *)(pcVar7 + 0x2a334);
    fVar19 = 1.0;
    if ((fVar20 != 1.0) && (fVar1 = *(float *)(pcVar7 + 0x2a338), fVar1 != 0.0)) {
      if (fVar1 < ABS(fVar20 - 1.0)) {
        if (1.0 <= fVar20) {
          fVar19 = fVar20 - fVar1;
        }
        else {
          fVar19 = fVar20 + fVar1;
        }
      }
      *(float *)(pcVar7 + 0x2a334) = fVar19;
      FUN_0092e430();
    }
  }
  FUN_007e17b0();
  if (pcVar7[0x2a3a6] != '\0') {
    iVar10 = FUN_00a264f0();
    pcVar16 = "Clicked";
    if (iVar10 == 0) {
      pcVar16 = "Idle";
    }
    FUN_0040a380(pcVar16,0);
    iVar10 = DAT_00c7999c;
    if (DAT_00c7999c == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
               ,0x310);
    }
    dStack_468 = 0.0;
    dStack_470 = 0.0;
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else if (*(int *)(iVar10 + 0x70) == 0x34003) {
      dStack_468 = *(double *)(iVar10 + 0x1e0);
      dStack_470 = *(double *)(iVar10 + 0x1e8);
    }
    else {
      (*DAT_00c736a0)(iVar10,&dStack_468,&dStack_470);
    }
    if (((float)dStack_468 == *(float *)(pcVar7 + 0x4b3bc)) &&
       ((float)dStack_470 == *(float *)(pcVar7 + 0x4b3c0))) {
      if (0 < *(int *)(pcVar7 + 0x4b3c4)) {
        *(int *)(pcVar7 + 0x4b3c4) = *(int *)(pcVar7 + 0x4b3c4) + -1;
      }
    }
    else {
      pcVar7[0x4b3c4] = ',';
      pcVar7[0x4b3c5] = '\x01';
      pcVar7[0x4b3c6] = '\0';
      pcVar7[0x4b3c7] = '\0';
    }
    *(float *)(pcVar7 + 0x4b3bc) = (float)dStack_468;
    *(float *)(pcVar7 + 0x4b3c0) = (float)dStack_470;
  }
  *(int *)(pcVar7 + 0x4abbc) = *(int *)(pcVar7 + 0x4abbc) + 1;
  return;
}

