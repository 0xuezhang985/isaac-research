/* Static decompiler output; not original source. Address 0x007ef420 */

void FUN_007ef420(int *param_1,int param_2)

{
  double dVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float local_18 [2];
  int *local_10;
  float local_c;
  
  if (((float)param_1[0xcf] == DAT_00c7b640) && ((float)param_1[0xd0] == DAT_00c7b644)) {
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 1;
    uVar13 = 0x42200000;
    uVar5 = FUN_0081e9d0(&local_10,0);
    piVar6 = (int *)FUN_00813520(local_18,uVar5,uVar13,uVar14,uVar15,uVar16);
    param_1[0xcf] = *piVar6;
    param_1[0xd0] = piVar6[1];
  }
  param_1[0xf7] = *(int *)(param_2 + 0x38);
  param_1[0xf8] = 4;
  param_1[0xf9] = 3;
  param_1[0xfa] = 0x11;
  iVar7 = param_1[10];
  param_1[0xcb] = (int)*(short *)(param_2 + 0x20);
  param_1[0x101] = *(int *)(param_2 + 0x58);
  if (iVar7 == 5) {
    if (*(int *)(param_2 + 8) != 0) {
      param_1[0x149] = *(int *)(param_2 + 0x10);
    }
    FUN_006e2570(*(undefined4 *)(param_2 + 0x14));
    *(undefined1 *)(param_1 + 0x14e) = *(undefined1 *)(param_2 + 0x60);
    iVar7 = *(int *)(param_2 + 0x18);
    if (iVar7 < -1) {
      iVar7 = -2;
    }
    else if (6 < iVar7) {
      iVar7 = 7;
    }
    param_1[0x14f] = iVar7;
    *(undefined1 *)(param_1 + 0x14b) = *(undefined1 *)(param_2 + 0x22);
    iVar7 = *(int *)(param_2 + 0x24);
    param_1[0x162] = iVar7;
    if ((iVar7 != 0) && (iVar7 != -1)) {
      param_1[0x170] = 0;
    }
    cVar4 = *(char *)((int)param_1 + 0x52e);
    param_1[0x14a] = *(int *)(param_2 + 0x30);
    param_1[0xd] = *(int *)(param_2 + 0x3c);
    param_1[0xe] = *(int *)(param_2 + 0x40);
    param_1[0x150] = *(int *)(param_2 + 0x1c);
    fVar11 = *(float *)(param_2 + 0x54) * DAT_00c3793c;
    param_1[0x3a] = (int)(*(float *)(param_2 + 0x54) * DAT_00c37940);
    param_1[0x39] = (int)fVar11;
    cVar2 = *(char *)(param_2 + 0x23);
    *(char *)((int)param_1 + 0x52e) = cVar2;
    if (((param_1[0xb] == 100) && (param_1[0xc] != 0)) && (cVar4 != cVar2)) {
      FUN_006e21f0(0);
    }
    FUN_006e1a80(*(undefined4 *)(param_2 + 0xc));
    param_1[0x167] = *(int *)(param_2 + 0x5c);
    param_1[0x14c] = *(int *)(param_2 + 0x50);
    if (*(int *)(param_2 + 100) != 0) {
      param_1[0x170] = 0;
      uVar10 = 0;
      do {
        iVar7 = *(int *)(uVar10 + *(int *)(param_2 + 100));
        if (iVar7 == 0) break;
        if ((uint)param_1[0x170] < 8) {
          param_1[param_1[0x170] + 0x168] = iVar7;
          param_1[0x170] = param_1[0x170] + 1;
        }
        uVar10 = uVar10 + 4;
      } while (uVar10 < 0x20);
    }
    if (*(int *)(param_2 + 0x6c) != 0) {
      FUN_004d74a0((int *)(param_2 + 0x6c));
      FUN_00407f10();
    }
    FUN_006e17c0();
    if ((((*(int *)(DAT_00c71678 + 0x18304) == -0xc) && (*(char *)(DAT_00c71678 + 0x269e9) != '\0'))
        && (param_1[0xb] == 100)) && (-1 < param_1[0xcb])) {
      param_1[0x5a] = param_1[0x5a] | 0x40000;
      param_1[0x5b] = param_1[0x5b];
      *(undefined4 *)(in_ECX + 0x7764) = 0xffffffff;
      return;
    }
  }
  else {
    if (iVar7 == 6) {
      param_1[0x108] = *(int *)(param_2 + 0xc);
      if (param_1[0xb] == 10) {
        param_1[0x109] = *(int *)(param_2 + 0x10);
      }
      FUN_00665500(*(undefined4 *)(param_2 + 0x30));
      return;
    }
    if (iVar7 == 1000) {
      iVar7 = param_1[0xb];
      if ((((iVar7 != 0x15) && (iVar7 != 0x21)) && (iVar7 != 0x3f)) &&
         (((iVar7 != 0x40 && (iVar7 != 0x41)) && ((iVar7 != 0x45 && (iVar7 != 0x9e)))))) {
        if (iVar7 == 0x44) {
          (**(code **)(*param_1 + 0xc))();
          return;
        }
        if (iVar7 != 0x74) {
          if (iVar7 != 0x78) {
            return;
          }
          param_1[0x108] = *(int *)(param_2 + 0x18);
          param_1[0x109] = *(int *)(param_2 + 0x10);
        }
        param_1[0x114] = *(int *)(param_2 + 0xc);
        return;
      }
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      local_10 = *(int **)(iVar7 + 0x14);
      fVar11 = *(float *)(iVar7 + 0x18);
      local_18[0] = *(float *)(iVar7 + 0x1c);
      fVar12 = *(float *)(iVar7 + 0x20);
      iVar7 = FUN_006eef60();
      dVar1 = (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)];
      iVar8 = FUN_006eef60();
      param_1[0xcf] =
           (int)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * (local_18[0] - (float)local_10) + (float)local_10);
      param_1[0xd0] =
           (int)((float)((double)iVar7 + dVar1) * 2.3283064e-10 * (fVar12 - fVar11) + fVar11);
      return;
    }
    if ((iVar7 == 0x21) || (iVar7 == 0x124)) {
      param_1[0xe0] =
           (int)(float)((double)*(int *)(param_2 + 0xc) +
                       (double)(&DAT_00bacb00)[-(*(int *)(param_2 + 0xc) >> 0x1f)]);
    }
    else if (iVar7 == 4) {
      iVar7 = *(int *)(param_2 + 0x18);
      iVar8 = *(int *)(param_2 + 0x1c);
      iVar3 = *(int *)(param_2 + 0x14);
      param_1[0x10e] = *(int *)(param_2 + 0x10);
      param_1[0x10f] = iVar3;
      param_1[0x110] = iVar7;
      param_1[0x111] = iVar8;
      *(undefined1 *)((int)param_1 + 0x463) = 1;
      *(undefined1 *)(param_1 + 0x112) = *(undefined1 *)(param_2 + 0x23);
      param_1[0x106] = *(int *)(param_2 + 0x50);
      param_1[0x113] = *(int *)(param_2 + 0x54);
      fVar11 = *(float *)(param_2 + 0x54) * DAT_00c3793c;
      param_1[0x3a] = (int)(*(float *)(param_2 + 0x54) * DAT_00c37940);
      param_1[0x39] = (int)fVar11;
      param_1[0xd] = *(int *)(param_2 + 0x3c);
      param_1[0x10d] = *(int *)(param_2 + 0xc);
      if (-1 < *(char *)(param_2 + 0x60)) {
        uVar10 = (uint)*(char *)(param_2 + 0x60);
        if ((uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2) <=
            uVar10) {
          uVar10 = 0;
        }
        iVar7 = FUN_00417870(uVar10);
        piVar6 = param_1 + 0xf2;
        if (param_1[0xf2] != 0) {
          local_10 = piVar6;
          FUN_004cf210(&local_10);
        }
        *piVar6 = iVar7;
        if (iVar7 != 0) {
          FUN_004cdcf0(piVar6);
          return;
        }
      }
    }
    else {
      cVar4 = FUN_006ac530();
      if (((cVar4 != '\0') && (iVar7 != 0x11)) && (iVar7 != 0x38b)) {
        param_1[0xe0] = *(int *)(param_2 + 0x50);
        if (-1 < *(int *)(param_2 + 0x18)) {
          FUN_006d03e0(*(undefined4 *)(param_2 + 0x34),*(int *)(param_2 + 0x18),0);
        }
        cVar4 = FUN_00a10600(&DAT_00c7b640);
        if (cVar4 != '\0') {
          uVar16 = 0;
          uVar15 = 0;
          uVar14 = 1;
          uVar13 = 0x42a00000;
          uVar5 = FUN_00812d00(local_18);
          FUN_00813520(&local_10,uVar5,uVar13,uVar14,uVar15,uVar16);
          pfVar9 = (float *)FUN_0067f070(local_18);
          iVar7 = FUN_006eef60();
          fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10;
          fVar11 = *pfVar9;
          param_1[0xd0] = (int)(fVar12 * pfVar9[1] * 20.0 + local_c);
          param_1[0xcf] = (int)(fVar12 * fVar11 * 20.0 + (float)local_10);
          return;
        }
      }
    }
  }
  return;
}

