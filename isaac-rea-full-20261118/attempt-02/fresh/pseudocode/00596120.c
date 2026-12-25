/* Static decompiler output; not original source. Address 0x00596120 */

void FUN_00596120(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *in_ECX;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  uint uStack_70;
  float local_50;
  float local_4c;
  code *local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  float fStack_10;
  int *piStack_c;
  
  if (in_ECX[0x2dd] == 1) {
    if (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0 < (float)in_ECX[0xd0] + 60.0) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
    }
    if (in_ECX[0xc] == 4) {
      return;
    }
    if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
      return;
    }
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    return;
  }
  iVar3 = in_ECX[0x2d9];
  if (iVar3 == 0) {
    in_ECX[0x2d9] = 3;
    uVar6 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar8 = 4;
    if (uVar6 < 4) {
      uVar8 = uVar6;
    }
    FUN_0040a380((&PTR_DAT_00b62284)[uVar8],0);
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2408;
    in_ECX[0x3c6] = 1;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x44050011;
    uVar6 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar8 = 4;
    if (uVar6 < 4) {
      uVar8 = uVar6;
    }
    in_ECX[0xd4] = *(int *)(&DAT_00b62298 + uVar8 * 4);
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    goto LAB_005966b8;
  }
  if ((iVar3 != 3) && (iVar3 != 5)) goto LAB_005966b8;
  if (((float)in_ECX[0xd3] != 0.0) &&
     (fVar9 = (float)in_ECX[0xd3] * -0.8, in_ECX[0xd3] = (int)fVar9, ABS(fVar9) < 0.3)) {
    in_ECX[0xd3] = 0;
  }
  iVar3 = in_ECX[0xc];
  if (iVar3 == 2) {
    pfVar1 = (float *)(in_ECX + 0xcf);
    iVar2 = *(int *)(DAT_00c71678 + 0x18300);
    if (((0.0 < *(float *)(iVar2 + 0x788c)) && (*(float *)(iVar2 + 0x14) + 200.0 < *pfVar1)) ||
       ((iVar3 = 2, *(float *)(iVar2 + 0x788c) < 0.0 &&
        (fVar9 = *(float *)(iVar2 + 0x1c) - 200.0, *pfVar1 <= fVar9 && fVar9 != *pfVar1)))) {
      FUN_006d6ba0(0x89,0x3f800000,2,0,0x3f800000);
      in_ECX[0xc] = 3;
      FUN_0040a380("TopCrackedBase",0);
      iVar3 = in_ECX[0xcc];
      local_44 = *(float *)(iVar3 + 0x40) * 0.25;
      local_48 = *(code **)(iVar3 + 0x3c);
      FUN_006ac2a0(*(undefined4 *)(iVar3 + 0x38),local_48,local_44,0xffffffff);
      uVar4 = FUN_006eef60();
      local_50 = *pfVar1 + 0.0;
      local_4c = (float)in_ECX[0xd0] + 100.0;
      piVar5 = (int *)FUN_006fe410(0x3b7,1,&local_50,&DAT_00c7b640,0,4,uVar4,0);
      iVar3 = in_ECX[0xcc];
      local_44 = *(float *)(iVar3 + 0x40) * 0.5;
      local_48 = *(code **)(iVar3 + 0x3c);
      FUN_006ac2a0(*(undefined4 *)(iVar3 + 0x38),local_48,local_44,0xffffffff);
      *(char *)(piVar5 + 0x52) = (char)in_ECX[0x52];
      (**(code **)(*piVar5 + 0xc))();
      iVar3 = in_ECX[0xc];
      goto LAB_005963c4;
    }
  }
  else {
LAB_005963c4:
    if (iVar3 == 4) {
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 1.5 + (float)in_ECX[0xd9]);
    }
  }
  if (in_ECX[0x2d9] == 5) {
    in_ECX[0x2d9] = 3;
    if ((iVar3 == 0) || (iVar3 == 2)) {
      FUN_006d6ba0(0x89,0x3f800000,2,0,0x3f800000);
      in_ECX[0xc] = 3;
      FUN_0040a380("TopCrackedBase",0);
      iVar3 = in_ECX[0xcc];
      local_44 = *(float *)(iVar3 + 0x40) * 0.25;
      local_48 = *(code **)(iVar3 + 0x3c);
      FUN_006ac2a0(*(undefined4 *)(iVar3 + 0x38),local_48,local_44,0xffffffff);
      uVar4 = FUN_006eef60();
      local_50 = (float)in_ECX[0xcf] + 0.0;
      local_4c = (float)in_ECX[0xd0] + 100.0;
      piVar5 = (int *)FUN_006fe410(0x3b7,1,&local_50,&DAT_00c7b640,0,4,uVar4,0);
      iVar3 = in_ECX[0xcc];
      local_44 = *(float *)(iVar3 + 0x40) * 0.5;
      local_48 = *(code **)(iVar3 + 0x3c);
      FUN_006ac2a0(*(undefined4 *)(iVar3 + 0x38),local_48,local_44,0xffffffff);
      *(char *)(piVar5 + 0x52) = (char)in_ECX[0x52];
      *(undefined1 *)((int)piVar5 + 0x171) = 0;
      piVar5[0x2ee] = in_ECX[0x2ee];
      piVar5[0x2ef] = in_ECX[0x2ef];
      iStack_20 = in_ECX[0xcf];
      iStack_1c = in_ECX[0xd0];
      local_48 = *(code **)(*piVar5 + 0x24);
      local_30 = in_ECX[10];
      iStack_2c = in_ECX[0xb];
      iStack_28 = in_ECX[0xd];
      iStack_24 = in_ECX[0xe];
      iStack_18 = in_ECX[0xd8];
      iStack_14 = in_ECX[0xd9];
      uStack_70 = (uint)((in_ECX[0x5a] & 0x100U) != 0);
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
      }
      if ((in_ECX[0x5b] & 0x400000U) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 4;
      }
      fStack_10 = (float)(uVar6 | uVar8 | uStack_70);
      piStack_c = in_ECX;
      (*local_48)();
      (**(code **)(*piVar5 + 0xc))();
    }
    else {
      FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))();
    }
  }
LAB_005966b8:
  if (0.0 < (float)in_ECX[5]) {
    if (0.0 < (float)in_ECX[0xd3] || (float)in_ECX[0xd3] == 0.0) {
      iVar3 = -0x3fc00000;
    }
    else {
      iVar3 = 0x40400000;
    }
    in_ECX[0xd3] = iVar3;
  }
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  if (((*(float *)(iVar3 + 0x788c) <= 0.0) ||
      ((float)in_ECX[0xcf] <= *(float *)(iVar3 + 0x1c) + 200.0)) &&
     ((0.0 <= *(float *)(iVar3 + 0x788c) ||
      (fVar9 = *(float *)(iVar3 + 0x14) - 200.0,
      fVar9 < (float)in_ECX[0xcf] || fVar9 == (float)in_ECX[0xcf])))) {
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      FUN_006d6ba0(0x89,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x1e7,0x3f800000,2,0,0x3f800000);
      FUN_00703670();
      local_48 = (code *)0x0;
      if (in_ECX[0x34] != 0) {
        uStack_70 = 0;
        do {
          piVar5 = in_ECX + 0x12;
          if (((int)local_48 < 0) || (in_ECX[0x34] <= (int)local_48)) {
            if (0xf < (uint)in_ECX[0x17]) {
              piVar5 = (int *)*piVar5;
            }
            FUN_00a112c0(0x10,"%s: No null with Id %d\n",piVar5,local_48);
          }
          puVar7 = (undefined4 *)(in_ECX[0x33] + uStack_70);
          if (0xf < (uint)puVar7[5]) {
            puVar7 = (undefined4 *)*puVar7;
          }
          FUN_006b6c20(&local_30,puVar7);
          if (0.0 < fStack_10) {
            local_50 = (((float)piStack_c + fStack_10) * fStack_10 * 4.0) / 3800.0;
            dVar17 = ceil((double)local_50);
            local_50 = (float)(int)dVar17;
            if (0 < (int)local_50) {
              do {
                FUN_006eef60();
                FUN_006eef60();
                FUN_006eef60();
                uVar4 = FUN_006eef60();
                iVar3 = FUN_006eef60();
                fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                fVar10 = fVar10 + fVar10;
                iVar3 = FUN_006eef60();
                fVar11 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10;
                iVar3 = FUN_006eef60();
                fVar12 = ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                          2.3283064e-10 * 40.0 - 20.0) * 0.017453292;
                fVar15 = fVar12;
                FUN_0041d540();
                FUN_0041d520();
                fVar9 = (float)in_ECX[0x2ee];
                fVar16 = (float)in_ECX[0x2ef];
                iVar3 = FUN_006eef60();
                fVar13 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 * 0.3 + 0.7;
                fVar14 = fVar10;
                FUN_0041d540();
                fStack_40 = fVar14 * fVar11 * 5.0 + (fVar15 * fVar9 - fVar12 * fVar16) * fVar13;
                FUN_0041d520();
                fStack_3c = fVar10 * fVar11 * 5.0 + (fVar15 * fVar16 + fVar12 * fVar9) * fVar13;
                piVar5 = (int *)FUN_006fe410(0x3b7,2,&local_30,&fStack_40,in_ECX,0,uVar4,0);
                iVar3 = FUN_006eef60();
                fVar16 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 + 0.8;
                piVar5[0x30e] = (int)fVar16;
                fVar16 = fVar16 * (float)piVar5[0xed];
                fVar9 = fVar16 * DAT_00c3793c;
                piVar5[0x3a] = (int)(fVar16 * DAT_00c37940);
                piVar5[0x39] = (int)fVar9;
                piVar5[0xcd] = 0x3e800000;
                piVar5[0xce] = 0;
                (**(code **)(*piVar5 + 0xc))();
                uVar4 = FUN_006eef60();
                iVar3 = FUN_006eef60();
                fVar15 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                fVar15 = fVar15 + fVar15;
                iVar3 = FUN_006eef60();
                fVar16 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10;
                fVar9 = fVar15;
                FUN_0041d540();
                fStack_38 = fVar9 * fVar16 * 5.0;
                FUN_0041d520();
                fStack_34 = fVar15 * fVar16 * 5.0;
                piVar5 = (int *)FUN_006fe410(1000,0x3b,&local_30,&fStack_38,in_ECX,0,uVar4,0);
                piVar5[0xd3] = in_ECX[0xd3];
                piVar5[0xd4] = in_ECX[0xd4];
                piVar5[0x39] = (int)DAT_00c3793c;
                piVar5[0x3a] = (int)DAT_00c37940;
                iVar3 = FUN_006eef60();
                piVar5[0x11d] =
                     (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                           2.3283064e-10 * 10.0 + 2.0);
                uVar8 = FUN_006eef60();
                iVar3 = uVar8 % 0xf + 0xf;
                piVar5[0x117] = iVar3;
                piVar5[0x118] = iVar3;
                (**(code **)(*piVar5 + 0xc))();
                local_50 = (float)((int)local_50 + -1);
              } while (local_50 != 0.0);
              local_50 = 0.0;
            }
          }
          local_48 = (code *)((int)local_48 + 1);
          uStack_70 = uStack_70 + 0x18;
        } while (local_48 < (uint)in_ECX[0x34]);
      }
    }
    return;
  }
  (**(code **)(*in_ECX + 0x28))();
  return;
}

