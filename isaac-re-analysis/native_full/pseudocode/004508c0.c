/* Static decompiler output; not original source. Address 0x004508c0 */

void FUN_004508c0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = *(float *)(param_1 + 0x33c);
  iVar6 = 2;
  fVar2 = *(float *)(param_1 + 0x340);
  do {
    iVar3 = FUN_006eef60();
    fVar7 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    fVar8 = fVar7;
    FUN_0041d540();
    FUN_0041d520();
    uVar4 = FUN_006eef60();
    iVar3 = FUN_006eef60();
    fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_14 = fVar9 * fVar7 * 4.0;
    local_18 = fVar9 * fVar8 * 4.0;
    iVar3 = FUN_006eef60();
    fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_10 = fVar8 * 15.0 * fVar9 + fVar1;
    local_c = fVar7 * 15.0 * fVar9 + fVar2;
    if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
      FUN_0074f690(*(undefined4 *)(DAT_00c71678 + 0x18304));
      iVar3 = FUN_0082d030(0xffffffff);
    }
    else if (*(int *)(DAT_00c71678 + 0x1830c) == 2) {
      iVar3 = 0x23;
    }
    else {
      iVar3 = FUN_0082d030(0xffffffff);
    }
    piVar5 = (int *)FUN_006fe410(9,(iVar3 != 0x1c) + '\x03',&local_10,&local_18,0,0,uVar4,0);
    piVar5[0xd] = 0x385;
    iVar3 = FUN_006eef60();
    piVar5[0x106] = 0x40000000;
    piVar5[0x108] =
         (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              1.4);
    iVar3 = FUN_006eef60();
    piVar5[0x105] =
         (int)(-15.0 - (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                       2.3283064e-10 * 60.0);
    iVar3 = FUN_006eef60();
    piVar5[0x104] =
         (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              -15.0);
    (**(code **)(*piVar5 + 0xc))();
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = 2;
  do {
    iVar3 = FUN_006eef60();
    fVar7 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    fVar8 = fVar7;
    FUN_0041d540();
    FUN_0041d520();
    uVar4 = FUN_006eef60();
    iVar3 = FUN_006eef60();
    fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_c = fVar9 * fVar7 * 2.5;
    local_10 = fVar9 * fVar8 * 2.5;
    iVar3 = FUN_006eef60();
    fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_18 = fVar8 * 15.0 * fVar9 + fVar1;
    local_14 = fVar7 * 15.0 * fVar9 + fVar2;
    if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
      FUN_0074f690(*(undefined4 *)(DAT_00c71678 + 0x18304));
      iVar3 = FUN_0082d030(0xffffffff);
    }
    else if (*(int *)(DAT_00c71678 + 0x1830c) == 2) {
      iVar3 = 0x23;
    }
    else {
      iVar3 = FUN_0082d030(0xffffffff);
    }
    piVar5 = (int *)FUN_006fe410(9,(iVar3 != 0x1c) + '\x03',&local_18,&local_10,0,0,uVar4,0);
    piVar5[0xd] = 0x385;
    iVar3 = FUN_006eef60();
    piVar5[0x106] = 0x40000000;
    piVar5[0x108] =
         (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              1.4);
    iVar3 = FUN_006eef60();
    piVar5[0x105] =
         (int)(-15.0 - (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                       2.3283064e-10 * 60.0);
    iVar3 = FUN_006eef60();
    piVar5[0x104] =
         (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              -1000.0);
    (**(code **)(*piVar5 + 0xc))();
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

