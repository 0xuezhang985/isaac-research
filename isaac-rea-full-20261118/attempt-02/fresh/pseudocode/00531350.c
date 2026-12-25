/* Static decompiler output; not original source. Address 0x00531350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00531350(void)

{
  double dVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 local_c4;
  float local_bc;
  float local_b8;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    return;
  }
  *(undefined1 *)(in_ECX + 0x3b0) = 0;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  iVar4 = *(int *)(in_ECX + 0xb64);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  local_c4 = 0x3f800000;
  if (iVar4 == 3) {
    FUN_0040a380("Pulse",0);
    if (0 < *(int *)(in_ECX + 0x410)) {
      *(int *)(in_ECX + 0x410) =
           ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
           *(int *)(in_ECX + 0x410);
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      iVar4 = FUN_006be840();
      fVar7 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
      fVar8 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
      if (fVar7 * fVar7 + fVar8 * fVar8 <= 22500.0) {
        iVar4 = FUN_006be840();
        local_bc = *(float *)(iVar4 + 0x33c);
        local_b8 = *(float *)(iVar4 + 0x340);
        cVar3 = FUN_007f0df0(in_ECX + 0x33c,&local_bc,3,999,0,0,0);
        if (cVar3 != '\0') goto LAB_00531517;
      }
      if (0 < *(int *)(in_ECX + 0x410)) goto LAB_00531517;
    }
    else if ((*(float *)(in_ECX + 0xbb0) < 1.0) && (cVar3 = FUN_006d8260(9), cVar3 == '\0')) {
LAB_00531517:
      if ((*(uint *)(in_ECX + 0x168) & 0x200) == 0) goto LAB_005317cb;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 6;
    uVar5 = FUN_006eef60();
    *(uint *)(in_ECX + 0x410) = uVar5 % 0x28 + 0x50;
    FUN_0040a380("DigOut",0);
  }
  else if (iVar4 == 8) {
    FUN_0040a380("Attack",0);
    FUN_006d9050(0);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        iVar4 = FUN_006be840();
        local_bc = *(float *)(iVar4 + 0x33c);
        local_b8 = *(float *)(iVar4 + 0x340);
        if (*(int *)(in_ECX + 0xf1c) != -1) {
          local_bc = *(float *)(in_ECX + 0xf20) * 180.0 + *(float *)(in_ECX + 0x33c);
          local_b8 = *(float *)(in_ECX + 0xf24) * 180.0 + *(float *)(in_ECX + 0x340);
        }
        uVar9 = FUN_0043ef30();
        iVar4 = FUN_006eef60();
        dVar1 = (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)];
        uVar5 = FUN_006eef60();
        FUN_006ccdd0((uVar5 & 3) + 5,&local_bc,(float)((double)iVar4 + dVar1) * 2.3283064e-10 * 10.0
                     ,uVar9);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_005317cb;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    FUN_0040a380("Pulse",0);
  }
  else if (iVar4 == 6) {
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("PulseOut",0);
    }
    iVar4 = *(int *)(in_ECX + 0x410) +
            ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
    *(int *)(in_ECX + 0x410) = iVar4;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if (iVar4 < 1) goto LAB_00531770;
    }
    else if ((((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')
              ) && (*(float *)(in_ECX + 0xbb0) <= 0.8 && *(float *)(in_ECX + 0xbb0) != 0.8)) &&
            ((cVar3 = FUN_006d8260(9), cVar3 != '\0' || (cVar3 = FUN_006cae60(0,7), cVar3 != '\0')))
            ) {
LAB_00531770:
      *(undefined4 *)(in_ECX + 0xb64) = 7;
      FUN_0040a380("DigIn",0);
      fVar7 = *(float *)(in_ECX + 0xbb0) - 0.2;
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      *(float *)(in_ECX + 0xbb0) = fVar7;
    }
  }
  else if ((iVar4 == 7) && ((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')))) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
LAB_005317cb:
  iVar4 = *(int *)(in_ECX + 0xb64);
  if ((((iVar4 == 3) || (iVar4 == 8)) || (iVar4 == 7)) ||
     ((iVar4 == 6 &&
      ((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')))))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (*(float *)(in_ECX + 0x14) <= 0.0) {
LAB_00531891:
    if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_005319d4;
  }
  else {
    fVar7 = 0.0;
    if ((bVar2) && (pfVar10 = *(float **)(in_ECX + 8), pfVar10 != *(float **)(in_ECX + 0xc))) {
      do {
        if (((uint)pfVar10[2] & 0x8000) == 0) {
          fVar7 = fVar7 + *pfVar10;
          *pfVar10 = 0.0;
        }
        pfVar10 = pfVar10 + 0xe;
      } while (pfVar10 != *(float **)(in_ECX + 0xc));
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if ((((*(int *)(in_ECX + 0xb64) == 3) || (*(int *)(in_ECX + 0xb64) == 8)) && (0.0 < fVar7)) &&
         ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0)) {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        iVar4 = *(int *)(in_ECX + 0x410) + (int)fVar7 * 2;
        iVar6 = 0x1e;
        if (iVar4 < 0x1e) {
          iVar6 = iVar4;
        }
        *(int *)(in_ECX + 0x410) = iVar6;
      }
      goto LAB_00531891;
    }
  }
  pfVar10 = (float *)0x1;
  uVar9 = 0x5318ba;
  FUN_006d8e40(1);
  if (*(int *)(in_ECX + 0xb64) == 3) {
    pfVar10 = (float *)&DAT_00000007;
    uVar9 = 0;
    cVar3 = FUN_006cae60(0,7);
    if (cVar3 != '\0') {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        *(undefined4 *)(in_ECX + 0xf20) = DAT_00c7b640;
        fVar7 = DAT_00c7b644;
      }
      else {
        pfVar10 = &local_bc;
        uVar9 = 0x531913;
        FUN_006d85a0(pfVar10);
        *(float *)(in_ECX + 0xf20) = local_bc;
        fVar7 = local_b8;
      }
      *(float *)(in_ECX + 0xf24) = fVar7;
      *(undefined4 *)(in_ECX + 0xb64) = 8;
    }
  }
  if (bVar2) {
    cVar3 = FUN_006b9740(in_ECX + 0x33c,uVar9,pfVar10);
    fVar7 = *(float *)(in_ECX + 0x39c) / 150.0;
    if (cVar3 == '\0') {
      fVar7 = *(float *)(in_ECX + 0xbb0) + fVar7;
      if (1.0 <= fVar7) {
        fVar7 = 1.0;
      }
      *(float *)(in_ECX + 0xbb0) = fVar7;
    }
    else {
      fVar7 = *(float *)(in_ECX + 0xbb0) - fVar7;
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      *(float *)(in_ECX + 0xbb0) = fVar7;
    }
  }
  else {
    fVar7 = *(float *)(in_ECX + 0xbb0) - (*(float *)(in_ECX + 0x39c) * 1.5) / 150.0;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(in_ECX + 0xbb0) = fVar7;
  }
LAB_005319d4:
  if (*(int *)(in_ECX + 0xb64) == 6) {
    uVar5 = *(uint *)(in_ECX + 0x168) & 0xffffffef;
  }
  else {
    uVar5 = *(uint *)(in_ECX + 0x168) | 0x10;
  }
  *(uint *)(in_ECX + 0x168) = uVar5;
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar3 = FUN_0040add0(&DAT_00b61110), cVar3 != '\0')) {
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_c4 = 0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_c4 = 0x3f000000;
    }
    FUN_00956780();
    FUN_0092dc30(2,0x3f800000,2,0,local_c4,0);
  }
  return;
}

