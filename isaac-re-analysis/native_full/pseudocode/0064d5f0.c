/* Static decompiler output; not original source. Address 0x0064d5f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064d5f0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  int *in_ECX;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_1c8 [4];
  float *local_1c4;
  float local_1c0;
  float local_1bc;
  int *local_1b8;
  float *local_1b4;
  float local_1b0;
  float local_1ac;
  float *local_1a8;
  float local_1a4;
  float *local_1a0;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_1c8;
  local_1b0 = (float)in_ECX[0x364];
  local_1a8 = (float *)in_ECX[0x365];
  local_1c0 = (float)(in_ECX[0x35f] % 0xd) +
              (float)(int)((in_ECX[0x360] & 0xffffU) - 0x8000) * 1.5258789e-05;
  local_1bc = (float)(int)((in_ECX[0x360] >> 0x10 & 0xffffU) - 0x8000) * 1.5258789e-05 +
              (float)(in_ECX[0x35f] / 0xd);
  pfVar9 = (float *)((int)((float)local_1a8 + 0.5) * 0xd + (int)(local_1b0 + 0.5));
  local_1c4 = pfVar9;
  local_1b8 = in_ECX;
  local_1b4 = (float *)FUN_0064d370();
  piVar11 = local_1b8;
  if (local_1b8[0x361] != 0) goto LAB_0064d837;
  if ((((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) || (*DAT_00c71678 != 0xb)) ||
     (pfVar9 != (float *)(DAT_00c71678[0x60b4] - 0xdU))) {
    if ((int)pfVar9 < 0) {
      pfVar9 = (float *)(0xa8 - (int)pfVar9);
    }
    if ((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) goto LAB_0064d72f;
LAB_0064d74b:
    local_1a0 = local_1b4;
    if ((int)local_1b4 < 0) {
      local_1a0 = (float *)(0xa8 - (int)local_1b4);
    }
  }
  else {
    pfVar9 = (float *)0xfffffff9;
LAB_0064d72f:
    if ((*DAT_00c71678 != 0xb) || (local_1b4 != (float *)(DAT_00c71678[0x60b4] - 0xdU)))
    goto LAB_0064d74b;
    local_1a0 = (float *)0xfffffff9;
  }
  iVar3 = FUN_00740bc0(pfVar9,0);
  iVar4 = FUN_00740bc0(local_1a0,0);
  pfVar9 = local_1c4;
  if ((iVar3 == iVar4) && (*(int *)(iVar4 + 0x10) != 0)) {
    uVar5 = 0x80008000;
    piVar11[0x35f] = (int)local_1b4;
    piVar11[0x360] = -0x7fff8000;
    piVar11[0x361] = 1;
    iVar3 = *(int *)(iVar4 + 0x10);
    if (0xd < *(byte *)(iVar3 + 0x46)) {
      piVar11[0x360] = -0x7fff0001;
      uVar5 = 0x8000ffff;
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    if (7 < *(byte *)(iVar3 + 0x47)) {
      uVar5 = uVar5 | 0xffff0000;
      piVar11[0x360] = uVar5;
    }
    if (local_1a0 == (float *)0xfffffff9) {
      piVar11[0x360] = 0x60008000;
      uVar5 = 0x60008000;
    }
    pfVar9 = (float *)FUN_0064d570(uVar5);
    local_1c0 = *pfVar9;
    local_1bc = pfVar9[1];
    pfVar9 = local_1c4;
  }
LAB_0064d837:
  pfVar6 = (float *)piVar11[0x35f];
  if ((((((int)pfVar6 < 0) || ((local_1b0 == local_1c0 && ((float)local_1a8 == local_1bc)))) &&
       ((float)piVar11[0x35b] == 0.0)) || (piVar11[0x362] == 1)) && (-1 < (int)local_1b4)) {
    if ((piVar11[0x362] == 1) && (-1 < (int)pfVar6)) {
      pfVar9 = pfVar6;
    }
    piVar11[0x362] = 0;
    if (pfVar9 != local_1b4) {
      local_1c4 = (float *)0xffffffff;
      FUN_0064cf20(pfVar9,local_1b4,&local_1c4);
      if (-1 < (int)local_1c4) {
        piVar11[0x35f] = (int)local_1c4;
        piVar11[0x360] = -0x7fff8000;
        piVar11[0x361] = 0;
        pfVar6 = (float *)FUN_0064d570(0x80008000);
        local_1c0 = *pfVar6;
        local_1bc = pfVar6[1];
        if ((pfVar9 < (float *)0xa9) && (local_1c4 < (float *)0xa9)) {
          piVar11[0x35b] = 0;
        }
        else {
          piVar11[0x35b] = 0x3ccccccd;
        }
      }
    }
  }
  if (-1 < piVar11[0x35f]) {
    fVar12 = (float)piVar11[0x35b];
    if (fVar12 <= 0.0) {
      if (0.0 <= fVar12) {
        local_1a8 = (float *)((float)local_1a8 * _DAT_00c3455c);
        local_1b0 = local_1b0 * _DAT_00c34558;
        local_1b4 = (float *)(local_1bc * _DAT_00c3455c - (float)local_1a8);
        local_1c4 = (float *)(local_1c0 * _DAT_00c34558 - local_1b0);
        fVar13 = (float)local_1b4 * (float)local_1b4 + (float)local_1c4 * (float)local_1c4;
        FUN_00435a50();
        fVar12 = (float)piVar11[0x358];
        if (fVar13 <= fVar12) {
          piVar11[0x367] = (int)local_1bc;
          piVar11[0x365] = (int)local_1bc;
          fVar12 = local_1c0;
        }
        else {
          fVar14 = ((fVar12 * (float)local_1b4) / fVar13 + (float)local_1a8) / _DAT_00c3455c;
          fVar12 = ((fVar12 * (float)local_1c4) / fVar13 + local_1b0) / _DAT_00c34558;
          piVar11[0x367] = (int)fVar14;
          piVar11[0x365] = (int)fVar14;
        }
        piVar11[0x364] = (int)fVar12;
        piVar11[0x366] = (int)fVar12;
      }
      else {
        piVar11[0x35b] = (int)(fVar12 + 0.025);
        if (0.0 <= fVar12 + 0.025) {
          piVar11[0x35b] = 0;
        }
      }
    }
    else {
      piVar11[0x35b] = (int)(fVar12 + 0.025);
      if (1.0 <= fVar12 + 0.025) {
        piVar11[0x35b] = (int)&DAT_bf800000;
        piVar11[0x366] = (int)local_1c0;
        piVar11[0x367] = (int)local_1bc;
        piVar11[0x364] = (int)local_1c0;
        piVar11[0x365] = (int)local_1bc;
      }
    }
  }
  piVar7 = (int *)FUN_00740bc0(DAT_00c71678[0x60c1],DAT_00c71678[0x60c3]);
  piVar1 = DAT_00c71678;
  local_1c4 = (float *)*piVar7;
  if ((((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) || (*DAT_00c71678 != 0xb)) ||
     (local_1c4 != (float *)0xfffffff9)) {
    if ((int)local_1c4 < 0) {
      local_1c4 = (float *)(0xa8 - (int)local_1c4);
    }
  }
  else {
    local_1c4 = (float *)(DAT_00c71678[0x60b4] + -0xd);
  }
  iVar3 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
  if ((iVar3 < 8) || (*(int *)(DAT_00c71678[0x60c0] + 0x10) < 5)) {
    iVar4 = -1;
  }
  else {
    iVar4 = iVar3 * 4 + 7;
  }
  if (((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) || (*DAT_00c71678 != 0xb)) {
    pfVar9 = (float *)0xaf;
  }
  else {
    pfVar9 = (float *)(DAT_00c71678[0x60b4] + -0xd);
  }
  fVar12 = DAT_00c7b640;
  fVar13 = DAT_00c7b644;
  if (local_1c4 == pfVar9) {
    fVar12 = 0.0;
    fVar13 = 280.0;
  }
  local_1b0 = ((float)piVar11[0x364] - (float)((int)local_1c4 % 0xd)) * _DAT_00c34558 +
              fVar12 + (float)(iVar4 % iVar3) * 40.0 + 40.0;
  local_1ac = ((float)piVar11[0x365] - (float)((int)local_1c4 / 0xd)) * _DAT_00c3455c +
              fVar13 + (float)(iVar4 / iVar3) * 40.0 + 120.0;
  if ((DAT_00c71678[0x60c3] == 0) && (cVar2 = FUN_00813360(&local_1b0,0xc2700000), cVar2 != '\0')) {
    if (*(char *)((int)piVar11 + 0x171) == '\0') {
      piVar11[0x358] = 0x3f800000;
    }
    *(undefined1 *)((int)piVar11 + 0x171) = 1;
    piVar11[0x37] = 0;
    piVar11[0x38] = (int)((float)piVar11[0x35b] * 26.0);
    FUN_00812f50(&local_1a8,&local_1b0,0,0,0);
    local_1c4 = (float *)(piVar11[0x35b] & 0x7fffffff);
    fVar12 = (local_1b0 - (float)local_1a8) * (local_1b0 - (float)local_1a8) +
             (local_1ac - local_1a4) * (local_1ac - local_1a4);
    FUN_00435a50();
    fVar12 = (((float)local_1c4 * 60.0 + fVar12) - 0.0) / 60.0;
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    if (1.0 <= fVar12) {
      fVar12 = 1.0;
    }
    local_1b4 = (float *)(1.0 - fVar12);
    if (((*(char *)piVar1[0x60c0] == '\0') ||
        (piVar1[0x993e] - *(int *)((char *)piVar1[0x60c0] + 0x11f0) < 2)) ||
       (piVar1[0x993e] - piVar11[0xca] < 2)) {
      piVar11[0xcf] = (int)local_1b0;
      piVar11[0xd0] = (int)local_1ac;
      piVar11[0xd8] = (int)DAT_00c7b640;
      piVar11[0xd9] = (int)DAT_00c7b644;
    }
    else {
      piVar11[0xd8] = (int)(local_1b0 - (float)piVar11[0xcf]);
      piVar11[0xd9] = (int)(local_1ac - (float)piVar11[0xd0]);
    }
    local_1a8 = (float *)(piVar11 + 0xcf);
    piVar7 = piVar1 + 0x6eaa;
    local_1c4 = (float *)0x0;
    piVar10 = DAT_00c71678;
    if (piVar1[0x6eab] - *piVar7 >> 2 != 0) {
      do {
        iVar3 = piVar7[1];
        if (iVar3 - *piVar7 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar3 = piVar7[1];
          piVar10 = DAT_00c71678;
        }
        pfVar9 = (float *)*piVar7;
        if (local_1c4 < (float *)(iVar3 - (int)pfVar9 >> 2)) {
          pfVar9 = pfVar9 + (int)local_1c4;
        }
        local_1b0 = *pfVar9;
        fVar12 = *local_1a8 - *(float *)((int)local_1b0 + 0x33c);
        fVar13 = local_1a8[1] - *(float *)((int)local_1b0 + 0x340);
        fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
        FUN_00435a50();
        if (fVar12 < *(float *)((int)local_1b0 + 0x370) + 70.0) {
          iVar4 = *(int *)((int)local_1b0 + 0x1d90);
          iVar3 = iVar4 + 2;
          if (4 < iVar3) {
            iVar3 = 4;
          }
          *(int *)((int)local_1b0 + 0x1d90) = iVar3;
          if (0 < iVar4 != 0 < iVar3) {
            *(uint *)((int)local_1b0 + 0x1574) = *(uint *)((int)local_1b0 + 0x1574) | 99;
            FUN_00763570();
            piVar10 = DAT_00c71678;
          }
        }
        piVar7 = piVar10 + 0x6eaa;
        local_1c4 = (float *)((int)local_1c4 + 1);
        piVar11 = local_1b8;
      } while (local_1c4 < (float *)(piVar10[0x6eab] - *piVar7 >> 2));
    }
    if (piVar11[0xf0] == 0) {
      uVar8 = FUN_006eef60();
      local_1b8 = (int *)FUN_006fe410(1000,0x70,piVar11 + 0xcf,&DAT_00c7b640,0,0,uVar8,0);
      local_1a8 = (float *)(local_1b8 + 0xef);
      if (local_1b8[0xef] != 0) {
        local_1c4 = local_1a8;
        FUN_004cf210(&local_1c4);
      }
      *local_1a8 = (float)piVar11;
      FUN_004cdcf0(local_1a8);
      fVar12 = (float)piVar11[0xcf];
      fVar13 = (float)piVar11[0xd0];
      *(undefined1 *)(local_1b8 + 0x119) = 1;
      local_1b8[0x37] = 0;
      local_1b8[0x11a] = (int)((float)local_1b8[0xcf] - fVar12);
      local_1b8[0x11b] = (int)((float)local_1b8[0xd0] - fVar13);
      local_1b8[0x38] = -0x3ec00000;
      local_1b8[0xd5] = 10000;
      (**(code **)(*local_1b8 + 0xc))();
      pfVar9 = (float *)(piVar11 + 0xf0);
      if (piVar11[0xf0] != 0) {
        local_1c4 = pfVar9;
        FUN_004cf210(&local_1c4);
      }
      *pfVar9 = (float)local_1b8;
      FUN_004cdcf0(pfVar9);
    }
    piVar11[0x3f] = (int)local_1b4;
    if (piVar11[0xf0] != 0) {
      *(float **)(piVar11[0xf0] + 0xfc) = local_1b4;
      return;
    }
  }
  else {
    if (*(char *)((int)piVar11 + 0x171) != '\0') {
      FUN_0064d1d0(0);
    }
    *(undefined1 *)((int)piVar11 + 0x171) = 0;
    piVar11[0xd8] = (int)DAT_00c7b640;
    piVar11[0xd9] = (int)DAT_00c7b644;
    piVar11 = piVar11 + 0xf0;
    iVar3 = *piVar11;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x3bc) != 0) {
        local_1b8 = (int *)(iVar3 + 0x3bc);
        FUN_004cf210(&local_1b8);
      }
      *(int *)(iVar3 + 0x3bc) = 0;
      if (*piVar11 != 0) {
        local_1b8 = piVar11;
        FUN_004cf210(&local_1b8);
      }
      *piVar11 = 0;
    }
  }
  return;
}

