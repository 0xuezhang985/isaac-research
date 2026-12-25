/* Static decompiler output; not original source. Address 0x004dc490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dc490(void)

{
  char *pcVar1;
  char cVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *in_ECX;
  int iVar9;
  float fVar10;
  float fVar11;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),*(undefined4 *)(DAT_00c71678 + 0x1830c));
  iVar5 = DAT_00c71678;
  if (in_ECX[0x2dd] == 3) {
    iVar5 = in_ECX[0x2df];
    if (*(int *)(iVar5 + 0x28) == 0x354) {
      local_3c = *(float *)(iVar5 + 0x33c) - (float)in_ECX[0xcf];
      local_44 = *(float *)(iVar5 + 0x340) - (float)in_ECX[0xd0];
      fVar10 = local_3c * local_3c + local_44 * local_44;
      FUN_00435a50();
      if (0.0 < fVar10) {
        local_3c = local_3c * (1.0 / fVar10);
        local_44 = local_44 * (1.0 / fVar10);
      }
      pfVar3 = (float *)FUN_0067f1d0();
      if (0.0 < local_44 * pfVar3[1] + local_3c * *pfVar3) {
        uVar4 = in_ECX[0x2f0] + 2U & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        in_ECX[0x2f0] = uVar4;
        return;
      }
    }
    iVar5 = in_ECX[0x2df];
    if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar5 + 0x28) == 1)) ||
        (*(int *)(iVar5 + 0x28) - 10U < 0x3de)) &&
       (((*(uint *)(iVar5 + 0x168) & 0x20000000) != 0) == ((in_ECX[0x5a] & 0x20000000U) != 0))) {
      in_ECX[0x2e0] = 0;
      return;
    }
  }
  else {
    iVar7 = *(int *)(DAT_00c71678 + 0x18300);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    if (in_ECX[0x2d9] == 0) {
      in_ECX[0x2f0] = in_ECX[0xc] & 3;
      in_ECX[0x2d9] = 3;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x3c6] = 4;
      iVar9 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
      iVar6 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
      if (((iVar9 < 0) || (*(int *)(iVar7 + 0xc) <= iVar9)) ||
         ((iVar6 < 0 || (*(int *)(iVar7 + 0x10) <= iVar6)))) {
        iVar9 = -1;
      }
      else {
        iVar9 = iVar6 * *(int *)(iVar7 + 0xc) + iVar9;
      }
      in_ECX[0x5a] = in_ECX[0x5a] | 0x10011;
      in_ECX[0x5b] = in_ECX[0x5b] | 8;
      in_ECX[0x10d] = iVar9;
      in_ECX[0x61] = 6;
      iVar9 = iRam00c34e8c;
      iVar6 = iRam00c34e88;
      iVar7 = iRam00c34e84;
      if (in_ECX + 0x79 != (int *)&DAT_00c34e80) {
        in_ECX[0x79] = _DAT_00c34e80;
        in_ECX[0x7a] = iVar7;
        in_ECX[0x7b] = iVar6;
        in_ECX[0x7c] = iVar9;
        iVar9 = iRam00c34e9c;
        iVar6 = iRam00c34e98;
        iVar7 = iRam00c34e94;
        in_ECX[0x7d] = _DAT_00c34e90;
        in_ECX[0x7e] = iVar7;
        in_ECX[0x7f] = iVar6;
        in_ECX[0x80] = iVar9;
        *(undefined8 *)(in_ECX + 0x81) = DAT_00c34ea0;
        in_ECX[0x83] = DAT_00c34ea8;
      }
      in_ECX[0x2f1] = 0;
      iVar7 = FUN_006d6c20();
      if ((0 < iVar7) || (*(char *)(*(int *)(iVar5 + 0x18300) + 0x7229) != '\0')) {
        in_ECX[0x2f1] = 1;
      }
    }
    else if (in_ECX[0x2d9] == 3) {
      FUN_0067f1d0();
      in_ECX[0xd8] = (int)(local_44 * 3.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(local_40 * 3.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      local_38 = local_44 * 20.0 + (float)in_ECX[0xcf];
      local_34 = local_40 * 20.0 + (float)in_ECX[0xd0];
      iVar5 = FUN_007f0780(local_38,local_34);
      if (1 < iVar5) {
        uVar4 = in_ECX[0x2f0] + 2U & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        in_ECX[0x2f0] = uVar4;
      }
      FUN_0040a380(&DAT_00b1bc54,0);
      iVar5 = DAT_00c71678;
      fVar10 = (float)in_ECX[0xe7];
      if (ABS(local_40) <= ABS(local_44)) {
        fVar11 = 0.9;
        if (fVar10 != 1.0) {
          fVar11 = 0.9 / ((fVar10 + 0.9) - fVar10 * 0.9);
        }
        in_ECX[0xd9] = (int)(((((float)(in_ECX[0x10d] / *(int *)(iVar7 + 0xc)) * 40.0 + 120.0) -
                              (float)in_ECX[0xd0]) - (float)in_ECX[0xd9]) * (1.0 - fVar11) +
                            (float)in_ECX[0xd9]);
      }
      else {
        fVar11 = 0.9;
        if (fVar10 != 1.0) {
          fVar11 = 0.9 / ((fVar10 + 0.9) - fVar10 * 0.9);
        }
        in_ECX[0xd8] = (int)(((((float)(in_ECX[0x10d] % *(int *)(iVar7 + 0xc)) * 40.0 + 40.0) -
                              (float)in_ECX[0xcf]) - (float)in_ECX[0xd8]) * (1.0 - fVar11) +
                            (float)in_ECX[0xd8]);
      }
    }
    if (((((in_ECX[0x2f1] != 0) && (iVar7 = FUN_006d6c20(), iVar7 < 1)) &&
         (pcVar1 = *(char **)(iVar5 + 0x18300), *pcVar1 != '\0')) &&
        ((0x50 < *(int *)(iVar5 + 0x264f8) - *(int *)(pcVar1 + 0x11f0) && (pcVar1[0x7229] == '\0')))
        ) || ((iVar5 = FUN_00740bc0(*(undefined4 *)(iVar5 + 0x18304),
                                    *(undefined4 *)(iVar5 + 0x1830c)),
              (*(uint *)(iVar5 + 0x44) >> 1 & 1) != 0 || (cVar2 = FUN_0044bfb0(0x97), cVar2 != '\0')
              ))) {
      local_20 = DAT_00c7b640;
      local_18 = DAT_00c7b640;
      local_1c = DAT_00c7b644;
      local_14 = DAT_00c7b644;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_10 = 0;
      local_c = 0;
      (**(code **)(*in_ECX + 0x24))(&local_30);
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      if (-1 < in_ECX[0xcb]) {
        FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),0xffffffff);
        FUN_004e45c0(&local_38,in_ECX + 0xcb);
        if (*(char *)((int)in_ECX + 0x173) == '\0') {
          return;
        }
      }
      if (in_ECX[0xb] == 0) {
        uVar8 = FUN_006eef60();
        FUN_006fe410(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,2,uVar8,0);
      }
    }
  }
  return;
}

