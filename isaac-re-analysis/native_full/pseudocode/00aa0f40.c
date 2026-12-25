/* Static decompiler output; not original source. Address 0x00aa0f40 */

undefined4 FUN_00aa0f40(int param_1)

{
  size_t sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int in_EDX;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  double dVar14;
  double dVar15;
  int iStack_44;
  int local_2c;
  float *local_18;
  
  iVar7 = param_1 >> 1;
  iVar3 = param_1 >> 2;
  iVar4 = param_1 >> 3;
  sVar1 = iVar7 * 4;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + sVar1;
  pcVar8 = malloc_exref;
  if (*(int *)(in_ECX + 0x60) == 0) {
    if (sVar1 == 0) goto LAB_00aa0fc4;
    pvVar5 = malloc(sVar1);
    pcVar8 = malloc_exref;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x68);
    if (*(int *)(in_ECX + 0x6c) < (int)(iVar6 + sVar1)) {
LAB_00aa0fc4:
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(iVar6 + *(int *)(in_ECX + 0x60));
      *(size_t *)(in_ECX + 0x68) = iVar6 + sVar1;
    }
  }
  *(void **)(in_ECX + 0x43c + in_EDX * 4) = pvVar5;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + sVar1;
  if (*(int *)(in_ECX + 0x60) == 0) {
    if (sVar1 == 0) goto LAB_00aa0ff7;
    iVar6 = (*pcVar8)(sVar1);
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x68);
    iVar12 = sVar1 + iVar6;
    if (*(int *)(in_ECX + 0x6c) < iVar12) {
LAB_00aa0ff7:
      iVar6 = 0;
    }
    else {
      *(int *)(in_ECX + 0x68) = iVar12;
      iVar6 = *(int *)(in_ECX + 0x60) + iVar6;
    }
  }
  *(int *)(in_ECX + 0x444 + in_EDX * 4) = iVar6;
  sVar1 = iVar3 * 4;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + sVar1;
  if (*(int *)(in_ECX + 0x60) == 0) {
    if (sVar1 != 0) {
      pfVar13 = malloc(sVar1);
      goto LAB_00aa103f;
    }
  }
  else {
    iVar6 = sVar1 + *(int *)(in_ECX + 0x68);
    if (iVar6 <= *(int *)(in_ECX + 0x6c)) {
      pfVar13 = (float *)(*(int *)(in_ECX + 0x68) + *(int *)(in_ECX + 0x60));
      *(int *)(in_ECX + 0x68) = iVar6;
      goto LAB_00aa103f;
    }
  }
  pfVar13 = (float *)0x0;
LAB_00aa103f:
  pfVar10 = *(float **)(in_ECX + 0x43c + in_EDX * 4);
  *(float **)(in_ECX + 0x44c + in_EDX * 4) = pfVar13;
  if (((pfVar10 != (float *)0x0) && (iVar6 = *(int *)(in_ECX + 0x444 + in_EDX * 4), iVar6 != 0)) &&
     (pfVar13 != (float *)0x0)) {
    if (0 < iVar3) {
      local_18 = (float *)(iVar6 + 4);
      iVar12 = 0;
      iVar6 = (int)pfVar10 - iVar6;
      local_2c = 1;
      do {
        dVar14 = (double)(((float)iVar12 * 3.1415927) / (float)param_1);
        dVar15 = dVar14;
        libm_sse2_cos_precise();
        *pfVar10 = (float)dVar15;
        libm_sse2_sin_precise();
        *(float *)(iVar6 + (int)local_18) = (float)-dVar14;
        dVar14 = (double)((((float)local_2c * 3.1415927) / (float)param_1) * 0.5);
        dVar15 = dVar14;
        libm_sse2_cos_precise();
        local_18[-1] = (float)dVar15 * 0.5;
        libm_sse2_sin_precise();
        pfVar10 = pfVar10 + 2;
        local_2c = local_2c + 2;
        iVar12 = iVar12 + 4;
        *local_18 = (float)dVar14 * 0.5;
        local_18 = local_18 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (0 < iVar4) {
      iVar3 = 2;
      iStack_44 = iVar4;
      do {
        dVar14 = (double)(((float)iVar3 * 3.1415927) / (float)param_1);
        dVar15 = dVar14;
        libm_sse2_cos_precise();
        *pfVar13 = (float)dVar15;
        libm_sse2_sin_precise();
        iVar3 = iVar3 + 4;
        iStack_44 = iStack_44 + -1;
        pfVar13[1] = (float)-dVar14;
        pfVar13 = pfVar13 + 2;
      } while (iStack_44 != 0);
    }
    iVar3 = FUN_00aa0840();
    *(int *)(in_ECX + 0x454 + in_EDX * 4) = iVar3;
    if (iVar3 != 0) {
      iVar6 = 0;
      if (0 < iVar7) {
        do {
          dVar15 = (((double)iVar6 + 0.5) / (double)iVar7) * 0.5 * 3.1415927410125732;
          libm_sse2_sin_precise();
          dVar15 = (double)((float)dVar15 * (float)dVar15) * 1.5707963705062866;
          libm_sse2_sin_precise();
          *(float *)(iVar3 + iVar6 * 4) = (float)dVar15;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
      iVar3 = FUN_00aa0840();
      *(int *)(in_ECX + 0x45c + in_EDX * 4) = iVar3;
      if (iVar3 != 0) {
        cVar2 = FUN_00aa08f0();
        uVar11 = 0;
        if (0 < iVar4) {
          do {
            uVar9 = (uVar11 >> 1 ^ uVar11 * 2) & 0x55555555 ^ uVar11 * 2;
            uVar9 = (uVar9 >> 2 ^ uVar9 * 4) & 0x33333333 ^ uVar9 * 4;
            uVar9 = (uVar9 >> 4 ^ uVar9 << 4) & 0xf0f0f0f ^ uVar9 << 4;
            uVar9 = (uVar9 >> 8 ^ uVar9 << 8) & 0xff00ff ^ uVar9 << 8;
            *(short *)(iVar3 + uVar11 * 2) =
                 (short)(((uVar9 << 0x10 | uVar9 >> 0x10) >> (0x24U - cVar2 & 0x1f)) << 2);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar4);
        }
        return 1;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x74) = 3;
  return 0;
}

