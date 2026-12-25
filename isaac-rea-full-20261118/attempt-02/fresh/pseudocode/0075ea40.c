/* Static decompiler output; not original source. Address 0x0075ea40 */

void FUN_0075ea40(float *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  int local_3c [6];
  int local_24;
  float local_20;
  float local_1c;
  undefined8 local_14;
  float local_c;
  float local_8;
  
  if (*(char *)(DAT_00c7169c + 0x2a38f) == '\0') {
    return;
  }
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (cVar2 = FUN_0090b100(*(undefined4 *)(in_ECX + 0x1618)), cVar2 == '\0')) {
    return;
  }
  iVar3 = DAT_00c7169c;
  local_24 = 0;
  local_1c = *(float *)(in_ECX + 0x14f4) * 12.0;
  local_20 = *(float *)(in_ECX + 0x14f4) * -35.0;
  if ((*(int *)(in_ECX + 0x1600) == 0x2c6) && (5 < *(int *)(in_ECX + 0x1f78))) {
    iVar3 = (int)((((float)*(int *)(in_ECX + 0x1f78) - 5.0) / 25.0) * 100.0);
    iVar5 = in_ECX + 0x758;
  }
  else {
    if (*(int *)(in_ECX + 0x13c0) == 0x1b) {
      iVar4 = FUN_00930980(0x2c0);
      iVar5 = *(int *)(iVar3 + 0x2a404);
      if ((int)(*(int *)(iVar3 + 0x2a408) - iVar5 & 0xfffffffcU) < 0xb01) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar5 + 0xb00);
      }
      if (iVar4 == 0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = ((float)*(int *)(iVar4 + 8) * 100.0) / (float)*(int *)(iVar3 + 0x78);
      }
      FUN_0075ef20(in_ECX + 0xcbc,(int)fVar10);
    }
    cVar2 = FUN_007706e0(0x2c9,0);
    if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x13c0) == 0x1a)) {
      FUN_0075ef20(in_ECX + 0xdd0,(int)(((float)*(int *)(in_ECX + 0x1f7c) / 60.0) * 100.0));
    }
    piVar6 = (int *)(in_ECX + 0x13e0);
    local_8 = 0.0;
    piVar8 = piVar6;
    do {
      if ((int *)*piVar8 != (int *)0x0) {
        fVar9 = (float10)(**(code **)(*(int *)*piVar8 + 0x1c))();
        local_c = (float)fVar9;
        if (0.0 < local_c) {
          iVar3 = (int)(local_c * 100.0);
          goto LAB_0075ebfa;
        }
      }
      local_8 = (float)((int)local_8 + 1);
      piVar8 = piVar8 + 1;
    } while ((uint)local_8 < 4);
    iVar3 = 0;
LAB_0075ebfa:
    FUN_0075ef20(in_ECX + 0x758,iVar3);
    uVar7 = 0;
    do {
      if ((int *)*piVar6 != (int *)0x0) {
        fVar9 = (float10)(**(code **)(*(int *)*piVar6 + 0x20))();
        local_c = (float)fVar9;
        if (0.0 < local_c) {
          iVar3 = (int)(local_c * 100.0);
          goto LAB_0075ec3c;
        }
      }
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar7 < 4);
    iVar3 = 0;
LAB_0075ec3c:
    FUN_0075ef20(in_ECX + 0x86c,iVar3);
    cVar2 = FUN_007706e0(399,0);
    if (cVar2 != '\0') {
      fVar10 = ((float)*(int *)(in_ECX + 0x18bc) * 100.0) / 150.0;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      if (100.0 <= fVar10) {
        fVar10 = 100.0;
      }
      iVar3 = 0;
      if (5 < (int)fVar10) {
        iVar3 = (int)fVar10;
      }
      FUN_0075ef20(in_ECX + 0x980,iVar3);
    }
    cVar2 = FUN_007706e0(0x283,0);
    if (cVar2 != '\0') {
      fVar10 = ((float)*(int *)(in_ECX + 0x1edc) * 100.0) / 150.0;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      if (100.0 <= fVar10) {
        fVar10 = 100.0;
      }
      iVar3 = 0;
      if (5 < (int)fVar10) {
        iVar3 = (int)fVar10;
      }
      FUN_0075ef20(in_ECX + 0xa94,iVar3);
    }
    cVar2 = FUN_007706e0(0x2a8,0);
    if (cVar2 == '\0') goto LAB_0075ed54;
    fVar10 = ((float)*(int *)(in_ECX + 0x1ee0) * 100.0) / 150.0;
    if (fVar10 <= 0.0) {
      fVar10 = 0.0;
    }
    if (100.0 <= fVar10) {
      fVar10 = 100.0;
    }
    iVar3 = 0;
    if (5 < (int)fVar10) {
      iVar3 = (int)fVar10;
    }
    iVar5 = in_ECX + 0xba8;
  }
  FUN_0075ef20(iVar5,iVar3);
LAB_0075ed54:
  local_8 = 1.0;
  iVar3 = local_24;
  if (((*(char *)(in_ECX + 0x172) != '\0') &&
      (((*(int *)(in_ECX + 0x13c0) == 0x1d || (*(int *)(in_ECX + 0x13c0) == 0x26)) &&
       (iVar5 = *(int *)(in_ECX + 0x1e68), iVar5 != 0)))) &&
     (((*(int *)(iVar5 + 0x161c) != -1 && (*(int *)(iVar5 + 0x161c) < *(int *)(in_ECX + 0x161c))) &&
      (iVar5 != in_ECX)))) {
    local_14 = 0x500000002;
    uVar7 = *(int *)(DAT_00c71678 + 0x264f8) + 1;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar7 = uVar7 >> 2 ^ uVar7;
    uVar7 = uVar7 << 5 ^ uVar7;
    uVar7 = uVar7 >> 0x15 ^ uVar7;
    local_8 = (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
              2.3283062e-10 * 0.15 + 0.05;
  }
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar5 = local_3c[iVar3];
    *(float *)(iVar5 + 0xb4) = local_8;
    local_14 = CONCAT44(local_1c + *param_1 + *(float *)(&DAT_00c5d0bc + iVar3 * 8),
                        (undefined4)local_14);
    local_c = local_20 + param_1[1] + *(float *)(&DAT_00c5d0c0 + iVar3 * 8);
    if (*(char *)(iVar5 + 0x109) != '\0') {
      if (*(char *)(iVar5 + 0x70) == '\0') {
        FUN_0040a030((int)&local_14 + 4,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030((int)&local_14 + 4,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030((int)&local_14 + 4,&DAT_00c7b640,&DAT_00c7b640);
    }
    *(undefined4 *)(iVar5 + 0xb4) = 0x3f800000;
  }
  return;
}

