/* Static decompiler output; not original source. Address 0x007cc200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007cc200(char param_1,char param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int **ppiVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  float *pfVar13;
  byte *pbVar14;
  int *in_ECX;
  int **ppiVar15;
  char *pcVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int *piVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  int *piVar25;
  float fVar26;
  double dVar27;
  undefined8 uVar28;
  float local_c0;
  float fStack_bc;
  char local_a0 [4];
  int local_9c;
  float local_98;
  float local_94;
  int *local_90;
  int *local_8c;
  float local_88;
  int *local_84;
  int local_80 [2];
  float local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  undefined4 uStack_68;
  int *piStack_64;
  float fStack_60;
  int *local_5c;
  char local_55;
  int *local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 local_30;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b00140;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar18 = in_ECX[0x766];
  if (iVar18 == 0) {
    return 0;
  }
  puVar2 = (undefined1 *)in_ECX[0x4f0];
  if ((puVar2 == (undefined1 *)0x10) || (puVar2 == &DAT_00000011)) {
    if (param_1 == '\0') {
      if (0 < in_ECX[0x585]) goto LAB_007cc270;
      if (((*(int *)(iVar18 + 0x1344) < 1) && (*(int *)(iVar18 + 0x134c) < 1)) &&
         (*(int *)(iVar18 + 0x1d88) < 1)) {
        return 0;
      }
      if (*(int *)(DAT_00c71678 + 0x1b83c) != 0) {
        return 0;
      }
      if (*(int *)(DAT_00c71678 + 0x1ba78) != 0) {
        return 0;
      }
      if (0 < *(int *)(DAT_00c71678 + 0x68d6c)) {
        return 0;
      }
    }
  }
  else {
LAB_007cc270:
    if (((puVar2 != (undefined1 *)0x25) && (puVar2 != &DAT_00000027)) || (param_1 == '\0')) {
      return 0;
    }
  }
  ExceptionList = &local_1c;
  if (((puVar2 == (undefined1 *)0x10) || (puVar2 == &DAT_00000011)) && (param_2 == '\0')) {
    in_ECX[0x585] = 0xf;
  }
  local_70 = in_ECX;
  FUN_007c3620(local_24);
  cVar7 = FUN_007706e0(0x7a,0);
  if ((cVar7 == '\0') || (local_55 = '\x01', 1 < in_ECX[0x4d1])) {
    local_55 = '\0';
  }
  piVar17 = in_ECX + 0x4f8;
  local_5c = (int *)0x4;
  do {
    if ((int *)*piVar17 != (int *)0x0) {
      (**(code **)(*(int *)*piVar17 + 0x14))();
    }
    piVar17 = piVar17 + 1;
    local_5c = (int *)((int)local_5c - 1);
  } while (local_5c != (int *)0x0);
  iVar18 = in_ECX[0x4d1];
  in_ECX[0x4d1] = *(int *)(in_ECX[0x766] + 0x1344);
  *(int *)(in_ECX[0x766] + 0x1344) = iVar18;
  iVar18 = in_ECX[0x4d0];
  in_ECX[0x4d0] = *(int *)(in_ECX[0x766] + 0x1340);
  *(int *)(in_ECX[0x766] + 0x1340) = iVar18;
  iVar18 = in_ECX[0x4d3];
  in_ECX[0x4d3] = *(int *)(in_ECX[0x766] + 0x134c);
  *(int *)(in_ECX[0x766] + 0x134c) = iVar18;
  iVar18 = in_ECX[0x4d4];
  in_ECX[0x4d4] = *(int *)(in_ECX[0x766] + 0x1350);
  *(int *)(in_ECX[0x766] + 0x1350) = iVar18;
  iVar18 = in_ECX[0x4d2];
  in_ECX[0x4d2] = *(int *)(in_ECX[0x766] + 0x1348);
  *(int *)(in_ECX[0x766] + 0x1348) = iVar18;
  iVar18 = in_ECX[0x762];
  in_ECX[0x762] = *(int *)(in_ECX[0x766] + 0x1d88);
  *(int *)(in_ECX[0x766] + 0x1d88) = iVar18;
  iVar18 = in_ECX[0x763];
  in_ECX[0x763] = *(int *)(in_ECX[0x766] + 0x1d8c);
  *(int *)(in_ECX[0x766] + 0x1d8c) = iVar18;
  iVar18 = in_ECX[0x768];
  in_ECX[0x768] = *(int *)(in_ECX[0x766] + 0x1da0);
  *(int *)(in_ECX[0x766] + 0x1da0) = iVar18;
  iVar18 = in_ECX[0x769];
  in_ECX[0x769] = *(int *)(in_ECX[0x766] + 0x1da4);
  *(int *)(in_ECX[0x766] + 0x1da4) = iVar18;
  iVar18 = in_ECX[0x7b3];
  in_ECX[0x7b3] = *(int *)(in_ECX[0x766] + 0x1ecc);
  *(int *)(in_ECX[0x766] + 0x1ecc) = iVar18;
  iVar18 = in_ECX[0x653];
  in_ECX[0x653] = *(int *)(in_ECX[0x766] + 0x194c);
  *(int *)(in_ECX[0x766] + 0x194c) = iVar18;
  iVar18 = in_ECX[0x4f0];
  in_ECX[0x4f0] = *(int *)(in_ECX[0x766] + 0x13c0);
  *(int *)(in_ECX[0x766] + 0x13c0) = iVar18;
  iVar18 = in_ECX[0x55e];
  *(undefined1 *)(in_ECX + 0x55e) = *(undefined1 *)(in_ECX[0x766] + 0x1578);
  *(char *)(in_ECX[0x766] + 0x1578) = (char)iVar18;
  iVar18 = in_ECX[0x628];
  in_ECX[0x628] = *(int *)(in_ECX[0x766] + 0x18a0);
  *(int *)(in_ECX[0x766] + 0x18a0) = iVar18;
  iVar18 = in_ECX[0x654];
  in_ECX[0x654] = *(int *)(in_ECX[0x766] + 0x1950);
  *(int *)(in_ECX[0x766] + 0x1950) = iVar18;
  piVar17 = in_ECX + 0x4fc;
  piVar21 = (int *)in_ECX[0x766];
  if ((in_ECX != piVar21) && (piVar17 != (int *)((int)in_ECX + 0x1401U))) {
    do {
      iVar18 = *piVar17;
      *(undefined1 *)piVar17 = *(undefined1 *)(((int)piVar21 - (int)in_ECX) + (int)piVar17);
      *(char *)(((int)piVar21 - (int)in_ECX) + (int)piVar17) = (char)iVar18;
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piVar17 != (int *)((int)in_ECX + 0x1401U));
    piVar21 = (int *)local_70[0x766];
    in_ECX = local_70;
  }
  piVar17 = in_ECX + 0x4f8;
  if ((piVar17 != piVar21 + 0x4f8) && (local_54 = in_ECX + 0x4fc, piVar17 != local_54)) {
    iVar18 = (int)(piVar21 + 0x4f8) - (int)piVar17;
    do {
      iVar9 = *piVar17;
      *piVar17 = *(int *)((int)piVar17 + iVar18);
      *(int *)((int)piVar17 + iVar18) = iVar9;
      piVar17 = piVar17 + 1;
    } while (piVar17 != local_54);
  }
  if (in_ECX[0x4f8] != 0) {
    *(int **)(in_ECX[0x4f8] + 4) = in_ECX;
  }
  if (in_ECX[0x4f9] != 0) {
    *(int **)(in_ECX[0x4f9] + 4) = in_ECX;
  }
  if (in_ECX[0x4fa] != 0) {
    *(int **)(in_ECX[0x4fa] + 4) = in_ECX;
  }
  if (in_ECX[0x4fb] != 0) {
    *(int **)(in_ECX[0x4fb] + 4) = in_ECX;
  }
  if (in_ECX[0x4f0] == 0x11) {
    if ((param_2 == '\0') || (in_ECX[0x767] == 0)) {
      FUN_007cbef0();
    }
    (**(code **)(*in_ECX + 0x60))();
    if (param_2 == '\0') {
      fVar26 = (float)in_ECX[0x46];
      local_40 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      iStack_34 = 0;
      local_50 = 1.0;
      fStack_4c = 1.0;
      fStack_48 = 1.0;
      fStack_44 = 1.0;
      fVar23 = (float)in_ECX[0x3c];
      fVar24 = (float)in_ECX[0x3d];
      fVar3 = (float)in_ECX[0x3e];
      fVar4 = (float)in_ECX[0x3f];
      local_30 = 0x3f8000003f800000;
      local_28 = 1.0;
      iVar18 = in_ECX[0x40];
      iVar9 = in_ECX[0x41];
      iVar5 = in_ECX[0x42];
      iVar6 = in_ECX[0x43];
      uVar28 = *(undefined8 *)(in_ECX + 0x44);
      FUN_006831c0();
      local_50 = fVar23;
      fStack_4c = fVar24;
      fStack_48 = fVar3;
      fStack_44 = fVar4;
      local_40 = iVar18;
      iStack_3c = iVar9;
      iStack_38 = iVar5;
      iStack_34 = iVar6;
      local_30 = uVar28;
      local_28 = fVar26;
      (**(code **)(*in_ECX + 0x3c))(&local_50,8,0xff,1,1);
    }
  }
  else if (in_ECX[0x4f0] == 0x10) {
    uVar12 = in_ECX[0x7c2];
    local_5c = (int *)0x0;
    uVar19 = uVar12;
    if (-1 < (int)uVar12) {
      local_5c = (int *)(uVar12 / 0xa9);
      uVar19 = uVar12 % 0xa9;
      uVar12 = in_ECX[0x7c2];
    }
    if ((((in_ECX[0x767] == 0) && (uVar12 != 0xfffe7961)) &&
        (iVar18 = FUN_00740bc0(uVar19,local_5c),
        iVar18 != *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4))) &&
       (cVar7 = FUN_007706e0(0x26b,0), cVar7 != '\0')) {
      *(undefined4 *)(DAT_00c71678 + 0x18318) = 0xffffffff;
      FUN_006fd7c0(uVar19,0xffffffff,0x11,in_ECX,local_5c);
      in_ECX[0x7c2] = -99999;
    }
    else {
      iVar18 = in_ECX[0x767];
      if (iVar18 == 0) {
        local_78 = DAT_00c7b640;
        local_74 = DAT_00c7b644;
      }
      else {
        local_78 = *(float *)(iVar18 + 0x33c) - (float)in_ECX[0xcf];
        local_74 = (int *)(*(float *)(iVar18 + 0x340) - (float)in_ECX[0xd0]);
      }
      local_90 = (int *)(local_78 * 0.1);
      local_8c = (int *)((float)local_74 * 0.1);
      local_5c = local_8c;
      local_54 = local_90;
      if (param_2 == '\0') {
        if (iVar18 != 0) {
          fVar26 = (float)local_8c * (float)local_8c + (float)local_90 * (float)local_90;
          FUN_00435a50();
          if ((4.0 < fVar26) && (0.0 < fVar26)) {
            local_8c = (int *)((4.0 / fVar26) * (float)local_5c);
            local_90 = (int *)((4.0 / fVar26) * (float)local_54);
          }
          local_84 = (int *)0xc;
          local_5c = (int *)0x4;
          fVar26 = local_78 * local_78 + (float)local_74 * (float)local_74;
          FUN_00435a50();
          local_54 = (int *)(fVar26 / 20.0);
          dVar27 = floor((double)(float)local_54);
          local_54 = (int *)(int)dVar27;
          ppiVar15 = &local_5c;
          if (3 < (int)dVar27) {
            ppiVar15 = &local_54;
          }
          ppiVar8 = &local_84;
          if ((int)*ppiVar15 < 0xd) {
            ppiVar8 = ppiVar15;
          }
          iVar18 = 0;
          piVar17 = *ppiVar8;
          if (0 < (int)piVar17) {
            local_74 = (int *)(float)((int)piVar17 + 1);
            do {
              iVar18 = iVar18 + 1;
              fVar26 = (float)in_ECX[0xcf];
              local_5c = (int *)((float)iVar18 / (float)local_74);
              fVar23 = (*(float *)(in_ECX[0x767] + 0x33c) - fVar26) * (float)local_5c;
              local_88 = (float)in_ECX[0xd0] +
                         (*(float *)(in_ECX[0x767] + 0x340) - (float)in_ECX[0xd0]) * (float)local_5c
              ;
              iVar9 = FUN_006eef60();
              fVar24 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              piVar25 = (int *)(fVar24 + fVar24);
              local_84 = piVar25;
              FUN_0041d520();
              iVar9 = FUN_006eef60();
              local_54 = (int *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                * 2.3283064e-10);
              piVar21 = local_84;
              FUN_0041d540();
              piStack_64 = (int *)((float)piVar21 * (float)local_54 * 15.0 + fVar26 + fVar23);
              fStack_60 = local_88 + (float)local_54 * (float)piVar25 * 15.0;
              uVar10 = FUN_006eef60();
              iVar9 = FUN_006eef60();
              local_94 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                         2.3283064e-10 * 0.5 + 0.5;
              local_98 = (float)local_90 * local_94;
              local_94 = (float)local_8c * local_94;
              piVar21 = (int *)FUN_006fe410(1000,0x6f,&piStack_64,&local_98,0,0,uVar10,0);
              local_40 = 0;
              iStack_3c = 0;
              iStack_38 = 0;
              iStack_34 = 0;
              local_50 = 1.0;
              fStack_4c = 1.0;
              fStack_48 = 1.0;
              fStack_44 = 1.0;
              local_30 = 0x3f8000003f800000;
              local_28 = 1.0;
              (**(code **)(*piVar21 + 0x3c))(&local_50,0xffffffff,0xff);
              local_88 = (float)local_5c * DAT_00c3793c;
              local_5c = (int *)((float)local_5c * DAT_00c37940);
              iVar9 = FUN_006eef60();
              fVar26 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                       2.3283064e-10 * 0.3 + 0.3;
              piVar21[0x3a] = (int)(fVar26 * (float)local_5c);
              piVar21[0x39] = (int)(fVar26 * local_88);
              fVar26 = (float)in_ECX[0x3a];
              fVar23 = (float)in_ECX[0xd4];
              piVar21[0xd3] = (int)((float)in_ECX[0xd3] + 0.0);
              piVar21[0xd4] = (int)(fVar26 * -16.0 + fVar23);
            } while (iVar18 < (int)piVar17);
          }
        }
        uVar10 = FUN_006eef60();
        iVar18 = FUN_006fe410(1000,0x10,in_ECX + 0xcf,&local_90,0,10,uVar10,0);
        *(int *)(iVar18 + 0x34c) = in_ECX[0xd3];
        *(int *)(iVar18 + 0x350) = in_ECX[0xd4];
        *(int *)(iVar18 + 0xe4) = in_ECX[0x39];
        *(int *)(iVar18 + 0xe8) = in_ECX[0x3a];
        iVar18 = in_ECX[0x767];
        if ((iVar18 != 0) && (10 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(iVar18 + 0x328))) {
          piStack_64 = *(int **)(iVar18 + 0x33c);
          fStack_60 = *(float *)(iVar18 + 0x340);
          FUN_0041a790(local_a0,&piStack_64,2);
          fVar26 = 0.0;
          if (local_94 != 0.0) {
            do {
              iVar18 = *(int *)(local_9c + (int)fVar26 * 4);
              if ((*(char *)(iVar18 + 0x173) == '\0') && (-50.0 < *(float *)(iVar18 + 0x410))) {
                *(undefined4 *)(iVar18 + 0x438) = 0;
                *(undefined4 *)(iVar18 + 0x43c) = 0;
                *(undefined1 *)(iVar18 + 0x173) = 1;
              }
              fVar26 = (float)((int)fVar26 + 1);
            } while ((uint)fVar26 < (uint)local_94);
          }
          if (local_a0[0] == '\0') {
            local_14 = 0;
            FUN_00a648b0(0,0);
            local_14 = 0xffffffff;
          }
        }
      }
      iVar18 = in_ECX[0x767];
      if (iVar18 != 0) {
        piStack_64 = *(int **)(iVar18 + 0x33c);
        fStack_60 = *(float *)(iVar18 + 0x340);
        FUN_007cd950(&piStack_64,0,0);
        in_ECX[0xd8] = (int)DAT_00c7b640;
        iVar18 = *(int *)in_ECX[0x767];
        in_ECX[0xd9] = (int)DAT_00c7b644;
        (**(code **)(iVar18 + 0x28))();
      }
    }
    (**(code **)(*in_ECX + 0x60))();
    if (param_2 == '\0') {
      local_c0 = (float)*(undefined8 *)(in_ECX + 0x44);
      local_50 = (float)in_ECX[0x3c] * 1.0;
      fStack_4c = (float)in_ECX[0x3d] * 1.0;
      fStack_48 = (float)in_ECX[0x3e] * 1.0;
      fStack_44 = (float)in_ECX[0x3f] * 1.0;
      local_28 = (float)in_ECX[0x46] + 1.0;
      fStack_bc = (float)((ulonglong)*(undefined8 *)(in_ECX + 0x44) >> 0x20);
      local_40 = in_ECX[0x40];
      iStack_3c = in_ECX[0x41];
      iStack_38 = in_ECX[0x42];
      iStack_34 = in_ECX[0x43];
      local_30 = CONCAT44(fStack_bc + 1.0,local_c0 + 1.0);
      (**(code **)(*in_ECX + 0x3c))(&local_50,8,0xff,1,1);
    }
    in_ECX[0x7c2] = -99999;
  }
  puVar20 = (uint *)(in_ECX + 0x542);
  if (*(char *)((int)in_ECX + 0x1519) == '\0') {
    for (piVar17 = (int *)in_ECX[0x543]; piVar17 != (int *)in_ECX[0x544]; piVar17 = piVar17 + 4) {
      iVar18 = *(int *)*piVar17;
      if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) && (*(int *)(*piVar17 + 4) == 0x7a)) {
        local_74 = (int *)piVar17[1];
        piVar17 = local_74;
        if (0 < (int)local_74) {
          do {
            local_5c = piVar17;
            if ((0x1e8 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                              0xfffffffcU)) &&
               (piVar17 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1e8), piVar17 != (int *)0x0
               )) {
              piStack_64 = (int *)piVar17[0x1e];
              uStack_68 = 0;
              fStack_60 = 0.0;
              local_6c = piVar17;
              FUN_009303f0(&local_6c,1);
            }
            piVar17 = (int *)((int)local_5c - 1U);
          } while ((int *)((int)local_5c - 1U) != (int *)0x0);
          local_5c = (int *)0x0;
          piVar17 = local_74;
        }
        goto LAB_007ccdf8;
      }
    }
  }
  piVar17 = (int *)0x0;
LAB_007ccdf8:
  local_54 = (int *)((int)piVar17 - 1);
  if (local_55 == '\0') {
    local_54 = piVar17;
  }
  cVar7 = FUN_007706e0(0x7a,0);
  if (cVar7 != '\0') {
    if (*(char *)((int)in_ECX + 0x1519) == '\0') {
      piVar17 = (int *)in_ECX[0x543];
      if (piVar17 != (int *)in_ECX[0x544]) {
        do {
          iVar18 = *(int *)*piVar17;
          if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) &&
             (*(int *)(*piVar17 + 4) == 0x7a)) goto LAB_007ccfa0;
          piVar17 = piVar17 + 4;
        } while (piVar17 != (int *)in_ECX[0x544]);
        piVar17 = (int *)in_ECX[0x543];
        do {
          iVar18 = *(int *)*piVar17;
          if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) &&
             (*(int *)(*piVar17 + 4) == 0x7a)) goto LAB_007ccf4a;
          piVar17 = piVar17 + 4;
        } while (piVar17 != (int *)in_ECX[0x544]);
      }
    }
    if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
        0x1e9) {
      local_5c = (int *)0x0;
    }
    else {
      local_5c = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1e8);
    }
    if ((*(char *)((int)local_5c + 0xb2) == '\0') || (cVar7 = FUN_007706e0(0x7a,0), cVar7 == '\0'))
    {
      FUN_0075d850();
    }
LAB_007ccf4a:
    if (((in_ECX[0x4d1] < 2) &&
        (0x1e8 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU))) &&
       (piVar17 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1e8), piVar17 != (int *)0x0)) {
      piStack_64 = (int *)piVar17[0x1e];
      uStack_68 = 0;
      fStack_60 = 0.0;
      local_6c = piVar17;
      FUN_00930220(&local_6c,1,1);
    }
  }
LAB_007ccfa0:
  piVar17 = in_ECX;
  piVar21 = local_54;
  if (0 < (int)local_54) {
    do {
      if ((0x1e8 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                        0xfffffffcU)) &&
         (local_5c = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1e8), local_5c != (int *)0x0)) {
        local_74 = (int *)local_5c[0x1e];
        uStack_68 = 0;
        fStack_60 = 0.0;
        local_6c = local_5c;
        piStack_64 = local_74;
        if (*(char *)((int)in_ECX + 0x1519) == '\0') {
          pfVar13 = (float *)in_ECX[0x543];
          if (pfVar13 != (float *)in_ECX[0x544]) {
            do {
              if ((int *)*pfVar13 == local_5c) {
                if (pfVar13 != (float *)in_ECX[0x544]) {
                  pfVar13[1] = (float)((int)pfVar13[1] + 1);
                  pfVar13[2] = (float)((int)pfVar13[2] + (int)local_74);
                  goto LAB_007cd080;
                }
                break;
              }
              pfVar13 = pfVar13 + 4;
            } while (pfVar13 != (float *)in_ECX[0x544]);
          }
          pfVar13 = (float *)in_ECX[0x544];
          if (pfVar13 == (float *)in_ECX[0x545]) {
            FUN_004b39b0(pfVar13,&local_6c);
          }
          else {
            *pfVar13 = (float)local_5c;
            pfVar13[1] = 0.0;
            pfVar13[2] = (float)local_74;
            pfVar13[3] = 0.0;
            in_ECX[0x544] = in_ECX[0x544] + 0x10;
          }
          local_54 = (int *)in_ECX[0x544];
          *(undefined4 *)((((int)local_54 - in_ECX[0x543] & 0xfffffff0U) - 0xc) + in_ECX[0x543]) = 1
          ;
          local_5c = local_6c;
          if (in_ECX[0x547] != 0) {
            FUN_0075d1d0(local_6c,0);
          }
LAB_007cd080:
          *puVar20 = *puVar20 | local_5c[0x15];
          *(undefined1 *)(in_ECX + 0x546) = 1;
        }
      }
      piVar21 = (int *)((int)piVar21 - 1);
      piVar17 = local_70;
    } while (piVar21 != (int *)0x0);
  }
  if ((0x664 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                    0xfffffffcU)) &&
     (piVar21 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x664), piVar21 != (int *)0x0)) {
    piStack_64 = (int *)piVar21[0x1e];
    uStack_68 = 0;
    fStack_60 = 0.0;
    local_6c = piVar21;
    FUN_009303f0(&local_6c,1);
  }
  cVar7 = FUN_007706e0(0x199,0);
  if (cVar7 != '\0') {
    if (*(char *)((int)piVar17 + 0x1519) == '\0') {
      for (piVar21 = (int *)piVar17[0x543]; piVar21 != (int *)piVar17[0x544]; piVar21 = piVar21 + 4)
      {
        iVar18 = *(int *)*piVar21;
        if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) && (*(int *)(*piVar21 + 4) == 0x199)
           ) goto LAB_007cd27a;
      }
    }
    FUN_0075d850();
    if (piVar17[0x4d1] < 1) {
      if ((0x664 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                        0xfffffffcU)) &&
         (local_54 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x664), local_54 != (int *)0x0)) {
        local_74 = (int *)local_54[0x1e];
        uStack_68 = 0;
        fStack_60 = 0.0;
        local_6c = local_54;
        piStack_64 = local_74;
        if (*(char *)((int)in_ECX + 0x1519) == '\0') {
          pfVar13 = (float *)in_ECX[0x543];
          if (pfVar13 != (float *)in_ECX[0x544]) {
            do {
              if ((int *)*pfVar13 == local_54) {
                if (pfVar13 != (float *)in_ECX[0x544]) {
                  pfVar13[1] = (float)((int)pfVar13[1] + 1);
                  pfVar13[2] = (float)((int)pfVar13[2] + (int)local_74);
                  goto LAB_007cd242;
                }
                break;
              }
              pfVar13 = pfVar13 + 4;
            } while (pfVar13 != (float *)in_ECX[0x544]);
          }
          pfVar13 = (float *)in_ECX[0x544];
          if (pfVar13 == (float *)in_ECX[0x545]) {
            FUN_004b39b0(pfVar13,&local_6c);
          }
          else {
            *pfVar13 = (float)local_54;
            pfVar13[1] = 0.0;
            pfVar13[2] = (float)local_74;
            pfVar13[3] = 0.0;
            in_ECX[0x544] = in_ECX[0x544] + 0x10;
          }
          local_70 = (int *)in_ECX[0x544];
          *(undefined4 *)((((int)local_70 - in_ECX[0x543] & 0xfffffff0U) - 0xc) + in_ECX[0x543]) = 1
          ;
          local_54 = local_6c;
          if (in_ECX[0x547] != 0) {
            FUN_0075d1d0(local_6c,0);
          }
LAB_007cd242:
          *puVar20 = *puVar20 | local_54[0x15];
          *(undefined1 *)(in_ECX + 0x546) = 1;
        }
      }
      if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
          0x49) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x48);
      }
      FUN_0075d1d0(uVar10,0);
    }
  }
LAB_007cd27a:
  cVar7 = FUN_007706e0(0x19f,0);
  if (cVar7 != '\0') {
    if (*(char *)((int)piVar17 + 0x13b5) == '\0') {
      iVar18 = FUN_007cafe0();
      if ((iVar18 == 1) || (iVar18 == 2)) {
        iVar18 = piVar17[0x4d0];
      }
      else {
        iVar18 = piVar17[0x4d0] + piVar17[0x762] * 2;
      }
      if (iVar18 <= piVar17[0x4d1]) {
        cVar7 = *(char *)((int)piVar17 + 0x1519);
        if (cVar7 == '\0') {
          piVar21 = (int *)piVar17[0x543];
          if (piVar21 != (int *)piVar17[0x544]) {
            do {
              iVar18 = *(int *)*piVar21;
              if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) &&
                 (*(int *)(*piVar21 + 4) == 0x19f)) goto LAB_007cd59e;
              piVar21 = piVar21 + 4;
            } while (piVar21 != (int *)piVar17[0x544]);
            cVar7 = *(char *)((int)piVar17 + 0x1519);
          }
        }
        if ((0x67c < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                          0xfffffffcU)) &&
           (local_54 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x67c), local_54 != (int *)0x0))
        {
          local_74 = (int *)local_54[0x1e];
          uStack_68 = 0;
          fStack_60 = 0.0;
          local_6c = local_54;
          piStack_64 = local_74;
          if (cVar7 == '\0') {
            pfVar13 = (float *)in_ECX[0x543];
            if (pfVar13 != (float *)in_ECX[0x544]) {
              do {
                if ((int *)*pfVar13 == local_54) {
                  if (pfVar13 != (float *)in_ECX[0x544]) {
                    pfVar13[1] = (float)((int)pfVar13[1] + 1);
                    pfVar13[2] = (float)((int)pfVar13[2] + (int)local_74);
                    goto LAB_007cd3ef;
                  }
                  break;
                }
                pfVar13 = pfVar13 + 4;
              } while (pfVar13 != (float *)in_ECX[0x544]);
            }
            pfVar13 = (float *)in_ECX[0x544];
            if (pfVar13 == (float *)in_ECX[0x545]) {
              FUN_004b39b0(pfVar13,&local_6c);
            }
            else {
              *pfVar13 = (float)local_54;
              pfVar13[1] = 0.0;
              pfVar13[2] = (float)local_74;
              pfVar13[3] = 0.0;
              in_ECX[0x544] = in_ECX[0x544] + 0x10;
            }
            local_70 = (int *)in_ECX[0x544];
            *(undefined4 *)((((int)local_70 - in_ECX[0x543] & 0xfffffff0U) - 0xc) + in_ECX[0x543]) =
                 1;
            local_54 = local_6c;
            if (in_ECX[0x547] != 0) {
              FUN_0075d1d0(local_6c,0);
            }
LAB_007cd3ef:
            *puVar20 = *puVar20 | local_54[0x15];
            *(undefined1 *)(in_ECX + 0x546) = 1;
          }
        }
        pbVar11 = (byte *)piVar17[0x159];
        if (pbVar11 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar11 = *(byte **)pbVar11;
          }
          pcVar16 = "FloatGlow";
          do {
            bVar1 = *pbVar11;
            bVar22 = bVar1 < (byte)*pcVar16;
            if (bVar1 != *pcVar16) {
LAB_007cd434:
              uVar12 = -(uint)bVar22 | 1;
              goto LAB_007cd439;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar11[1];
            bVar22 = bVar1 < (byte)pcVar16[1];
            if (bVar1 != pcVar16[1]) goto LAB_007cd434;
            pbVar11 = pbVar11 + 2;
            pcVar16 = pcVar16 + 2;
          } while (bVar1 != 0);
          uVar12 = 0;
LAB_007cd439:
          if (uVar12 == 0) {
            if ((*(char *)(piVar17[0x159] + 0x34) != '\0') && ((char)piVar17[0x15d] == '\0')) {
              uVar28 = 0x100b6ae50;
              goto LAB_007cd57d;
            }
            goto LAB_007cd59e;
          }
        }
        uVar28 = 0x100b6ae50;
        goto LAB_007cd57d;
      }
    }
    if (*(char *)((int)piVar17 + 0x1519) == '\0') {
      for (piVar21 = (int *)piVar17[0x543]; piVar21 != (int *)piVar17[0x544]; piVar21 = piVar21 + 4)
      {
        iVar18 = *(int *)*piVar21;
        if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) && (*(int *)(*piVar21 + 4) == 0x19f)
           ) {
          if ((0x67c < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                            0xfffffffcU)) &&
             (piVar21 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x67c), piVar21 != (int *)0x0))
          {
            piStack_64 = (int *)piVar21[0x1e];
            uStack_68 = 0;
            fStack_60 = 0.0;
            local_6c = piVar21;
            FUN_009303f0(&local_6c,1);
          }
          pbVar11 = (byte *)piVar17[0x159];
          if (pbVar11 == (byte *)0x0) goto LAB_007cd576;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar11 = *(byte **)pbVar11;
          }
          pcVar16 = "FloatNoGlow";
          goto LAB_007cd530;
        }
      }
    }
  }
  goto LAB_007cd59e;
  while( true ) {
    bVar1 = pbVar14[1];
    bVar22 = bVar1 < (byte)pcVar16[1];
    if (bVar1 != pcVar16[1]) goto LAB_007cd880;
    pbVar14 = pbVar14 + 2;
    pcVar16 = pcVar16 + 2;
    if (bVar1 == 0) break;
LAB_007cd860:
    bVar1 = *pbVar14;
    bVar22 = bVar1 < (byte)*pcVar16;
    if (bVar1 != *pcVar16) {
LAB_007cd880:
      uVar12 = -(uint)bVar22 | 1;
      goto LAB_007cd885;
    }
    if (bVar1 == 0) break;
  }
  uVar12 = 0;
LAB_007cd885:
  if ((uVar12 != 0) || ((pbVar11[0x34] != 0 && ((char)piVar17[0x1a2] == '\0')))) {
LAB_007cd8a4:
    uVar28 = 0x100b6ae44;
    goto LAB_007cd8ab;
  }
  goto LAB_007cd8c2;
  while( true ) {
    bVar1 = pbVar11[1];
    bVar22 = bVar1 < (byte)pcVar16[1];
    if (bVar1 != pcVar16[1]) goto LAB_007cd550;
    pbVar11 = pbVar11 + 2;
    pcVar16 = pcVar16 + 2;
    if (bVar1 == 0) break;
LAB_007cd530:
    bVar1 = *pbVar11;
    bVar22 = bVar1 < (byte)*pcVar16;
    if (bVar1 != *pcVar16) {
LAB_007cd550:
      uVar12 = -(uint)bVar22 | 1;
      goto LAB_007cd555;
    }
    if (bVar1 == 0) break;
  }
  uVar12 = 0;
LAB_007cd555:
  if ((uVar12 != 0) ||
     ((*(char *)(piVar17[0x159] + 0x34) != '\0' && ((char)piVar17[0x15d] == '\0')))) {
LAB_007cd576:
    uVar28 = 0x100b6ae44;
LAB_007cd57d:
    cVar7 = FUN_0040a5d0(uVar28);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      puVar20 = (uint *)(piVar17 + 0x542);
      *(undefined1 *)(piVar17 + 0x15d) = 1;
    }
  }
LAB_007cd59e:
  cVar7 = FUN_007706e0(0x1ba,0);
  if (cVar7 == '\0') goto LAB_007cd90a;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    if (piVar17[0x4d1] == 2) goto LAB_007cd657;
LAB_007cd606:
    if (*(char *)((int)piVar17 + 0x1519) == '\0') {
      for (piVar21 = (int *)piVar17[0x543]; piVar21 != (int *)piVar17[0x544]; piVar21 = piVar21 + 4)
      {
        iVar18 = *(int *)*piVar21;
        if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) && (((int *)*piVar21)[1] == 0x1ba))
        {
          if ((0x6e8 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                            0xfffffffcU)) &&
             (iVar18 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x6e8), iVar18 != 0)) {
            local_78 = *(float *)(iVar18 + 0x78);
            local_80[1] = 0;
            local_74 = (int *)0x0;
            local_80[0] = iVar18;
            FUN_009303f0(local_80,1);
          }
          pbVar11 = (byte *)piVar17[0x19e];
          if (pbVar11 == (byte *)0x0) goto LAB_007cd8a4;
          pbVar14 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar14 = *(byte **)pbVar11;
          }
          pcVar16 = "FloatNoGlow";
          goto LAB_007cd860;
        }
      }
    }
  }
  else {
    fVar26 = (float)piVar17[0x4d1] / (float)piVar17[0x4d0];
    if ((fVar26 < 0.1) || (0.3 < fVar26)) goto LAB_007cd606;
LAB_007cd657:
    local_55 = *(char *)((int)piVar17 + 0x1519);
    if (local_55 == '\0') {
      for (piVar21 = (int *)piVar17[0x543]; piVar21 != (int *)piVar17[0x544]; piVar21 = piVar21 + 4)
      {
        iVar18 = *(int *)*piVar21;
        if ((((iVar18 == 1) || (iVar18 == 3)) || (iVar18 == 4)) && (*(int *)(*piVar21 + 4) == 0x1ba)
           ) goto LAB_007cd8c2;
      }
    }
    if ((0x6e8 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (local_54 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x6e8), local_54 != (int *)0x0)) {
      local_74 = (int *)local_54[0x1e];
      uStack_68 = 0;
      fStack_60 = 0.0;
      local_6c = local_54;
      piStack_64 = local_74;
      if (local_55 == '\0') {
        pfVar13 = (float *)puVar20[1];
        if (pfVar13 != (float *)puVar20[2]) {
          do {
            if ((int *)*pfVar13 == local_54) {
              if (pfVar13 != (float *)puVar20[2]) {
                pfVar13[1] = (float)((int)pfVar13[1] + 1);
                pfVar13[2] = (float)((int)pfVar13[2] + (int)local_74);
                goto LAB_007cd76f;
              }
              break;
            }
            pfVar13 = pfVar13 + 4;
          } while (pfVar13 != (float *)puVar20[2]);
        }
        pfVar13 = (float *)puVar20[2];
        if (pfVar13 == (float *)puVar20[3]) {
          FUN_004b39b0(pfVar13,&local_6c);
        }
        else {
          *pfVar13 = (float)local_54;
          pfVar13[1] = 0.0;
          pfVar13[2] = (float)local_74;
          pfVar13[3] = 0.0;
          puVar20[2] = puVar20[2] + 0x10;
        }
        local_70 = (int *)puVar20[2];
        *(undefined4 *)((((int)local_70 - puVar20[1] & 0xfffffff0) - 0xc) + puVar20[1]) = 1;
        local_54 = local_6c;
        if (puVar20[5] != 0) {
          FUN_0075d1d0(local_6c,0);
        }
LAB_007cd76f:
        *puVar20 = *puVar20 | local_54[0x15];
        *(undefined1 *)(puVar20 + 4) = 1;
      }
    }
    pbVar11 = (byte *)piVar17[0x19e];
    if (pbVar11 == (byte *)0x0) {
LAB_007cd7e4:
      uVar28 = 0x100b6ae50;
LAB_007cd8ab:
      cVar7 = FUN_0040a5d0(uVar28);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(piVar17 + 0x1a2) = 1;
      }
    }
    else {
      pbVar14 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar14 = *(byte **)pbVar11;
      }
      pcVar16 = "FloatGlow";
      do {
        bVar1 = *pbVar14;
        bVar22 = bVar1 < (byte)*pcVar16;
        if (bVar1 != *pcVar16) {
LAB_007cd7b4:
          uVar12 = -(uint)bVar22 | 1;
          goto LAB_007cd7b9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar14[1];
        bVar22 = bVar1 < (byte)pcVar16[1];
        if (bVar1 != pcVar16[1]) goto LAB_007cd7b4;
        pbVar14 = pbVar14 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar1 != 0);
      uVar12 = 0;
LAB_007cd7b9:
      if (uVar12 != 0) goto LAB_007cd7e4;
      if ((pbVar11[0x34] != 0) && ((char)piVar17[0x1a2] == '\0')) {
        uVar28 = 0x100b6ae50;
        goto LAB_007cd8ab;
      }
    }
  }
LAB_007cd8c2:
  cVar7 = FUN_007706e0(0x19f,0);
  if (cVar7 == '\0') {
    piVar17[0x1b6] = (int)DAT_00c7b640;
    piVar17[0x1b7] = (int)DAT_00c7b644;
  }
  else {
    piVar17[0x1b6] = 0;
    piVar17[0x1b7] = -0x3f200000;
  }
LAB_007cd90a:
  piVar17[0x55d] = piVar17[0x55d] | 0xffff;
  piVar17[0x621] = 10;
  FUN_00763570();
  FUN_007ad4e0();
  FUN_007bebb0();
  FUN_007c7c60();
  ExceptionList = local_1c;
  return 1;
}

