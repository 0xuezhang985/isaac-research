/* Static decompiler output; not original source. Address 0x0058d8b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0058d8b0(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  int local_3c [3];
  ulonglong local_30;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af556d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar2 = &stack0xfffffffc;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5a] = in_ECX[0x5a] | 0x50011;
    uVar4 = in_ECX[0xfb];
    in_ECX[0x5b] = in_ECX[0x5b];
    *(undefined1 *)(in_ECX + 0xec) = 1;
    local_30 = 0x500000002;
    if (uVar4 == 0) {
      puStack_20 = &stack0xfffffffc;
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar4 = uVar4 >> 2 ^ uVar4;
    in_ECX[0x2ed] = 0;
    uVar4 = uVar4 << 5 ^ uVar4;
    in_ECX[0x2ef] = 0;
    uVar4 = uVar4 >> 0xf ^ uVar4;
    in_ECX[0x2f0] = 0;
    in_ECX[0x2f1] = 0;
    in_ECX[0x2ec] =
         (int)((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
              2.3283062e-10);
    cVar3 = FUN_0040a5d0("RollVert",1);
    if (((cVar3 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    if (in_ECX[0x1f] != 0) {
      FUN_00408e00();
    }
    in_ECX[0x2d9] = 3;
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  iVar5 = FUN_009be6b0();
  if ((iVar5 != 0) && (iVar5 = FUN_007cb6e0(), 1 < iVar5 != (in_ECX[0x2f1] != 0))) {
    iVar5 = FUN_007cb6e0();
    local_30 = local_30 & 0xffffffff;
    pcVar9 = "gfx/Bosses/repentance/singe_ball_retracted.png";
    local_28 = 0xf;
    local_3c[0] = 0;
    in_ECX[0x2f1] = (uint)(1 < iVar5);
    if (iVar5 < 2) {
      pcVar9 = "gfx/Bosses/repentance/singe_ball.png";
    }
    pcVar7 = pcVar9;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
    local_14 = 0;
    FUN_0040bf30(0,local_3c);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar4 = local_28 + 1;
      iVar5 = local_3c[0];
      if (0xfff < uVar4) {
        iVar5 = *(int *)(local_3c[0] + -4);
        uVar4 = local_28 + 0x24;
        if (0x1f < (local_3c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar4);
    }
    FUN_0040c000();
    if (in_ECX[0x2f1] == 0) {
      iVar5 = 0x3f800000;
    }
    else {
      iVar5 = 0;
    }
    in_ECX[0xe2] = iVar5;
  }
  if ((((in_ECX[0xc] == 0) && (iVar5 = FUN_006d6c20(), iVar5 < 1)) &&
      ((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7229) == '\0' ||
       (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec) < 9)))) &&
     (*(char *)((int)in_ECX + 0x173) == '\0')) {
    FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))();
  }
  if (in_ECX[0x61] == 7) {
    in_ECX[0x62] = 0;
  }
  else {
    iVar5 = 0;
    if (-50.0 < (float)in_ECX[0x2ef]) {
      iVar5 = 4;
    }
    in_ECX[0x62] = iVar5;
    if (((float)in_ECX[0x2ef] <= -1.0) || (iVar5 = 5, (float)in_ECX[0x2ed] < 0.0)) {
      iVar5 = 6;
    }
    in_ECX[0x61] = iVar5;
  }
  if ((in_ECX[6] & 4U) != 0) {
    iVar8 = in_ECX[3];
    for (iVar5 = in_ECX[2]; iVar5 != iVar8; iVar5 = iVar5 + 0x38) {
      if (((*(uint *)(iVar5 + 8) & 4) != 0) &&
         ((*(float *)(iVar5 + 0x20) != DAT_00c7b640 || (*(float *)(iVar5 + 0x24) != DAT_00c7b644))))
      {
        fVar11 = (float)in_ECX[0xcf] - *(float *)(iVar5 + 0x20);
        fVar12 = (float)in_ECX[0xd0] - *(float *)(iVar5 + 0x24);
        fVar10 = fVar11 * fVar11 + fVar12 * fVar12;
        FUN_00435a50();
        if (0.0 < fVar10) {
          fVar12 = fVar12 * (1.0 / fVar10);
          fVar11 = fVar11 * (1.0 / fVar10);
        }
        fVar10 = ((fVar12 * (float)in_ECX[0xd9] + (float)in_ECX[0xd8] * fVar11) - -20.0) / 40.0;
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        fVar10 = 2.0 - (fVar10 + fVar10);
        in_ECX[0xd9] = (int)(fVar10 * fVar12 * 20.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(fVar10 * fVar11 * 20.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        if ((0.0 <= (float)in_ECX[0x2ef]) && (0.0 <= (float)in_ECX[0x2ed])) {
          in_ECX[0x2ed] = -0x3f400000;
        }
      }
    }
  }
  fVar10 = (float)in_ECX[0x2ef];
  if (((fVar10 < 0.0) || ((float)in_ECX[0x2ed] <= 0.0 && (float)in_ECX[0x2ed] != 0.0)) ||
     (in_ECX[0x61] == 7)) {
    fVar11 = (float)in_ECX[0xe7] * 0.8 + (float)in_ECX[0x2ed];
    fVar10 = fVar10 + (float)in_ECX[0xe7] * (float)in_ECX[0x2ed];
    in_ECX[0x2ed] = (int)fVar11;
    in_ECX[0x2ef] = (int)fVar10;
    if (in_ECX[0x61] == 7) {
      if (10.0 < fVar10) {
        uVar6 = FUN_006eef60();
        FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
        (**(code **)(*in_ECX + 0x28))();
        ExceptionList = local_1c;
        return;
      }
    }
    else if (0.0 < fVar10) {
      iVar5 = FUN_007f0800();
      if (iVar5 == 1) {
        in_ECX[0x61] = 7;
      }
      else {
        in_ECX[0x2ef] = 0;
        fVar10 = 0.0;
        if (0.0 < fVar11) {
          if (fVar11 <= 4.0) {
            in_ECX[0x2ed] = 0;
          }
          else {
            iVar5 = FUN_006eef60();
            dVar13 = (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)];
            fVar10 = (float)in_ECX[0x2ed];
            FUN_00956780();
            fVar10 = fVar10 * 0.1 + 0.2;
            if (1.2 <= fVar10) {
              fVar10 = 1.2;
            }
            FUN_0092dc30(0x1e7,fVar10,2,0,
                         (float)((double)iVar5 + dVar13) * 2.3283064e-10 * 0.2 + 0.9,0);
            fVar10 = (float)in_ECX[0x2ef];
            in_ECX[0x2ed] = (int)((float)in_ECX[0x2ed] * -0.35);
          }
        }
      }
    }
  }
  fVar11 = (float)in_ECX[0xd8];
  in_ECX[0xd4] = (int)fVar10;
  fVar10 = (float)in_ECX[0xd9];
  fVar12 = fVar11 * fVar11 + fVar10 * fVar10;
  if ((4.0 < fVar12) && (uVar4 = (uint)(ABS(fVar10) < ABS(fVar11)), uVar4 != in_ECX[0x2f0])) {
    in_ECX[0x2f0] = uVar4;
    pcVar9 = "RollHori";
    if (uVar4 != 1) {
      pcVar9 = "RollVert";
    }
    cVar3 = FUN_0040a5d0(pcVar9,1);
    if (((cVar3 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    if (in_ECX[0x1f] != 0) {
      FUN_00408e00();
    }
  }
  fVar12 = (float)in_ECX[0x2ed] * (float)in_ECX[0x2ed] + fVar12;
  FUN_00435a50();
  fVar10 = fVar12 * 0.02;
  if (in_ECX[0x2f0] == 1) {
    fVar11 = (float)in_ECX[0xd8];
  }
  else {
    fVar11 = (float)in_ECX[0xd9];
  }
  if (fVar11 < 0.0) {
    fVar10 = -fVar10;
  }
  fVar10 = fVar10 + (float)in_ECX[0x2ec];
  fVar11 = (fVar12 - 0.5) / 3.5;
  if (fVar11 <= 0.0) {
    fVar11 = 0.0;
  }
  in_ECX[0x2ec] = (int)fVar10;
  if (1.0 <= fVar11) {
    fVar11 = 1.0;
  }
  in_ECX[0xdb] = (int)((fVar11 * 0.29000002 + 0.7) * (float)in_ECX[0xdb]);
  while (fVar10 < 0.0) {
    fVar10 = (float)in_ECX[0x2ec] + 1.0;
    in_ECX[0x2ec] = (int)fVar10;
  }
  while (1.0 <= fVar10) {
    fVar10 = (float)in_ECX[0x2ec] - 1.0;
    in_ECX[0x2ec] = (int)fVar10;
  }
  iVar5 = in_ECX[0x1f];
  if (iVar5 == 0) {
    iVar8 = -1;
    fVar10 = fVar10 * 0.0;
  }
  else {
    dVar13 = floor((double)(float)in_ECX[0x22]);
    fVar10 = (float)*(int *)(iVar5 + 0x30) * fVar10;
    iVar8 = (int)dVar13;
  }
  if (((int)fVar10 != iVar8) && (iVar5 != 0)) {
    FUN_00408e00();
  }
  ExceptionList = local_1c;
  return;
}

