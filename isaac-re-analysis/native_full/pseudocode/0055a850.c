/* Static decompiler output; not original source. Address 0x0055a850 */

void FUN_0055a850(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_2c;
  int local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = *(float *)(param_1 + 0x33c);
  fVar2 = *(float *)(param_1 + 0x340);
  iVar3 = FUN_006b9bb0();
  if (iVar3 == 0x1b) {
    uVar6 = 4;
  }
  else if (iVar3 == 0x1c) {
    uVar6 = 3;
  }
  else {
    uVar6 = 0;
  }
  local_24 = 2;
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
    local_14 = fVar9 * fVar7 * 2.8;
    local_18 = fVar9 * fVar8 * 2.8;
    iVar3 = FUN_006eef60();
    fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_10 = fVar8 * 5.0 * fVar9 + fVar1;
    local_c = fVar7 * 5.0 * fVar9 + fVar2;
    piVar5 = (int *)FUN_006fe410(9,uVar6,&local_10,&local_18,0,0,uVar4,0);
    piVar5[0xd] = 0x326;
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
         (int)(-23.0 - (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                       2.3283064e-10 * 15.0);
    FUN_006cb010(*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c),0);
    (**(code **)(*piVar5 + 0xc))();
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  local_2c = 2;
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
    local_c = fVar9 * fVar7 * 2.8;
    local_10 = fVar9 * fVar8 * 2.8;
    iVar3 = FUN_006eef60();
    fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_18 = fVar8 * 5.0 * fVar9 + fVar1;
    local_14 = fVar7 * 5.0 * fVar9 + fVar2;
    piVar5 = (int *)FUN_006fe410(9,uVar6,&local_18,&local_10,0,0,uVar4,0);
    piVar5[0xd] = 0x326;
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
         (int)(-23.0 - (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                       2.3283064e-10 * 1000.0);
    FUN_006cb010(*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c),0);
    (**(code **)(*piVar5 + 0xc))();
    local_2c = local_2c + -1;
  } while (local_2c != 0);
  return;
}

