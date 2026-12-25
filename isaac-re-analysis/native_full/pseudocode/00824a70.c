/* Static decompiler output; not original source. Address 0x00824a70 */

int FUN_00824a70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  char *in_ECX;
  int local_68;
  int local_64;
  float local_44;
  float local_40;
  float local_3c [10];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    FUN_0074f690(*(undefined4 *)(DAT_00c71678 + 0x18304));
LAB_00824abd:
    iVar10 = DAT_00c71678;
    iVar8 = FUN_0082d030(0xffffffff);
    if ((iVar8 != 0x21) && (iVar8 != 0x1c)) goto LAB_00824ad7;
  }
  else {
    if (*(int *)(DAT_00c71678 + 0x1830c) != 2) goto LAB_00824abd;
    iVar8 = 0x23;
    iVar10 = DAT_00c71678;
LAB_00824ad7:
    if ((((*(int *)(in_ECX + 8) != 5) || (*(int *)(in_ECX + 0x1bb0) != 0x5b)) &&
        (*(int *)(iVar10 + 0x18304) != -0x10)) &&
       (((iVar9 = FUN_0074efd0(), iVar10 = DAT_00c71678, (char)iVar9 == '\0' ||
         (*(int *)(DAT_00c71678 + 0x1830c) != 1)) && (*(int *)(DAT_00c71678 + 0x1830c) == 0)))) {
      return iVar9;
    }
  }
  if (*in_ECX == '\0') {
    local_68 = -1;
  }
  else {
    local_68 = *(int *)(iVar10 + 0x264f8) - *(int *)(in_ECX + 0x11f0);
    if (local_68 == 0) goto LAB_00824b4c;
  }
  if (*(int *)(iVar10 + 0x264f8) % 0xd2 != 0) {
    return *(int *)(iVar10 + 0x264f8) / 0xd2;
  }
LAB_00824b4c:
  fVar1 = *(float *)(in_ECX + 0x1c);
  fVar2 = *(float *)(in_ECX + 0x18);
  fVar3 = *(float *)(in_ECX + 0x20);
  fVar4 = *(float *)(in_ECX + 0x14);
  local_64 = (uint)(local_68 == 0) * 4 + 1;
  do {
    iVar10 = FUN_006eef60();
    dVar5 = (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)];
    iVar9 = FUN_006eef60();
    local_44 = ((fVar1 + 500.0) - fVar4) *
               (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 +
               fVar4;
    if (local_68 != 0) {
      local_44 = fVar1 + 600.0;
    }
    local_40 = ((fVar3 + 40.0) - (fVar2 - 40.0)) * (float)((double)iVar10 + dVar5) * 2.3283064e-10 +
               (fVar2 - 40.0);
    iVar10 = FUN_006eef60();
    local_3c[1] = 0.0;
    local_3c[0] = -0.25 - (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                          2.3283064e-10 * 0.5;
    uVar11 = FUN_006eef60();
    piVar12 = (int *)FUN_006fe410(1000,0x8a,&local_44,local_3c,0,0,uVar11,0);
    iVar10 = FUN_0040bcd0(&DAT_00b1bc54);
    if (*(int *)(iVar10 + 0x30) != 0) {
      FUN_006eef60();
    }
    cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (((cVar6 != '\0') && (piVar12[0x1f] != 0)) && (FUN_00408e00(), piVar12[0x1f] != 0)) {
      *(undefined1 *)(piVar12 + 0x23) = 0;
    }
    bVar7 = FUN_006eef60();
    *(byte *)(piVar12 + 0x52) = bVar7 & 1;
    bVar7 = FUN_006eef60();
    local_14 = 0;
    *(byte *)((int)piVar12 + 0x149) = bVar7 & 1;
    uStack_10 = 0;
    local_c = 0;
    if (iVar8 == 0x1b) {
      local_3c[2] = 0.87843144;
      local_3c[3] = 0.9607844;
      local_3c[4] = 0.97647065;
    }
    else {
      iVar10 = *(int *)(in_ECX + 0x1d18);
      if ((iVar10 == 0x2c) || (iVar10 == 0x2b)) {
        local_3c[2] = 0.54901963;
        local_3c[3] = 0.16470589;
        local_3c[4] = 0.16470589;
      }
      else if (iVar10 == 0xd) {
        local_3c[2] = 0.83921576;
        local_3c[3] = 0.9176471;
        local_3c[4] = 0.97647065;
      }
      else if (iVar8 == 0x1c) {
        local_3c[2] = 0.21960786;
        local_3c[3] = 0.27450982;
        local_3c[4] = 0.08627451;
      }
      else if ((iVar8 == 0x1d) || (iVar8 == 0x1e)) {
        local_3c[2] = 0.3921569;
        local_3c[3] = 0.3137255;
        local_3c[4] = 0.50980395;
      }
      else if (*(int *)(DAT_00c71678 + 0x1830c) == 2) {
        local_3c[2] = 0.47058827;
        local_3c[3] = 0.47058827;
        local_3c[4] = 0.47058827;
      }
      else {
        local_3c[2] = 0.43921572;
        local_3c[3] = 0.54901963;
        local_3c[4] = 0.1764706;
      }
    }
    iVar10 = FUN_006eef60();
    local_3c[5] = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                  2.3283064e-10 * 0.3 + 0.7;
    iVar10 = FUN_0040b220(0);
    if ((float *)(iVar10 + 0x48) != local_3c + 2) {
      *(float *)(iVar10 + 0x48) = local_3c[2];
      *(float *)(iVar10 + 0x4c) = local_3c[3];
      *(float *)(iVar10 + 0x50) = local_3c[4];
      *(float *)(iVar10 + 0x54) = local_3c[5];
      *(undefined4 *)(iVar10 + 0x58) = 0;
      *(undefined4 *)(iVar10 + 0x5c) = 0;
      *(undefined4 *)(iVar10 + 0x60) = 0;
      *(undefined4 *)(iVar10 + 100) = 0;
      *(ulonglong *)(iVar10 + 0x68) = CONCAT44(uStack_10,local_14);
      *(undefined4 *)(iVar10 + 0x70) = local_c;
    }
    iVar10 = (**(code **)(*piVar12 + 0xc))();
    local_64 = local_64 + -1;
  } while (local_64 != 0);
  return iVar10;
}

