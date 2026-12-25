/* Static decompiler output; not original source. Address 0x005135d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005135d0(void)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  int *in_ECX;
  undefined1 *puVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *piVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  int *local_94;
  float local_90;
  int *local_8c;
  int *local_88;
  char local_81;
  float local_80;
  int *local_7c;
  undefined1 *local_78;
  float local_74;
  undefined1 *local_70;
  char local_69;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 local_3c [8];
  char local_34 [4];
  int local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar1 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af434d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_94 = (int *)0x0;
  if ((in_ECX[10] == 0x29) && (in_ECX[0xb] == 4)) {
    puVar12 = (undefined4 *)in_ECX[2];
    local_69 = '\x01';
    if (puVar12 != (undefined4 *)in_ECX[3]) {
      do {
        if (((puVar12[4] == 1000) && (puVar12[5] == 0x93)) && (puVar12[6] != 1)) {
          *puVar12 = 0;
        }
        puVar12 = puVar12 + 0xe;
      } while (puVar12 != (undefined4 *)in_ECX[3]);
    }
    if (((float)in_ECX[0xd4] < 0.0) || ((float)in_ECX[0x2ee] <= 0.0 && (float)in_ECX[0x2ee] != 0.0))
    {
      fVar15 = (float)in_ECX[0x2ee] + (float)in_ECX[0xd4];
      in_ECX[0x2ee] = (int)((float)in_ECX[0x2ee] + 1.1);
      in_ECX[0xd4] = (int)fVar15;
      if (0.0 < fVar15) {
        in_ECX[0xd4] = 0;
        in_ECX[0x2ee] = 0;
      }
    }
  }
  else {
    local_69 = '\0';
  }
  iVar10 = in_ECX[10];
  local_24 = uVar3;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    if (iVar10 == 0xfe) {
      in_ECX[0x61] = 3;
      ExceptionList = pvVar1;
      return;
    }
    if (iVar10 != 0x29) {
      ExceptionList = pvVar1;
      return;
    }
    if (in_ECX[0xb] != 3) {
      ExceptionList = pvVar1;
      return;
    }
    puStack_20 = &stack0xfffffffc;
    FUN_0041af60(local_34,0x348,0xffffffff,0xffffffff,0,0);
    local_14 = 0;
    iVar10 = 0;
    fVar15 = 0.0;
    if (local_28 != 0.0) {
      do {
        iVar4 = *(int *)(local_30 + (int)fVar15 * 4);
        if ((*(int *)(iVar4 + 0x3bc) == 0) &&
           ((fVar16 = (float)in_ECX[0xd0] - *(float *)(iVar4 + 0x340),
            fVar14 = (float)in_ECX[0xcf] - *(float *)(iVar4 + 0x33c),
            piVar17 = (int *)(fVar16 * fVar16 + fVar14 * fVar14), iVar10 == 0 ||
            ((float)piVar17 < (float)local_7c)))) {
          iVar10 = iVar4;
          local_7c = piVar17;
        }
        fVar15 = (float)((int)fVar15 + 1);
      } while ((uint)fVar15 < (uint)local_28);
      if (iVar10 != 0) {
        if (in_ECX[0xf0] != 0) {
          local_94 = in_ECX + 0xf0;
          FUN_004cf210(&local_94);
        }
        in_ECX[0xf0] = iVar10;
        FUN_004cdcf0(in_ECX + 0xf0);
        piVar17 = (int *)(iVar10 + 0x3bc);
        if (*(int *)(iVar10 + 0x3bc) != 0) {
          local_94 = piVar17;
          FUN_004cf210(&local_94);
        }
        *piVar17 = (int)in_ECX;
        FUN_004cdcf0(piVar17);
      }
    }
    in_ECX[0x5a] = in_ECX[0x5a] | 0x11;
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    if (local_34[0] != '\0') {
      ExceptionList = local_1c;
      return;
    }
    local_14 = 1;
    FUN_00a648b0(0,0);
    ExceptionList = local_1c;
    return;
  }
  puVar8 = &stack0xfffffffc;
  if ((iVar10 == 0x29) && (puVar8 = &stack0xfffffffc, in_ECX[0xb] == 3)) {
    in_ECX[0x5a] = in_ECX[0x5a] | 0x11;
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    puVar8 = &stack0xfffffffc;
    if (((float)in_ECX[0xcd] == DAT_00c7b640) &&
       (puVar8 = &stack0xfffffffc, (float)in_ECX[0xce] == DAT_00c7b644)) {
      FUN_007e6300(1);
      puVar8 = puStack_20;
    }
    puStack_20 = puVar8;
    if ((in_ECX[0xf0] == 0) || (puVar8 = puStack_20, *(char *)(in_ECX[0xf0] + 0x173) != '\0')) {
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      local_58 = 0;
      local_44 = (undefined1 *)0x0;
      local_40 = (undefined1 *)0x0;
      fStack_54 = DAT_00c7b640;
      fStack_50 = DAT_00c7b644;
      fStack_4c = DAT_00c7b640;
      local_48 = DAT_00c7b644;
      (**(code **)(*in_ECX + 0x24))(&uStack_64,uVar3);
      puVar8 = puStack_20;
    }
  }
  puStack_20 = puVar8;
  iVar10 = *(int *)(DAT_00c71678 + 0x18300);
  iVar9 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
  iVar4 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar9) && (iVar9 < *(int *)(iVar10 + 0xc))) && (-1 < iVar4)) &&
     ((iVar4 < *(int *)(iVar10 + 0x10) &&
      (uVar3 = iVar4 * *(int *)(iVar10 + 0xc) + iVar9, uVar3 < 0x1c0)))) {
    local_78 = (undefined1 *)0x3e8;
    piVar17 = (int *)(iVar10 + (uVar3 + 0x1db) * 4);
    iVar4 = *piVar17;
    iVar9 = iVar4 % 1000;
    if (iVar9 < 900) {
      *piVar17 = (iVar4 - iVar9) + 900;
      iVar10 = *(int *)(DAT_00c71678 + 0x18300);
    }
  }
  fVar15 = (*(float *)(in_ECX[0x105] + 0x33c) - 40.0) / 40.0 + 0.5;
  fVar14 = (*(float *)(in_ECX[0x105] + 0x340) - 120.0) / 40.0 + 0.5;
  local_88 = (int *)(int)fVar15;
  if ((((int)fVar15 < 0) || (*(int *)(iVar10 + 0xc) <= (int)local_88)) ||
     (((int)fVar14 < 0 || (*(int *)(iVar10 + 0x10) <= (int)fVar14)))) {
    iVar10 = -1;
  }
  else {
    iVar10 = *(int *)(iVar10 + 0xc) * (int)fVar14 + (int)fVar15;
  }
  pfVar5 = (float *)(in_ECX + 0xcf);
  uVar6 = 0x3f400000;
  in_ECX[0x10d] = iVar10;
  local_70 = (undefined1 *)0x3f4ccccd;
  iVar10 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  if (in_ECX[10] == 0x29) {
    iVar4 = in_ECX[0xb];
    if (iVar4 == 1) {
      uVar6 = 0x3fa00000;
    }
    else if (iVar4 == 2) {
      uVar6 = 0x3f19999a;
    }
    else if (iVar4 == 3) {
      local_70 = (undefined1 *)0x3f6147ae;
    }
    else if (iVar4 == 4) {
      uVar6 = 0x3f28f5c3;
    }
  }
  if ((in_ECX[0x2d9] == 4) || (in_ECX[0x2d9] == 7)) {
    local_78 = (undefined1 *)0x3f800000;
    if (in_ECX[10] == 0xfe) {
      iVar4 = in_ECX[0x104];
      local_8c = (int *)0x3f800000;
      in_ECX[0x104] = iVar4 - iVar10;
      if (in_ECX[0x3c7] == -1) {
        piVar17 = (int *)0x3f800000;
        if ((iVar10 != 0) && (iVar4 - iVar10 < 1)) {
          uVar3 = FUN_006eef60();
          in_ECX[0x104] = uVar3 % 0xf + 0x1e;
          uVar3 = FUN_006eef60();
          in_ECX[0x2f0] = uVar3 & 3;
          iVar10 = extraout_ECX_00;
          piVar17 = local_8c;
        }
      }
      else {
        FUN_006d82d0(&local_80);
        uVar3 = FUN_006eef60();
        in_ECX[0x104] = uVar3 % 0xf + 0x1e;
        if (ABS(local_80) <= ABS((float)local_7c)) {
          iVar10 = (uint)(0.0 <= (float)local_7c) * 2 + 1;
        }
        else {
          iVar10 = 2;
          if (local_80 < 0.0) {
            iVar10 = 0;
          }
        }
        in_ECX[0x2f0] = iVar10;
        piVar17 = (int *)(local_80 * local_80 + (float)local_7c * (float)local_7c);
        FUN_00435a50();
        iVar10 = extraout_ECX;
      }
      puVar8 = local_70;
      switch(in_ECX[0x2f0]) {
      case 0:
        fVar15 = (float)in_ECX[0xd8] - (float)piVar17 * 0.75 * (float)in_ECX[0xe7];
        in_ECX[0xd9] = (int)((float)piVar17 * 0.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)fVar15;
        if ((char)in_ECX[100] != '\0') {
          in_ECX[0x2f0] = 2;
          fVar15 = *pfVar5 - fVar15;
LAB_005143d7:
          *pfVar5 = fVar15;
          in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - (float)in_ECX[0xd9]);
        }
        break;
      case 1:
        fVar15 = (float)piVar17 * 0.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
        in_ECX[0xd8] = (int)fVar15;
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - (float)piVar17 * 0.75 * (float)in_ECX[0xe7]);
        if ((char)in_ECX[100] != '\0') {
          in_ECX[0x2f0] = 3;
LAB_005143cf:
          fVar15 = *pfVar5 - fVar15;
          goto LAB_005143d7;
        }
        break;
      case 2:
        fVar15 = (float)piVar17 * 0.75 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
        in_ECX[0xd9] = (int)((float)piVar17 * 0.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)fVar15;
        if ((char)in_ECX[100] != '\0') {
          in_ECX[0x2f0] = 0;
          goto LAB_005143cf;
        }
        break;
      case 3:
        fVar15 = (float)piVar17 * 0.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
        in_ECX[0xd8] = (int)fVar15;
        in_ECX[0xd9] = (int)((float)piVar17 * 0.75 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        if ((char)in_ECX[100] != '\0') {
          in_ECX[0x2f0] = 1;
          goto LAB_005143cf;
        }
      }
    }
    else if (local_69 == '\0') {
      FUN_007e5340(uVar6,0);
      iVar10 = extraout_ECX_04;
      puVar8 = local_70;
    }
    else {
      puVar8 = (undefined1 *)0x3f800000;
      if ((0.0 < (float)in_ECX[0x2ee] || (float)in_ECX[0x2ee] == 0.0) &&
         (0.0 < (float)in_ECX[0xd4] || (float)in_ECX[0xd4] == 0.0)) {
        if (in_ECX[0x2e9] < 0) {
          in_ECX[0x2e9] = in_ECX[0x2e9] + 1;
          puVar8 = (undefined1 *)0x3f6147ae;
        }
        else {
          FUN_007e5340(uVar6,0);
          iVar10 = extraout_ECX_01;
          puVar8 = local_70;
          if (local_69 != '\0') {
            if (in_ECX[0x2d9] == 7) {
              iVar4 = FUN_006ac760();
              iVar10 = extraout_ECX_02;
              puVar8 = local_70;
              if (iVar4 != 0) {
                uVar3 = FUN_006eef60();
                iVar10 = 10;
                puVar8 = local_70;
                if (uVar3 % 10 == 0) {
                  in_ECX[0x2e9] = 0;
                  in_ECX[0x2d9] = 7;
                }
              }
            }
            else {
              iVar10 = in_ECX[0x2e9];
              in_ECX[0x2e9] = iVar10 + 1;
              if (((in_ECX[0x5a] & 0x1000a00U) != 0) ||
                 ((0x5a < iVar10 + 1 && (uVar3 = FUN_006eef60(), uVar3 % 0x14 == 0)))) {
                in_ECX[0x2d9] = 4;
              }
              iVar10 = FUN_006be840();
              local_80 = *(float *)(iVar10 + 0x33c);
              local_7c = *(int **)(iVar10 + 0x340);
              FUN_007e33c0(&local_80,0x3f28f5c3,0,1);
              pfVar5 = (float *)FUN_0067f170();
              fVar14 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                       (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
              FUN_00435a50();
              fVar15 = *pfVar5;
              in_ECX[0xd9] = (int)(fVar14 * pfVar5[1]);
              in_ECX[0xd8] = (int)(fVar14 * fVar15);
              iVar10 = extraout_ECX_03;
              puVar8 = local_70;
            }
          }
        }
      }
    }
    in_ECX[0xdb] = (int)((float)puVar8 * (float)in_ECX[0xdb]);
    if (in_ECX[10] == 0x29) {
      uVar3 = FUN_006eef60();
      iVar10 = 100;
      if (uVar3 % 100 == 0) {
        iVar4 = in_ECX[0xb];
        if ((iVar4 == 0) || (iVar4 == 4)) {
          local_70 = (undefined1 *)0x43a;
        }
        else {
          if ((iVar4 != 1) && (iVar4 != 2)) goto LAB_00514744;
          local_70 = (undefined1 *)0x43b;
        }
LAB_0051470a:
        FUN_00956780();
        FUN_0092dc30(local_70,0x3f800000,0x3c,0,0x3f800000,0);
        iVar10 = extraout_ECX_05;
      }
    }
    else if (in_ECX[10] == 0xfe) {
      uVar3 = FUN_006eef60();
      iVar10 = 100;
      if (uVar3 % 100 == 0) {
        local_70 = (undefined1 *)0x43c;
        goto LAB_0051470a;
      }
    }
LAB_00514744:
    if ((local_69 != '\0') &&
       (((in_ECX[0x2e9] < 0 || ((float)in_ECX[0xd4] < 0.0)) || ((float)in_ECX[0x2ee] < 0.0))))
    goto LAB_00514879;
    if (in_ECX[0x3c7] != -1) {
      cVar2 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,iVar10);
      if ((cVar2 != '\0') &&
         ((FUN_006d82d0(&local_80), local_80 != DAT_00c7b640 || ((float)local_7c != DAT_00c7b644))))
      {
        piVar17 = (int *)FUN_0067f170();
        in_ECX[0xcd] = *piVar17;
        in_ECX[0xce] = piVar17[1];
        in_ECX[0x2d9] = 8;
      }
      if (((in_ECX[0xb] == 1) || (in_ECX[10] == 0x11b)) && (in_ECX[0x2d9] == 8)) {
        in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 1.65);
        in_ECX[0xce] = (int)((float)in_ECX[0xce] * 1.65);
      }
      in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 1.35);
      in_ECX[0xce] = (int)((float)in_ECX[0xce] * 1.35);
      goto LAB_00514879;
    }
    cVar2 = FUN_006ac710(3,in_ECX[8]);
    if ((cVar2 == '\0') || ((in_ECX[0x5a] & 0x1000a00U) != 0)) goto LAB_00514879;
    iVar10 = FUN_006be840();
    local_88 = *(int **)(iVar10 + 0x33c);
    local_7c = *(int **)(iVar10 + 0x340);
    iVar10 = FUN_006be840();
    local_8c = *(int **)(iVar10 + 0x360);
    local_70 = *(undefined1 **)(iVar10 + 0x364);
    iVar10 = FUN_006eef60();
    fVar15 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10 *
             16.0;
    local_90 = (float)local_8c * fVar15 + (float)local_88;
    local_8c = (int *)((float)local_70 * fVar15 + (float)local_7c);
    FUN_00812f50(&local_74,&local_90,0x41a00000,0x41a00000,0x41a00000);
    iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_2c = (float)(in_ECX[0x10d] % iVar10) * 40.0 + 40.0;
    local_28 = (float)(in_ECX[0x10d] / iVar10) * 40.0 + 120.0;
    local_88 = (int *)(local_2c - local_74);
    local_7c = (int *)(local_28 - (float)local_70);
    local_8c = (int *)ABS((float)local_88);
    if (((float)local_8c < 20.0) || (ABS((float)local_7c) < 20.0)) {
      fVar15 = (float)local_7c * (float)local_7c + (float)local_88 * (float)local_88;
      FUN_00435a50();
      if ((fVar15 < 200.0) &&
         ((cVar2 = FUN_007f0df0(&local_2c,&local_74,0,0,0,0,0), cVar2 != '\0' ||
          (in_ECX[10] == 0xfe)))) {
        if ((float)local_8c <= ABS((float)local_7c)) {
          in_ECX[0xcd] = 0;
          if (0.0 <= (float)local_7c) {
            local_70 = &DAT_bf800000;
          }
          else {
            local_70 = (undefined1 *)0x3f800000;
          }
          in_ECX[0xce] = (int)local_70;
          local_78 = (undefined1 *)0x0;
        }
        else {
          in_ECX[0xce] = 0;
          if (0.0 <= (float)local_88) {
            puVar8 = &DAT_bf800000;
            local_78 = &DAT_bf800000;
          }
          else {
            puVar8 = (undefined1 *)0x3f800000;
          }
          in_ECX[0xcd] = (int)puVar8;
          local_70 = (undefined1 *)0x0;
        }
        cVar2 = FUN_00417430(0x1000800,0);
        if (cVar2 != '\0') {
          in_ECX[0xcd] = (uint)local_78 ^ 0x80000000;
          in_ECX[0xce] = (uint)local_70 ^ 0x80000000;
        }
        in_ECX[0x2d9] = 8;
        in_ECX[0x2e9] = 0;
        if ((in_ECX[10] == 0x29) && (in_ECX[0xb] == 4)) {
          in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 0.7);
          in_ECX[0xce] = (int)((float)in_ECX[0xce] * 0.7);
        }
      }
    }
    if ((in_ECX[0xb] != 1) && (in_ECX[10] != 0x11b)) goto LAB_00514879;
    if (in_ECX[0x2d9] == 8) {
      in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 1.65);
      in_ECX[0xce] = (int)((float)in_ECX[0xce] * 1.65);
      goto LAB_00514879;
    }
LAB_00514c11:
    fVar15 = (float)in_ECX[0xd8];
    fVar14 = (float)in_ECX[0xd9];
    if (ABS(fVar15) <= ABS(fVar14)) goto LAB_005148ab;
LAB_00514c36:
    local_78 = (undefined1 *)0x2;
    puVar12 = (undefined4 *)&DAT_00b60d94;
    if (fVar15 < 0.0) {
      local_78 = (undefined1 *)0x0;
    }
  }
  else {
    if (local_69 != '\0') {
      if ((char)in_ECX[100] != '\0') {
        fVar15 = (float)in_ECX[0x65] * (float)in_ECX[0x65] +
                 (float)in_ECX[0x66] * (float)in_ECX[0x66];
        FUN_00435a50();
        if ((8.0 < fVar15) &&
           (pfVar5 = (float *)FUN_00a10030(&local_2c),
           0.9 < (float)in_ECX[0x68] * pfVar5[1] + (float)in_ECX[0x67] * *pfVar5)) {
          FUN_00703670(4);
          local_78 = (undefined1 *)0x30;
          FUN_00956780();
          FUN_0092dc30(local_78,0x3f19999a,2,0,0x3f800000,0);
          local_78 = (undefined1 *)0x1e3;
          FUN_00956780();
          FUN_0092dc30(local_78,0x3f333333,0x2d,0,0x3f800000,0);
          iVar10 = *(int *)(DAT_00c71678 + 0x18300);
          iVar4 = FUN_00812c90(in_ECX + 0xcf);
          iVar10 = *(int *)(iVar10 + 0xc);
          local_80 = (float)(iVar4 % iVar10) * 40.0 + 40.0;
          local_7c = (int *)((float)(iVar4 / iVar10) * 40.0 + 120.0);
          uVar6 = FUN_00407170(&DAT_00c7b640);
          FUN_006d7cf0(&DAT_00c7b640,uVar6);
          uVar6 = FUN_006eef60();
          piVar17 = (int *)FUN_00428b20(1000,0xf,&local_80,&DAT_00c7b640,0,0,uVar6);
          local_68 = 0x3f800000;
          uStack_64 = 0x3f800000;
          uStack_60 = 0x3f800000;
          uStack_5c = 0x3f800000;
          local_48 = 0.0;
          local_58 = 0x40000000;
          fStack_54 = 0.5;
          fStack_50 = 0.0;
          fStack_4c = 1.0;
          local_44 = (undefined1 *)0x0;
          local_40 = (undefined1 *)0x0;
          (**(code **)(*piVar17 + 0x3c))(&local_68,0xffffffff,0xff,0,1);
          (**(code **)(*piVar17 + 0xc))();
          local_78 = (undefined1 *)0xffffffff;
          do {
            uVar6 = FUN_006eef60();
            piVar17 = (int *)FUN_00428b20(1000,0x94,&local_80,&DAT_00c7b640,in_ECX,0,uVar6);
            local_48 = 0.0;
            local_68 = 0x40000000;
            uStack_64 = 0x40000000;
            uStack_60 = 0x40000000;
            uStack_5c = 0x3f800000;
            local_44 = &DAT_bf800000;
            local_40 = &DAT_bf800000;
            local_58 = 0;
            fStack_54 = 0.0;
            fStack_50 = 0.0;
            fStack_4c = 0.0;
            local_8c = piVar17;
            (**(code **)(*piVar17 + 0x3c))(&local_68,0xffffffff,0xff,0,1);
            piVar11 = piVar17 + 0xef;
            if (piVar17[0xef] != 0) {
              local_88 = piVar11;
              FUN_004cf210(&local_88);
            }
            *piVar11 = (int)in_ECX;
            FUN_004cdcf0(piVar11);
            fVar15 = (float)in_ECX[0xce];
            FUN_00499d60();
            puVar8 = local_78 + 1;
            local_8c[0x11d] = (int)(fVar15 * 57.295776 + 180.0 + (float)(int)local_78 * 90.0);
            local_78 = puVar8;
          } while ((int)puVar8 < 2);
          in_ECX[0x2ee] = -0x3f600000;
          fVar15 = (float)in_ECX[0x68] * (float)in_ECX[0x66] +
                   (float)in_ECX[0x67] * (float)in_ECX[0x65];
          fVar14 = (float)in_ECX[0xd8] - fVar15 * (float)in_ECX[0x67] * 5.0;
          in_ECX[0xd8] = (int)fVar14;
          in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - fVar15 * (float)in_ECX[0x68] * 5.0);
          in_ECX[0x2e9] = -0x2d;
          in_ECX[0x106] = (int)DAT_00c7b640;
          in_ECX[0x107] = (int)DAT_00c7b644;
          in_ECX[0x108] = (int)DAT_00c7b640;
          in_ECX[0x109] = (int)DAT_00c7b644;
          in_ECX[0x2d9] = 4;
          in_ECX[0xcd] = (int)DAT_00c7b640;
          in_ECX[0xce] = (int)DAT_00c7b644;
          if ((char)in_ECX[100] != '\0') {
            in_ECX[0xd8] = (int)(fVar14 * 0.01);
            in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.01);
          }
        }
      }
      fVar15 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      local_8c = (int *)((fVar15 - 8.0) * 0.125);
      if ((0.0 < (float)local_8c) && (cVar2 = FUN_006ac710(3,0), cVar2 != '\0')) {
        local_68 = 0x3f800000;
        uStack_64 = 0x3f800000;
        uStack_60 = 0x3f800000;
        uStack_5c = 0x3f800000;
        fStack_4c = (float)local_8c + 0.05;
        local_58 = 0x40400000;
        fStack_54 = 0.3;
        fStack_50 = 0.0;
        local_48 = 0.0;
        local_44 = (undefined1 *)0x0;
        local_40 = (undefined1 *)0x0;
        (**(code **)(*in_ECX + 0x3c))(&local_68,3,1,1,1);
      }
    }
    pfVar5 = (float *)(in_ECX + 0xcf);
    if (in_ECX[0x2d9] != 4) {
      if (((char)in_ECX[100] == '\0') && (cVar2 = FUN_00417430(0x1000a00,0), cVar2 == '\0')) {
        if (in_ECX[10] == 0x11b) {
          if (in_ECX[0x3c7] == -1) {
            iVar10 = FUN_006be840();
            local_88 = *(int **)(iVar10 + 0x33c);
            local_8c = *(int **)(iVar10 + 0x340);
            pfVar7 = (float *)FUN_00a10100(&local_2c,0x42200000);
            bVar13 = ((float)local_8c - ((float)in_ECX[0xd0] - pfVar7[1])) * (float)in_ECX[0xd9] +
                     ((float)local_88 - (*pfVar5 - *pfVar7)) * (float)in_ECX[0xd8] < 0.0;
          }
          else {
            cVar2 = FUN_006d8260(9);
            bVar13 = cVar2 == '\0';
          }
          if (bVar13) goto LAB_005141ad;
        }
        in_ECX[0xdb] = (int)((float)local_70 * (float)in_ECX[0xdb]);
        FUN_004314b0(in_ECX + 0xcd,0);
        if (local_69 != '\0') {
          fVar15 = (float)in_ECX[0xcd] * (float)in_ECX[0xcd] +
                   (float)in_ECX[0xce] * (float)in_ECX[0xce];
          FUN_00435a50();
          if (fVar15 < 4.0) {
            pfVar7 = (float *)FUN_00a10030(&local_2c);
            fVar15 = pfVar7[1];
            in_ECX[0xcd] = (int)(*pfVar7 * 0.07 * (float)in_ECX[0xe7] + (float)in_ECX[0xcd]);
            in_ECX[0xce] = (int)(fVar15 * 0.07 * (float)in_ECX[0xe7] + (float)in_ECX[0xce]);
          }
        }
        FUN_00812f00(&local_80,in_ECX[0x10d]);
        if (ABS((float)in_ECX[0xd8]) <= ABS((float)in_ECX[0xd9])) {
          *pfVar5 = local_80 * 0.1 + *pfVar5 * 0.9;
        }
        else {
          in_ECX[0xd0] = (int)((float)local_7c * 0.1 + (float)in_ECX[0xd0] * 0.9);
        }
      }
      else {
LAB_005141ad:
        in_ECX[0x106] = (int)DAT_00c7b640;
        in_ECX[0x107] = (int)DAT_00c7b644;
        in_ECX[0x108] = (int)DAT_00c7b640;
        in_ECX[0x109] = (int)DAT_00c7b644;
        in_ECX[0x2d9] = 4;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        if ((char)in_ECX[100] != '\0') {
          in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.01);
          in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.01);
        }
      }
    }
LAB_00514879:
    if (in_ECX[0x2d9] != 8) goto LAB_00514c11;
    fVar15 = (float)in_ECX[0xcd];
    fVar14 = (float)in_ECX[0xce];
    if (ABS(fVar14) < ABS(fVar15)) goto LAB_00514c36;
LAB_005148ab:
    if (0.0 <= fVar14) {
      puVar12 = (undefined4 *)&DAT_00b1cddc;
    }
    else {
      puVar12 = &DAT_00b1cde4;
    }
  }
  piVar17 = (int *)FUN_0067f1d0();
  in_ECX[0x3cc] = *piVar17;
  in_ECX[0x3cd] = piVar17[1];
  if (0 < in_ECX[0x2e8]) {
    in_ECX[0x2e8] = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2e8];
  }
  if (local_69 != '\0') {
    FUN_00452bf0(local_3c);
    local_94 = (int *)0x1;
    cVar2 = FUN_004f84a0();
    if ((cVar2 != '\0') ||
       ((ABS((float)in_ECX[0xd9]) < ABS((float)in_ECX[0xd8]) &&
        ((bool)(char)in_ECX[0x52] != (float)in_ECX[0xd8] < 0.0)))) {
      local_81 = '\x01';
      goto LAB_00514d05;
    }
  }
  local_81 = '\0';
LAB_00514d05:
  if (((uint)local_94 & 1) != 0) {
    FUN_0040d040();
  }
  if (local_81 != '\0') {
    in_ECX[0x2e8] = 0xf;
  }
  if ((local_69 == '\0') ||
     (((0.0 < (float)in_ECX[0x2ee] || (float)in_ECX[0x2ee] == 0.0 &&
       (0.0 < (float)in_ECX[0xd4] || (float)in_ECX[0xd4] == 0.0)) && (-1 < in_ECX[0x2e9])))) {
    fVar15 = (float)in_ECX[0xd8];
    if (0.01 <= fVar15 * fVar15 + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]) {
      if (ABS(fVar15) <= ABS((float)in_ECX[0xd9])) {
        FUN_0040a380(puVar12,0);
      }
      else {
        FUN_0040a380(puVar12,0);
        *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
      }
    }
    else if (in_ECX[0x1f] != 0) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
      FUN_00408e00();
    }
  }
  if (((in_ECX[10] == 0x11b) && (cVar2 = FUN_006ac710(7,in_ECX[8]), cVar2 != '\0')) &&
     ((in_ECX[0x5a] & 0x1000000U) == 0)) {
    uVar6 = FUN_006eef60();
    uVar21 = 0;
    pTVar20 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar6 = FUN_00428b20(1000,0x16,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
    piVar17 = (int *)__RTDynamicCast(uVar6,uVar18,pTVar19,pTVar20,uVar21);
    fVar15 = DAT_00c37940 * 0.5;
    piVar17[0x39] = (int)(DAT_00c3793c * 0.5);
    piVar17[0x117] = 0x14;
    piVar17[0x3a] = (int)fVar15;
    piVar17[0x118] = 0x14;
    (**(code **)(*piVar17 + 0xc))();
  }
  if (((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[10] == 0x29)) && (in_ECX[0xb] == 2)) {
    uVar6 = FUN_006eef60();
    pfVar5 = (float *)FUN_0067f070(&local_90);
    local_2c = *pfVar5 * 10.0 + (float)in_ECX[0xcf];
    local_28 = pfVar5[1] * 10.0 + (float)in_ECX[0xd0];
    piVar17 = (int *)FUN_00428b20(0x348,0,&local_2c,&DAT_00c7b640,0,0,uVar6);
    if (*(char *)((int)in_ECX + 0xc63) != '\0') {
      FUN_006c0f30(piVar17[10],piVar17[0xb],piVar17[0xc],in_ECX[0x319]);
    }
    if (piVar17[0xef] != 0) {
      local_7c = piVar17 + 0xef;
      FUN_004cf210(&local_7c);
    }
    piVar17[0xef] = (int)in_ECX;
    FUN_004cdcf0(piVar17 + 0xef);
    if (in_ECX[0xf0] != 0) {
      local_7c = in_ECX + 0xf0;
      FUN_004cf210(&local_7c);
    }
    in_ECX[0xf0] = (int)piVar17;
    FUN_004cdcf0(in_ECX + 0xf0);
    piVar17[0x5a] = piVar17[0x5a] & 0xfffffffb;
    piVar17[0x5b] = piVar17[0x5b];
    (**(code **)(*piVar17 + 0xc))();
    FUN_006c0f30(in_ECX[10],3,in_ECX[0xc],0);
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
  }
  ExceptionList = local_1c;
  return;
}

