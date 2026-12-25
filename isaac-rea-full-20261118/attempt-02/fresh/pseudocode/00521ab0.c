/* Static decompiler output; not original source. Address 0x00521ab0 */

void FUN_00521ab0(void)

{
  float fVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *in_ECX;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  float fVar12;
  float fVar13;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  iVar6 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                       *(undefined4 *)(DAT_00c71678 + 0x1830c));
  local_50 = (float)(*(uint *)(iVar6 + 0x44) >> 1 & 0xffffff01);
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    in_ECX[0x2d9] = 4;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x10001;
    iVar4 = DAT_00c71678;
    iVar6 = *(int *)(DAT_00c71678 + 0x18300);
    local_58 = (float)(int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
    if (((((int)local_58 < 0) || (iVar9 = *(int *)(iVar6 + 0xc), iVar9 <= (int)local_58)) ||
        (iVar10 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5), iVar10 < 0)) ||
       (*(int *)(iVar6 + 0x10) <= iVar10)) {
      iVar9 = *(int *)(iVar6 + 0xc);
      iVar6 = -1;
    }
    else {
      iVar6 = iVar9 * iVar10 + (int)local_58;
    }
    in_ECX[0x2ec] = (int)((float)(iVar6 % iVar9) * 40.0 + 40.0);
    in_ECX[0x2ed] = (int)((float)(iVar6 / iVar9) * 40.0 + 120.0);
    pcVar2 = *(char **)(iVar4 + 0x18300);
    if (((*pcVar2 != '\0') && (*(int *)(iVar4 + 0x264f8) == *(int *)(pcVar2 + 0x11f0))) &&
       (local_50._0_1_ != '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
    piVar7 = (int *)FUN_00407170();
    if (in_ECX + 0x79 != piVar7) {
      iVar6 = piVar7[1];
      iVar4 = piVar7[2];
      iVar9 = piVar7[3];
      in_ECX[0x79] = *piVar7;
      in_ECX[0x7a] = iVar6;
      in_ECX[0x7b] = iVar4;
      in_ECX[0x7c] = iVar9;
      iVar6 = piVar7[5];
      iVar4 = piVar7[6];
      iVar9 = piVar7[7];
      in_ECX[0x7d] = piVar7[4];
      in_ECX[0x7e] = iVar6;
      in_ECX[0x7f] = iVar4;
      in_ECX[0x80] = iVar9;
      *(undefined8 *)(in_ECX + 0x81) = *(undefined8 *)(piVar7 + 8);
      in_ECX[0x83] = piVar7[10];
    }
    in_ECX[0x7d] = 0x3f800000;
    in_ECX[0x7e] = 0x3f800000;
    in_ECX[0x7f] = 0x3f800000;
    in_ECX[0x80] = 0x3f800000;
    return;
  }
  FUN_007e6ff0();
  iVar6 = in_ECX[0x2d9];
  if (iVar6 != 4) {
    if (iVar6 == 8) {
      if (((char)in_ECX[100] == '\0') && ((char)in_ECX[99] == '\0')) {
        fVar12 = (float)in_ECX[0xdb] * 0.8;
        in_ECX[0xdb] = (int)fVar12;
        if (fVar12 != 0.0) {
          in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0xcd]) / fVar12 +
                              (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0xce]) / fVar12 +
                              (float)in_ECX[0xd9]);
        }
        fVar12 = (float)in_ECX[0xe7];
        iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        fVar13 = 0.5;
        if (ABS((float)in_ECX[0xcd]) <= ABS((float)in_ECX[0xce])) {
          in_ECX[0xcf] = (int)((float)in_ECX[0xcf] * 0.5 +
                              ((float)(in_ECX[0x10d] % iVar6) * 40.0 + 40.0) * 0.5);
          if (fVar12 != 1.0) {
            fVar13 = 0.5 / ((fVar12 + 0.5) - fVar12 * 0.5);
          }
          in_ECX[0xd8] = (int)(fVar13 * (float)in_ECX[0xd8]);
        }
        else {
          in_ECX[0xd0] = (int)((float)in_ECX[0xd0] * 0.5 +
                              ((float)(in_ECX[0x10d] / iVar6) * 40.0 + 120.0) * 0.5);
          if (fVar12 != 1.0) {
            fVar13 = 0.5 / ((fVar12 + 0.5) - fVar12 * 0.5);
          }
          in_ECX[0xd9] = (int)(fVar13 * (float)in_ECX[0xd9]);
        }
      }
      else {
        in_ECX[0x106] = (int)DAT_00c7b640;
        in_ECX[0x107] = (int)DAT_00c7b644;
        in_ECX[0x108] = (int)DAT_00c7b640;
        in_ECX[0x109] = (int)DAT_00c7b644;
        in_ECX[0x2d9] = 4;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
      }
    }
    else if (iVar6 == 0x10) {
      FUN_0040a380("No-Spikes",0);
      in_ECX[0xe2] = 0;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
    }
    goto LAB_0052232c;
  }
  bVar3 = true;
  if (in_ECX[0xb] == 0) {
    FUN_007e5340(0x3f800000,0);
  }
  else {
    local_58 = (float)in_ECX[0xd0] - (float)in_ECX[0x2ed];
    local_50 = (float)in_ECX[0xcf] - (float)in_ECX[0x2ec];
    fVar12 = local_58 * local_58 + local_50 * local_50;
    FUN_00435a50();
    if (fVar12 == 0.0) {
      fVar12 = 0.001;
    }
    fVar13 = 1.8;
    if (fVar12 / 10.0 <= 1.8) {
      fVar13 = fVar12 / 10.0;
    }
    bVar3 = fVar13 < 0.4;
    fVar1 = (float)in_ECX[0xdb];
    if (fVar1 != 0.0) {
      in_ECX[0xd8] = (int)((-local_50 * (fVar13 / fVar12) * (float)in_ECX[0xe7]) / fVar1 +
                          (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((-local_58 * (fVar13 / fVar12) * (float)in_ECX[0xe7]) / fVar1 +
                          (float)in_ECX[0xd9]);
    }
  }
  iVar6 = in_ECX[0x3c7];
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  if ((((iVar6 == -1) && (cVar5 = FUN_006ac710(3,in_ECX[8]), cVar5 == '\0')) || (!bVar3)) ||
     (((float)in_ECX[0xe9] <= 30.0 || (cVar5 = FUN_00417430(0x1000a00,0), cVar5 != '\0'))))
  goto LAB_0052232c;
  if (iVar6 == -1) {
    iVar6 = FUN_006be840();
    local_58 = *(float *)(iVar6 + 0x33c);
    local_44 = *(float *)(iVar6 + 0x340);
    iVar6 = FUN_006be840();
    local_50 = *(float *)(iVar6 + 0x360);
    local_48 = *(float *)(iVar6 + 0x364);
    iVar6 = FUN_006eef60();
    fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             16.0;
    local_4c = fVar12 * local_48 + local_44;
    local_50 = fVar12 * local_50 + local_58;
    FUN_00812f50(&local_58,&local_50,0x41a00000,0x41a00000,0x41a00000);
    iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_3c = (float)(in_ECX[0x10d] % iVar6) * 40.0 + 40.0;
    local_38 = (float)(in_ECX[0x10d] / iVar6) * 40.0 + 120.0;
    local_50 = local_3c - local_58;
    local_44 = local_38 - local_54;
    local_48 = ABS(local_50);
    if ((local_48 < 20.0) || (ABS(local_44) < 20.0)) {
      fVar12 = local_44 * local_44 + local_50 * local_50;
      FUN_00435a50();
      if ((fVar12 < 200.0) && (cVar5 = FUN_007f0df0(&local_3c,&local_58,0,0,0,0,0), cVar5 != '\0'))
      {
        if (local_48 <= ABS(local_44)) {
          in_ECX[0xcd] = 0;
          if (0.0 <= local_44) {
            puVar11 = &DAT_bf800000;
          }
          else {
            puVar11 = (undefined1 *)0x3f800000;
          }
          in_ECX[0xce] = (int)puVar11;
        }
        else {
          in_ECX[0xce] = 0;
          if (0.0 <= local_50) {
            in_ECX[0xcd] = (int)&DAT_bf800000;
          }
          else {
            in_ECX[0xcd] = 0x3f800000;
          }
        }
        goto LAB_00522092;
      }
    }
  }
  else {
    if (in_ECX[0xb] != 1) goto LAB_0052232c;
    FUN_006d82d0(&local_44);
    if ((local_44 != DAT_00c7b640) || (local_40 != DAT_00c7b644)) {
      piVar7 = (int *)FUN_0067f170();
      in_ECX[0xcd] = *piVar7;
      in_ECX[0xce] = piVar7[1];
LAB_00522092:
      in_ECX[0x2d9] = 8;
    }
  }
  if ((in_ECX[0xb] == 1) && (in_ECX[0x2d9] == 8)) {
    in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 2.7225);
    in_ECX[0xce] = (int)((float)in_ECX[0xce] * 2.7225);
  }
LAB_0052232c:
  iVar6 = FUN_006d6c20();
  if (((((iVar6 < 1) && (pcVar2 = *(char **)(DAT_00c71678 + 0x18300), *pcVar2 != '\0')) &&
       (0x50 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar2 + 0x11f0))) &&
      ((in_ECX[0xb] != 1 && (pcVar2[0x7229] == '\0')))) ||
     ((iVar6 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                            *(undefined4 *)(DAT_00c71678 + 0x1830c)),
      (*(uint *)(iVar6 + 0x44) >> 1 & 1) != 0 || (cVar5 = FUN_0044bfb0(0x97), cVar5 != '\0')))) {
    in_ECX[0x2d9] = 0x10;
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (-1 < in_ECX[0xcb]) {
      FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),0xffffffff);
      FUN_004e45c0(&local_3c,in_ECX + 0xcb);
      if (*(char *)((int)in_ECX + 0x173) == '\0') {
        return;
      }
    }
    if (in_ECX[0xb] == 0) {
      uVar8 = FUN_006eef60();
      FUN_006fe410(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,2,uVar8,0);
    }
  }
  return;
}

